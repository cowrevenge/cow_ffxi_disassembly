/* cowdiff - the behaviour proof for one converted entry.

    build\cowdiff\cowdiff.exe <retail FFXiMain.dll> <game dir> --entry 0x100083b0
        [--states 2000] [--seed 1234] [--args 4] [--json] [--quiet]

Two sides run the same function on the same starting world and must agree:

  side A  an instrumented copy of the generated translation. tools/cow/cowdiff.py lifts the body of
          f_<hex> out of generated/all/funcs_*.c and puts `++cow_cov[k]` before every instruction
          comment, so coverage is real without touching recomp.py;
  side B  our adapter, cow_adapter_<hex>, which calls the user function in src/.

For each of --states deterministic states (splitmix64 over --seed, the entry and the index) the
harness restores the baseline memory (the mapped image, a pseudo-random arena, the fuzzed stack),
builds a Guest with fuzzed registers, x87 stack and control word, an esp inside the stack region and
fuzzed arguments above it, runs one side and keeps the result; then the same for the other side.
Compared: eax, edx, st(0) and its top, ebx/esi/edi/ebp, esp after the return, every byte of the
tracked memory, the exception code when a side faults, and every call out to an import or otherwise
unmapped target (target plus the four words above its return address). Calls to *translated*
functions run for real on both sides, which tests the composition and not just the unit.

Flags are deliberately not compared: the contract (docs/cow/STYLE.md) is the return value, the
callee-saved registers, esp, memory and calls out, and a caller cannot observe flags across a call.

Exit 0 PASS, 1 FAIL, 2 usage/setup. One line of output:
  COWDIFF PASS 100083b0 states=2000 blocks=14/14
  COWDIFF FAIL 100083b0 3 mismatch(es), first at state 7
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <setjmp.h>
#include <signal.h>   /* raise(): how a state that ran out of time ends outside MSVC */   /* the fatal guard that keeps a batch alive (see cow_fatal_hook) */
#include <time.h>     /* clock()/CLOCKS_PER_SEC: the per-row time budget */

#include "guest.h"
#include "runtime.h"
#include "funcs.h"
#include "gthread.h"
#include "gwin.h"
#include "k32.h"
#include "kobj.h"   /* k_cow_save/restore: the handle table is world too */
#include "judge_import_pops.h"   /* the imports the judge image does not link (judge 17) */
#include "pe.h"
#include "plat.h"
#include "gamecore.h"
#include "gamecore_config.h"
#include "thunk.h"
#include "vfs.h"

#ifdef _MSC_VER
#include <excpt.h> /* __try/__except, GetExceptionCode, EXCEPTION_EXECUTE_HANDLER */
#include <malloc.h> /* _resetstkoflw: put the stack's guard page back after a caught overflow */
#endif

/* the NT status codes we treat as "both sides faulted the same way"; spelled out because pulling in
   windows.h into a translation-unit-calling harness invites macro collisions with guest.h */
#define COW_EX_ACCESS_VIOLATION 0xC0000005L
#define COW_EX_ILLEGAL_INSTRUCTION 0xC000001DL
#define COW_EX_INT_DIVIDE_BY_ZERO 0xC0000094L
#define COW_EX_STACK_OVERFLOW 0xC00000FDL
/* A synthetic code for the one guest failure that is not a CPU exception: rt_fatal(), reached when an
   indirect call lands on an address with no translation. rt_fatal calls rt_set_fatal_hook's handler
   before it aborts the process, and this harness answers it by raising this code instead - so a unit
   that calls through a fuzzed vtable FAULTS THE STATE on both sides rather than killing the run.
   Without it no unit that makes an indirect call can be compared at all (2,178 of the ledger's todo
   rows call through a `code *`), because a fuzzed pointer into the arena yields a random target and
   abort() takes the other 1,999 states with it. Customer severity, so it cannot collide with a real
   NTSTATUS. */
#define COW_EX_NO_TRANSLATION 0xE000000DL
/* A state that ran out of time (see THE STATE BUDGET): raised inside a side, caught by run_side like a
   fault, so the state ends where it is and the row goes on. */
#define COW_EX_STATE_BUDGET 0xE000000EL

/* Declared, not included: this harness is built against the guest's own headers (guest.h, pe.h,
   k32.h), and <windows.h> brings windef's macros into exactly that namespace. The C4013 was telling
   the truth - the SEH intrinsics (GetExceptionCode, __try) need no header, this one does. */
#ifdef _MSC_VER
extern void __stdcall RaiseException(unsigned long code, unsigned long flags, unsigned long nargs,
                                     const unsigned long long *args);
#endif

#define STACK_BYTES 0x4000u
#define ARENA_BYTES 0x10000u
#define MAX_REGIONS 4096   /* judge v2 tracks every committed run of pages, not four fixed regions */
#define MAX_CALLS 64
#define MAX_MISMATCH 10

/* emitted by tools/cow/cowdiff.py into build/cowdiff/cowdiff_target.c */
extern GuestFn cow_side_a;
extern GuestFn cow_side_b;
extern unsigned cow_cov[];
extern const unsigned cow_cov_count;
extern const char* const cow_cov_sites[];
extern const char* cow_target_entry; /* "100083b0" */
extern int cow_has_adapter;          /* 0 when src/ has no cow_adapter_<hex> yet */

/* The table build (tools/cow/cowdiff.py --table) links EVERY tabled entry's instrumented body and
   adapter into one executable and runs them in one process: 943 rows at one link each is hours, and the
   rows share the image, the sandbox and DllMain, so there is nothing to lose by running them together.
   The contract with the generated target file is tools/cow/cowdiff_batch.h. */
#include "cowdiff_batch.h"

/* the entry the state loop is running right now */
static GuestFn g_side_a, g_side_b;
static unsigned* g_cov;
static unsigned g_cov_count;
static const char* const* g_sites;
static const char* g_name;
static uint32_t g_va;
/* --stategen 3: the row's world list (cowdiff_batch.h); NULL/0 outside a table build */
static const unsigned* g_world;
static unsigned g_world_count;
/* --stategen 4: the row's stub list (cowdiff_batch.h); NULL/0 outside a table build */
static const unsigned* g_row_stubs;
static unsigned g_row_stub_count;

static void select_entry(const char* name, uint32_t va, GuestFn a, GuestFn b, unsigned* cov,
                         unsigned cov_count, const char* const* sites)
{
    g_name = name;
    g_va = va;
    g_side_a = a;
    g_side_b = b;
    g_cov = cov;
    g_cov_count = cov_count;
    g_sites = sites;
}

/* input.c (SDL) is not linked into this harness, and ole.c's WMI gamepad answer asks it for the pad
   count - the same stub tests/boot64.c provides. */
int input_pad_count(void)
{
    return 0;
}

static uint32_t ARENA_LO, STACK_LO;
#define STACK_DEEP 0x100000u
static uint32_t STACK_FLOOR;    /* the stack's lowest byte: STACK_DEEP below STACK_LO */
/* judge 3 REPAIR: where a repaired pointer points - zeroed memory, big enough for the far fields of the
   game's large objects (a manager read at +0x2c7d0 is not rare); tracked like every other region */
#define REPAIR_BYTES 0x200000u
static uint32_t REPAIR_LO;

/* ---- judge v2 ---------------------------------------------------------------------------------
   Everything here is OFF unless asked for, so a run with the old command line compares exactly what it
   always compared. (The world fix in snap_restore is not a mode: it is a bug fix, and it applies always.)

     --grade contract   PASS means the CONTRACT agreed: what a caller can observe, on the inputs where
                        the original itself runs to completion. The exact comparison is still evaluated
                        and reported as grade=exact|contract, so nothing is lost by asking for it.
     --stategen 2       richer states: the arena and the caller's frame are refilled per state (pointer
                        soup / noise / small numbers / mostly zero), the dead stack below the entry holds
                        residue, a fuzzed stack pointer points at live caller memory and never into the
                        entry's own frame, the constants the entry itself compares against are handed to
                        its arguments and planted in the fields it reads (the dictionary), the direction
                        flag is clear on entry as the ABI says, and half the states run the x87 in 24-bit
                        precision (where the game mostly runs) instead of only 53-bit.
     --clean N          a row may stop early once N states completed on both sides with no mismatch AND
                        every instruction site was reached in such a state.
     --self             side B is side A again: the harness against itself. Any FAIL is harness noise,
                        never a conversion bug.
     --eax-dead M / --edx-dead 0|1 / --stack-args N
                        the single-entry unit's contract (a table build carries these per row, see
                        cowdiff_batch.h). All zero = compare everything.
     --boot-digest [--boot-log FILE]
                        run DllMain once, print a digest of every import call and of memory afterwards,
                        and exit. Two builds that behave alike print the same digest.                  */
static int g_grade_contract;
static int g_stategen = 1;
static uint32_t g_clean_target;
static int g_self;
static uint32_t g_eax_dead, g_stack_args;            /* the contract of the row being run */
static uint32_t g_ret_pop1;                           /* judge 15: 1 + the entry's own ret N, 0 unknown */
static uint32_t g_ret_bias;                           /* judge 19: a fragment's parent words, bytes */
static uint32_t g_noret;                              /* judge 20: the entry never returns (cowdiff_batch.h) */
static const unsigned* g_row_x87;                     /* judge 15: (callee, 8 + its x87 delta) pairs */
static unsigned g_row_x87_count;
static int g_edx_dead;
static uint32_t g_arg_eax_dead, g_arg_stack_args;    /* the same, from the command line (single entry) */
static int g_arg_edx_dead;
static uint32_t g_sp0;                               /* the esp the entry is called with, this state */
static int g_boot_digest;
static const char* g_boot_log_path;

typedef struct
{
    uint32_t lo, size;
    unsigned char* base;  /* host pointer into the guest window */
    unsigned char* snap;  /* the baseline every state starts from */
    unsigned char* after; /* what side A left behind */
} Region;

static Region g_regions[MAX_REGIONS];
static int g_nregions;

/* judge 3: side A's reads are being recorded (cow_mem_read), and the first address it touched outside every
   region - where it is about to fault (REPAIR, in run_entry's part of the file) */
static int g_rec_reads;
static uint32_t g_bad;
/* SAME CRASH (judge 14): the last guest address each side touched (0: side A, 1: side B), or the target of the
   indirect call that had no translation. The hooks run BEFORE the access, so when a side faults on memory this
   is the address it faulted on. */
static uint32_t g_last_acc[2];
static uint32_t g_crash_acc[2];  /* g_last_acc as each side ENDED: the harness's own writes between the sides
                                    (the state laid down again for side B) go through the same hooks */
static int g_bad_set;   /* g_bad holds an address (it is often 0: a null pointer) */

/* ---- only the pages a run touched ------------------------------------------------------------------
   Every state used to copy every tracked page three times (restore, save side A's result, restore) and
   compare all of them once more: ~17 MB four times a state, 2,000 states a row, whatever the function did.
   Memory bandwidth, not the CPU, set how many provers the box could run. Now a state handles only the pages
   that can differ from the snapshot:
     * g_pend: pages that may differ from the snapshot right now (restored by the next snap_restore);
     * after side A, g_pend is side A's page set: those are saved to `after`, and those are restored;
     * after side B, g_pend is side B's set; the compare walks A's set and B's set, in address order, and
       a page side A did not touch is the snapshot on side A.
   Where the pages come from: the OS's write watch on the guest window (Windows), which counts every store -
   the runtime's own memcpy into guest memory included - plus gwin's dirty hook for the two ways a page's
   contents change without a store (decommit, recommit). Where the OS cannot say (other platforms, or more
   pages than the list holds), a page is in the set when it differs from the snapshot, found by comparing
   them: exact by definition. Same verdicts either way: only the amount of copying differs. */
static uint16_t g_page_region[0x100000u];       /* guest page -> tracked region index + 1 */
static uint32_t g_watch_lo, g_watch_hi;          /* the tracked span, for the write watch */
static uint8_t g_pend_bit[0x100000u / 8u];
static uint32_t g_pend[0x100000u];
static uint32_t g_npend;
static int g_pend_all = 1;                       /* every page: the first restore after snap_save */
static uint8_t g_a_bit[0x100000u / 8u];
static uint32_t g_a[0x100000u];
static uint32_t g_na;
static void* g_ww[65536];
static int g_watch_check;                        /* COWDIFF_WATCH_CHECK=1: see watch_collect */
static unsigned long g_watch_checked;

static void pend_add(uint32_t pg)
{
    if (g_page_region[pg] && !((g_pend_bit[pg >> 3] >> (pg & 7u)) & 1))
    {
        g_pend_bit[pg >> 3] |= (uint8_t)(1u << (pg & 7u));
        g_pend[g_npend++] = pg;
    }
}

static void pend_clear(void)
{
    for (uint32_t i = 0; i < g_npend; ++i)
        g_pend_bit[g_pend[i] >> 3] = 0;
    g_npend = 0;
}

static void dirty_hook(uint32_t lo, uint32_t size)
{
    for (uint32_t pg = lo >> 12; pg < (uint32_t)(((uint64_t)lo + size + 0xFFFu) >> 12); ++pg)
        pend_add(pg);
}

/* start counting stores again (the pages just restored are the snapshot: not dirty) */
static void watch_reset(void)
{
    if (g_watch_hi > g_watch_lo)
        (void)plat_write_watch_take(GUEST_PTR(g_watch_lo), (size_t)(g_watch_hi - g_watch_lo), g_ww,
                                    sizeof g_ww / sizeof g_ww[0]);
}

/* COWDIFF_WATCH_LOG=<file>: the write watch's own report, one line per event, appended. The prover does not
   pass the harness's stdout through, so this is how an installer reads what happened. */
static void watch_note(const char* what, uint32_t page)
{
    const char* path = getenv("COWDIFF_WATCH_LOG");
    FILE* f = path && *path ? fopen(path, "a") : NULL;
    if (f)
    {
        fprintf(f, "%s %s 0x%08x\n", what, cow_target_entry ? cow_target_entry : "?", page);
        fclose(f);
    }
}

/* every page written since watch_reset joins g_pend */
static void watch_collect(void)
{
    long n = g_watch_hi > g_watch_lo
                 ? plat_write_watch_take(GUEST_PTR(g_watch_lo), (size_t)(g_watch_hi - g_watch_lo), g_ww,
                                         sizeof g_ww / sizeof g_ww[0])
                 : -1;
    if (n >= 0)
    {
        static int said;
        if (!said++)
        {
            printf("[cowdiff] write watch on%s\n", g_watch_check ? " (checked against a full comparison)" : "");
            fflush(stdout);
            watch_note("ON", 0u);
        }
        for (long i = 0; i < n; ++i)
            pend_add((uint32_t)(((unsigned char*)g_ww[i] - GUEST_PTR(0)) >> 12));
        if (!g_watch_check)
            return;
        /* COWDIFF_WATCH_CHECK=1: prove the OS's list against the comparison, every collect. A page that
           differs from the snapshot and is not on the list is a page the fast path would never put back */
        for (int i = 0; i < g_nregions; ++i)
        {
            const Region* r = &g_regions[i];
            for (uint32_t off = 0; off < r->size; off += 0x1000u)
            {
                const uint32_t pg = (r->lo + off) >> 12;
                if (!((g_pend_bit[pg >> 3] >> (pg & 7u)) & 1) && memcmp(r->base + off, r->snap + off, 0x1000u))
                {
                    printf("COWDIFF WATCHCHECK MISS %s page 0x%08x\n", cow_target_entry, r->lo + off);
                    watch_note("MISS", r->lo + off);
                    pend_add(pg);
                }
            }
        }
        ++g_watch_checked;
        return;
    }
    for (int i = 0; i < g_nregions; ++i)
    {
        const Region* r = &g_regions[i];
        for (uint32_t off = 0; off < r->size; off += 0x1000u)
            if (memcmp(r->base + off, r->snap + off, 0x1000u))
                pend_add((r->lo + off) >> 12);
    }
}

typedef struct
{
    uint32_t target;
    uint32_t args[4];
    uint32_t nargs; /* judge v2: how many of args[] really are arguments (4 = unknown: compare them all) */
} CallRec;

static CallRec g_calls_a[MAX_CALLS], g_calls_b[MAX_CALLS];
static int g_ncalls_a, g_ncalls_b, g_logging_b;
static int g_total_a, g_total_b; /* including what did not fit in the log */

/* WHAT ONE STATE MAY HOLD (judge 14). These were 128 states a row, 48 writes, 8 answered callees and 8
   answers to one callee, and each limit was a site no state could reach by construction: a callee asked 34
   times in a loop needs its 34th answer, a path through nine answered callees needs nine. The pinned states
   run first and are what the synthesized states (tools/cow/rise/seek.py) arrive in. */
/* judge 17: 1536 (was 512). A function of thousands of blocks needs a state per block it is started at, and
   512 left 10057fb0 (23 KB, 7420 sites) weak for good: seek gave it 128 a round and the row kept 512. The
   fuzzed states are what is left of STATES_MAX (2000), never fewer than 464. */
#define PIN_STATES_MAX 1536
#define PIN_WRITES_MAX 256
#define PIN_STUBS_MAX 128   /* judge 21: 32 held no path through 0x10011a00 (112 direct callees, 52 virtual
                               calls): a block start that answered the 22 callees and 10 table slots on its way to
                               a missed site had no room left for the next call, and ended in a call to no code */
#define PIN_ANSWERS_MAX 64
#define PIN_SRC_MAX 49152    /* option/value pairs of all the row's states together (3x, with PIN_STATES_MAX) */

/* BLOCK ENTRY (judge 14). A site no input reaches from the function's entry is still code, and it is checked
   like any other: a pinned state may START at a block (--pin-entry 0xBLOCK). The row's unit says what the guest
   must hold there for the unit's assumptions (cow_entry_fix_<entry>, written by tools/cow/rise/rise.py): the
   state is built as usual, made to agree, and both sides start at that block - the original through the
   labels its instrumented copy has before every instruction, the unit through its own. Everything after
   that is the same comparison, and a site counts only in a state that completed cleanly on both sides.
   cow_entry_at is the block (0: the entry, as always); cow_entry_sp0 the esp the function was entered with. */
uint32_t cow_entry_at, cow_entry_sp0;
typedef int (*CowEntryFix)(Guest*, uint32_t);
static CowEntryFix g_entry_fix;

/* One pinned write, and one hand-written state. The typedefs sit up here because the pinned-import
   answer below reaches into them; the rest of the pin machinery (parsing, the snapshot) is by main(). */
typedef struct
{
    uint32_t where; /* 0 = absolute, else the region's guest base */
    uint32_t off;
    int n;
    unsigned char b[32];
} PinWrite;

typedef struct
{
    int nargs;
    uint32_t arg[8];
    /* --pin-reg: registers the state starts with (this in ecx, mostly); r is the index in PIN_REGS */
    int nreg;
    struct
    {
        int r;
        uint32_t v;
    } reg[8];
    int nwrite;
    PinWrite w[PIN_WRITES_MAX];
    /* what a pinned import writes when it answers (--pin-call): the same shape, applied *at* the call,
       so a callee that replaces a global is modelled and the unit's choice to reload that global is
       something cowdiff can actually see */
    int ncall;
    PinWrite cw[4];
    /* what a pinned import ANSWERS (--pin-answer): without it the answer is drawn from the state's own
       stream, which both sides agree on but nobody outside the harness can predict. A unit whose branch
       depends on the value the clock returned - f_100dc210 compares the tick against the one it stored -
       is then only reachable by luck, so a state may name the answer instead and force the branch. */
    int nanswer;
    uint32_t answer[4];
    /* what a STUBBED callee answers (--stub), for THIS state: the same reason answers exist. A unit that
       branches on what a callee returns - f_101b41a0 on ImmGetOpenStatus, say - cannot have both branches
       tested unless two states answer that one callee differently, and a table matched by target alone
       gives every state the first answer. So the state that declares stubs owns them. */
    struct CowStub
    {
        uint32_t target;
        uint32_t eax;
        uint32_t pop;
        int nargs;      /* the callee's argument words, when the state knows them (-1: the old rule) */
        /* the answers to its 2nd, 3rd ... call in this state (`--stub T=A|B|C,POP`): a path that asks one
           callee twice and needs two answers (`GetX() == 0` here, `GetX()->y` there) is one state, not
           none. Past the last one the last repeats. */
        uint32_t more[PIN_ANSWERS_MAX - 1];
        int nmore;
    } stub[PIN_STUBS_MAX];
    int nstub;
    uint32_t entry;     /* --pin-entry: the block this state starts at; 0: the function's entry (judge 14) */
    /* --pin-keep (judge 18): this state is one the harness's own search found in an earlier run, rebuilt from
       what made it: the seed its world and registers were drawn from and the mutations laid over them (see
       KEPT STATES). k_world: it was bred from a pinned state, and that state's own words are this pin's. */
    int keep, k_world;
    uint64_t k_seed;
    uint32_t k_st;
    unsigned k_nmut;
    uint64_t k_mseed[10];
    uint32_t k_addr[10], k_span[10];
    int k_slot[10], k_kind[10];
    /* JUDGE 26, ASK B (--pin-st): the x87 words this state names. ix 0..7 is a stack slot (bits is then the
       64-bit pattern of the double), 8 is the control word, 9 the status word (exception flags plus c0..c3
       plus top, in their x87 positions) and 10 the stack top alone. Applied in list order, so a state that
       says fsw= and then top= means the top it said last. */
#define PIN_ST_MAX 12
    int nst;
    uint8_t st_ix[PIN_ST_MAX];
    uint64_t st_bits[PIN_ST_MAX];
} Pin;

static const Pin* g_active_pin; /* the state running now: whose --pin-call writes apply */
/* JUDGE 24, FIX 2: WHAT AN ANSWER WRITES. An answer so far could set eax and pop bytes, which is enough to
   answer a question but not to end a loop the GAME ends from another thread: 0x10247960 is the sound stream
   thread, and it spins on Sleep(1) until somebody posts a negative state at stream+0x94. No state can say
   that today, so the row hangs and is booked `hang` for a thing the harness is perfectly able to model -
   a callee that performs a store.
   The writes live in a side table keyed by (the state that declared them, the callee) rather than inside
   struct CowStub, because g_pins is 1536 states of Pin and PinWrite is 44 bytes: putting four of them in
   every one of the 128 stub slots per state is 24 MB of BSS that memset touches on every row. */
#define STUB_WRITE_MAX 1024
typedef struct
{
    const Pin* pin;      /* the state whose answer performs it (NULL: never matches) */
    uint32_t target;     /* the callee */
    PinWrite pw;
    unsigned nth;        /* 0: every call of that callee in the state; N: only its Nth */
} StubWrite;
static StubWrite g_stubw[STUB_WRITE_MAX];
static int g_nstubw;

static unsigned g_pin_stub_calls[PIN_STUBS_MAX]; /* this side's calls so far to each of the state's own stubs (one per
                                                       stub: it was 8 when a state could have 32, and the 9th stub's count
                                                       was written into the pointer after it, judge 15) */

/* An import whose answer is the wall clock (or the CRT's RNG) cannot be compared between two runs of
   one state: side A and side B would each ask the real thing and differ by however long the two runs
   took, so every unit that reads the time would be untestable. For the handful below the harness
   answers instead, from a stream seeded by the state - identical on both sides, and still the same
   *shape* of answer. What stays under test is everything the unit does with it: the field it stamps,
   the branch it takes on it, and whether it makes the call at all (a unit that skips it differs on
   the call count). The count is printed, so a PASS never quietly depends on a pinned import.
   Every entry here is cdecl with no callee-cleanup, so popping the return address is all it takes. */
static const char* const g_pinned_imports[] = {
    "winmm.dll!timeGetTime",
    "kernel32.dll!GetTickCount",
    "msvcrt.dll!time",
    "msvcrt.dll!clock",
    "msvcrt.dll!rand",
    NULL
};

static uint64_t g_pin;          /* the state's own pinned-answer stream, re-seeded per side */
static unsigned g_pinned_calls; /* how many times it answered, for the banner */
static unsigned g_pin_index;    /* which answer of THIS state the next pinned call takes (--pin-answer) */

/* --stub 0x1015e350=0x00000001,0xc : ANSWER a guest callee instead of running it.
   A unit that ends by calling into state the launcher never populates - the UI manager at 0x10621838,
   say - faults inside the callee on BOTH sides, so cowdiff's PASS says nothing about the instructions
   after the call (docs/cow/REFERENCE.md's P4). A stub returns a value the state chose and pops what the
   real `ret N` would have popped, and it is the SAME answer on both sides: side B reaches it through the
   runtime's rt_set_call_stub seam, side A through tools/cow/cowdiff.py rewriting the call site in the
   instrumented copy to cow_stub_call(). The call is still logged (target and arguments), so "did the
   unit make the call at all, and with what" stays under test - only the callee's own body is replaced. */
typedef struct
{
    uint32_t target;
    uint32_t eax;
    uint32_t pop;
    int nargs;          /* as struct CowStub: the same layout, the pinned ones are read through this type */
} Stub;

static Stub g_stubs[64];
static int g_nstubs;
static unsigned g_stub_calls;

static const Stub* stub_for(uint32_t target)
{
    /* A state that declared stubs owns them outright: falling through to the global table would hand
       that state another state's answer, which is the bug this function exists to fix. */
    if (g_active_pin && g_active_pin->nstub > 0)
    {
        /* AN IMPORT, NAMED BY ITS SLOT (judge 23): a state answers an import the way it answers a callee. The
           slot of the import address table holds the import's thunk once the image is bound, and every call
           to an import, on either side and from any depth, comes here with that thunk before its shim runs:
           the same answer on both sides, with the import's own cleanup (judge2.pin_import_list, and
           lift_proof keeps no state whose cleanup for the slot is another). */
        const int imp = thunk_name(target) != NULL;
        for (int i = 0; i < g_active_pin->nstub; ++i)
        {
            const uint32_t t = g_active_pin->stub[i].target;
            if (t == target || (imp && t >= 0x10000000u && t < 0xC0DE0000u && rd32(t) == target))
                return (const Stub*)&g_active_pin->stub[i];
        }
        return NULL;
    }
    for (int i = 0; i < g_nstubs; ++i)
        if (g_stubs[i].target == target)
            return &g_stubs[i];
    return NULL;
}

static int cow_answer_stub(Guest* g, const Stub* s)
{
    /* logged exactly as cow_native would log the real call, so a unit that skipped the call, or made it
       with different arguments, still differs from one that made it properly */
    CallRec* slot = NULL;
    unsigned call_no = 1u;    /* which call of this callee in this state this one is (fix 2's nth filter) */
    if (g_logging_b)
    {
        if (g_ncalls_b < MAX_CALLS)
            slot = &g_calls_b[g_ncalls_b++];
        g_total_b++;
    }
    else
    {
        if (g_ncalls_a < MAX_CALLS)
            slot = &g_calls_a[g_ncalls_a++];
        g_total_a++;
    }
    if (slot)
    {
        slot->target = s->target;
        for (unsigned i = 0; i < 4; ++i)
            slot->args[i] = rd32(g->esp + 4u + 4u * i);
        /* a stub that pops N bytes takes N/4 arguments; one that pops nothing is cdecl and unknown - unless the
           state says (a synthesized state knows: a method with no stack arguments pops nothing either, and
           the four words above its return address are then the CALLER's frame, laid out its own way) */
        if (s->nargs >= 0)
            slot->nargs = (unsigned)(s->nargs > 4 ? 4 : s->nargs);
        else
            slot->nargs = (s->pop && !(s->pop & 3u)) ? (s->pop / 4u > 4u ? 4u : s->pop / 4u) : 4u;
    }
    g->eax = s->eax;
    if (g_active_pin && (const void*)s >= (const void*)&g_active_pin->stub[0]
        && (const void*)s < (const void*)&g_active_pin->stub[PIN_STUBS_MAX])
    {
        /* one of the state's own stubs: its k-th call gets its k-th answer (counted per side, from
           pin_reset, so both sides see the same sequence) */
        const int i = (int)((const struct CowStub*)(const void*)s - &g_active_pin->stub[0]);
        const struct CowStub* cs = &g_active_pin->stub[i];
        const unsigned k = g_pin_stub_calls[i]++;
        call_no = k + 1u;
        if (k && cs->nmore)
            g->eax = cs->more[(int)k - 1 < cs->nmore ? (int)k - 1 : cs->nmore - 1];
    }
    g->esp += 4u + s->pop;   /* the return address, then the bytes the real `ret N` cleaned */
    /* judge 24, fix 2: the callee also performed stores. Both sides come through here, so the word lands
       in the same place in the original's world and in ours, which is the whole point: it is not an
       exemption, it is the other thread doing its job while this one waited. An uncommitted target is
       skipped for the same reason pin_apply skips it - laying it down was a host fault outside both guards.
       nth filters on the call's ordinal in this state, which is what a state needs to say "the SECOND wait
       is the one that comes back with the result". */
    if (g_active_pin && g_nstubw)
    {
        int j;
        for (j = 0; j < g_nstubw; ++j)
        {
            const StubWrite* sw = &g_stubw[j];
            const uint32_t a = sw->pw.where + sw->pw.off;
            if (sw->pin != g_active_pin || sw->target != s->target)
                continue;
            if (sw->nth && sw->nth != call_no)
                continue;
            if (!gwin_is_committed(a) || !gwin_is_committed(a + (uint32_t)sw->pw.n - 1u))
                continue;
            memcpy(GUEST_PTR(a), sw->pw.b, (size_t)sw->pw.n);
        }
    }
    /* judge 15: what the callee does to its caller's x87 stack, the answer does too - a float result pushed
       (the answer's word, as a signed number), the value _ftol takes popped */
    for (unsigned i = 0; g_row_x87 && i + 1u < g_row_x87_count; i += 2u)
        if (g_row_x87[i] == s->target)
        {
            int d = (int)g_row_x87[i + 1u] - 8;
            for (; d > 0; --d)
                fpush(g, (double)(int32_t)g->eax);
            for (; d < 0; ++d)
                (void)fpop(g);
            break;
        }
    ++g_stub_calls;
    return 1;
}

/* the runtime's seam (runtime/portable/gthread.h): 1 means the dispatch below is skipped */
static int cow_call_stub(Guest* g, uint32_t target)
{
    const Stub* s = stub_for(target);
    return s ? cow_answer_stub(g, s) : 0;
}

/* judge 7: the same answer at rt_call_indirect (runtime.h rt_set_indirect_stub), for the calls a PINNED state
   names and only those. A lifted unit's calls go through cow_bridge_indirect and the original's indirect
   calls through rt_call_indirect, so without this a pinned answer reached one side's call and not the
   other's. Nothing else is answered here: the random stub states (auto_stub) stay exactly where they were. */
static int cow_pinned_stub(Guest* g, uint32_t target)
{
    if (!g_active_pin || g_active_pin->nstub <= 0)
        return 0;
    for (int i = 0; i < g_active_pin->nstub; ++i)
        if (g_active_pin->stub[i].target == target)
            return cow_answer_stub(g, (const Stub*)&g_active_pin->stub[i]);
    return 0;
}

/* --stategen 4: THE CALLEES ANSWER. `call 0x10002480; test al, al; je ...` is how the game asks a question,
   and here the callee is the real function in a world nobody set up: it gives the same answer in every
   state, one side of the branch never runs, and the unit stays silver or weak however right it is (841 of
   the 1,359 silver and weak units of the first v3 population had 2,000 clean states and a site never
   reached). So in a quarter of the states - st & 0x30 == 0x30, which crosses every arena fill and both
   halves of the globals - the unit's own direct calls are answered by the harness instead:

     * only calls made through cow_stub_call: side A's rewritten call sites and side B's bridges
       (tools/cow/ghidra/lift_proof.py rewrites both), so it is the ENTRY's calls and nobody else's;
     * only a callee on the row's stub list (tools/cow/judge2.py:stub_list), which also says what that
       callee's own `ret N` takes off the stack;
     * the k-th answered call of the state gets the k-th words of a stream both sides start from: eax,
       and ecx and edx, which a callee may leave as it likes and the caller must not read;
     * the call is logged as cow_native logs any call (target, arguments): a unit that skipped it, made
       it with other arguments or made it in another order still differs.
   The callee's own body and its writes to memory do not happen, on either side. The other three
   quarters of the states run every callee for real, exactly as judge v3 did. */
#define MAX_AUTO_STUBS 64
static unsigned g_ndict;                 /* below, with the dictionary */
static uint32_t dict_word(uint64_t r);   /* below, with the dictionary */
static uint64_t mix64(uint64_t* s);      /* below, with the state generator */
static int g_auto_active;      /* this state answers the row's stub list */
static uint64_t g_auto_seed;

static void auto_stubs_arm(uint64_t base_seed, uint32_t st, int pinned)
{
    g_auto_active = g_stategen >= 4 && !pinned && g_row_stubs && g_row_stub_count >= 2u
                    && (st & 0x30u) == 0x30u;
    g_auto_seed = base_seed ^ 0xCA11AB1E5EEDF00Dull;
}

static uint32_t auto_word(uint64_t r)
{
    const uint32_t pick = (uint32_t)(r & 0xFFu);
    if (pick < 64u)
        return 0u;
    if (pick < 104u)
        return 1u;
    if (pick < 128u)
        return 0xFFFFFFFFu;
    if (pick < 184u)
        return ARENA_LO + 0x100u + (((uint32_t)((r >> 16) % (ARENA_BYTES - 0x400u))) & ~3u);
    if (pick < 216u)
        return (uint32_t)(r >> 40) & 0x1Fu;
    if (pick < 236u && g_ndict)
        return dict_word(r);
    return (uint32_t)(r >> 24);
}

/* THE ANSWER IS KEYED ON THE CALL, NOT ITS POSITION. An earlier version handed the k-th answered call of
   the state the k-th word of a stream. That assumed the two sides make their calls in the same order and
   number - true for a faithful machine lift against its own instrumented original, but NOT for a model-
   written (conveyor) unit, whose C reaches the same callee through a different path, nor for any unit that
   the stub answer itself steers down a different branch. When the streams slipped by one, every call after
   it got the other side's answer and a correct unit was booked fail (measured: 12 conveyor + 5 machine
   gold units of 150 broke this way). Keying the answer on (state seed, target, the argument words on the
   stack) removes order from the question: the same call gets the same answer on both sides however each
   side is structured, and two different calls to the same target (a loop walking a list) still get
   different answers because their arguments differ. */
static int auto_stub(Guest* g, uint32_t target)
{
    Stub s;
    uint64_t h;
    unsigned i;
    if (!g_auto_active)
        return 0;
    for (i = 0; i + 1u < g_row_stub_count; i += 2u)
        if (g_row_stubs[i] == target)
            break;
    if (i + 1u >= g_row_stub_count)
        return 0;
    h = g_auto_seed ^ (0x632BE59BD9B4E019ull * (uint64_t)target);
    for (unsigned k = 0; k < 4u; ++k)
        h = (h ^ rd32(g->esp + 4u + 4u * k)) * 0x100000001B3ull + 0x9E3779B97F4A7C15ull;
    s.target = target;
    s.eax = auto_word(mix64(&h));
    s.pop = g_row_stubs[i + 1u];
    s.nargs = -1;
    cow_answer_stub(g, &s);
    g->ecx = auto_word(mix64(&h));
    g->edx = auto_word(mix64(&h));
    return 1;
}

/* what tools/cow/cowdiff.py rewrites a stubbed `f_<target>(g)` to in side A's instrumented body, and what
   side B's bridges call under judge v4 */
void cow_stub_call(Guest* g, uint32_t target, GuestFn real)
{
    if (cow_call_stub(g, target))
        return;
    if (auto_stub(g, target))
        return;
    real(g);
}

static void pin_reset(uint64_t base_seed)
{
    g_pin = base_seed ^ 0x9E3779B97F4A7C15ull;
    g_pin_index = 0;
    memset(g_pin_stub_calls, 0, sizeof g_pin_stub_calls);
}

static int g_in_side_for_pins; /* set with g_in_side: only a state's clock is answered (DllMain's is real) */
static int same_import(const char* a, const char* b)
{
    /* The name comes out of the PE's own import strings ("WINMM.dll!timeGetTime") while the table
       below is written lower-case for legibility, and thunk_name's own shim lookup is case-sensitive
       too - which is why this harness has no timeGetTime shim at all and reached rt_fatal. Compare
       the two the way the loader does: case-insensitively. */
    while (*a && *b)
    {
        char ca = *a, cb = *b;
        if (ca >= 'A' && ca <= 'Z')
            ca = (char)(ca + 32);
        if (cb >= 'A' && cb <= 'Z')
            cb = (char)(cb + 32);
        if (ca != cb)
            return 0;
        ++a;
        ++b;
    }
    return *a == '\0' && *b == '\0';
}

/* THE CLOCK THROUGH A POINTER (judge 17). The same reason as the table above, for the clocks that answer
   through a pointer and pop their argument (stdcall): QueryPerformanceCounter, GetSystemTime, GetLocalTime,
   GetSystemTimeAsFileTime. Each side asked the real clock, a microsecond apart: 0x102750b0 (the game's timer,
   called all over) stores the counter's low word, and every unit that reached it differed in that word -
   `memory` FAILs that were the harness's, not the unit's (0x1026f920: db21fe29 / db228275). Answered from
   the state's stream, the same on both sides; a date is a valid one. */
static uint32_t pin_next(void)
{
    g_pin += 0x9E3779B97F4A7C15ull;
    uint64_t z = g_pin;
    z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
    z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
    return (uint32_t)(z ^ (z >> 31));
}

static int pinned_clock(Guest* g, uint32_t target)
{
    const char* name = thunk_name(target);
    if (!name)
        return 0;
    const uint32_t out = rd32(g->esp + 4u);
    if (same_import(name, "kernel32.dll!QueryPerformanceCounter")
        || same_import(name, "kernel32.dll!GetSystemTimeAsFileTime"))
    {
        const uint32_t lo = pin_next(), hi = pin_next() & 0x00FFFFFFu;
        wr32(out, lo);
        wr32(out + 4u, hi);
        g->eax = 1u;
    }
    else if (same_import(name, "kernel32.dll!GetSystemTime") || same_import(name, "kernel32.dll!GetLocalTime"))
    {
        const uint32_t r = pin_next(), s = pin_next();
        wr16(out + 0u, (uint16_t)(2000u + r % 40u));          /* year */
        wr16(out + 2u, (uint16_t)(1u + (r >> 8) % 12u));       /* month */
        wr16(out + 4u, (uint16_t)((r >> 12) % 7u));            /* day of week */
        wr16(out + 6u, (uint16_t)(1u + (r >> 16) % 28u));      /* day */
        wr16(out + 8u, (uint16_t)(s % 24u));                   /* hour */
        wr16(out + 10u, (uint16_t)((s >> 8) % 60u));           /* minute */
        wr16(out + 12u, (uint16_t)((s >> 16) % 60u));          /* second */
        wr16(out + 14u, (uint16_t)((s >> 22) % 1000u));        /* milliseconds */
    }
    else
        return 0;
    g->esp += 8u;   /* the return address and the one pointer */
    ++g_pinned_calls;
    return 1;
}

static int pinned_answer(Guest* g, uint32_t target)
{
    const char* name = thunk_name(target);
    if (!name)
        return 0;
    if (g_in_side_for_pins && pinned_clock(g, target))
        return 1;
    for (unsigned i = 0; g_pinned_imports[i]; ++i)
    {
        if (!same_import(name, g_pinned_imports[i]))
            continue;
        if (g_active_pin && g_active_pin->nanswer > 0)
        {
            /* the state named this answer, so the branch that compares against it is chosen, not lucked
               into: the k-th pinned call in the state gets the k-th --pin-answer, the last one repeating */
            const unsigned k = g_pin_index;
            g->eax = g_active_pin->answer[k < (unsigned)g_active_pin->nanswer
                                             ? k : (unsigned)g_active_pin->nanswer - 1];
        }
        else
        {
            g_pin += 0x9E3779B97F4A7C15ull;
            uint64_t z = g_pin;
            z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
            z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
            g->eax = (uint32_t)(z ^ (z >> 31));
        }
        g->esp += 4u; /* the return address; these APIs take no callee-cleaned arguments */
        /* and whatever the real callee would have done to the world while we were away: a unit that
         * reloads a global after the call (f_100dc1f0 does, at 0x100dc201) can only be told apart
         * from one that caches the old pointer if the pinned answer is allowed to move it */
        if (g_active_pin)
        {
            for (int i = 0; i < g_active_pin->ncall; ++i)
            {
                const uint32_t a = (uint32_t)(g_active_pin->cw[i].where + g_active_pin->cw[i].off);
                memcpy(GUEST_PTR(a), g_active_pin->cw[i].b, (size_t)g_active_pin->cw[i].n);
            }
        }
        ++g_pinned_calls;
        ++g_pin_index;
        return 1;
    }
    return 0;
}

/* ---- surviving a fatal in a batch -------------------------------------------------------------
   rt_fatal() logs and aborts. In table mode that ends every remaining row, so the harness arms a
   jmp_buf around each row; cow_fatal_hook (below, by run_side) tries the SEH route first and falls
   back to this when nothing took the exception. Disarmed, the fallback does nothing and abort() still
   means what it says for a crash outside a row. */
static jmp_buf g_fatal_jmp;
static volatile int g_fatal_armed;
static char g_fatal_what[200];

/* ---- the per-row time budget ---------------------------------------------------------------
   A fuzzed state can put the guest in a loop that never ends - a string scan with no terminator in
   the sandbox's bytes is the usual one - and in a batch that is not one dead entry, it is every
   entry after it: one lift run sat on a single row for seventeen minutes of CPU. Each row gets a
   wall-clock budget; the row that blows it is reported as what it is and the batch moves on.

   There are TWO budgets because they catch different bugs, and the first version had only one and called
   it a wall clock while measuring clock(). clock() counts CPU TIME: a row that is compute-bound trips it,
   but a row blocked in the kernel - a shim that sleeps, a guest waiting on a message loop, a spin against
   a lock nobody holds - burns no CPU and never trips it. Those rows were invisible to the harness and
   visible only to the runner's 120s silence watchdog, which kills the whole chunk and then bisects a
   hundred-odd rows to find the culprit. A wall clock catches them in-process, reports them by name, and
   leaves the rest of the chunk alone. The two are reported under different reasons for exactly that
   reason: `timeout` means "this unit computes for a long time", `wall timeout` means "this unit is stuck
   somewhere that is not us", and the fix for one is not the fix for the other. */
static clock_t g_row_budget = 0;            /* 0: no budget (the single-entry proof, as before) */
static clock_t g_row_start = 0;

/* CPU TIME, in clock() units, used by this process. On Windows clock() is ELAPSED time, so the "CPU" budget
   was a second wall clock: with 16 provers sharing the machine a function that needs 10 CPU-seconds took 30
   of the clock and was booked `timeout`. The load decided the verdict. GetProcessTimes counts the CPU this
   process actually got, so a busy machine makes a row slower and never makes it fail. Declared by hand: this
   file keeps windows.h out on purpose (see the status codes below). */
#ifdef _MSC_VER
__declspec(dllimport) int __stdcall GetProcessTimes(void* process, unsigned long long* creation,
                                                    unsigned long long* exit, unsigned long long* kernel,
                                                    unsigned long long* user);
static clock_t row_cpu_now(void)
{
    unsigned long long c = 0, e = 0, k = 0, u = 0;
    if (!GetProcessTimes((void*)(intptr_t)-1, &c, &e, &k, &u))   /* -1: the current process */
        return clock();
    return (clock_t)((k + u) / (10000000ull / (unsigned long long)CLOCKS_PER_SEC));   /* 100 ns ticks */
}
#else
static clock_t row_cpu_now(void)
{
    return clock();                         /* already CPU time outside MSVC */
}
#endif
static time_t g_row_wall_budget = 0;        /* seconds of WALL time; 0: no limit */
static time_t g_row_start_wall = 0;

/* ---- the row filter (see --rows) -------------------------------------------------------------
   Which rows of an already-linked batch table this process may execute. Empty means "all", which is
   what every existing caller gets, so the option cannot silently narrow a normal run. */
#define MAX_ROW_FILTER 1024
static char *g_row_filter_list[MAX_ROW_FILTER];
static unsigned g_nrow_filter;
static const char *g_row_filter;

static int row_selected(const char *entry)
{
    if (!g_nrow_filter)
        return 1;                            /* no --rows given: every row runs, as before */
    for (unsigned i = 0; i < g_nrow_filter; ++i)
        if (!strcmp(g_row_filter_list[i], entry))
            return 1;
    return 0;
}

/* The budget has to be checked where the time is actually spent. A check at the top of the state loop
   only fires between states, and the hang that motivated it is ONE fuzzed state that never returns -
   a string scan with no terminator in the sandbox's bytes - so control never gets back to the top of
   any loop. The coverage counter runs at every translated instruction, which makes it the one place
   that is guaranteed to be reached; sampling it every 4096 instructions keeps the clock() call off the
   hot path while still bounding a row to a fraction of a second after it blows its budget. */
static unsigned g_tick;
/* Which budget this row has blown, or NULL. One function because the sampled check in the hot path and
   the between-states check below must not be able to disagree about what "ran out of time" means - they
   produce the same reason string for the same event, and the report groups on it.

   time(NULL) has one-second granularity, which is coarse for a budget measured in tens of seconds and
   exactly right for the 120s it is racing; the alternative is a QueryPerformanceCounter call on a path
   that every memory reference in the image samples. */
/* THE LAST STRETCH (judge 22). A row that has reached every site, with no mismatch, and is short only of clean
   states when its CPU budget runs out, runs on for up to STRETCH times the budget, until it has them or that is
   spent. Slow originals were silver for the count alone: 0x102a3f10 85/85 sites and 67 clean states in its 170,
   0x10299930 45/45 and 85 in 182, 0x10291190 36/36 and 41 in 81 - every site reached, every state agreeing,
   and the row's 30 CPU-seconds over before the hundredth clean state. It adds no state of any other kind: a row
   that is not complete, or has a mismatch, stops at the budget as before. Set between states (row loop). */
#define STRETCH 3
static int g_stretch;
static const char* budget_expired(void)
{
    if (g_row_budget && (row_cpu_now() - g_row_start) > (g_stretch ? STRETCH * g_row_budget : g_row_budget))
        return "timeout";
    if (g_row_wall_budget && (time(NULL) - g_row_start_wall) > g_row_wall_budget)
        return "wall timeout";
    return NULL;
}

/* ---- THE STATE BUDGET -------------------------------------------------------------------------
   The row budget used to be the only one, and blowing it threw the whole row away: 900 clean states that
   all agreed, then ONE input on which the original spins (a loop whose count came from a fuzzed register,
   a scan with no terminator) and the unit was booked `timeout`, which ranks as nothing. Running out of
   time is not a disagreement. Two rules now:
     1. side A, the original, gets a per-state share of the row's CPU (g_state_cap). An original that has
        not finished a state by then is a state the original did not complete, exactly like a fault: it is
        counted as afault and proves nothing. Side B then gets the same cap, so a lift that spins on the
        same input faults the same way (and one that finishes is the usual asym, not a mismatch).
     2. the row budget, blown inside side A or between states, ends THAT state (discarded, it compared
        nothing) instead of the row; the loop then stops, and a row with no mismatch is graded on the states
        it did compare - the same gold / silver / weak rules as any other row. A row with no clean state
        stays `timeout`. Blown inside side B, on a state the original finished, it is still `timeout`: the
        lift took longer than the original there, and that is not something to grade around.
   Nothing is proven by a state that was cut short: neither rule ever adds a clean state. */
static int g_in_side;           /* run_side() is running a side right now (DllMain is not a state) */
static int g_state_capped;      /* the cap applies to the side running now */
static clock_t g_state_cap;     /* CPU per state for a capped side; 0: none */
static clock_t g_state_start;
static int g_state_abort;       /* 1: this side hit the state cap; 2: the row budget ran out inside it */

static void state_abort(int kind)
{
    g_state_abort = kind;
#ifdef _MSC_VER
    RaiseException(COW_EX_STATE_BUDGET, 0, 0, NULL);
#else
    raise(SIGSEGV);     /* outside MSVC a fault is a signal: the test shims end the state on it */
#endif
}

static void cow_check_budget(void)
{
    if (g_in_side && !g_state_abort)
    {
        if (g_state_capped && g_state_cap && (row_cpu_now() - g_state_start) > g_state_cap)
            state_abort(1);
        if (budget_expired())
            state_abort(2);
    }
    const char* which = budget_expired();
    if (!which)
        return;
    if (g_fatal_armed)
    {
        _snprintf(g_fatal_what, sizeof g_fatal_what - 1, "%s", which);
        g_fatal_what[sizeof g_fatal_what - 1] = '\0';
        g_fatal_armed = 0;
        g_row_budget = 0;                       /* do not unwind again on the way out */
        longjmp(g_fatal_jmp, 1);
    }
}

/* COWDIFF_TRACE=1 (judge 14, for seek and for whoever reads a state): the last sites side A ran in each
   PINNED state, printed with its outcome - where a synthesized state went, against where it was built to go.
   Off by default; nothing about a verdict depends on it. */
#define TRACE_N 64
/* a lifted unit built with its own COW_AT tracing (a debugging build, never the judge's) appends the blocks
   side B ran here; TRACESTATE prints them */
uint32_t cow_b_trace[TRACE_N];
unsigned cow_b_ntrace;
static unsigned* g_trace[TRACE_N];
static unsigned g_ntrace, g_tracing;

void cow_tick(unsigned *p)   /* not static: the instrumented bodies in another TU call it */
{
    ++*p;
    if (g_tracing)
        g_trace[g_ntrace++ % TRACE_N] = p;
    if ((++g_tick & 0xFFFu) == 0u)
        cow_check_budget();
}

/* The same budget, reached from INSIDE the generated image. cow_tick only exists in the instrumented
   body of the entry under proof; a bridged callee is the untouched original, so a fuzzed state that
   spins in a callee never passes a check and the whole chunk goes quiet on it. runtime/guest.h calls
   cow_mem_check() from its memory primitives when that TU is compiled with -DCOW_TICK_MEMORY, which
   lift_proof does for the cached image objects and nothing else. Sampled 1-in-64K because it fires on
   every guest memory reference, and clock() is not cheap. */
unsigned cow_mem_ticks;
unsigned cow_mem_writes;     /* referenced by guest.h's COW_MEM_WRITE; the count itself is only a sanity
                                read-out - what is compared is WHERE the writes went, per side, below */
void cow_mem_check(void)
{
    cow_check_budget();
}

/* ---- writes the regions cannot show -------------------------------------------------------------
   Memory is compared by diffing the mapped regions, so a store to an address outside every region is not
   "different", it is INVISIBLE - and a lift that handed the guest the address of one of its own C locals
   (`&uStack_4`, `&param_1`) stores through exactly such an address. 24 of those were passing, because the
   bytes the callee wrote were never looked at on either side. A pass that means "we did not look" is worse
   than a failure, so the proof build records every write that falls outside the compared regions and the
   two sides are asked whether they wrote the same places.

   It reports under its own reason rather than folding into `memory`, so the count is visible and a
   conversion that was only ever passing by invisibility can be found by name. */
#define OOR_MAX 64
static uint32_t g_oor_a[OOR_MAX], g_oor_b[OOR_MAX];
static unsigned g_noor_a, g_noor_b;

/* Every guest store, per side, for as far as the log goes. The region diff says WHICH word differs; this
   says whether a side ever wrote it and what it last put there, which is the difference between "the lift
   dropped a store", "the lift computed the wrong value" and "the lift stored somewhere the guest did not".
   Bounded, and only compiled into the proof build (see COW_MEM_WRITE in runtime/guest.h). */
#define STORE_MAX 4096
typedef struct
{
    uint32_t a, v;
} Store;
static Store g_st_a[STORE_MAX], g_st_b[STORE_MAX];
static unsigned g_nst_a, g_nst_b;

static void store_log(uint32_t a, uint32_t v)
{
    Store* log;
    unsigned* n;
    if (g_logging_b)
    {
        log = g_st_b;
        n = &g_nst_b;
    }
    else
    {
        log = g_st_a;
        n = &g_nst_a;
    }
    if (*n < STORE_MAX)
    {
        log[*n].a = a & ~3u;
        log[*n].v = v;
        (*n)++;
    }
}

static void store_ask(uint32_t a, unsigned* n_a, unsigned* n_b, uint32_t* last_a, uint32_t* last_b)
{
    unsigned i;
    a &= ~3u;
    *n_a = *n_b = 0;
    *last_a = *last_b = 0u;
    for (i = 0; i < g_nst_a; ++i)
        if (g_st_a[i].a == a) { ++*n_a; *last_a = g_st_a[i].v; }
    for (i = 0; i < g_nst_b; ++i)
        if (g_st_b[i].a == a) { ++*n_b; *last_b = g_st_b[i].v; }
}

/* ---- judge v2: which pages are tracked, and what the untracked writes left behind ------------------
   With every committed page tracked there can be hundreds of regions, and this hook runs on every guest
   store, so "is this address in a region?" is one bit in a page map instead of a walk over the list.

   A store outside every tracked page is to memory the run itself created (a fresh allocation) or to
   nowhere (it faults). The old log kept the ADDRESSES of the first 64 such writes and compared those in
   order, so two sides that filled a new object with different VALUES agreed, and two sides that filled it
   in a different order did not. The contract comparison instead keeps the set of words written (up to
   OORV_MAX of them), reads each one back when the side finishes, and compares the two sets: same places,
   same final contents, in whatever order. */
static uint8_t g_tracked_page[0x100000u / 8u];

static int page_tracked(uint32_t a)
{
    const uint32_t p = a >> 12;
    return (g_tracked_page[p >> 3] >> (p & 7u)) & 1;
}

#define OORV_MAX 4096u
#define OORV_SLOTS 8192u /* open addressing; a power of two, never more than half full */
typedef struct
{
    uint32_t a, v;
    uint32_t old;   /* what the word held before the side first wrote it (memory the run did not create) */
    int had;        /* old is valid: the page was there before the run, and is put back after it */
} OorWord;
static OorWord g_oorv[2][OORV_MAX];
static unsigned g_noorv[2];
static int g_oorv_over[2];
static uint32_t g_oorv_set[2][OORV_SLOTS]; /* word address | 1; 0 = empty */
static int g_oorv_undone[2];

/* UNTRACKED MEMORY THE RUN DID NOT CREATE (judge 7). Every page committed at the snapshot is tracked, but one
   range is left out on purpose: the harness thread's own 4 MB guest stack (see regions_from_committed). A
   state whose pointer lands there - a one-bit flip of heap+0x8040 is 0x00198040 - writes memory nobody
   puts back, so side B started from what side A left there (0x101d3380 read a word A had just written and
   "differed"). Each side's first write to such a word records what it held, and the word is put back as soon
   as the side's values are read: side B starts from the world side A did, and the next state too. */
static void oorv_undo(int side)
{
    if (g_oorv_undone[side])
        return;
    g_oorv_undone[side] = 1;
    for (unsigned i = g_noorv[side]; i-- > 0u;)
        if (g_oorv[side][i].had && gwin_is_committed(g_oorv[side][i].a))
            memcpy(GUEST_PTR(g_oorv[side][i].a), &g_oorv[side][i].old, 4);
}

static void oorv_reset(void)
{
    oorv_undo(0);
    oorv_undo(1);
    g_oorv_undone[0] = g_oorv_undone[1] = 0;
    if (g_noorv[0] || g_oorv_over[0])
        memset(g_oorv_set[0], 0, sizeof g_oorv_set[0]);
    if (g_noorv[1] || g_oorv_over[1])
        memset(g_oorv_set[1], 0, sizeof g_oorv_set[1]);
    g_noorv[0] = g_noorv[1] = 0;
    g_oorv_over[0] = g_oorv_over[1] = 0;
}

static void oorv_note(uint32_t wa)
{
    const int side = g_logging_b ? 1 : 0;
    const uint32_t h = (wa >> 2) * 2654435761u;
    for (unsigned probe = 0; probe < OORV_SLOTS; ++probe)
    {
        uint32_t* slot = &g_oorv_set[side][(h + probe) & (OORV_SLOTS - 1u)];
        if (*slot == (wa | 1u))
            return; /* already known */
        if (*slot == 0u)
        {
            if (g_noorv[side] >= OORV_MAX)
            {
                g_oorv_over[side] = 1;
                return;
            }
            *slot = wa | 1u;
            {
                OorWord* w = &g_oorv[side][g_noorv[side]++];
                w->a = wa;
                w->had = gwin_is_committed(wa) && gwin_cow_was_committed(wa);
                w->old = 0u;
                if (w->had)
                    memcpy(&w->old, GUEST_PTR(wa), 4);   /* the hook runs before the store */
            }
            return;
        }
    }
    g_oorv_over[side] = 1;
}

/* what each untracked word holds now that the side has finished; a word whose page is gone (the write
   faulted, or the block was released again) reads as a marker both sides share */
static void oorv_read(int side)
{
    for (unsigned i = 0; i < g_noorv[side]; ++i)
    {
        uint32_t v = 0xDEADC0DEu;
        if (gwin_is_committed(g_oorv[side][i].a))
            memcpy(&v, GUEST_PTR(g_oorv[side][i].a), 4);
        g_oorv[side][i].v = v;
    }
}

static int oorv_cmp(const void* x, const void* y)
{
    const uint32_t a = ((const OorWord*)x)->a, b = ((const OorWord*)y)->a;
    return a < b ? -1 : a > b ? 1 : 0;
}

/* INCONCLUSIVE (judge 14): both sides wrote more untracked words than the harness keeps, the same number,
   and the ones kept are the same words with the same contents: nothing can be said, either way */
static int oorv_cmp(const void* x, const void* y);
static int oorv_inconclusive(void)
{
    if (!g_oorv_over[0] || !g_oorv_over[1] || g_noorv[0] != g_noorv[1])
        return 0;
    qsort(g_oorv[0], g_noorv[0], sizeof(OorWord), oorv_cmp);
    qsort(g_oorv[1], g_noorv[1], sizeof(OorWord), oorv_cmp);
    for (unsigned i = 0; i < g_noorv[0]; ++i)
        if (g_oorv[0][i].a != g_oorv[1][i].a || g_oorv[0][i].v != g_oorv[1][i].v)
            return 0;
    return 1;
}

/* 1 when both sides wrote the same untracked words and left the same contents in them */
static int oorv_equal(uint32_t* addr_out, uint32_t* a_out, uint32_t* b_out)
{
    if (g_oorv_over[0] || g_oorv_over[1])
    {
        *addr_out = 0u;
        *a_out = g_noorv[0];
        *b_out = g_noorv[1];
        return 0; /* too many to judge: say so rather than guess */
    }
    qsort(g_oorv[0], g_noorv[0], sizeof(OorWord), oorv_cmp);
    qsort(g_oorv[1], g_noorv[1], sizeof(OorWord), oorv_cmp);
    {
        const unsigned n = g_noorv[0] < g_noorv[1] ? g_noorv[0] : g_noorv[1];
        for (unsigned i = 0; i < n; ++i)
            if (g_oorv[0][i].a != g_oorv[1][i].a || g_oorv[0][i].v != g_oorv[1][i].v)
            {
                *addr_out = g_oorv[0][i].a;
                *a_out = g_oorv[0][i].v;
                *b_out = g_oorv[1][i].a == g_oorv[0][i].a ? g_oorv[1][i].v : 0u;
                return 0;
            }
        if (g_noorv[0] != g_noorv[1])
        {
            const int more = g_noorv[0] > g_noorv[1] ? 0 : 1;
            *addr_out = g_oorv[more][n].a;
            *a_out = more == 0 ? g_oorv[0][n].v : 0u;
            *b_out = more == 1 ? g_oorv[1][n].v : 0u;
            return 0;
        }
    }
    return 1;
}

void cow_mem_write(uint32_t a, unsigned n, uint32_t v)
{
    g_last_acc[g_logging_b ? 1 : 0] = a;
    if (g_rec_reads && !g_bad_set && !page_tracked(a))
    {
        g_bad = a;
        g_bad_set = 1;
    }
    store_log(a, v);   /* picks the side from g_logging_b, same as the oor log */
    uint32_t* log;
    unsigned* count;
    if (g_logging_b)
    {
        log = g_oor_b;
        count = &g_noor_b;
    }
    else
    {
        log = g_oor_a;
        count = &g_noor_a;
    }
    if (page_tracked(a) && page_tracked(a + (n ? n - 1u : 0u)))
        return;                        /* a region will be diffed anyway; nothing to add */
    if (*count < OOR_MAX)
        (*count)++;
    log[(*count) - 1u] = a & ~3u;      /* word-granular: the region diff is too */
    /* every word the store touches (an 8-byte store can touch three), except in memory the run created: those
       pages are compared whole (fresh_equal), so a side that fills a 64 KB block is not "too many to judge" */
    for (uint32_t w = a & ~3u;; w += 4u)
    {
        if (!(gwin_is_committed(w) && !gwin_cow_was_committed(w)))
            oorv_note(w);
        if (!n || w >= ((a + n - 1u) & ~3u))
            break;
    }
}

/* MEMORY THE RUN CREATED (judge 7): the pages committed since the snapshot, compared whole. The allocator's
   bookkeeping is put back between the sides (gwin_cow_restore), so a side that makes the same allocations
   gets the same pages, zero-filled as the first time; what each side leaves in them is its answer. Side A's
   are copied out before the world is put back (which zeroes them for side B). */
#define FRESH_MAX 4096u            /* pages: 16 MB */
static uint32_t g_fresh_pg[2][FRESH_MAX];
static uint32_t g_nfresh[2];
static unsigned char* g_fresh_copy;

static void fresh_take(int side)
{
    g_nfresh[side] = gwin_cow_fresh(g_fresh_pg[side], FRESH_MAX);
    if (side || !g_nfresh[0])
        return;
    if (!g_fresh_copy)
        g_fresh_copy = (unsigned char*)malloc((size_t)FRESH_MAX * 0x1000u);
    if (!g_fresh_copy)
    {
        g_nfresh[0] = FRESH_MAX + 1u;      /* nowhere to keep it: too many to judge */
        return;
    }
    for (uint32_t k = 0; k < g_nfresh[0] && k < FRESH_MAX; ++k)
        memcpy(g_fresh_copy + (size_t)k * 0x1000u, GUEST_PTR(g_fresh_pg[0][k] << 12), 0x1000u);
}

/* 1 when both sides created the same pages and left the same bytes in them */
static int fresh_equal(uint32_t* addr_out, uint32_t* a_out, uint32_t* b_out, int* over)
{
    *over = 0;
    if (g_nfresh[0] > FRESH_MAX || g_nfresh[1] > FRESH_MAX)
    {
        /* INCONCLUSIVE (judge 14): both sides made the same number of pages, more than the harness keeps,
           and the ones it kept are alike. The rest cannot be compared, so the state proves nothing, but
           nothing differs either: *over = 2, never a failure. One side over and not the other is a real
           difference, as before. */
        int alike = g_nfresh[0] == g_nfresh[1] && g_fresh_copy;
        for (uint32_t k = 0; alike && k < FRESH_MAX; ++k)
            alike = g_fresh_pg[0][k] == g_fresh_pg[1][k]
                    && !memcmp(g_fresh_copy + (size_t)k * 0x1000u, GUEST_PTR(g_fresh_pg[1][k] << 12), 0x1000u);
        *over = alike ? 2 : 1;
        *addr_out = 0u;
        *a_out = g_nfresh[0];
        *b_out = g_nfresh[1];
        return 0;
    }
    const uint32_t n = g_nfresh[0] < g_nfresh[1] ? g_nfresh[0] : g_nfresh[1];
    for (uint32_t k = 0; k < n; ++k)
    {
        if (g_fresh_pg[0][k] != g_fresh_pg[1][k])
        {
            *addr_out = (g_fresh_pg[0][k] < g_fresh_pg[1][k] ? g_fresh_pg[0][k] : g_fresh_pg[1][k]) << 12;
            *a_out = g_fresh_pg[0][k] < g_fresh_pg[1][k];   /* which side has the page */
            *b_out = g_fresh_pg[1][k] < g_fresh_pg[0][k];
            return 0;
        }
        const unsigned char* pa = g_fresh_copy + (size_t)k * 0x1000u;
        const unsigned char* pb = GUEST_PTR(g_fresh_pg[1][k] << 12);
        if (memcmp(pa, pb, 0x1000u))
            for (uint32_t o = 0; o < 0x1000u; o += 4u)
                if (memcmp(pa + o, pb + o, 4))
                {
                    *addr_out = (g_fresh_pg[0][k] << 12) + o;
                    memcpy(a_out, pa + o, 4);
                    memcpy(b_out, pb + o, 4);
                    return 0;
                }
    }
    if (g_nfresh[0] != g_nfresh[1])
    {
        const int more = g_nfresh[0] > g_nfresh[1] ? 0 : 1;
        *addr_out = g_fresh_pg[more][n] << 12;
        *a_out = more == 0;
        *b_out = more == 1;
        return 0;
    }
    return 1;
}

static int oor_equal(uint32_t* addr_out, uint32_t* a_out, uint32_t* b_out)
{
    unsigned i, n = g_noor_a < g_noor_b ? g_noor_a : g_noor_b;
    for (i = 0; i < n; ++i)
    {
        if (g_oor_a[i] != g_oor_b[i])
        {
            *addr_out = g_oor_a[i];
            *a_out = i + 1u;                       /* the ordinal of the write, not a value */
            *b_out = 0u;
            return 0;
        }
    }
    if (g_noor_a != g_noor_b)
    {
        *addr_out = g_noor_a ? g_oor_a[g_noor_a - 1u] : g_oor_b[g_noor_b - 1u];
        *a_out = g_noor_a;
        *b_out = g_noor_b;
        return 0;
    }
    return 1;
}

/* ---- judge v2: how many stack words an import really takes ---------------------------------------
   The call log keeps the four words above an import's return address. Only the first few of them are
   arguments; the rest are whatever the caller's frame held, which is not something a caller of THIS unit
   can observe. A stdcall import answers the question itself (its shim pops its arguments, see cow_native).
   For one that popped nothing: a C-runtime export is cdecl and the small table knows the common ones;
   anything else simply takes no arguments. An unknown cdecl import stays at 4 - compare all four words,
   as before - because strict is the safe default. */
static uint32_t import_args_when_nothing_popped(uint32_t target)
{
    static const struct
    {
        const char* name;
        uint32_t n;
    } cdecl_known[] = {
        { "malloc", 1 }, { "free", 1 }, { "realloc", 2 }, { "calloc", 2 }, { "_msize", 1 },
        { "??2@YAPAXI@Z", 1 }, { "??3@YAXPAX@Z", 1 },
        { "memcpy", 3 }, { "memmove", 3 }, { "memset", 3 }, { "memcmp", 3 },
        { "strlen", 1 }, { "strcpy", 2 }, { "strcat", 2 }, { "strcmp", 2 }, { "strncpy", 3 },
        { "strncmp", 3 }, { "strchr", 2 }, { "strrchr", 2 }, { "strstr", 2 }, { "_stricmp", 2 },
        { "_strnicmp", 3 }, { "atoi", 1 }, { "atol", 1 }, { "abs", 1 }, { "rand", 0 }, { "srand", 1 },
        { "time", 1 }, { "clock", 0 }, { "toupper", 1 }, { "tolower", 1 }, { "isdigit", 1 },
        { "isalpha", 1 }, { "isspace", 1 }, { "floor", 2 }, { "ceil", 2 }, { "sqrt", 2 }, { "sin", 2 },
        { "cos", 2 }, { "tan", 2 }, { "atan", 2 }, { "fabs", 2 }, { "exp", 2 }, { "log", 2 },
        { "pow", 4 }, { "atan2", 4 }, { "fmod", 4 },
        { "wsprintfA", 2 }, { "wsprintfW", 2 }, { "sprintf", 2 }, { "_snprintf", 3 }, { "sscanf", 2 },
        { NULL, 0 }
    };
    const char* full = thunk_name(target);
    const char* bang = full ? strchr(full, '!') : NULL;
    if (!bang)
        return 4u;
    for (unsigned i = 0; cdecl_known[i].name; ++i)
        if (!strcmp(bang + 1, cdecl_known[i].name))
            return cdecl_known[i].n;
    /* an unlisted export of msvcrt/msvcp is cdecl with an unknown count: stay strict */
    if ((full[0] | 32) == 'm' && (full[1] | 32) == 's' && (full[2] | 32) == 'v' && (full[3] | 32) == 'c')
        return 4u;
    return 0u;
}

/* ---- judge v2: the boot digest (--boot-digest) ------------------------------------------------------
   DllMain run once, with every import call (who, and the words that really are its arguments) folded into
   one hash and, afterwards, every committed page of memory into another. A build whose converted units
   behave like the generated originals prints the same digest as a build with no wraps at all - on REAL
   program states, not fuzzed ones - and when it does not, the wraps can be bisected by environment
   variable (see tools/cow/genwraps.py) without rebuilding anything. */
static uint64_t g_boot_callhash = 1469598103934665603ull;
static unsigned g_boot_calls;
static FILE* g_boot_log;

static uint64_t fnv_word(uint64_t h, uint32_t v)
{
    for (unsigned i = 0; i < 4; ++i)
        h = (h ^ ((v >> (8u * i)) & 0xFFu)) * 1099511628211ull;
    return h;
}

static void boot_note_call(uint32_t target, uint32_t nargs, const uint32_t* words)
{
    g_boot_callhash = fnv_word(g_boot_callhash, target);
    g_boot_callhash = fnv_word(g_boot_callhash, nargs);
    for (uint32_t i = 0; i < nargs && i < 4u; ++i)
        g_boot_callhash = fnv_word(g_boot_callhash, words[i]);
    if (g_boot_log)
    {
        const char* name = thunk_name(target);
        fprintf(g_boot_log, "%u %s n=%u", g_boot_calls, name ? name : "?", nargs);
        for (uint32_t i = 0; i < nargs && i < 4u; ++i)
            fprintf(g_boot_log, " %08x", words[i]);
        fprintf(g_boot_log, "\n");
    }
    ++g_boot_calls;
}

/* the runtime's handler for a call to something with no translation (an import thunk): log it in
   call order for whichever side is running, then ALWAYS let the real shim answer. Returning 0 here
   would tell the runtime nobody handled the target, and rt_fatal would kill a DllMain that has every
   right to call HeapAlloc - the log being full is our problem, not the guest's. */
/* SLEEP. A state is one thread, alone: nothing else will ever run, so a Sleep can only burn the row's wall
   clock - and the runtime's own shim does worse, it gives up a lock this thread never took and then waits
   for it for ever (0x10035900: `while (obj->busy) Sleep(40)` in a callee, reached as soon as judge v3 let
   `obj` be something; the row went silent and took its chunk with it). Inside a state the harness answers
   Sleep and SleepEx itself: logged like any other call, returns at once. A side that asks for more than
   COW_MAX_SLEEPS of them is waiting for another thread, which in this world means it never completes: the
   state ends as a fault of that side, exactly as a call into unmapped code does.

   The same for EnterCriticalSection on a critical section that names another thread as its owner
   (0x10260af0, 0x10260b20, 0x102a63a0: a fuzzed or planted word in the owner field). Nobody will ever
   leave it, the runtime's shim waits for exactly that, and the row hangs. Such a state ends as a fault of
   that side before the shim is reached; a free or self-owned section goes to the shim as always. */
#define COW_MAX_SLEEPS 16u
static unsigned g_sleeps;    /* Sleep calls this side has made in this state */
static void cow_fatal_hook(uint32_t addr, const char* what);

/* 0, or the bytes a Sleep/SleepEx at `target` pops (its arguments and the return address) */
static uint32_t sleep_pop(uint32_t target)
{
    const char* full = thunk_name(target);
    const char* bang = full ? strchr(full, '!') : NULL;
    if (!bang)
        return 0u;
    return !strcmp(bang + 1, "Sleep") ? 8u : !strcmp(bang + 1, "SleepEx") ? 12u : 0u;
}

/* CREATETHREAD. The same world, one thread alone: a state never starts another. The runtime's shim does,
   for real, and the new host thread runs the start routine on whatever the state planted as its parameter
   (0x10265d00: CreateThread(0, 0, 0x10265cd0, self, 0, &tid) with a fuzzed `self`). That thread is outside
   every run_side frame, so its first fault has no handler and ends the process - every remaining row of the
   chunk with it - and while it lives it races both sides for the same guest memory. Inside a state the
   harness answers CreateThread itself: the call is logged like any other (start routine and parameter
   compared), the thread id is written if asked for, and a handle that names no object comes back - the
   same value on both sides, because each side makes the same calls in the same order. What the thread
   would have done is the start routine's own unit and is judged there. */
#define COW_FAKE_THREAD 0x7EC00000u
static unsigned g_threads;   /* CreateThread calls this side has made in this state */
static int is_create_thread(uint32_t target)
{
    const char* full = thunk_name(target);
    const char* bang = full ? strchr(full, '!') : NULL;
    return bang && !strcmp(bang + 1, "CreateThread");
}

/* THE DISK AND THE REGISTRY ARE NOT THE STATE'S. A state's arguments are fuzzed, and the runtime's file and
   registry shims do what they are asked for real: on a Windows host the guest path IS the host path, and a
   relative one is joined to the guest's current directory, which starts at C:\. A fuzzed pointer read as a
   name ("\x9d\x83", one to three bytes up to a NUL) was a folder made in the root of the user's C: drive -
   one per prover, the same bytes run after run (the seeds are fixed) - and the same calls could delete, move,
   truncate or write any file a fuzzed string named. Inside a state the harness answers every call that would
   change the disk or the saved registry itself: refused, "access denied", on both sides alike, so the two
   sides still agree with each other. Reads go on (a CreateFile that opens an existing file for reading and
   nothing more). The current directory is refused too: it is host state that outlived the state. */
#define COW_ACCESS_DENIED 5u
typedef struct FsRefuse
{
    const char* name;
    uint32_t pop;    /* bytes the call pops (stdcall) */
    uint32_t ret;    /* what a refusal returns */
} FsRefuse;
static const FsRefuse g_fs_refuse[] = {
    { "CreateFileA", 28u, 0xFFFFFFFFu }, { "CreateFileW", 28u, 0xFFFFFFFFu },
    { "DeleteFileA", 4u, 0u },           { "CreateDirectoryA", 8u, 0u },
    { "RemoveDirectoryA", 4u, 0u },      { "MoveFileA", 8u, 0u },
    { "CopyFileA", 12u, 0u },            { "SetFileAttributesA", 8u, 0u },
    { "SetCurrentDirectoryA", 4u, 0u },  { "WriteFile", 20u, 0u },
    { "SetEndOfFile", 4u, 0u },          { "FlushFileBuffers", 4u, 0u },
    { "RegCreateKeyA", 12u, COW_ACCESS_DENIED },   { "RegCreateKeyExA", 36u, COW_ACCESS_DENIED },
    { "RegSetValueExA", 24u, COW_ACCESS_DENIED },  { "RegDeleteValueA", 8u, COW_ACCESS_DENIED },
    { "RegDeleteKeyA", 8u, COW_ACCESS_DENIED },
};

/* an import whose shim the judge image does not link (judge_import_pops.h): answered from the state's
   stream, its argument words popped, the same on both sides */
static int import_answer(Guest* g, uint32_t target)
{
    const char* name = thunk_name(target);
    if (!name)
        return 0;
    for (unsigned i = 0; g_import_pops[i].name; ++i)
        if (same_import(name, g_import_pops[i].name))
        {
            g->eax = pin_next();
            g->esp += 4u + 4u * g_import_pops[i].pop_words;
            ++g_pinned_calls;
            return 1;
        }
    return 0;
}

/* the refusal for the call at `target`, or NULL when the call may go on */
static const FsRefuse* fs_refusal(Guest* g, uint32_t target)
{
    const char* full = thunk_name(target);
    const char* bang = full ? strchr(full, '!') : NULL;
    if (!bang)
        return NULL;
    for (unsigned i = 0; i < sizeof g_fs_refuse / sizeof g_fs_refuse[0]; ++i)
        if (!strcmp(bang + 1, g_fs_refuse[i].name))
        {
            if (!strncmp(g_fs_refuse[i].name, "CreateFile", 10))
            {
                /* (name, access, share, security, disposition, flags, template): only an open of a file
                   that is there, for reading, with nothing to do at close */
                const uint32_t access = rd32(g->esp + 8u), disposition = rd32(g->esp + 20u),
                               flags = rd32(g->esp + 24u);
                const uint32_t writes = 0x40000000u /* GENERIC_WRITE */ | 0x10000000u /* GENERIC_ALL */
                                        | 0x00010000u /* DELETE */ | 0x000C0000u /* WRITE_DAC, WRITE_OWNER */
                                        | 0x00000116u /* WRITE_DATA, APPEND_DATA, WRITE_EA, WRITE_ATTRIBUTES */;
                if (disposition == 3u /* OPEN_EXISTING */ && !(access & writes)
                    && !(flags & 0x04000000u /* FILE_FLAG_DELETE_ON_CLOSE */))
                    return NULL;
            }
            return &g_fs_refuse[i];
        }
    return NULL;
}

/* 1 when the call at `target` is an EnterCriticalSection that could only wait for ever */
static int enter_would_wait(Guest* g, uint32_t target)
{
    const char* full = thunk_name(target);
    const char* bang = full ? strchr(full, '!') : NULL;
    uint32_t owner;
    if (!bang || strcmp(bang + 1, "EnterCriticalSection"))
        return 0;
    owner = rd32(rd32(g->esp + 4u) + 12u); /* RTL_CRITICAL_SECTION.OwningThread, as runtime/portable/k32.c reads it */
    return owner != 0u && owner != gt_self()->tid;
}

static int cow_native(Guest* g, uint32_t target)
{
    CallRec* slot = NULL;
    /* The third route to the budget, and the one the other two cannot cover: a guest loop whose body is
       "call a shim" - a message pump, a Sleep, a retry against something the harness answers forever -
       touches no guest memory of interest and never reaches a translated instruction of the entry, so it
       outruns both cow_tick and COW_MEM_TICK. Every call the runtime cannot translate comes through here,
       and this is the cheapest place that is true. Sampled every 256 because clock()/time() are syscalls
       and a busy row makes plenty of these. */
    static unsigned g_native_tick;
    if ((++g_native_tick & 0xFFu) == 0u)
        cow_check_budget();
    if (g_logging_b)
    {
        if (g_ncalls_b < MAX_CALLS)
            slot = &g_calls_b[g_ncalls_b++];
        g_total_b++;
    }
    else
    {
        if (g_ncalls_a < MAX_CALLS)
            slot = &g_calls_a[g_ncalls_a++];
        g_total_a++;
    }
    if (slot)
    {
        slot->target = target;
        for (unsigned i = 0; i < 4; ++i)
            slot->args[i] = rd32(g->esp + 4u + 4u * i);
        slot->nargs = 4u;   /* until the callee has said otherwise (it may fault and never say) */
    }
    /* logged first, always: a conversion that never makes the call has to differ on the call count
       even when the answer itself is one the harness supplies */
    {
        const uint32_t esp_before = g->esp;
        uint32_t words[4] = { 0u, 0u, 0u, 0u };
        int handled;
        if (g_boot_digest)
            for (unsigned i = 0; i < 4; ++i)
                words[i] = rd32(g->esp + 4u + 4u * i);
        if (stub_for(target))
            handled = cow_answer_stub(g, stub_for(target));
        else if (pinned_answer(g, target))
            handled = 1;
        else if (g_in_side && is_create_thread(target))
        {
            const uint32_t h = COW_FAKE_THREAD + 4u * ++g_threads;
            if (rd32(g->esp + 24u))
                wr32(rd32(g->esp + 24u), h + 1u);   /* lpThreadId */
            g->eax = h;
            g->esp += 28u;
            handled = 1;
        }
        else if (g_in_side && import_answer(g, target))
            handled = 1;
        else if (g_in_side && fs_refusal(g, target))
        {
            const FsRefuse* r = fs_refusal(g, target);
            gt_set_error(COW_ACCESS_DENIED);
            g->eax = r->ret;
            g->esp += 4u + r->pop;   /* the return address and the arguments */
            handled = 1;
        }
        else if (g_in_side && sleep_pop(target))
        {
            if (++g_sleeps > COW_MAX_SLEEPS)
                cow_fatal_hook(target, "more Sleep calls than one thread alone can be waiting for");
            g->eax = 0u;
            g->esp += sleep_pop(target);
            handled = 1;
        }
        else
        {
            if (g_in_side && enter_would_wait(g, target))
                cow_fatal_hook(target, "EnterCriticalSection on a section another thread owns");
            handled = thunk_dispatch(g, target);
        }
        {
            /* A stdcall import says how many arguments it takes by popping them; one that popped
               nothing is either cdecl (the table knows a few) or takes none. */
            const uint32_t moved = g->esp - esp_before;
            const uint32_t n = (moved > 4u && moved <= 4u + 4u * 32u && !(moved & 3u))
                                   ? ((moved - 4u) / 4u > 4u ? 4u : (moved - 4u) / 4u)
                                   : import_args_when_nothing_popped(target);
            if (slot)
                slot->nargs = n;
            if (g_boot_digest)
                boot_note_call(target, n, words);
        }
        return handled;
    }
}

static uint32_t rd32le(const unsigned char* p) { uint32_t v; memcpy(&v, p, 4); return v; }
static uint16_t rd16le(const unsigned char* p) { uint16_t v; memcpy(&v, p, 2); return v; }

static uint64_t g_seed;

static uint64_t splitmix64(void)
{
    uint64_t z = (g_seed += 0x9E3779B97F4A7C15ull);
    z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
    z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
    return z ^ (z >> 31);
}

/* --stategen 2: THE DICTIONARY. A branch on `cmp eax, 0x1f4` is taken by one random word in four billion,
   so no number of fuzzed states reaches the code behind it - and an instruction that was never reached in
   a clean state is an instruction nobody verified. The constants a function compares against are written
   in the function itself, and every row already carries its instructions as text (the coverage site
   strings), so they are read from there: every immediate OUTSIDE a memory operand, of every instruction
   that is not a branch, a call or a ret (those name code addresses and byte counts, not data). The state
   generator then hands those values (and their neighbours) to arguments, registers and memory words some of
   the time. Nothing about the comparison changes; only which inputs are tried. */
#define MAX_DICT 64
static uint32_t g_dict[MAX_DICT];
static unsigned g_ndict;   /* declared above too (THE CALLEES ANSWER); one object */

/* THE FIELDS. `cmp dword ptr [ecx + 0x68], 0x1f4` says more than "0x1f4 matters": it says WHERE - 0x68
   bytes into whatever ecx points at. So each memory operand with a plain base register (not esp/ebp, which
   are the frame, and not an indexed form) is kept as (displacement, width), with the instruction's own
   immediate when it has one, and the generator plants those constants at those displacements behind the
   pointers it hands the entry. A branch on an object's field then needs one state in a few dozen instead
   of one in a few thousand. */
#define MAX_FIELDS 64
typedef struct
{
    uint32_t disp;
    uint32_t imm;
    unsigned char size, has_imm;
} DictField;
static DictField g_fields[MAX_FIELDS];
static unsigned g_nfields;

/* --stategen 3: THE GLOBALS. `mov eax, dword ptr [0x1047b978]` followed by `mov ecx, dword ptr [eax + 4]` is
   how most of the game's code starts: a pointer the game set up long before, kept in a global. The harness
   maps the image and runs DllMain and nothing else, so that global holds 0 in every state, the original
   faults on its second instruction in every state, and the row is `no clean state` - 917 units of the first
   population run, and in 89 of 100 sampled the fault address was below 0x10000. No fuzzed register or
   argument changes what a global holds. So the words the entry depends on are named, and half the states
   get a world in which they hold something. They come from two places:
     * the entry's own instructions (the site strings): each memory operand that is one bare image address,
       with its width and the instruction's immediate when it has one;
     * the row's world list (cowdiff_batch.h, built by tools/cow/judge2.py:world_list): the same for the
       functions the entry calls, and the fields of the global objects it hands them.
   Only a word inside a data section of the image (written, never executed) is ever planted, and only one
   that holds 0 after DllMain, unless the entry compares it against a constant. */
#define MAX_GLOBALS 160
#define MAX_PLANTED 12
static DictField g_globals[MAX_GLOBALS]; /* .disp is the absolute guest address */
static unsigned g_nglobals;
static uint32_t g_planted[MAX_PLANTED];  /* the arena pointers this state's globals were given */
static unsigned g_nplanted;
static uint32_t g_data_lo[6], g_data_hi[6];
static unsigned g_ndata;
static int g_data_ready;

/* the image's data sections, from its own section table */
static void data_ranges(void)
{
    const unsigned char* img = GUEST_PTR(rt_image_base);
    uint32_t pe = 0;
    uint16_t nsec = 0, opt = 0;
    g_data_ready = 1;
    memcpy(&pe, img + 0x3c, 4);
    if (pe > 0x800u || memcmp(img + pe, "PE\0\0", 4))
        return;
    memcpy(&nsec, img + pe + 6, 2);
    memcpy(&opt, img + pe + 20, 2);
    for (unsigned i = 0; i < nsec && g_ndata < 6u; ++i)
    {
        const unsigned char* sh = img + pe + 24u + opt + 40u * i;
        uint32_t vsize = 0, va = 0, flags = 0;
        memcpy(&vsize, sh + 8, 4);
        memcpy(&va, sh + 12, 4);
        memcpy(&flags, sh + 36, 4);
        /* IMAGE_SCN_MEM_WRITE, and neither IMAGE_SCN_MEM_EXECUTE nor IMAGE_SCN_CNT_CODE */
        if ((flags & 0x80000000u) && !(flags & 0x20000020u) && vsize >= 8u
            && rt_image_base + va + vsize <= rt_image_hi)
        {
            g_data_lo[g_ndata] = rt_image_base + va;
            g_data_hi[g_ndata] = rt_image_base + va + vsize - 4u;
            ++g_ndata;
        }
    }
}

static int data_word(uint32_t a)
{
    if (!g_data_ready)
        data_ranges();
    for (unsigned i = 0; i < g_ndata; ++i)
        if (a >= g_data_lo[i] && a <= g_data_hi[i])
            return 1;
    return 0;
}

static void global_add(uint32_t addr, unsigned size, int has_imm, uint32_t imm)
{
    if (size != 1u && size != 2u && size != 4u)
        return;
    if (!data_word(addr))
        return;
    for (unsigned i = 0; i < g_nglobals; ++i)
        if (g_globals[i].disp == addr && g_globals[i].size == size)
        {
            if (has_imm && !g_globals[i].has_imm)
            {
                g_globals[i].has_imm = 1;
                g_globals[i].imm = imm;
            }
            return;
        }
    if (g_nglobals < MAX_GLOBALS)
    {
        g_globals[g_nglobals].disp = addr;
        g_globals[g_nglobals].imm = imm;
        g_globals[g_nglobals].size = (unsigned char)size;
        g_globals[g_nglobals].has_imm = (unsigned char)(has_imm ? 1 : 0);
        ++g_nglobals;
    }
}

/* `[0x1047b978]`: 1 and the address when the operand is one bare number and nothing else */
static int global_parse(const char* open, uint32_t* addr)
{
    const char* s = open + 1;
    char* end = NULL;
    unsigned long v;
    while (*s == ' ')
        ++s;
    if (*s < '0' || *s > '9')
        return 0;
    v = strtoul(s, &end, 0);
    if (!end || end == s)
        return 0;
    while (*end == ' ')
        ++end;
    if (*end != ']')
        return 0;
    *addr = (uint32_t)v;
    return 1;
}

static void field_add(uint32_t disp, unsigned size, int has_imm, uint32_t imm)
{
    for (unsigned i = 0; i < g_nfields; ++i)
        if (g_fields[i].disp == disp && g_fields[i].size == size && g_fields[i].has_imm == (has_imm ? 1 : 0)
            && g_fields[i].imm == imm)
            return;
    if (g_nfields < MAX_FIELDS)
    {
        g_fields[g_nfields].disp = disp;
        g_fields[g_nfields].imm = imm;
        g_fields[g_nfields].size = (unsigned char)size;
        g_fields[g_nfields].has_imm = (unsigned char)(has_imm ? 1 : 0);
        ++g_nfields;
    }
}

/* `[ecx + 0x68]` / `[esi - 4]` / `[eax]`: 1 and the displacement when the operand is one plain base
   register that is not the frame; 0 for anything else (an index, a bare address, esp or ebp) */
static int field_parse(const char* open, uint32_t* disp)
{
    const char* s = open + 1;
    char reg[8];
    unsigned n = 0;
    int sign = 0;
    while (*s == ' ')
        ++s;
    while (((*s >= 'a' && *s <= 'z') || (*s >= '0' && *s <= '9')) && n + 1u < sizeof reg)
        reg[n++] = *s++;
    reg[n] = '\0';
    if (n != 3u || reg[0] != 'e' || !strcmp(reg, "esp") || !strcmp(reg, "ebp"))
        return 0;
    while (*s == ' ')
        ++s;
    if (*s == ']')
    {
        *disp = 0u;
        return 1;
    }
    if (*s == '+')
        sign = 1;
    else if (*s == '-')
        sign = -1;
    else
        return 0;
    ++s;
    while (*s == ' ')
        ++s;
    if (*s < '0' || *s > '9')
        return 0; /* `[ecx + edx*4]`: an index, not a field */
    {
        char* end = NULL;
        const unsigned long v = strtoul(s, &end, 0);
        if (!end || end == s)
            return 0;
        while (*end == ' ')
            ++end;
        if (*end != ']')
            return 0;
        *disp = sign < 0 ? (uint32_t)(0u - (uint32_t)v) : (uint32_t)v;
    }
    return 1;
}

static void dict_add(uint32_t v)
{
    if (v <= 1u || v == 0xFFFFFFFFu)
        return; /* the generator already favours these */
    for (unsigned i = 0; i < g_ndict; ++i)
        if (g_dict[i] == v)
            return;
    if (g_ndict < MAX_DICT)
        g_dict[g_ndict++] = v;
}

static void dict_build(const char* const* sites, unsigned n)
{
    g_ndict = 0;
    g_nfields = 0;
    g_nglobals = 0;
    if (!sites)
        return;
    for (unsigned i = 0; i < n; ++i)
    {
        const char* s = sites[i];
        const char* colon;
        int depth = 0;
        char prev = ' ';
        /* this instruction's memory operand, if it has exactly one plain one, and its immediate */
        int have_field = 0, many_fields = 0, have_imm = 0, have_global = 0;
        uint32_t f_disp = 0, f_imm = 0, gl_addr = 0;
        unsigned f_size = 4, gl_size = 0;
        if (!s)
            continue;
        colon = strchr(s, ':');
        if (colon)
            s = colon + 1;
        while (*s == ' ')
            ++s;
        if (*s == 'j' || !strncmp(s, "call", 4) || !strncmp(s, "ret", 3) || !strncmp(s, "loop", 4))
            continue;
        while (*s)
        {
            const char c = *s;
            if (c == '[')
            {
                uint32_t d = 0;
                if (!depth && field_parse(s, &d))
                {
                    if (have_field)
                        many_fields = 1;
                    have_field = 1;
                    f_disp = d;
                    /* the width is the word before `ptr`: "byte ptr [", "word ptr [", "dword ptr [" */
                    f_size = (s - sites[i] >= 9 && !strncmp(s - 9, "byte ptr ", 9)) ? 1u
                             : (s - sites[i] >= 10 && !strncmp(s - 10, "dword ptr ", 10)) ? 4u
                             : (s - sites[i] >= 9 && !strncmp(s - 9, "word ptr ", 9)) ? 2u : 4u;
                }
                else if (!depth && g_stategen >= 3 && !have_global && global_parse(s, &gl_addr))
                {
                    have_global = 1;
                    /* no width spelled (`lea`, an x87 or SSE operand): not a word to plant */
                    gl_size = (s - sites[i] >= 9 && !strncmp(s - 9, "byte ptr ", 9)) ? 1u
                              : (s - sites[i] >= 10 && !strncmp(s - 10, "dword ptr ", 10)) ? 4u
                              : (s - sites[i] >= 9 && !strncmp(s - 9, "word ptr ", 9)) ? 2u : 0u;
                }
                ++depth;
            }
            else if (c == ']' && depth)
                --depth;
            else if (!depth && c >= '0' && c <= '9' && (prev == ' ' || prev == ',' || prev == '-' || prev == '+'))
            {
                char* end = NULL;
                const unsigned long v = strtoul(s, &end, 0); /* base 0: 0x.. is hex, anything else decimal */
                if (end && end > s && !((*end >= 'a' && *end <= 'z') || (*end >= 'A' && *end <= 'Z') || *end == '_'))
                {
                    const uint32_t imm = prev == '-' ? (uint32_t)(0u - (uint32_t)v) : (uint32_t)v;
                    dict_add(imm);
                    have_imm = 1;
                    f_imm = imm;
                    prev = '0';
                    s = end;
                    continue;
                }
            }
            prev = c;
            ++s;
        }
        if (have_field && !many_fields)
            field_add(f_disp, f_size, have_imm, f_imm);
        if (have_global && !have_field)
            global_add(gl_addr, gl_size, have_imm, f_imm);
    }
    /* the row's world list: (address, width) pairs, after the entry's own so those keep their immediates */
    if (g_stategen >= 3 && g_world)
        for (unsigned i = 0; i + 1u < g_world_count; i += 2u)
            global_add((uint32_t)g_world[i], g_world[i + 1u], 0, 0u);
}

/* one dictionary value: usually itself, sometimes a neighbour (the `<` and `>=` sides of a compare), and a
   small one sometimes repeated across the word so a byte or word compare at any offset can see it */
static uint32_t dict_word(uint64_t r)
{
    const uint32_t v = g_dict[(uint32_t)(r >> 44) % g_ndict];
    const uint32_t how = (uint32_t)(r >> 36) & 7u;
    if (how == 0u)
        return v + 1u;
    if (how == 1u)
        return v - 1u;
    if (how < 4u && v < 0x100u)
        return v * 0x01010101u;
    if (how < 4u && v < 0x10000u)
        return v * 0x00010001u;
    return v;
}

/* A fuzzed word that is usually a *plausible* guest address - the arena, the stack, somewhere in the
   image - because a wild pointer faults on the first dereference and teaches us nothing. */
static uint32_t fuzz_word(void)
{
    uint64_t r = splitmix64();
    uint32_t span = rt_image_hi > rt_image_base + 64u ? rt_image_hi - rt_image_base - 64u : 64u;
    if (g_stategen >= 2 && g_ndict && (r >> 59) < 6u) /* about 3 words in 16 */
        return dict_word(r);
    switch (r % 16u)
    {
    case 0: return (uint32_t)(r >> 32) & 0xFFu;
    case 1: return 0u;
    case 2: return 1u;
    case 3: return 0xFFFFFFFFu;
    case 4: return 0x80000000u;
    case 5:
    case 6:
        /* --stategen 2: a real object pointer is aligned, and a field planted for it (fields_plant) is only
           found at the displacement the code uses when the base is; one in eight stays unaligned */
        if (g_stategen >= 2 && ((r >> 60) & 7u))
            return ARENA_LO + 0x100u + (((uint32_t)((r >> 16) % (ARENA_BYTES - 0x400u))) & ~3u);
        return ARENA_LO + (uint32_t)((r >> 16) % (ARENA_BYTES - 32u));
    case 7:
    case 8:
        if (g_stategen >= 2)
        {
            /* live caller memory above the entry's arguments, never the frame the entry is about to
               build: a pointer into that frame aliases the original's locals on side A only, and the two
               sides then differ for a reason that is not the unit's */
            const uint32_t lo = g_sp0 + 0x40u, hi = STACK_LO + STACK_BYTES - 0x20u;
            return lo + 4u * (uint32_t)((r >> 16) % ((hi - lo) / 4u));
        }
        return STACK_LO + (uint32_t)((r >> 16) % (STACK_BYTES - 32u));
    case 9:
    case 10:
    case 11: return rt_image_base + (uint32_t)((r >> 16) % span);
    case 12: return ARENA_LO + ARENA_BYTES - 4u;              /* the arena's last word */
    case 13:
        return g_stategen >= 2 ? STACK_LO + STACK_BYTES - 0x24u /* the caller frame's last word */
                               : STACK_LO;                      /* the stack's first word */
    case 14: return rt_image_hi - 8u;                           /* the image's last bytes */
    default: return (uint32_t)(r >> 32);                        /* 1 state in 16: truly random */
    }
}

static void region_add(uint32_t lo, uint32_t size)
{
    Region* r;
    if (g_nregions >= MAX_REGIONS)
    {
        printf("COWDIFF FAIL %s too many tracked regions\n", cow_target_entry);
        exit(2);
    }
    r = &g_regions[g_nregions++];
    r->lo = lo;
    r->size = size;
    r->base = GUEST_PTR(lo);
    for (uint32_t pg = lo >> 12; pg < (uint32_t)(((uint64_t)lo + size) >> 12); ++pg)
        g_page_region[pg] = (uint16_t)g_nregions; /* index + 1; 0 = not tracked */
    if (!g_watch_hi || lo < g_watch_lo)
        g_watch_lo = lo;
    if ((uint64_t)lo + size > g_watch_hi)
        g_watch_hi = (uint32_t)((uint64_t)lo + size - 1u) + 1u;
    r->snap = (unsigned char*)malloc(size);
    r->after = (unsigned char*)malloc(size);
    if (!r->snap || !r->after)
    {
        printf("COWDIFF FAIL %s out of memory\n", cow_target_entry);
        exit(2);
    }
}

/* THE WORLD FIX (2026-11-12). Until now only four regions were put back between the two sides - the
   image, the arena, the stack and the TEB - while the guest HEAP and the allocator's own bookkeeping
   (runtime/portable/gwin.c) carried over from side A's run into side B's, and from every state into the
   next. So a unit that reached HeapAlloc/HeapReAlloc/HeapFree/HeapSize ran side B in a world side A had
   already changed: 136 units that only register a destructor with atexit "failed" on exactly one state
   out of 2000 (state 0, the one where side A grew the atexit table and side B then found room in it),
   and any unit returning a fresh allocation returned a different pointer on each side.

   Now every page that is committed when the snapshot is taken is a tracked region (regions_from_committed),
   and the allocator's bookkeeping is saved and put back with it (gwin_cow_save/restore). gwin_cow_heal
   makes a page a run released readable again before anything here reads it. */
static uint32_t g_tls_snap[GT_TLS_SLOTS]; /* the thread's TLS slots are host-side state a run can change */

static void snap_save(void)
{
    gwin_cow_save();
    k_cow_save();
    k32_cow_save();
    memcpy(g_tls_snap, gt_self()->tls, sizeof g_tls_snap);
    for (int i = 0; i < g_nregions; ++i)
        memcpy(g_regions[i].snap, g_regions[i].base, g_regions[i].size);
    gwin_dirty_hook = dirty_hook;
    pend_clear();
    g_pend_all = 1;
}

static void snap_restore(void)
{
    gwin_cow_restore();
    k_cow_restore();
    k32_cow_restore();
    memcpy(gt_self()->tls, g_tls_snap, sizeof g_tls_snap);
    /* whatever was written since the last count - between states, between rows, by the harness itself -
       is still a page that differs from the snapshot: count it now, or it is never put back */
    if (!g_pend_all)
        watch_collect();
    if (g_pend_all)
    {
        for (int i = 0; i < g_nregions; ++i)
            memcpy(g_regions[i].base, g_regions[i].snap, g_regions[i].size);
        g_pend_all = 0;
    }
    else
        for (uint32_t k = 0; k < g_npend; ++k)
        {
            const uint32_t pg = g_pend[k];
            const Region* r = &g_regions[g_page_region[pg] - 1u];
            const uint32_t off = (pg << 12) - r->lo;
            memcpy(r->base + off, r->snap + off, 0x1000u);
        }
    pend_clear();
    watch_reset();
}

static void result_save(void)
{
    gwin_cow_heal();
    watch_collect();
    for (uint32_t k = 0; k < g_na; ++k)
        g_a_bit[g_a[k] >> 3] = 0;
    g_na = 0;
    for (uint32_t k = 0; k < g_npend; ++k)
    {
        const uint32_t pg = g_pend[k];
        const Region* r = &g_regions[g_page_region[pg] - 1u];
        const uint32_t off = (pg << 12) - r->lo;
        memcpy(r->after + off, r->base + off, 0x1000u);
        g_a[g_na++] = pg;
        g_a_bit[pg >> 3] |= (uint8_t)(1u << (pg & 7u));
    }
}

static int cmp_u32(const void* a, const void* b)
{
    const uint32_t x = *(const uint32_t*)a, y = *(const uint32_t*)b;
    return x < y ? -1 : x > y;
}

/* Every run of committed pages becomes one tracked region. Called once, after DllMain and after the
   arena and the stack exist, so the image, both sandboxes, the TEB and the whole heap as DllMain left it
   are all inside. Returns the number of bytes tracked. */
static uint64_t regions_from_committed(void)
{
    uint32_t run_lo = 0, run_pages = 0;
    uint64_t total = 0;
    /* The harness thread's own guest stack (4 MB) is where DllMain ran. No state runs on it - every state
       gets its esp inside the STACK_LO sandbox - so it is left out: copying it four times a state would
       cost more than everything else that is tracked put together. */
    const uint32_t skip_lo = gt_self()->stack_lo & ~0xFFFu, skip_hi = gt_self()->stack_hi;
    for (uint32_t a = 0x00100000u; a < 0xFFF00000u; a += 0x1000u)
    {
        if (gwin_is_committed(a) && !(skip_hi > skip_lo && a >= skip_lo && a < skip_hi))
        {
            if (!run_pages)
                run_lo = a;
            ++run_pages;
            g_tracked_page[(a >> 12) >> 3] |= (uint8_t)(1u << ((a >> 12) & 7u));
        }
        else if (run_pages)
        {
            region_add(run_lo, run_pages * 0x1000u);
            total += (uint64_t)run_pages * 0x1000u;
            run_pages = 0;
        }
    }
    if (run_pages)
    {
        region_add(run_lo, run_pages * 0x1000u);
        total += (uint64_t)run_pages * 0x1000u;
    }
    return total;
}

/* Which part of the guest world a differing word lives in. The three answer different questions: a word
   that differs in the IMAGE is a global the unit was not supposed to touch (or was, and does not), in the
   ARENA it is a structure the entry was handed, on the STACK it is the frame - and a frame difference is
   almost always the guest's own push slots, which is exactly where the lift's local_NN model lives. Without
   this the 690-entry `memory` bucket was one undifferentiated number. */
static const char* region_class(uint32_t a)
{
    if (a >= rt_image_base && a < rt_image_hi)
        return "image";
    if (ARENA_LO && a >= ARENA_LO && a < ARENA_LO + ARENA_BYTES)
        return "arena";
    if (STACK_LO && a >= STACK_FLOOR && a < STACK_LO + STACK_BYTES)
        return "stack";
    return "other";
}

/* judge v2: ONE pass over the tracked memory that answers both questions - "does anything differ?" (the
   exact comparison) and "does anything a caller could observe differ?" (the contract comparison).

   What the contract does not look at, and why it is sound not to:
     * stack words below the esp the entry returned with. That is the entry's own dead frame: saved
       registers, spilled locals, the return addresses of the calls it made. No caller reads below its own
       stack pointer, so two functions that leave different rubbish there are the same function. (A unit
       that READS such rubbish - an uninitialised local - still fails: --stategen 2 fills the dead stack
       with residue, side A reads it, and our C local does not.)
     * the entry's own argument words (stack_args of them above the return address). A callee owns its
       parameter slots and may overwrite them; compiled callers never read them back.
   Everything else that is tracked - the image, the heap, the arena, the caller's stack - is compared. */
typedef struct
{
    unsigned n_any, n_live;
    uint32_t any_addr, any_a, any_b;
    uint32_t live_addr, live_a, live_b;
    unsigned n_world;   /* SAME CRASH: differences outside the entry's frame (anything below its return
                           address, and its own argument words): what a crash leaves for the rest of the game */
} MemDiff;

static void regions_diff(uint32_t esp_final, MemDiff* d)
{
    const uint32_t stack_hi = STACK_LO + STACK_BYTES;
    const uint32_t args_lo = g_sp0 + 4u, args_hi = g_sp0 + 4u + 4u * g_stack_args;
    static uint32_t pages[0x100000u];
    uint32_t np = 0;
    memset(d, 0, sizeof *d);
    /* side B's pages join g_pend; the union with side A's, in address order, is every page that can
       differ: the first difference reported is the lowest address, as when every page was compared */
    watch_collect();
    for (uint32_t k = 0; k < g_na; ++k)
        pages[np++] = g_a[k];
    for (uint32_t k = 0; k < g_npend; ++k)
        if (!((g_a_bit[g_pend[k] >> 3] >> (g_pend[k] & 7u)) & 1))
            pages[np++] = g_pend[k];
    qsort(pages, np, sizeof pages[0], cmp_u32);
    for (uint32_t k = 0; k < np; ++k)
    {
        const uint32_t pg = pages[k];
        const Region* r = &g_regions[g_page_region[pg] - 1u];
        const uint32_t off = (pg << 12) - r->lo;
        const int in_a = (g_a_bit[pg >> 3] >> (pg & 7u)) & 1;
        const uint32_t* x = (const uint32_t*)((in_a ? r->after : r->snap) + off);
        const uint32_t* y = (const uint32_t*)(r->base + off);
        const uint32_t words = 0x1000u / 4u;
        if (!memcmp(x, y, 0x1000u))
            continue; /* the fast path: a page both sides wrote alike */
        for (uint32_t w = 0; w < words; ++w)
            if (x[w] != y[w])
            {
                const uint32_t addr = r->lo + off + 4u * w;
                int dead = 0;
                if (STACK_LO && addr >= STACK_FLOOR && addr < stack_hi)
                    dead = addr < esp_final || (addr >= args_lo && addr < args_hi);
                if (!d->n_any++)
                {
                    d->any_addr = addr;
                    d->any_a = x[w];
                    d->any_b = y[w];
                }
                if (!(STACK_LO && addr >= STACK_FLOOR && addr < stack_hi
                      && (addr < g_sp0 + 4u || (addr >= args_lo && addr < args_hi))))
                    d->n_world++;
                if (!dead && !d->n_live++)
                {
                    d->live_addr = addr;
                    d->live_a = x[w];
                    d->live_b = y[w];
                }
            }
    }
}

/* A hand-written state from cow/seeds/<hex>.json, flattened by cowdiff.py onto the command line:

     --pin-args 0x980000,0,0,0        the four argument words above the return address
     --pin-mem  @arena+0x1c=01        a byte string to lay down before the state runs
     --pin-mem  @0x1034f02c=0000      absolute guest address instead of a region token
     --pin-call @0x10492e10=00209800  a write a *pinned import* performs when it answers, so a callee
                                      that replaces a global is modelled and the unit's decision to
                                      reload that global is something cowdiff can see

   Both sides always see the same pinned world, and pinned states run before the fuzzed ones so a
   hand-built branch always gets exercised. */
static Pin g_pins[PIN_STATES_MAX];
static int g_npins;

/* --pin arguments are collected during argv parsing and resolved only once the sandbox exists:
   "the object is the arena" names an address gwin_alloc decides at run time, so it cannot be turned
   into a number at parse time. */
typedef struct
{
    int is_args;
    int is_call; /* a --pin-call, not a --pin-mem: applied by a pinned import, not before the state */
    int is_answer; /* a --pin-answer: the value a pinned import hands back in eax */
    int is_stub; /* a --stub: what one callee answers in THIS state */
    int is_stubw; /* a --stub-write: what that answer ALSO writes (judge 24, fix 2) */
    int is_reg;  /* a --pin-reg: a register the state starts with */
    int is_st;   /* a --pin-st: an x87 word the state starts with (judge 26, ask B) */
    int is_entry; /* a --pin-entry: the block the state starts at (judge 14) */
    int is_keep;  /* a --pin-keep: the state is rebuilt from a seed and its mutations (judge 18) */
    const char* text;
} PinSrc;

static PinSrc g_pinsrc[PIN_SRC_MAX];
static int g_npinsrc;

static int hexnib(char c)
{
    if (c >= '0' && c <= '9')
        return c - '0';
    if (c >= 'a' && c <= 'f')
        return c - 'a' + 10;
    if (c >= 'A' && c <= 'F')
        return c - 'A' + 10;
    return -1;
}

static uint32_t state_sp(unsigned nargs);
static unsigned g_run_nargs = 4u;   /* --args: every state's entry esp is state_sp() of it */

static int pin_region(const char* s, const char** rest, uint32_t* base)
{
    if (!strncmp(s, "frame", 5) && STACK_LO)
    {
        /* the 4 KB below the entry's own stack pointer, where its frame will be: frame+0xfc0 is the word the
           entry calls esp-0x40. A local the entry reads before it ever writes it (a buffer a callee fills,
           and the callee is answered, so nobody fills it) holds what the stack held: a synthesized state
           (tools/cow/rise/seek.py) lays that down here, on both sides alike. */
        *base = state_sp(g_run_nargs) - 0x1000u;
        *rest = s + 5;
        return 1;
    }
    if (!strncmp(s, "deep", 4) && STACK_LO)
    {
        /* a frame deeper than `frame`'s 4 KB (`mov eax, 0x10074; call __chkstk`, 0x100311a0: its locals sit
           64 KB below its esp): the 512 KB below the entry's stack pointer, laid down the same way. The deep
           stack (STACK_DEEP) is there for it. */
        *base = state_sp(g_run_nargs) - 0x80000u;
        *rest = s + 4;
        return 1;
    }
    if (!strncmp(s, "arena", 5) && ARENA_LO)
    {
        *base = ARENA_LO;
        *rest = s + 5;
        return 1;
    }
    if (!strncmp(s, "teb", 3) && gt_self())
    {
        /* the harness's TEB: fs:[0] is rd32(teb), so a unit that plays with the SEH chain can only be
           seeded by laying frames INTO it (added 2026-11-05 for f_103162e8, an RtlUnwind wrapper that
           reads the chain head twice and writes it back through the pointer it saved) */
        *base = gt_self()->teb;
        *rest = s + 3;
        return 1;
    }
    if (!strncmp(s, "stack", 5) && STACK_LO)
    {
        *base = STACK_LO;
        *rest = s + 5;
        return 1;
    }
    if (!strncmp(s, "image", 5))
    {
        *base = rt_image_base;
        *rest = s + 5;
        return 1;
    }
    if (!strncmp(s, "heap", 4) && REPAIR_LO)
    {
        /* the 2 MB region REPAIR plants into: room for whole objects (synthesized states give each pointer
           of a path its own 16 KB here, so a field at +0x326 or +0x1200 is inside the object) */
        *base = REPAIR_LO;
        *rest = s + 4;
        return 1;
    }
    return 0;
}

/* a region token with an optional +offset, or a number: "heap+0x4000", "arena", "0x10456670" */
static int pin_value(const char* s, const char** rest, uint32_t* v)
{
    uint32_t base = 0;
    const char* q = s;
    char* end = NULL;
    if (pin_region(q, &q, &base))
    {
        if (*q == '+')
        {
            const unsigned long long off = strtoull(q + 1, &end, 0);
            if (end == q + 1)
                return 0;
            q = end;
            base += (uint32_t)off;
        }
        *v = base;
        *rest = q;
        return 1;
    }
    const unsigned long long n = strtoull(q, &end, 0);
    if (end == q)
        return 0;
    *v = (uint32_t)n;
    *rest = end;
    return 1;
}

static int parse_pin_args(const char* s, Pin* p)
{
    const char* q = s;
    p->nargs = 0;
    while (*q && p->nargs < 8)
    {
        char* end = NULL;
        unsigned long long v;
        /* a token may be a region name, so a seed can say "the object is the arena" without
           knowing where gwin_alloc happened to put it: arena, arena+0x1c, stack+0x20, image+0x900 */
        if (*q == '@' || !strncmp(q, "arena", 5) || !strncmp(q, "stack", 5) || !strncmp(q, "image", 5))
        {
            const char* r = q;
            uint32_t base = 0;
            if (*r == '@')
                ++r;
            if (!pin_region(r, &r, &base))
                return 0;
            if (*r == '+')
            {
                char* e2 = NULL;
                v = base + strtoull(r + 1, &e2, 0);
                if (e2 == r + 1)
                    return 0;
                r = e2;
            }
            else
                v = base;
            if (*r == ',')
                ++r;
            else if (*r)
                return 0;
            p->arg[p->nargs++] = (uint32_t)v;
            q = r;
            continue;
        }
        v = strtoull(q, &end, 0);
        if (end == q)
            return 0;
        p->arg[p->nargs++] = (uint32_t)v;
        if (!*end)
            break;
        if (*end != ',')
            return 0;
        q = end + 1;
    }
    return p->nargs > 0;
}

/* one @where+off=hexbytes token */
static int parse_pin_write(const char* s, PinWrite* out)
{
    const char* q = s;
    uint32_t base = 0;
    char* end = NULL;
    if (*q == '@')
        ++q;
    if (pin_region(q, &q, &base))
    {
        if (*q == '+')
            ++q;
        else if (*q != '=')
            return 0;
    }
    else
    {
        base = 0;
    }
    {
        unsigned long long off = 0;
        if (*q != '=')
        {
            off = strtoull(q, &end, 0);
            if (end == q)
                return 0;
            if (*end == '+') /* an absolute address with its own +off, e.g. @0x00981100+4 */
            {
                const char* q2 = end + 1;
                char* end2 = NULL;
                const unsigned long long off2 = strtoull(q2, &end2, 0);
                if (end2 == q2)
                    return 0;
                off += off2;
                end = end2;
            }
        }
        else
        {
            end = (char*)q;
        }
        if (*end != '=')
            return 0;
        q = end + 1;
        out->where = base;
        out->off = (uint32_t)off;
        out->n = 0;
        if (*q == '&')
        {
            /* "&heap+0x4000": the 4-byte ADDRESS of a region, laid down as a pointer (a synthesized state
               points one object's field at the next object) */
            uint32_t v = 0;
            const char* r = q + 1;
            if (!pin_value(r, &r, &v) || *r)
                return 0;
            memcpy(out->b, &v, 4);
            out->n = 4;
            return 1;
        }
        while (*q && out->n < 32)
        {
            int hi = hexnib(*q++), lo = *q ? hexnib(*q++) : -1;
            if (hi < 0 || lo < 0)
                return 0;
            out->b[out->n++] = (unsigned char)((hi << 4) | lo);
        }
    }
    return out->n > 0;
}

static int parse_pin_mem(const char* s, Pin* p)
{
    if (p->nwrite >= (int)(sizeof p->w / sizeof p->w[0]) || !parse_pin_write(s, &p->w[p->nwrite]))
        return 0;
    ++p->nwrite;
    return 1;
}

static int parse_pin_call(const char* s, Pin* p)
{
    if (p->ncall >= 4 || !parse_pin_write(s, &p->cw[p->ncall]))
        return 0;
    ++p->ncall;
    return 1;
}

static void pin_apply(const Pin* p)
{
    for (int i = 0; i < p->nwrite; ++i)
    {
        uint32_t a = (p->w[i].where ? p->w[i].where : 0u) + p->w[i].off;
        /* a write to a page nobody committed is no part of any world: it is skipped. Laying it down was a
           host fault outside every side's guard, and it ended the whole chunk with every row in it (judge 14) */
        if (!gwin_is_committed(a) || !gwin_is_committed(a + (uint32_t)p->w[i].n - 1u))
            continue;
        memcpy(GUEST_PTR(a), p->w[i].b, (size_t)p->w[i].n);
    }
}

/* The pinned states, from the collected --pin arguments (main's argv, or a table row's own list): resolved
   only once the sandbox exists, because "the object is the arena" names an address gwin_alloc picks. */
static int parse_u32(const char* s, uint32_t* out);

static int parse_stub_write(const char* s, const Pin* pin)
{
    /* TARGET=WHERE:BYTES[,NTH]. WHERE and BYTES are exactly the grammar --pin-mem uses for its own two
       halves, so a state says the same thing about a word whichever way it lays it down - the reassembly
       below is only so the existing parser does the region tokens, the &region pointer form and the
       memory-order hex once. */
    char tgt[32], spec[320], rest[288];
    const char* eq = strchr(s, '=');
    const char* col = eq ? strchr(eq, ':') : NULL;
    size_t n, wl, rl;
    unsigned nth = 0;
    char* cm;
    PinWrite pw;
    uint32_t t = 0;
    if (!eq || !col || g_nstubw >= STUB_WRITE_MAX)
        return 0;
    n = (size_t)(eq - s);
    if (n == 0 || n >= sizeof tgt)
        return 0;
    memcpy(tgt, s, n);
    tgt[n] = '\0';
    if (!parse_u32(tgt, &t))
        return 0;
    rl = strlen(col + 1);
    if (rl >= sizeof rest)
        return 0;
    memcpy(rest, col + 1, rl + 1);
    cm = strrchr(rest, ',');
    if (cm)
    {
        *cm = '\0';
        if (!parse_u32(cm + 1, &nth))
            return 0;
    }
    wl = (size_t)(col - eq - 1);
    if (wl == 0 || wl + strlen(rest) + 2 >= sizeof spec)
        return 0;
    memcpy(spec, eq + 1, wl);
    spec[wl] = '=';
    memcpy(spec + wl + 1, rest, strlen(rest) + 1);
    memset(&pw, 0, sizeof pw);
    if (!parse_pin_write(spec, &pw))
        return 0;
    g_stubw[g_nstubw].pin = pin;
    g_stubw[g_nstubw].target = t;
    g_stubw[g_nstubw].pw = pw;
    g_stubw[g_nstubw].nth = nth;
    ++g_nstubw;
    return 1;
}

static int pins_resolve(void)
{
    for (int k = 0; k < g_npinsrc; ++k)
    {
        if (g_pinsrc[k].is_args)
        {
            if (g_npins >= PIN_STATES_MAX)
            {
                printf("too many --pin states (%d max)\n", PIN_STATES_MAX);
                return 2;
            }
            if (!parse_pin_args(g_pinsrc[k].text, &g_pins[g_npins++]))
            {
                printf("bad --pin-args %s\n", g_pinsrc[k].text);
                return 2;
            }
        }
        else
        {
            if (!g_npins)
                g_npins = 1; /* a bare --pin-mem is still a state */
            if (g_pinsrc[k].is_stubw)
            {
                if (!parse_stub_write(g_pinsrc[k].text, &g_pins[g_npins - 1]))
                {
                    printf("bad --stub-write %s (want 0xTARGET=@heap+0x94:ffffffff[,NTH])\n",
                           g_pinsrc[k].text);
                    return 2;
                }
                continue;
            }
            if (g_pinsrc[k].is_stub)
            {
                /* TARGET=0xEAX,POPCOUNT, into the state that is being built */
                char buf[2048];
                snprintf(buf, sizeof buf, "%s", g_pinsrc[k].text);
                char* eq = strchr(buf, '=');
                char* comma = eq ? strchr(eq, ',') : NULL;
                char* comma2 = comma ? strchr(comma + 1, ',') : NULL;  /* optional ,NARGS */
                uint32_t t = 0, v = 0, pop = 0, na = 0;
                int has_na = 0;
                Pin* p = &g_pins[g_npins - 1];
                if (comma2)
                {
                    *comma2 = '\0';
                    has_na = parse_u32(comma2 + 1, &na);
                }
                if (!eq || !comma)
                {
                    printf("bad --stub %s (want 0xTARGET=0xEAX,POPCOUNT)\n", g_pinsrc[k].text);
                    return 2;
                }
                *eq = '\0';      /* split the copy the way the global parser splits its own */
                *comma = '\0';
                const char* vrest = NULL; /* the answer may be an object: 0x1=heap+0x4040,0x4 */
                int nmore = 0;
                uint32_t more[PIN_ANSWERS_MAX - 1];
                int ok = parse_u32(buf, &t) && pin_value(eq + 1, &vrest, &v);
                while (ok && *vrest == '|' && nmore < PIN_ANSWERS_MAX - 1)     /* the next calls' answers */
                    ok = pin_value(vrest + 1, &vrest, &more[nmore++]);
                if (!ok || *vrest || !parse_u32(comma + 1, &pop) || p->nstub >= PIN_STUBS_MAX)
                {
                    printf("bad --stub %s (want 0xTARGET=0xEAX,POPCOUNT)\n", g_pinsrc[k].text);
                    return 2;
                }
                memcpy(p->stub[p->nstub].more, more, sizeof more);
                p->stub[p->nstub].nmore = nmore;
                p->stub[p->nstub].target = t;
                p->stub[p->nstub].eax = v;
                p->stub[p->nstub].pop = pop;
                p->stub[p->nstub].nargs = has_na ? (int)na : -1;
                ++p->nstub;
            }
            else if (g_pinsrc[k].is_keep)
            {
                /* SEED:ST:WORLD then ;KIND,ADDR,SLOT,SPAN,SEED a mutation. ADDR is a region token or a number
                   (pin_value), so the record means the same wherever the regions land. */
                Pin* p = &g_pins[g_npins - 1];
                const char* q = g_pinsrc[k].text;
                char* end = NULL;
                int ok = 1;
                p->keep = 1;
                p->k_nmut = 0;
                p->k_seed = strtoull(q, &end, 16);
                ok = end != q && *end == ':';
                if (ok)
                {
                    q = end + 1;
                    p->k_st = (uint32_t)strtoul(q, &end, 10);
                    ok = end != q && *end == ':';
                }
                if (ok)
                {
                    q = end + 1;
                    p->k_world = (int)strtoul(q, &end, 10);
                    ok = end != q;
                    q = end;
                }
                while (ok && *q == ';' && p->k_nmut < 10u)
                {
                    const unsigned m = p->k_nmut;
                    const char* rest = NULL;
                    ++q;
                    p->k_kind[m] = (int)strtol(q, &end, 10);
                    ok = end != q && *end == ',';
                    if (!ok)
                        break;
                    q = end + 1;
                    ok = pin_value(q, &rest, &p->k_addr[m]) && *rest == ',';
                    if (!ok)
                        break;
                    q = rest + 1;
                    p->k_slot[m] = (int)strtol(q, &end, 10);
                    ok = end != q && *end == ',';
                    if (!ok)
                        break;
                    q = end + 1;
                    p->k_span[m] = (uint32_t)strtoul(q, &end, 16);
                    ok = end != q && *end == ',';
                    if (!ok)
                        break;
                    q = end + 1;
                    p->k_mseed[m] = strtoull(q, &end, 16);
                    ok = end != q;
                    q = end;
                    ++p->k_nmut;
                }
                if (!ok || *q)
                {
                    printf("bad --pin-keep %s\n", g_pinsrc[k].text);
                    return 2;
                }
            }
            else if (g_pinsrc[k].is_entry)
            {
                uint32_t at = 0;
                if (!parse_u32(g_pinsrc[k].text, &at))
                {
                    printf("bad --pin-entry %s\n", g_pinsrc[k].text);
                    return 2;
                }
                g_pins[g_npins - 1].entry = at;
            }
            else if (g_pinsrc[k].is_reg)
            {
                /* NAME=VALUE, into the state that is being built */
                static const char* const names[] = { "eax", "ecx", "edx", "ebx", "esi", "edi", "ebp" };
                Pin* p = &g_pins[g_npins - 1];
                const char* t = g_pinsrc[k].text;
                int r = -1;
                for (int j = 0; j < 7; ++j)
                    if (!strncmp(t, names[j], 3) && t[3] == '=')
                        r = j;
                uint32_t v = 0;
                const char* rest = NULL;
                if (r < 0 || p->nreg >= 8 || !pin_value(t + 4, &rest, &v) || *rest)
                {
                    printf("bad --pin-reg %s (want ecx=heap+0x4000)\n", t);
                    return 2;
                }
                p->reg[p->nreg].r = r;
                p->reg[p->nreg].v = v;
                ++p->nreg;
            }
            else if (g_pinsrc[k].is_st)
            {
                /* NAME=VALUE, the x87 words: st0..st7, fcw, fsw, top */
                static const char* const st_names[] = {
                    "st0", "st1", "st2", "st3", "st4", "st5", "st6", "st7",
                    "fcw", "fsw", "top"
                };
                Pin* p = &g_pins[g_npins - 1];
                const char* t = g_pinsrc[k].text;
                int ix = -1;
                for (int j = 0; j < 11; ++j)
                {
                    const size_t L = strlen(st_names[j]);
                    if (!strncmp(t, st_names[j], L) && t[L] == '=')
                        ix = j;
                }
                uint64_t bits = 0;
                if (ix < 0 || p->nst >= PIN_ST_MAX || !parse_u64(t + 4, &bits))
                {
                    printf("bad --pin-st %s (want st0=0x7ff0000000000000, fcw=0x27f, fsw=0x20 or top=3)\n", t);
                    return 2;
                }
                p->st_ix[p->nst] = (uint8_t)ix;
                p->st_bits[p->nst] = bits;
                ++p->nst;
            }
            else if (g_pinsrc[k].is_answer)
            {
                uint32_t v = 0;
                Pin* p = &g_pins[g_npins - 1];
                if (!parse_u32(g_pinsrc[k].text, &v) || p->nanswer >= 4)
                {
                    printf("bad --pin-answer %s (want a 32-bit value)\n", g_pinsrc[k].text);
                    return 2;
                }
                p->answer[p->nanswer++] = v;
            }
            else if (!(g_pinsrc[k].is_call ? parse_pin_call(g_pinsrc[k].text, &g_pins[g_npins - 1])
                                      : parse_pin_mem(g_pinsrc[k].text, &g_pins[g_npins - 1])))
            {
                printf("bad --pin-mem %s (want @arena+0x1c=01 or @0x1034f02c=0000)\n",
                       g_pinsrc[k].text);
                return 2;
            }
        }
    }

    return 0;
}

/* Where the entry's esp starts. --stategen 2 leaves 2 KB of "caller frame" above the arguments so a fuzzed
   stack pointer has live caller memory to point at (see fuzz_word); the legacy layout is unchanged. */
static uint32_t state_sp(unsigned nargs)
{
    const uint32_t above = g_stategen >= 2 ? 0x800u : 0x400u;
    return (STACK_LO + STACK_BYTES - above - 4u * (nargs + 1u)) & ~0xFu;
}

static uint64_t mix64(uint64_t* s)
{
    uint64_t z = (*s += 0x9E3779B97F4A7C15ull);
    z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
    z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
    return z ^ (z >> 31);
}

/* --stategen 2: the world this state starts from, laid over the restored snapshot BEFORE the pins and the
   registers, from a stream of its own (so it is the same on both sides and does not disturb the register
   stream the legacy states depend on).

   The arena. One fixed fill of random bytes meant that a pointer INTO the arena led to fields that were
   wild pointers, so anything that followed a second pointer faulted on both sides and proved nothing -
   that is how a unit with 112 instruction sites was booked proven on 4 of them. The fill now rotates:
     state%4 == 0   pointer soup: half of all words point back into the arena, so chains can be followed
     state%4 == 1   raw noise, as before
     state%4 == 2   small numbers with some pointers: counters, flags, indices
     state%4 == 3   mostly zero, with some pointers and a few -1/1
   and in every mode but the noise one, some words are the constants the entry itself compares against
   (the dictionary above), so a branch on a field holding 0x1f4 is reachable.

   The dead stack. Everything below the entry's esp gets non-zero residue. The original reads its own
   uninitialised locals from there; a C local on our side does not, so a unit whose behaviour depends on
   stack rubbish fails here instead of passing by the luck of a zeroed page. */
static uint32_t world_word(unsigned mode, uint64_t r)
{
    const uint32_t ptr = ARENA_LO + 16u * (uint32_t)((r >> 20) % (ARENA_BYTES / 16u - 16u));
    const uint32_t pick = (uint32_t)(r & 0xFFu);
    switch (mode)
    {
    case 0: return pick < 128u ? ptr : pick < 166u ? 0u : pick < 204u ? (uint32_t)(r >> 40) & 0xFFu
                   : (pick < 230u && g_ndict) ? dict_word(r) : (uint32_t)(r >> 32);
    case 1: return (uint32_t)(r >> 32);
    case 2: return pick < 64u ? ptr : (pick < 128u && g_ndict) ? dict_word(r) : (uint32_t)(r >> 40) & 0x1Fu;
    default: return pick < 64u ? ptr : pick < 90u ? 0xFFFFFFFFu : pick < 110u ? 1u
                    : (pick < 150u && g_ndict) ? dict_word(r) : 0u;
    }
}

static void world_fill(uint64_t base_seed, uint32_t st, unsigned nargs)
{
    uint64_t s = base_seed ^ 0xA5A5F00DCAFEBEEFull;
    const unsigned mode = st & 3u;
    const uint32_t sp = state_sp(nargs);
    unsigned char* arena = GUEST_PTR(ARENA_LO);
    for (uint32_t k = 0; k < ARENA_BYTES; k += 4u)
    {
        const uint32_t v = world_word(mode, mix64(&s));
        memcpy(arena + k, &v, 4);
    }
    for (uint32_t a = STACK_LO; a + 4u <= sp; a += 4u)
    {
        const uint32_t v = (uint32_t)(mix64(&s) >> 32) | 1u;
        memcpy(GUEST_PTR(a), &v, 4);
    }
    /* The caller's frame, above the arguments. Callers pass `&local` all the time, and a fuzzed stack
       pointer lands here (fuzz_word) - on a page that used to be all zero in every state, so whatever the
       entry read through such a pointer was always 0. It gets the same mix as the arena. guest_fill()
       writes the return address and the arguments afterwards, over the lowest words. */
    for (uint32_t a = sp; a + 4u <= STACK_LO + STACK_BYTES; a += 4u)
    {
        const uint32_t v = world_word(mode, mix64(&s));
        memcpy(GUEST_PTR(a), &v, 4);
    }
}

/* --stategen 3: give the entry's globals something to hold (see THE GLOBALS). From a stream of its own, so
   the register stream is untouched, and only in states 4-7, 12-15, ...: all four arena fills get a turn,
   and every other state is exactly the judge-2 state it always was. A word the image initialised (non-zero
   after DllMain) is left as it is unless the entry compares it against a constant; one that holds 0 gets
   an aligned arena pointer most of the time. In every second planted block each word is also left alone
   half the time, so the paths that test a global for NULL are still walked with the others set. Written
   with memcpy for the reason world_fill gives. Both sides call this with the same seed. */
static void globals_plant(uint64_t base_seed, uint32_t st)
{
    uint64_t s = base_seed ^ 0x6C0BA15F1E1D5EEDull;
    const int sparse = (st >> 3) & 1u;
    g_nplanted = 0;
    if (g_stategen < 3 || !g_nglobals || !(st & 4u))
        return;
    for (unsigned i = 0; i < g_nglobals; ++i)
    {
        const DictField* f = &g_globals[i];
        const uint64_t r = mix64(&s);
        const uint32_t pick = (uint32_t)(r & 0xFFu);
        const unsigned n = f->size;
        uint32_t cur = 0, v;
        memcpy(&cur, GUEST_PTR(f->disp), n);
        if (f->has_imm && pick < 96u)
            v = f->imm + (((r >> 44) & 15u) == 0u ? 1u : ((r >> 44) & 15u) == 1u ? 0xFFFFFFFFu : 0u);
        else if (cur || (sparse && ((r >> 60) & 1u)))
            continue;
        else if (n == 4u && pick < 216u)
        {
            v = ARENA_LO + 0x100u + (((uint32_t)((r >> 16) % (ARENA_BYTES - 0x400u))) & ~3u);
            if (g_nplanted < MAX_PLANTED)
                g_planted[g_nplanted++] = v;
        }
        else if (pick < 232u && g_ndict)
            v = dict_word(r);
        else if (pick < 246u)
            v = (uint32_t)(r >> 40) & 0x1Fu;
        else
            continue;
        memcpy(GUEST_PTR(f->disp), &v, n);
    }
}

static void fields_plant(Guest* g, unsigned nargs); /* below, with the comment that explains it */

/* The MMX and SSE registers a state starts with. Drawn from a stream of their own, keyed by the state's
   seed, so the words every other part of the state draws are exactly the ones they always were (a judge
   change must not quietly move every state). Lanes are mostly ordinary floats - small integers, halves,
   zero, one - because the code that reads these registers is math; some are raw bits. */
static void vec_fill(Guest* g)
{
    uint64_t z = g_seed ^ 0x5EC7095EC7095EC7ull;
    for (unsigned i = 0; i < 8u + 16u; ++i)
    {
        z += 0x9E3779B97F4A7C15ull;
        uint64_t r = z;
        r = (r ^ (r >> 30)) * 0xBF58476D1CE4E5B9ull;
        r = (r ^ (r >> 27)) * 0x94D049BB133111EBull;
        r ^= r >> 31;
        uint64_t v = r;
        if ((r & 3u) != 0u)
        {
            /* two floats: (r>>8 & 0x3FF) - 512, over 1, 2, 4 or 8 */
            const float lo = (float)((int)((r >> 8) & 0x3FFu) - 512) / (float)(1u << ((r >> 2) & 3u));
            const float hi = (float)((int)((r >> 24) & 0x3FFu) - 512) / (float)(1u << ((r >> 4) & 3u));
            uint32_t a, b;
            memcpy(&a, &lo, 4);
            memcpy(&b, &hi, 4);
            v = (uint64_t)a | ((uint64_t)b << 32);
        }
        if (i < 8u)
            g->mm[i] = v;
        else
            g->xmm[(i - 8u) / 2u].q[(i - 8u) & 1u] = v;
    }
}

static void guest_fill(Guest* g, unsigned nargs, const Pin* pin)
{
    uint32_t sp = state_sp(nargs);
    g_sp0 = sp; /* before any fuzz_word(): under --stategen 2 a fuzzed stack pointer is relative to it */
    memset(g, 0, sizeof(*g));
    /* gt_init() wired fs_base to the thread's TEB; the memset above just erased it, and an entry that
       reads `fs:[0]` (the SEH chain head) would otherwise read guest address 0 and fault there while
       the RtlUnwind shim walks a different page entirely. Re-wire it after every fill. */
    g->fs_base = gt_self()->teb;
    g->esp = sp;
    wr32(sp, 0u); /* the return address slot: the translations pop it and return to us */
    for (unsigned i = 0; i < nargs; ++i)
        wr32(sp + 4u + 4u * i,
             (pin && (int)i < pin->nargs) ? pin->arg[i] : fuzz_word());
    if (g_ret_bias)
    {
        /* THE PARENT'S WORDS (judge 19). A fragment (judge2.frame_bias) is not called: its parent jumps into
           it with words of its own frame still on the stack, and its `ret` takes them off before it returns.
           It is entered here the same way: esp that many bytes below the return address, the words between
           fuzzed like any stack the state did not lay down. g_sp0 stays the return address's slot, so the
           frame a state lays down, judge 15's own-frame check and the unit's sp0 all mean the same word. */
        g->esp = sp - g_ret_bias;
        for (uint32_t o = 0; o < g_ret_bias; o += 4u)
            wr32(sp - g_ret_bias + o, fuzz_word());
    }
    g->eax = fuzz_word();
    g->ebx = fuzz_word();
    g->ecx = fuzz_word();
    g->edx = fuzz_word();
    g->esi = fuzz_word();
    g->edi = fuzz_word();
    g->ebp = fuzz_word();
    for (unsigned i = 0; i < 8; ++i)
        g->st[i] = (double)(int32_t)fuzz_word() / 4096.0;
    g->top = (uint32_t)(fuzz_word() % 8u);
    g->fcw = 0x027F;
    g->fswx = 0u;   /* the status word's exception flags: named by --pin-st, zero for every state that does
                       not name them, which is the value the model has always reported by not having them */
    g->cf = g->pf = g->af = g->zf = g->sf = g->of = g->df = (uint8_t)(fuzz_word() & 1u);
    if (g_stategen >= 2)
    {
        /* THE ABI, not a guess. Every Win32 function is entered with the direction flag CLEAR; the legacy
           states set it at random, so half of them ran every `rep movs` backwards - a world no caller can
           produce, in which a unit written as a forward copy is "wrong". It is now clear on entry, and
           compared on exit (a unit that returns with it set breaks the next string operation its caller
           runs).

           The x87 control word is the opposite case: there are TWO real worlds and the legacy states only
           visited one. Direct3D 8 puts its thread in 24-bit precision (0x007F), where every x87 result is
           rounded to single - and that is where most game code runs - while 0x027F is the 53-bit CRT
           default. A float unit proven only at 0x027F is proven for a mode the game mostly is not in, so
           half the states use each. Code with no floats cannot tell the difference. */
        g->df = 0u;
        g->fcw = (fuzz_word() & 1u) ? 0x007Fu : 0x027Fu;
        if (!pin)
            fields_plant(g, nargs); /* a hand-written state is left exactly as its author wrote it */
    }
    if (pin)
    {
        /* --pin-reg: the registers a pinned state names (the rest stay as drawn) */
        uint32_t* const regs[7] = { &g->eax, &g->ecx, &g->edx, &g->ebx, &g->esi, &g->edi, &g->ebp };
        for (int i = 0; i < pin->nreg; ++i)
            *regs[pin->reg[i].r] = pin->reg[i].v;
        /* --pin-st: the x87 words, in the order the state listed them, so a state that says fsw= then top=
           gets the top it meant. The status word is stored the way fstsw reports it: exception flags in
           bits 0..5, c0..c3 at 8/9/10/14, top at 11..13 - which is also the x87's own layout, so a state
           can copy the value the game would have seen. */
        for (int i = 0; i < pin->nst; ++i)
        {
            const unsigned ix = pin->st_ix[i];
            const uint64_t b = pin->st_bits[i];
            union { uint64_t u; double d; } cv;
            cv.u = b;
            if (ix < 8u)
                g->st[ix] = cv.d;
            else if (ix == 8u)
                g->fcw = (uint16_t)b;
            else if (ix == 9u)
            {
                g->fswx = (uint8_t)(b & 0x3Fu);
                g->c0 = (uint8_t)((b >> 8) & 1u);
                g->c1 = (uint8_t)((b >> 9) & 1u);
                g->c2 = (uint8_t)((b >> 10) & 1u);
                g->top = (uint32_t)((b >> 11) & 7u);
                g->c3 = (uint8_t)((b >> 14) & 1u);
            }
            else
                g->top = (uint32_t)(b & 7u);
        }
    }
    vec_fill(g);
}

/* --stategen 2: write the entry's own constants at the entry's own displacements, behind the arena
   pointers this state hands it. Drawn from the state's stream, after the registers and arguments, so both
   sides get exactly the same world. Three states in four; the fourth is left as generated. */
static void fields_plant(Guest* g, unsigned nargs)
{
    uint32_t cand[11 + MAX_PLANTED];
    unsigned nc = 0, plants;
    uint64_t r;
    const uint32_t regs[7] = { g->eax, g->ebx, g->ecx, g->edx, g->esi, g->edi, g->ebp };
    if (!g_nfields)
        return;
    r = splitmix64();
    if (!(r & 3u))
        return;
#define COW_PLANTABLE(v) (((v) >= ARENA_LO && (v) < ARENA_LO + ARENA_BYTES) \
                          || ((v) >= g->esp + 0x40u && (v) < STACK_LO + STACK_BYTES))
    for (unsigned i = 0; i < 7u; ++i)
        if (COW_PLANTABLE(regs[i]))
            cand[nc++] = regs[i];
    for (unsigned i = 0; i < nargs && i < 4u; ++i)
    {
        const uint32_t v = rd32(g->esp + 4u + 4u * i);
        if (COW_PLANTABLE(v))
            cand[nc++] = v;
    }
#undef COW_PLANTABLE
    for (unsigned i = 0; i < g_nplanted; ++i)
        cand[nc++] = g_planted[i]; /* --stategen 3: the objects this state's globals point at */
    if (!nc)
        return;
    plants = 1u + (unsigned)((r >> 8) % 6u);
    for (unsigned k = 0; k < plants; ++k)
    {
        const DictField* f;
        uint32_t addr, v;
        r = splitmix64();
        f = &g_fields[(uint32_t)(r >> 12) % g_nfields];
        addr = cand[(uint32_t)(r >> 4) % nc] + f->disp;
        /* inside the arena, or inside the caller's frame above this entry's own arguments - never the
           return address, the arguments, or anything outside the two regions the state owns */
        if (!((addr >= ARENA_LO && addr <= ARENA_LO + ARENA_BYTES - 4u)
              || (addr >= g->esp + 0x40u && addr <= STACK_LO + STACK_BYTES - 4u)))
            continue;
        if (f->has_imm && ((r >> 40) & 7u))
            v = f->imm + (((r >> 44) & 15u) == 0u ? 1u : ((r >> 44) & 15u) == 1u ? 0xFFFFFFFFu : 0u);
        else if (g_ndict && ((r >> 40) & 1u))
            v = g_dict[(uint32_t)(r >> 48) % g_ndict];
        else
            v = (uint32_t)(r >> 52) & 0x1Fu;
        /* memcpy, not wr8/wr16/wr32: those run the store hook, and a planted input is not a store either
           side made (world_fill writes the same way, for the same reason) */
        memcpy(GUEST_PTR(addr), &v, f->size == 1u ? 1u : f->size == 2u ? 2u : 4u);
    }
}

typedef struct
{
    uint32_t eax, edx, ebx, esi, edi, ebp, esp, top;
    double st0;
    uint64_t mm[8];     /* the vector registers the side returned with (runtime/simd.h) */
    GuestXmm xmm[8];
    int faulted;
    unsigned df, fcw; /* judge v2: the direction flag and the x87 control word the side returned with */
} Outcome;

/* rt_fatal's answer, from rt_set_fatal_hook. Raising a real exception (rather than longjmp, which
   would leave the __try frame's SEH record behind) lets the existing handler below take it, and both
   sides reach it through the same rt_call_indirect, so a call into unmapped code is AGREEMENT on a
   fault instead of a dead harness. Falls through to abort() only if something outside a run_side call
   hits rt_fatal, which is exactly the bug it should still be. */
static void cow_fatal_hook(uint32_t addr, const char* what)
{
    /* the call target that had no code: the crash's address. For a process exit (rt_note_process_exit) it is
       the exit code, and `exit(-1)` is 0xFFFFFFFF, the very value same_crash reads as "no address": a path
       that ends in `push -1; call exit` could never count (0x10102340, 5 sites). It is told apart here. */
    g_last_acc[g_logging_b ? 1 : 0] = addr == 0xFFFFFFFFu ? 0xFFFFFFFEu : addr;
#ifdef _MSC_VER
    RaiseException(COW_EX_NO_TRANSLATION, 0, 0, NULL);
#endif
    /* The SEH route above is the normal one and normally does not return. If it did - nothing was
       listening, because this fatal happened outside a run_side frame - abort() would take every
       remaining row of a batch with it. Inside an armed row, unwind to the row guard instead and let
       the run finish; outside one, fall through and keep the old behaviour. */
    (void)addr;
    if (g_fatal_armed)
    {
        _snprintf(g_fatal_what, sizeof g_fatal_what - 1, "fatal: %s", what ? what : "?");
        g_fatal_what[sizeof g_fatal_what - 1] = '\0';
        g_fatal_armed = 0;
        longjmp(g_fatal_jmp, 1);
    }
}

static void run_side(GuestFn fn, Guest* g, Outcome* o)
{
    memset(o, 0, sizeof(*o));
    g_sleeps = 0;
    g_threads = 0;
    g_in_side = 1;
    g_in_side_for_pins = 1;
#ifdef _MSC_VER
    __try
    {
        fn(g);
    }
    __except (GetExceptionCode() == COW_EX_ACCESS_VIOLATION ||
              GetExceptionCode() == COW_EX_ILLEGAL_INSTRUCTION ||
              GetExceptionCode() == COW_EX_INT_DIVIDE_BY_ZERO ||
              GetExceptionCode() == COW_EX_STACK_OVERFLOW ||
              GetExceptionCode() == COW_EX_NO_TRANSLATION ||
              GetExceptionCode() == COW_EX_STATE_BUDGET
                  ? (o->faulted = (int)GetExceptionCode(), EXCEPTION_EXECUTE_HANDLER)
                  : EXCEPTION_CONTINUE_SEARCH)
    {
        /* A STACK OVERFLOW IS CAUGHT ONCE. Windows raises it by taking away the stack's guard page; the
           handler above runs, and unless the page is put back the NEXT overflow in this process has
           nothing to trip over: it runs off the end of the stack and the process is gone, silently, with
           every row after this one. 0x10035330 calls itself until a fuzzed byte says stop, so it overflows
           in most states: side A was caught, side B (or the next state) killed the chunk, and the prover
           wrote `no_row_output` for the unit and for every unit behind it - 1,173 rows in one run. We are
           back in run_side's own frame here, far from the end of the stack, which is where the CRT wants
           this called. If it cannot restore the page the next overflow is fatal, as before. */
        if (o->faulted == (int)COW_EX_STACK_OVERFLOW)
            _resetstkoflw();
    }
#else
    fn(g);
#endif
    g_in_side = 0;
    g_in_side_for_pins = 0;
    o->eax = g->eax;
    o->edx = g->edx;
    o->ebx = g->ebx;
    o->esi = g->esi;
    o->edi = g->edi;
    o->ebp = g->ebp;
    o->esp = g->esp;
    o->top = g->top;
    o->st0 = g->st[g->top & 7u];
    memcpy(o->mm, g->mm, sizeof o->mm);
    memcpy(o->xmm, g->xmm, sizeof o->xmm);
    o->df = g->df;
    o->fcw = g->fcw;
}

static int parse_u32(const char* s, uint32_t* out)
{
    char* end = NULL;
    unsigned long long v = strtoull(s, &end, 0);
    if (!end || *end)
        return 0;
    *out = (uint32_t)v;
    return 1;
}

static int parse_u64(const char* s, uint64_t* out)
{
    /* the same grammar one step wider: --pin-st names the 64-bit pattern of a double */
    char* end = NULL;
    unsigned long long v = strtoull(s, &end, 0);
    if (!end || *end)
        return 0;
    *out = (uint64_t)v;
    return 1;
}

/* One entry's worth of states: the loop main() used to run inline, so the table build can run it once
   per row against the one mapped image instead of paying a link per entry. Returns the number of
   mismatching states; the caller decides what to print, because a 943-row table must not print 943
   paragraphs. */
typedef struct
{
    uint32_t mismatches;
    uint32_t first_state;
    const char* why;
    uint32_t reached;
    uint32_t total_states;
    int fault_a, fault_b;     /* the exception codes each side raised (Outcome.faulted holds the code) */
    uint32_t fault_addr;      /* and the address the first mismatch was reported at */
    /* The two esp values at the first mismatch. This is the field that tells a `memory` row on the STACK
       apart from a wrong store: if the sides arrive at the compared address with DIFFERENT esp, their frames
       are shifted and "different content at this stack address" is a consequence of the shift, not of a
       translation bug - which is the difference between chasing the push/cleanup families and rewriting a
       body that was never wrong. Additive only: nothing here decides PASS, it just stops the batch from
       hiding the one number that classifies 683 of the loop's 858 memory rows. */
    uint32_t esp_a, esp_b;
    /* A `memory` row used to say only "some word differs". These four say which one, what each side left
       there, how many differ and where it lives - the difference between a bucket and a plan. */
    uint32_t mem_a, mem_b;
    unsigned mem_ndiff;
    const char* mem_class;
    /* who wrote the differing word: how many stores each side made to it, and the last value each left.
       n_b == 0 is the one that matters most - the guest stored there and our translation never did. */
    unsigned st_n_a, st_n_b;
    uint32_t st_last_a, st_last_b;
    /* The register that decided a `eax` / `edx` / `callee-saved register` / `esp` row, and what each side
       left in it. Without these the batch summary for the second biggest group says nothing about the
       thing that differs: the numbers printed after the reason are the MEMORY fields, and they are zero on
       exactly the rows where memory agreed. */
    const char* reg_name;
    uint32_t reg_a, reg_b;
    /* judge v2. clean: states both sides completed with nothing in the contract differing - the only
       states that prove anything. afault: states the ORIGINAL did not complete (not an input the contract
       covers). asym: of those, the ones our side completed anyway (information, not a verdict).
       exact_mismatches: states where the legacy every-bit comparison differed, whatever grade was asked
       for - 0 means the unit is also exact. */
    uint32_t clean, afault, asym, exact_mismatches;
    uint32_t crash;  /* SAME CRASH: afault states whose coverage counted (judge 14) */
    uint32_t noret;  /* judge 20: a never-returning entry whose every state was a same crash */
    uint32_t inconcl; /* states too big to compare that agreed where they could be (judge 14) */
    uint32_t aframe;  /* afault states where the original came back with esp off its own frame (judge 15) */
    /* What the first failing state STARTED from: the registers and the four stack arguments. A verdict
       that says "eax 7/9" cannot be acted on without the input that produced it; with it, whoever repairs
       the unit (a person or a model) can walk the original by hand. Printed on the FAIL line only. */
    uint32_t in_reg[7]; /* eax ecx edx ebx esi edi ebp */
    uint32_t in_arg[4];
    uint32_t in_esp;
    uint32_t call_index, call_ta, call_tb; /* a `call args` row: which call, and both targets */
} EntryRun;

/* WHAT A ROW HAS PROVEN SO FAR, in the currency it is graded in. A normal row counts the states both sides
   completed and compared: `clean`. A NEVER-RETURNING row (judge 20's `noret`) completes in no state - that is
   what the flag means - and is graded instead on the states that stopped ALIKE on both sides, the SAME
   CRASHes (judge 14's count, printed as `samecrash=`, and the number judge2.tier() asks to see at a hundred
   when such a row is booked). Every rule in the state loop that asked for `clean` as evidence of progress
   must ask for this, or the row is failed for running out of time on a proof it had already completed.
   A row that is not flagged, or one that does have clean states, gets `clean` back and behaves exactly as
   it did before this function existed. */
static uint32_t row_progress(const EntryRun* r)
{
    return (g_noret && r->clean == 0u) ? r->crash : r->clean;
}

/* judge v2: coverage only counts when the state it was reached in completed cleanly on both sides. A site
   reached on the way to a fault has been executed but not verified - that is how "blocks 4/112" passed. */
static unsigned* g_cov_keep;
static unsigned g_cov_keep_n;

/* BLOCK ENTRY: the state as built, made to agree with the unit's assumptions at the pinned block. A block the
   unit cannot start at (the fix says 0), or a row with no fix, starts at the entry as always. */
static void run_side(GuestFn fn, Guest* g, Outcome* o);
static uint32_t g_fix_at;
static int g_fix_ok;
static void entry_fix_side(Guest* g)
{
    g_fix_ok = g_entry_fix(g, g_fix_at);
}

static uint32_t cur_in_top; /* the x87 top the state started with (judge 15) */
static void entry_arm(Guest* g, const Pin* wpin)
{
    cow_entry_at = 0;
    if (!wpin || !wpin->entry || !g_entry_fix)
        return;
    cow_entry_sp0 = g->esp;
    /* the fix reads and writes the frame the state laid down: guarded like a side, so a state whose frame is
       not there faults here and starts at the entry instead of ending the chunk */
    {
        Guest keep = *g;
        Outcome o;
        g_fix_at = wpin->entry;
        g_fix_ok = 0;
        run_side(entry_fix_side, g, &o);
        /* and it leaves esp where both sides can run: a fix whose esp names no committed page (a frame
           rebased where paths meet) read the state's argument words from nowhere and ended the chunk
           (0x100311a0, judge 17: a return-site block) */
        if (!o.faulted && g_fix_ok && gwin_is_committed(g->esp) && gwin_is_committed(g->esp + 0x40u))
        {
            cow_entry_at = wpin->entry;
            return;
        }
        *g = keep;
    }
}

/* SAME CRASH (judge 14). Coverage counts only on clean states, and some blocks are never on a clean path:
   `xor eax, eax` after an allocation that failed, then a store through it; `this ? this + 0x30 : 0`, then a
   call that reads through it. Every state that reaches them crashes the original, so no state search can
   ever make them clean, and the unit stayed silver for a block the original itself cannot get past. Such a
   state still proves something when OUR side crashes in exactly the same way: same exception, at the same
   address (the last address each side touched: the one it faulted on), having left the same memory behind
   everywhere outside the entry's own frame, with the same calls made with the same arguments. Then the
   sites the original reached on the way count as reached. The state stays afault: it never counts as clean,
   never toward GOLD_CLEAN, and a state that was cut short by a budget never qualifies. */
static int same_crash(const Outcome* oa, const Outcome* ob, unsigned n_world, int capped)
{
    const int* fa = &oa->faulted;
    const int* fb = &ob->faulted;
    uint32_t ad, x, y;
    int over;
    if (capped || *fa != *fb)
        return 0;
    if (*fa != (int)COW_EX_ACCESS_VIOLATION && *fa != (int)COW_EX_ILLEGAL_INSTRUCTION
        && *fa != (int)COW_EX_INT_DIVIDE_BY_ZERO && *fa != (int)COW_EX_NO_TRANSLATION)
        return 0;
    if (g_crash_acc[0] != g_crash_acc[1] || g_crash_acc[0] == 0xFFFFFFFFu)
        return 0;
    if (n_world)
        return 0;
    if (!fresh_equal(&ad, &x, &y, &over))
        return 0;
    if (!oorv_equal(&ad, &x, &y))
        return 0;
    if (g_total_a != g_total_b || g_ncalls_a != g_ncalls_b)
        return 0;
    for (int c = 0; c < g_ncalls_a; ++c)
    {
        const CallRec* ca = &g_calls_a[c];
        const CallRec* cb = &g_calls_b[c];
        const unsigned na = ca->nargs > 4u ? 4u : ca->nargs;
        if (ca->target != cb->target || ca->nargs != cb->nargs || memcmp(ca->args, cb->args, sizeof(uint32_t) * na))
            return 0;
    }
    return 1;
}

static void cov_save(void)
{
    if (g_cov_keep_n < g_cov_count)
    {
        free(g_cov_keep);
        g_cov_keep = (unsigned*)malloc(sizeof(unsigned) * (g_cov_count ? g_cov_count : 1u));
        g_cov_keep_n = g_cov_keep ? g_cov_count : 0u;
    }
    if (g_cov_keep)
        memcpy(g_cov_keep, g_cov, sizeof(unsigned) * g_cov_count);
}

static void cov_restore(void)
{
    if (g_cov_keep && g_cov_keep_n >= g_cov_count)
        memcpy(g_cov, g_cov_keep, sizeof(unsigned) * g_cov_count);
}

static int cov_complete(void)
{
    for (unsigned k = 0; k < g_cov_count; ++k)
        if (!g_cov[k])
            return 0;
    return 1;
}

/* COVERAGE-GUIDED STATES (judge 3). Random states reach the branches random inputs reach: a function that
   tests `if (obj->kind == 7 && obj->count > 2)` keeps landing on the same side, and the row ends up weak or
   silver ("blocks 5/22") although nothing ever disagreed. So a clean state that reached a site no state
   before it reached is kept, and every second state after that is one of the kept states with one to three
   of its inputs changed (a register, an argument word): a constant this entry compares against, a small
   number, a flipped bit, or a fresh fuzzed word. Its world (arena, globals, fields, stubs) is the parent's,
   so the pointers that made the parent clean still point where they did. Each kept state is the parent's
   seed plus the mutation seeds that led to it, so both sides rebuild exactly the same input. When the
   states run out with sites still unreached and the corpus still growing, the row runs 25% more, up to
   three times the count, and only while it has used less than 40% of its CPU budget: a row that would have
   been gold at the plain count is never turned into a timeout by the extra states. */
#define CORPUS_MAX 128
#define MUT_DEPTH 10
#define PARENT_READS 48
typedef struct
{
    uint64_t seed;           /* the mutation's own stream */
    uint32_t addr;           /* a word the parent read, to change; 0: a register or an argument instead */
    int slot;                /* REPAIR: the register (0..6) or argument word (7..) to point somewhere real */
    int kind;                /* 0: a random change; 1: `addr` gets an arena pointer; 2: `slot` does */
    uint32_t span;           /* REPAIR: how far past the pointer the code reached: the object must be that big */
} Mutation;
typedef struct
{
    uint64_t seed;           /* the base state: world, globals, stubs, guest_fill all draw from it */
    uint32_t st;
    unsigned nmut;
    Mutation mut[MUT_DEPTH]; /* the mutations applied after guest_fill, in order */
    unsigned nreads;
    uint32_t reads[PARENT_READS]; /* words side A read in this state, inside the tracked regions */
    int pin;                 /* judge 7: 1 + the pinned state this one was bred from (0: none) - its world,
                                registers, arguments and answers are laid down first, then the mutations */
} Parent;
static Parent g_corpus[CORPUS_MAX];
static unsigned g_ncorpus;

/* the words side A reads in the state running now (guest.h COW_MEM_READ), with what they held */
#define READS_MAX 512
static uint32_t g_reads[READS_MAX];
static uint32_t g_read_vals[READS_MAX];
static unsigned g_nreads;

/* REPAIR (judge 3, for `no clean state`): when the original faults on a pointer, the pointer came from
   somewhere - a word it read a moment before (a field, a table slot, a global) or one of its inputs (this in
   ecx, an argument). The value that is a few bytes below the faulting address is that pointer. The next
   states rebuild this one with that word or input pointing into the arena instead, and run again: the
   original gets one step further each time, until a state is clean. Then the coverage-guided states take it
   from there. */
#define REPAIR_MAX 32
#define REPAIR_REACH 0x80000u   /* a pointer and the field the code read through it: at most this far apart */
static Parent g_repair[REPAIR_MAX];
static unsigned g_nrepair;

void cow_mem_read(uint32_t a)
{
    g_last_acc[g_logging_b ? 1 : 0] = a;
    if (!g_rec_reads)
        return;
    if (!page_tracked(a))
    {
        if (!g_bad_set)
        {
            g_bad = a;
            g_bad_set = 1;
        }
        return;
    }
    a &= ~3u;
    for (unsigned i = g_nreads > 16u ? g_nreads - 16u : 0u; i < g_nreads; ++i)
        if (g_reads[i % READS_MAX] == a)
            return;
    if (!page_tracked(a) || !page_tracked(a + 3u))
        return;
    /* a word the image itself initialised is the image's, not an input: never changed (the same rule
       globals_plant follows - a unit may rely on what the image put there) */
    if (a >= rt_image_base && a < rt_image_hi)
    {
        if (!g_page_region[a >> 12] || (a & 0xFFFu) > 0xFFCu)
            return;
        const Region* r = &g_regions[g_page_region[a >> 12] - 1u];
        uint32_t base;
        memcpy(&base, r->snap + (a - r->lo), 4);
        if (base)
            return;
    }
    /* a ring: the pointer behind a fault is among the last words read, however long the run was */
    memcpy(&g_read_vals[g_nreads % READS_MAX], GUEST_PTR(a), 4);
    g_reads[g_nreads % READS_MAX] = a;
    ++g_nreads;
}

static unsigned cov_reached(void)
{
    unsigned n = 0;
    for (unsigned k = 0; k < g_cov_count; ++k)
        if (g_cov[k])
            ++n;
    return n;
}

static uint32_t mutate_value(uint64_t* s, uint32_t old)
{
    const uint64_t r = mix64(s);
    switch ((unsigned)(r >> 60) & 7u)
    {
    case 0:
    case 1:
        return g_ndict ? dict_word(mix64(s)) : (uint32_t)(r & 0xFFu);
    case 2:
        return (uint32_t)(r & 0x3Fu) - 8u;              /* small numbers, -8..55 */
    case 3:
        return old ^ (1u << ((r >> 8) & 31u));          /* one bit */
    case 4:
        return 0u;
    default:
        g_seed = *s;
        return fuzz_word();                              /* an arena pointer, often */
    }
}

static uint32_t arena_pointer(uint64_t* s, uint32_t span)
{
    /* an object that holds `span` bytes past its start (a pointer the code reaches far into): in the
       arena when it fits (its words are fuzzed, like any object a state hands over), else in the repair
       region (zeros, which the next repair gives a meaning if the code follows them) */
    if (span + 0x200u < ARENA_BYTES - 0x400u && (mix64(s) & 1u))
        return ARENA_LO + 0x100u + (((uint32_t)(mix64(s) % (ARENA_BYTES - 0x400u - span))) & ~3u);
    if (!REPAIR_LO)
        return ARENA_LO + 0x100u;
    {
        const uint32_t room = span + 0x200u < REPAIR_BYTES ? REPAIR_BYTES - span - 0x200u : 0x100u;
        return REPAIR_LO + 0x100u + (((uint32_t)(mix64(s) % room)) & ~15u);
    }
}

static void mutate_memory(uint32_t a, uint64_t mseed, int pointer, uint32_t span)
{
    uint64_t s = mseed;
    uint32_t old;
    if (!page_tracked(a) || !page_tracked(a + 3u))
        return;
    memcpy(&old, GUEST_PTR(a), 4);
    {
        uint32_t v = pointer ? arena_pointer(&s, span) : mutate_value(&s, old);
        /* A word that holds a function's address (a vtable slot a pinned state planted, a callback field) is
           not changed into ANOTHER function's address: a one-bit flip of 0x10008760 (`ret 0xc`) is 0x10008f60,
           a function with another cleanup, and the original then returns with its stack 0x6c bytes off while a
           unit, which keeps the stack the way the call site was compiled for, does not - a FAIL that says
           nothing about the unit (0x100132b0). No caller in the image can hand that pair over. Null is what
           such a field holds when it is not set, so that is the change made instead. */
        if (!pointer && v != old && rt_lookup_any(old) && rt_lookup_any(v))
            v = 0u;
        memcpy(GUEST_PTR(a), &v, 4);   /* not wr32: this is the state, not a store the code made */
    }
}

static void mutate_slot_pointer(Guest* gg, int slot, uint64_t mseed, uint32_t span)
{
    uint64_t s = mseed;
    const uint32_t v = arena_pointer(&s, span);
    switch (slot)
    {
    case 0: gg->eax = v; break;
    case 1: gg->ecx = v; break;
    case 2: gg->edx = v; break;
    case 3: gg->ebx = v; break;
    case 4: gg->esi = v; break;
    case 5: gg->edi = v; break;
    case 6: gg->ebp = v; break;
    default:
    {
        const uint32_t a = gg->esp + 4u + 4u * (uint32_t)(slot - 7);
        memcpy(GUEST_PTR(a), &v, 4);
        break;
    }
    }
}

static void mutate_state(Guest* gg, unsigned nargs, uint64_t mseed);

static void apply_mutations(Guest* gg, unsigned nargs, const Parent* me)
{
    for (unsigned m = 0; m < me->nmut; ++m)
    {
        const Mutation* mu = &me->mut[m];
        if (mu->kind == 2)
            mutate_slot_pointer(gg, mu->slot, mu->seed, mu->span);
        else if (mu->addr)
            mutate_memory(mu->addr, mu->seed, mu->kind == 1, mu->span);
        else
            mutate_state(gg, nargs, mu->seed);
    }
}

static void mutate_state(Guest* gg, unsigned nargs, uint64_t mseed)
{
    uint64_t s = mseed;
    const unsigned nslot = 7u + (nargs ? (nargs < 8u ? nargs : 8u) : 2u);
    unsigned k = 1u + (unsigned)(mix64(&s) % 3u);
    while (k--)
    {
        const unsigned slot = (unsigned)(mix64(&s) % nslot);
        uint32_t* reg = NULL;
        uint32_t old;
        switch (slot)
        {
        case 0: reg = &gg->eax; break;
        case 1: reg = &gg->ecx; break;
        case 2: reg = &gg->edx; break;
        case 3: reg = &gg->ebx; break;
        case 4: reg = &gg->esi; break;
        case 5: reg = &gg->edi; break;
        case 6: reg = &gg->ebp; break;
        default: break;
        }
        old = reg ? *reg : rd32(gg->esp + 4u + 4u * (slot - 7u));
        {
            const uint64_t r = mix64(&s);
            uint32_t v;
            switch ((unsigned)(r >> 61) & 3u)
            {
            case 0:
                v = g_ndict ? dict_word(mix64(&s)) : (uint32_t)(r & 0xFFu);
                break;
            case 1:
                v = (uint32_t)(r & 0x3Fu) - 8u;          /* small numbers, -8..55 */
                break;
            case 2:
                v = old ^ (1u << ((r >> 8) & 31u));      /* one bit */
                break;
            default:
                g_seed = s;
                v = fuzz_word();
                break;
            }
            if (reg)
                *reg = v;
            else
                wr32(gg->esp + 4u + 4u * (slot - 7u), v);
        }
    }
}

static EntryRun run_entry(uint32_t seed, uint32_t states, uint32_t nargs, int quiet)
{
    EntryRun r;
    Outcome oa, ob;
    uint32_t cur_in_reg[7], cur_in_arg[4], cur_in_esp = 0;
    unsigned keep_now = 0;                      /* COWDIFF_KEEP: the sites reached when the last state was kept */
    int fix_kind = 0, fix_slot = -1;            /* COWDIFF_PINS: the repair this state asks for (PINFIX) */
    uint32_t fix_addr = 0, fix_span = 0;
    uint32_t cur_call = 0, cur_ta = 0, cur_tb = 0;
    /* NOT `g`: that macro is main()'s shorthand for this thread's Guest, and it is defined after this
       function - a local pointer says the same thing without shadowing anything */
    Guest* gg = &gt_self()->g;
    memset(&r, 0, sizeof(r));
    memset(cur_in_reg, 0, sizeof cur_in_reg);
    memset(cur_in_arg, 0, sizeof cur_in_arg);
    if (g_stategen >= 2)
        dict_build(g_sites, g_cov_count); /* the constants this entry compares against */
    else
        g_ndict = g_nfields = g_nglobals = 0;
    memset(&oa, 0, sizeof(oa));
    memset(&ob, 0, sizeof(ob));
    r.total_states = states + (uint32_t)g_npins;
    g_ncorpus = 0;
    g_nrepair = 0;
    unsigned reached_now = 0, last_growth = 0;
    g_row_start = row_cpu_now();
    g_row_start_wall = time(NULL);

    g_stretch = 0;
    for (uint32_t st = 0; st < r.total_states; ++st)
    {
        g_stretch = g_clean_target && !r.mismatches && r.clean && r.clean < g_clean_target && cov_complete();
        const char* blew = budget_expired();
        if (blew && !r.mismatches && row_progress(&r))
        {
            r.total_states = st;    /* graded on the states it compared (see THE STATE BUDGET) */
            break;
        }
        if (blew)
        {
            /* Report it as a mismatch so the row counts as failed, with a why that says the proof ran
               out of time rather than that the conversion is wrong - they look the same in a log and
               mean opposite things. */
            r.mismatches++;
            if (!r.first_state)
            {
                r.first_state = st;
                r.why = blew;
            }
            break;
        }
        const Pin* pin = st < (uint32_t)g_npins ? &g_pins[st] : NULL;
        g_active_pin = pin; /* its --pin-call writes are what a pinned import performs in this state */
        uint32_t maddr = 0, va = 0, vb = 0;
        unsigned mdi = 0;
        const char* why = NULL;
        /* EVERY STATE'S SEED IS ITS OWN (judge 15). A random state is numbered among the random states and a
           pinned one among the pinned ones: adding a pinned state used to renumber every random state after
           it, so a row given one more state that reaches a new block could lose twenty blocks its random
           states had found (0x102a64f0: 249 sites, 210 with the new states, 267 with them in another order),
           and the aim, which keeps a text only when it reaches more, threw the new states away. */
        const uint32_t rid = pin ? st : st - (uint32_t)g_npins;
        const uint64_t base_seed = (uint64_t)seed * 0x100000001B3ull + ((uint64_t)g_va << 21)
                                   + (rid + 1u) * 0x9E3779B1ull + (pin ? 0x5bd1e9955bd1e995ull : 0ull);
        /* the state to build: a fresh one, or (every second state, once the corpus has one) a kept state
           with one more mutation (see COVERAGE-GUIDED STATES) */
        Parent me;
        memset(&me, 0, sizeof me);
        me.seed = base_seed;
        me.st = rid;     /* the world, globals and stubs it draws are numbered with the seed */
        /* the odd states are shared: one in two repairs a fault, one in two breeds from the corpus (when both
           have something; either takes all of them when the other has nothing, and repairs take every state
           until the row has its first clean one). Repairs used to take them all, and a row whose random states
           mostly fault - most of the big ones - never bred from the states that WERE clean (judge 7). */
        const int corpus_turn = g_ncorpus && r.clean && (rid & 3u) == 3u;
        if (!pin && g_stategen >= 2 && g_nrepair && !corpus_turn && ((rid & 1u) || !r.clean))
        {
            me = g_repair[0];   /* the oldest repair first */
            memmove(&g_repair[0], &g_repair[1], (g_nrepair - 1u) * sizeof g_repair[0]);
            --g_nrepair;
        }
        else if (!pin && g_stategen >= 2 && g_ncorpus && (rid & 1u))
        {
            me = g_corpus[(unsigned)((base_seed >> 17) % g_ncorpus)];
            {
                Mutation mu;
                uint64_t ms = base_seed ^ 0xA0761D6478BD642Full;
                const uint64_t pick = mix64(&ms);
                mu.seed = ms;
                /* two in three change a word the parent read (a table slot, a field, a global), the rest a
                   register or an argument */
                mu.addr = (me.nreads && (pick % 3u)) ? me.reads[(unsigned)((pick >> 8) % me.nreads)] : 0u;
                mu.slot = -1;
                mu.kind = 0;
                if (me.nmut < MUT_DEPTH)
                    me.mut[me.nmut++] = mu;
                else
                    me.mut[MUT_DEPTH - 1] = mu;
            }
        }
        /* KEPT STATES (judge 18). What a row reaches beyond its pinned states it reaches by this search:
           random states, repairs, and children of the states that reached something new. The search is
           one walk: which state breeds next depends on every state before it, the pinned ones included, so
           a row given one more pinned state searches another way and can lose what it had found (0x101bd880:
           the new state reached the one site the row missed, and five others were gone; 0x10184fe0: three
           reached, seven gone). Nothing could hold on to what the search found, because such a state was no
           pinned state: it is a seed and up to ten mutations. Now it can be one. A state of the search that
           reaches a site no state before it did is printed (COWDIFF_KEEP=1: COWDIFF KEEP, below), and
           `--pin-keep` builds exactly that state again, as a pinned state: same seed, same world, same
           mutations, whatever else the row holds. It is judged like every pinned state. */
        const int kept = pin && pin->keep;
        if (kept)
        {
            me.seed = pin->k_seed;
            me.st = pin->k_st;
            me.nmut = pin->k_nmut;
            for (unsigned m = 0; m < me.nmut; ++m)
            {
                me.mut[m].seed = pin->k_mseed[m];
                me.mut[m].addr = pin->k_addr[m];
                me.mut[m].slot = pin->k_slot[m];
                me.mut[m].kind = pin->k_kind[m];
                me.mut[m].span = pin->k_span[m];
            }
        }
        g_seed = me.seed;
        /* the pinned world this state is built on: the state's own pin, or the one its parent was bred from
           (a kept state that was bred from none has none: it is built as the random state it was) */
        if (pin && !me.pin && !(kept && !pin->k_world))
            me.pin = (int)st + 1;
        const Pin* const wpin = me.pin ? &g_pins[me.pin - 1] : NULL;
        g_active_pin = wpin;

        if (g_grade_contract)
            cov_save(); /* this state's coverage only stays if the state turns out clean */
        snap_restore();
        if (g_stategen >= 2)
            world_fill(me.seed, me.st, nargs); /* before the pins: a hand-written state still wins */
        globals_plant(me.seed, wpin ? 0u : me.st); /* a hand-written state is left as written */
        auto_stubs_arm(me.seed, me.st, wpin != 0);
        if (wpin)
            pin_apply(wpin);
        /* NOT cleared per state: cow_cov accumulates over the whole run, so "blocks" is the union of
           what any state reached (clearing it reported only the last state's path and hid the
           branches the seeds had already exercised) */
        guest_fill(gg, nargs, wpin);
        apply_mutations(gg, nargs, &me);
        entry_arm(gg, wpin);
        {
            /* the state's inputs, before either side runs: kept only if this state is the first to fail */
            cur_in_reg[0] = gg->eax; cur_in_reg[1] = gg->ecx; cur_in_reg[2] = gg->edx; cur_in_reg[3] = gg->ebx;
            cur_in_reg[4] = gg->esi; cur_in_reg[5] = gg->edi; cur_in_reg[6] = gg->ebp;
            cur_in_esp = gg->esp;
            cur_in_top = gg->top;
            for (unsigned k = 0; k < 4u; ++k)
                cur_in_arg[k] = rd32(gg->esp + 4u + 4u * k);
        }
        g_ncalls_a = g_ncalls_b = 0;
        g_total_a = g_total_b = 0;
        g_noor_a = g_noor_b = 0;
        g_nst_a = g_nst_b = 0;   /* the store log is per state: "did this run ever write it" */
        oorv_reset();
        g_logging_b = 0;
        pin_reset(me.seed); /* the same pinned answers for both sides, in the same order */
        g_nreads = 0;
        g_bad = 0;
        g_bad_set = 0;
        g_last_acc[0] = g_last_acc[1] = 0xFFFFFFFFu;
        g_rec_reads = g_stategen >= 2;
        g_state_abort = 0;
        g_state_capped = 1;
        g_state_start = row_cpu_now();
        /* COWDIFF_TRACE_STATE=N: the same trace for state N, pinned or fuzzed (off by default) */
        g_tracing = (pin && getenv("COWDIFF_TRACE"))
                    || (getenv("COWDIFF_TRACE_STATE") && (unsigned)atoi(getenv("COWDIFF_TRACE_STATE")) == st);
        g_ntrace = 0;
        cow_b_ntrace = 0;
        run_side(g_side_a, gg, &oa);
        g_tracing = 0;
        const clock_t a_spent = row_cpu_now() - g_state_start;   /* what the original took on this state */
        g_crash_acc[0] = g_last_acc[0];
        g_state_capped = 0;
        g_rec_reads = 0;
        const int a_capped = g_state_abort == 1;
        if (g_state_abort == 2)
        {
            if (g_grade_contract)
                cov_restore();      /* cut short: it verified nothing */
            g_state_abort = 0;
            continue;               /* the loop top sees the row budget and stops */
        }
        g_state_abort = 0;
        /* REPAIR: the original faulted on an address; find the pointer that led there */
        fix_kind = 0;
        if (oa.faulted && !a_capped && g_bad_set && g_stategen >= 3 && me.nmut < MUT_DEPTH
            && (g_nrepair < REPAIR_MAX || pin))
        {
            Mutation mu;
            memset(&mu, 0, sizeof mu);
            mu.slot = -1;
            mu.seed = base_seed ^ 0x9FB21C651E98DF25ull;
            {
                const unsigned have = g_nreads < READS_MAX ? g_nreads : READS_MAX;
                for (unsigned j = 0; j < have; ++j)
                {
                    const unsigned i = (g_nreads - 1u - j) % READS_MAX;   /* the latest first */
                    if (g_bad - g_read_vals[i] < REPAIR_REACH)
                    {
                        mu.addr = g_reads[i];
                        mu.kind = 1;
                        mu.span = g_bad - g_read_vals[i] + 4u;
                        break;
                    }
                }
            }
            if (!mu.kind)
            {
                for (int k = 0; k < 7; ++k)
                    if (g_bad - cur_in_reg[k] < REPAIR_REACH)
                    {
                        mu.slot = k;
                        mu.kind = 2;
                        mu.span = g_bad - cur_in_reg[k] + 4u;
                        break;
                    }
                for (unsigned k = 0; !mu.kind && k < 4u && k < (nargs ? nargs : 4u); ++k)
                    if (g_bad - cur_in_arg[k] < REPAIR_REACH)
                    {
                        mu.slot = 7 + (int)k;
                        mu.kind = 2;
                        mu.span = g_bad - cur_in_arg[k] + 4u;
                    }
            }
            fix_kind = mu.kind;     /* what a pinned state is told (PINFIX), whether or not the queue has room */
            fix_addr = mu.addr;
            fix_slot = mu.slot;
            fix_span = mu.span;
            if (mu.kind && g_nrepair < REPAIR_MAX)
            {
                int dup = 0;
                for (unsigned m = 0; m < me.nmut; ++m)
                    if (me.mut[m].kind == mu.kind && me.mut[m].addr == mu.addr && me.mut[m].slot == mu.slot)
                        dup = 1;
                if (!dup)
                {
                    Parent child = me;
                    child.mut[child.nmut++] = mu;
                    g_repair[g_nrepair++] = child;
                }
            }
        }
        oorv_read(0);  /* what side A left in memory it created, before the world is put back */
        oorv_undo(0);  /* ... and in memory it did not create, put back now: side B starts where A did */
        if (g_grade_contract)
            fresh_take(0);
        result_save();

        snap_restore();
        /* the same starting world, not the next one: guest_fill() draws from g_seed, so re-seed or
           the two sides silently test different inputs (this is how the first run "found" ten
           mismatches in a function whose translation was copied verbatim) */
        g_seed = me.seed;
        if (g_stategen >= 2)
            world_fill(me.seed, me.st, nargs);
        globals_plant(me.seed, wpin ? 0u : me.st);
        auto_stubs_arm(me.seed, me.st, wpin != 0);
        if (wpin)
            pin_apply(wpin);
        guest_fill(gg, nargs, wpin);
        apply_mutations(gg, nargs, &me);
        entry_arm(gg, wpin);   /* the same block, the same agreement: the state is built the same way */
        g_logging_b = 1;
        pin_reset(me.seed); /* the same pinned answers as side A: same seed, same order of calls */
        g_state_capped = a_capped;  /* the original was cut short here: ours gets the same cap */
        g_state_start = row_cpu_now();
        run_side(g_side_b, gg, &ob);
        g_crash_acc[1] = g_last_acc[1];
        g_state_capped = 0;
        g_logging_b = 0;
        if (g_state_abort == 2 && (a_capped || row_cpu_now() - g_state_start <= a_spent))
        {
            /* THE ROW'S CLOCK, NOT THE LIFT (judge 21). The row budget ran out inside our side, but on a state
               the original did not finish either (its state cap cut it short), or before our side had taken
               as long as the original took: where the clock happened to stop says nothing about the lift. It
               is the state rule 2 cuts short in side A: discarded, it compared nothing, and the row is graded
               on the states it did compare. 0x102480e0 and 0x100575a0 (3.5 KB) had 181 and 201 clean states
               that all agreed, and were booked `timeout` because the budget ended in side B of a state whose
               original had already spun to its cap. */
            g_state_abort = 0;
            gwin_cow_heal();
            if (g_grade_contract)
                cov_restore();
            continue;               /* the loop top sees the row budget and stops */
        }
        if (g_state_abort == 2)
        {
            /* the row ran out of time inside OUR side, on a state the original finished, after our side had
               already taken longer than the original did: that is the lift being slower (or stuck) where the
               original is not, so the row stays a timeout, as before */
            g_state_abort = 0;
            gwin_cow_heal();
            if (g_grade_contract)
                cov_restore();
            if (!r.mismatches)
            {
                r.first_state = st;
                r.why = budget_expired() ? budget_expired() : "timeout";
            }
            r.mismatches++;
            break;
        }
        g_state_abort = 0;
        if (a_capped && ob.faulted)
            ob.faulted = oa.faulted;    /* both cut short by the same cap: the same outcome */
        gwin_cow_heal(); /* a run may have released a tracked page: make it readable before comparing */
        oorv_read(1);
        oorv_undo(1);
        if (g_grade_contract)
            fresh_take(1);

        {
            /* ---- one pass over memory, then two verdicts ------------------------------------------
               why_exact is the comparison this harness has always made: every register it reads and
               every tracked byte, including on states where both sides fault. why_contract is judge v2:
               what a caller can observe, on states the original completes. Both are evaluated every
               state; --grade says which one decides PASS. */
            MemDiff md;
            const char* why_exact = NULL;
            const char* why_contract = NULL;
            uint32_t x_addr = 0, x_a = 0, x_b = 0, c_addr = 0, c_a = 0, c_b = 0;
            unsigned x_n = 0, c_n = 0;
            int fresh_over = 0;
            const int saved_differ = oa.ebx != ob.ebx || oa.esi != ob.esi || oa.edi != ob.edi
                                     || oa.ebp != ob.ebp;
            int clean = 0;
            int crash_cov = 0;
            int inconcl = 0;
            regions_diff(oa.esp, &md);

            if (oa.faulted != ob.faulted)
                why_exact = "fault";
            else if (!oa.faulted && oa.eax != ob.eax)
                why_exact = "eax";
            else if (!oa.faulted && oa.edx != ob.edx)
                why_exact = "edx";
            else if (!oa.faulted && saved_differ)
                why_exact = "callee-saved register";
            else if (!oa.faulted && oa.esp != ob.esp)
                why_exact = "esp";
            else if (oa.top != ob.top || oa.st0 != ob.st0)
                why_exact = "st0";
            else if (memcmp(oa.mm, ob.mm, sizeof oa.mm) || memcmp(oa.xmm, ob.xmm, sizeof oa.xmm))
                why_exact = "vector register";
            else if (md.n_any)
            {
                why_exact = "memory";
                x_addr = md.any_addr; x_a = md.any_a; x_b = md.any_b; x_n = md.n_any;
            }
            /* The comparison that closes the blind spot: the regions matched, so nothing ANYWHERE says
               the two sides behaved alike - until now. Reported under its own name so a unit that was
               only ever passing invisibly is findable, rather than hidden inside a `memory` count. */
            else if (!oor_equal(&x_addr, &x_a, &x_b))
                why_exact = "out-of-region write";
            else if (g_total_a != g_total_b)
                why_exact = "call count";
            else
            {
                for (int c = 0; c < g_ncalls_a; ++c)
                    if (g_calls_a[c].target != g_calls_b[c].target ||
                        memcmp(g_calls_a[c].args, g_calls_b[c].args, sizeof(g_calls_a[c].args)))
                    {
                        why_exact = "call args";
                        x_addr = (uint32_t)c;
                        break;
                    }
            }

            /* COWDIFF_PINS=1: each pinned state's outcome on side A, with the address it faulted at - what
               says whether a synthesized state (tools/cow/rise/seek.py) did what it was built to do. Off by
               default: the batch log is parsed. */
            if (pin && getenv("COWDIFF_PINS"))
            {
                printf("COWDIFF PINSTATE %s %u %s bad=%08x%s eax=%08x code=%08x last=%08x\n",
                       g_name ? g_name : cow_target_entry, st, oa.faulted ? "afault" : "clean", g_bad,
                       g_bad_set ? "" : "?", oa.eax, (unsigned)oa.faulted, g_crash_acc[0]);
                /* PINFIX: the REPAIR the original's fault asks for, in words a pinned state can be given: the
                   register, the argument, or the memory word that held the pointer it faulted through, and how
                   far past it the code reached. The harness makes this repair itself, but only for the first
                   REPAIR_MAX faulting states of a row and only as a random state nobody can keep;
                   tools/cow/aim.py applies it to the pinned state and runs it again (_sift). Print only. */
                if (oa.faulted && fix_kind && me.nmut == 0)
                {
                    uint32_t fb = 0, hb = 0;
                    const char* rest_ = NULL;
                    pin_region("frame", &rest_, &fb);
                    pin_region("heap", &rest_, &hb);
                    if (fix_kind == 1)
                        printf("COWDIFF PINFIX %s %u mem=%08x span=%x frame=%08x heap=%08x\n",
                               g_name ? g_name : cow_target_entry, st, fix_addr, fix_span, fb, hb);
                    else
                        printf("COWDIFF PINFIX %s %u %s=%d span=%x frame=%08x heap=%08x\n",
                               g_name ? g_name : cow_target_entry, st, fix_slot < 7 ? "reg" : "arg",
                               fix_slot < 7 ? fix_slot : fix_slot - 7, fix_span, fb, hb);
                }
                if (getenv("COWDIFF_TRACE"))
                {
                    const unsigned n = g_ntrace < TRACE_N ? g_ntrace : TRACE_N;
                    for (unsigned i = 0; i < n; ++i)
                    {
                        unsigned* q = g_trace[(g_ntrace - n + i) % TRACE_N];
                        const long k = (long)(q - g_cov);
                        if (k >= 0 && (unsigned)k < g_cov_count && g_sites)
                            printf("   trace: %s\n", g_sites[k] ? g_sites[k] : "?");
                    }
                }
            }
            if (getenv("COWDIFF_TRACE_STATE") && (unsigned)atoi(getenv("COWDIFF_TRACE_STATE")) == st)
            {
                const unsigned n = g_ntrace < TRACE_N ? g_ntrace : TRACE_N;
                printf("COWDIFF TRACESTATE %u A %s esp=%08x eax=%08x last=%08x / B %s esp=%08x eax=%08x last=%08x\n", st,
                       oa.faulted ? "fault" : "clean", oa.esp, oa.eax, g_crash_acc[0],
                       ob.faulted ? "fault" : "clean", ob.esp, ob.eax, g_crash_acc[1]);
                printf("COWDIFF TRACESTATE %u x87 in top=%u, A top=%u st0=%.17g / B top=%u st0=%.17g\n", st, cur_in_top,
                       oa.top, oa.st0, ob.top, ob.st0);
                for (unsigned i = 0; i < n; ++i)
                {
                    unsigned* q = g_trace[(g_ntrace - n + i) % TRACE_N];
                    const long k = (long)(q - g_cov);
                    if (k >= 0 && (unsigned)k < g_cov_count && g_sites)
                        printf("   trace: %s\n", g_sites[k] ? g_sites[k] : "?");
                }
                for (unsigned i = cow_b_ntrace > TRACE_N ? cow_b_ntrace - TRACE_N : 0u; i < cow_b_ntrace; ++i)
                    printf("   btrace: %08x\n", cow_b_trace[i % TRACE_N]);
            }
            if (oa.faulted)
            {
                /* The original did not complete. In the game that is a crash, and in this harness it is
                   almost always a fuzzed pointer; either way it is not an input the contract speaks about,
                   so nothing is compared and the state proves nothing. It is counted, never ignored: a row
                   that is all afault has clean=0 and cannot be booked as proven. */
                ++r.afault;
                if (!ob.faulted)
                    ++r.asym;
                else if (g_grade_contract && same_crash(&oa, &ob, md.n_world, a_capped))
                {
                    crash_cov = 1;
                    ++r.crash;
                }
            }
            else if (g_ret_pop1 && oa.esp != g_sp0 + 4u + (g_ret_pop1 - 1u))
            {
                /* THE ORIGINAL BROKE ITS OWN FRAME (judge 15): it returned, but not to its caller's stack -
                   esp is not where its own `ret N` puts it, because a callee it reached took off the stack
                   what its call never pushed (a made-up object's method with another arity). Every caller
                   in the game would be standing on a wrong stack from here: in the game that is a crash a
                   few instructions later, so like a fault it is not an input the contract speaks about.
                   Decided from side A alone, so no lift is ever excused by it; counted, never compared, and
                   a unit whose every state does this has clean=0 and proves nothing. */
                ++r.afault;
                ++r.aframe;
            }
            else if (ob.faulted)
                why_contract = "fault"; /* the original completes and ours does not */
            else if ((oa.eax ^ ob.eax) & ~g_eax_dead)
                why_contract = "eax";
            else if (!g_edx_dead && oa.edx != ob.edx)
                why_contract = "edx";
            else if (saved_differ)
                why_contract = "callee-saved register";
            else if (oa.esp != ob.esp)
                why_contract = "esp";
            else if (oa.df != ob.df)
                why_contract = "direction flag";
            else if (oa.fcw != ob.fcw)
                why_contract = "fpu control word";
            /* st(0) is known to be a float, so two NaNs are the same answer whatever their payload bits:
               which operand's payload survives an SSE operation is the host compiler's register choice,
               not something the guest computes. (A memory word is NOT given this treatment - the harness
               cannot know a stored word is a float, and 0xFFFFFFFE vs 0xFFFFFFFF are both "NaNs".) */
            else if (oa.top != ob.top
                     || (memcmp(&oa.st0, &ob.st0, sizeof oa.st0) && !(oa.st0 != oa.st0 && ob.st0 != ob.st0)))
                why_contract = "st0";
            /* every MMX and SSE register, bit for bit: x86-32 code returns vectors in them and hand-written
               math helpers pass them between each other, and the instructions' NaN results are defined
               (runtime/simd.h makes them explicit), so there is nothing to forgive */
            else if (memcmp(oa.mm, ob.mm, sizeof oa.mm) || memcmp(oa.xmm, ob.xmm, sizeof oa.xmm))
                why_contract = "vector register";
            else if (md.n_live)
            {
                why_contract = "memory";
                c_addr = md.live_addr; c_a = md.live_a; c_b = md.live_b; c_n = md.n_live;
            }
            else if (!fresh_equal(&c_addr, &c_a, &c_b, &fresh_over) && fresh_over != 2)
                why_contract = fresh_over ? "out-of-region overflow" : "out-of-region write";
            else if (!oorv_equal(&c_addr, &c_a, &c_b) && !(inconcl = oorv_inconclusive()))
                why_contract = (g_oorv_over[0] || g_oorv_over[1]) ? "out-of-region overflow"
                                                                 : "out-of-region write";
            else if (g_total_a != g_total_b)
            {
                why_contract = "call count";
                c_a = (uint32_t)g_total_a; c_b = (uint32_t)g_total_b; /* how many each side made */
            }
            else
            {
                for (int c = 0; c < g_ncalls_a && c < g_ncalls_b; ++c)
                {
                    const CallRec* ca = &g_calls_a[c];
                    const CallRec* cb = &g_calls_b[c];
                    const unsigned na = ca->nargs > 4u ? 4u : ca->nargs;
                    if (ca->target != cb->target || ca->nargs != cb->nargs
                        || memcmp(ca->args, cb->args, sizeof(uint32_t) * na))
                    {
                        why_contract = "call args";
                        c_addr = (uint32_t)c;
                        cur_call = (uint32_t)c; cur_ta = ca->target; cur_tb = cb->target;
                        for (unsigned k = 0; k < na; ++k)
                            if (ca->args[k] != cb->args[k])
                            {
                                c_a = ca->args[k]; c_b = cb->args[k]; c_n = k; /* the first argument that differs */
                                break;
                            }
                        break;
                    }
                }
                if (!why_contract && (fresh_over == 2 || inconcl))
                    ++r.inconcl;        /* nothing differs, and too much is unseen to call it clean */
                else if (!why_contract)
                    clean = 1;
            }

            if (why_exact)
                ++r.exact_mismatches;
            if ((clean || crash_cov) && getenv("COWDIFF_KEEP"))
            {
                /* COWDIFF KEEP: this state's sites count, and it reached one no state before it had. For a
                   state of the search (not a pinned one: those stay as they are), what it is made of, in
                   the words --pin-keep reads. Print only. */
                const unsigned now_k = cov_reached();
                if (now_k > keep_now)
                {
                    keep_now = now_k;
                    if (!pin)
                    {
                        printf("COWDIFF KEEP %s %d %llx:%u:%d", g_name ? g_name : cow_target_entry,
                               me.pin, (unsigned long long)me.seed, me.st, me.pin ? 1 : 0);
                        for (unsigned m = 0; m < me.nmut; ++m)
                        {
                            const uint32_t a_ = me.mut[m].addr;
                            uint32_t fb = 0, db = 0;
                            const char* rest_ = NULL;
                            printf(";%d,", me.mut[m].kind);
                            if (REPAIR_LO && a_ >= REPAIR_LO && a_ < REPAIR_LO + REPAIR_BYTES)
                                printf("heap+0x%x", a_ - REPAIR_LO);
                            else if (ARENA_LO && a_ >= ARENA_LO && a_ < ARENA_LO + ARENA_BYTES)
                                printf("arena+0x%x", a_ - ARENA_LO);
                            else if (pin_region("frame", &rest_, &fb) && a_ >= fb && a_ < fb + 0x1000u)
                                printf("frame+0x%x", a_ - fb);
                            else if (STACK_LO && a_ >= STACK_LO && a_ < STACK_LO + STACK_BYTES)
                                printf("stack+0x%x", a_ - STACK_LO);
                            else if (pin_region("deep", &rest_, &db) && a_ >= db && a_ < db + 0x80000u)
                                printf("deep+0x%x", a_ - db);
                            else
                                printf("0x%x", a_);
                            printf(",%d,%x,%llx", me.mut[m].slot, me.mut[m].span,
                                   (unsigned long long)me.mut[m].seed);
                        }
                        printf("\n");
                    }
                }
            }
            if (clean)
            {
                ++r.clean;
                if (g_stategen >= 2)        /* a pinned state that reached new sites is a parent too */
                {
                    const unsigned now = cov_reached();
                    if (now > reached_now)
                    {
                        reached_now = now;
                        last_growth = st;
                        /* the words it read, spread over the run: the next mutations change one of them */
                        me.nreads = 0;
                        {
                            const unsigned have = g_nreads < READS_MAX ? g_nreads : READS_MAX;
                            for (unsigned i = 0; i < PARENT_READS && i < have; ++i)
                                me.reads[me.nreads++] = g_reads[have <= PARENT_READS ? i
                                                                : (unsigned)((uint64_t)i * have / PARENT_READS)];
                        }
                        if (g_ncorpus < CORPUS_MAX)
                            g_corpus[g_ncorpus++] = me;
                        else
                            g_corpus[(unsigned)(base_seed % CORPUS_MAX)] = me;
                    }
                }
            }
            else if (g_grade_contract && !crash_cov)
                cov_restore(); /* reached, but not in a state that verified anything */
            if (g_grade_contract)
            {
                why = why_contract;
                maddr = c_addr; va = c_a; vb = c_b; mdi = c_n;
            }
            else
            {
                why = why_exact;
                maddr = x_addr; va = x_a; vb = x_b; mdi = x_n;
            }
        }
        if (why)
        {
            if (!r.mismatches)
            {
                r.first_state = st;
                r.why = why;
                /* COWDIFF_CALLS=1: the calls each side made in the first state that differs, in order -
                   what settles a `call count` or `call args` without a debugger. Off by default. */
                if (getenv("COWDIFF_CALLS"))
                {
                    printf("COWDIFF CALLS %s state %u: A made %d, B made %d\n", g_name ? g_name : cow_target_entry,
                           st, g_total_a, g_total_b);
                    for (int c = 0; c < g_ncalls_a || c < g_ncalls_b; ++c)
                    {
                        const CallRec* ca = c < g_ncalls_a ? &g_calls_a[c] : NULL;
                        const CallRec* cb = c < g_ncalls_b ? &g_calls_b[c] : NULL;
                        printf("COWDIFF CALLS   %2d  A %08x(%08x %08x %08x %08x)/%u  B %08x(%08x %08x %08x %08x)/%u\n", c,
                               ca ? ca->target : 0u, ca ? ca->args[0] : 0u, ca ? ca->args[1] : 0u, ca ? ca->args[2] : 0u,
                               ca ? ca->args[3] : 0u, ca ? ca->nargs : 0u,
                               cb ? cb->target : 0u, cb ? cb->args[0] : 0u, cb ? cb->args[1] : 0u, cb ? cb->args[2] : 0u,
                               cb ? cb->args[3] : 0u, cb ? cb->nargs : 0u);
                    }
                }
                /* The bucket name is not the diagnosis. `fault 246` in the histogram cannot be planned
                   against; "side A raised 0xC0000005 at the entry address while side B did not fault"
                   can, and it is the difference between chasing shim gaps and chasing call modelling.
                   Table mode prints one line per row, so these have to ride along on that line or they
                   never leave the process - the same lesson that made the batch print a PASS per row. */
                r.fault_a = oa.faulted;
                r.fault_b = ob.faulted;
                r.fault_addr = maddr;
                r.esp_a = oa.esp;
                r.esp_b = ob.esp;
                r.mem_a = va;
                r.mem_b = vb;
                r.mem_ndiff = mdi;
                r.mem_class = (strcmp(why, "memory") == 0 || strcmp(why, "out-of-region write") == 0)
                                  ? region_class(maddr) : NULL;
                memcpy(r.in_reg, cur_in_reg, sizeof r.in_reg);
                memcpy(r.in_arg, cur_in_arg, sizeof r.in_arg);
                r.in_esp = cur_in_esp;
                r.call_index = cur_call; r.call_ta = cur_ta; r.call_tb = cur_tb;
            if (why && strcmp(why, "eax") == 0)
            {
                r.reg_name = "eax"; r.reg_a = oa.eax; r.reg_b = ob.eax;
            }
            else if (why && strcmp(why, "edx") == 0)
            {
                r.reg_name = "edx"; r.reg_a = oa.edx; r.reg_b = ob.edx;
            }
            else if (why && strcmp(why, "esp") == 0)
            {
                r.reg_name = "esp"; r.reg_a = oa.esp; r.reg_b = ob.esp;
            }
            else if (why && strcmp(why, "callee-saved register") == 0)
            {
                /* name the one that differs (and the first, when several do) rather than the group */
                r.reg_name = (oa.ebx != ob.ebx) ? "ebx" : (oa.esi != ob.esi) ? "esi"
                             : (oa.edi != ob.edi) ? "edi" : "ebp";
                r.reg_a = (oa.ebx != ob.ebx) ? oa.ebx : (oa.esi != ob.esi) ? oa.esi
                        : (oa.edi != ob.edi) ? oa.edi : oa.ebp;
                r.reg_b = (oa.ebx != ob.ebx) ? ob.ebx : (oa.esi != ob.esi) ? ob.esi
                        : (oa.edi != ob.edi) ? ob.edi : ob.ebp;
            }
            if (strcmp(why, "memory") == 0)
            {
                unsigned n_a, n_b;
                store_ask(maddr, &n_a, &n_b, &r.st_last_a, &r.st_last_b);
                r.st_n_a = n_a;
                r.st_n_b = n_b;
            }
            }
            r.mismatches++;
            if (!quiet)
                printf("  %s state %u: %s (eax %08x/%08x edx %08x/%08x esp %08x/%08x fault %d/%d "
                       "@%08x %08x/%08x)\n",
                       g_name, st, why, oa.eax, ob.eax, oa.edx, ob.edx, oa.esp, ob.esp, oa.faulted,
                       ob.faulted, maddr, va, vb);
            if (!quiet && (oa.ebx != ob.ebx || oa.esi != ob.esi || oa.edi != ob.edi || oa.ebp != ob.ebp))
                printf("      callee-saved: ebx %08x/%08x esi %08x/%08x edi %08x/%08x ebp %08x/%08x\n",
                       oa.ebx, ob.ebx, oa.esi, ob.esi, oa.edi, ob.edi, oa.ebp, ob.ebp);
            if (r.mismatches >= MAX_MISMATCH)
                break;
        }
        /* --clean N: enough states that proved something, and nothing left unreached - more states would
           prove nothing new. For a never-returning row the states that proved something are its same
           crashes, not clean states it can never have (judge 25, ask A). */
        if (g_clean_target && !r.mismatches && row_progress(&r) >= g_clean_target && cov_complete())
        {
            r.total_states = st + 1u;
            break;
        }
        /* the last state, sites still unreached and the corpus grew lately: a quarter more, up to 3x */
        if (st + 1u == r.total_states && !r.mismatches && g_stategen >= 2 && !cov_complete()
            && st - last_growth < r.total_states / 4u && r.total_states + states / 4u <= 3u * states + (uint32_t)g_npins
            && (!g_row_budget || (row_cpu_now() - g_row_start) < g_row_budget * 2 / 5))   /* never into a timeout */
            r.total_states += states / 4u;
    }

    /* FAIL-SAFE. Under the contract grade a row in which no state completed cleanly has verified nothing:
       every state was one the original did not finish. That must never print PASS, because a consumer that
       reads only PASS/FAIL would book it. It is reported as a failure with its own reason. */
    /* judge 20: an entry that never returns completes in no state. Its every state stopped, and stopped
       alike on both sides (SAME CRASH): that is the whole of what it does, compared, and it is not failed for
       having no clean state. One state that is not a same crash (capped, asymmetric, another address) and
       the fail-safe below stands. */
    if (g_grade_contract && !r.mismatches && r.clean == 0u && g_noret && r.total_states
        && r.crash == r.total_states && r.afault == r.total_states && !r.asym)
        r.noret = 1;
    else if (g_grade_contract && !r.mismatches && r.clean == 0u)
    {
        r.mismatches = 1;
        r.first_state = 0;
        r.why = "no clean state";
    }

    for (unsigned k = 0; k < g_cov_count; ++k)
        if (g_cov[k])
            r.reached++;
    return r;
}

int main(int argc, char** argv)
{
    setvbuf(stdout, NULL, _IONBF, 0);
    const char* retail = argc > 1 ? argv[1] : NULL;
    const char* game = argc > 2 ? argv[2] : NULL;
    uint32_t entry = 0, seed = 12345u, states = 2000u, nargs = 4u;
    int json = 0, quiet = 0, i, table_mode = 0;
    unsigned reached = 0, nbad = 0;
    uint32_t first_bad = 0;
    const char* first_why = NULL;
    uint32_t total_states = 0;

    for (i = 3; i < argc; ++i)
    {
        if (!strcmp(argv[i], "--json"))
            json = 1;
        else if (!strcmp(argv[i], "--table"))
            table_mode = 1;
        else if (!strcmp(argv[i], "--rows") && i + 1 < argc)
        {
            /* Run only these rows of an already-linked table build. A chunk that hung is re-run with
               the culprit removed, and rebuilding 400 instrumented bodies to drop one row costs minutes
               for a second of work - so the exe is reused and this says which rows it may execute. */
            g_row_filter = argv[++i];
            g_nrow_filter = 0;
            char *dup = _strdup(argv[i]), *tok = strtok(dup, ",");
            while (tok && g_nrow_filter < MAX_ROW_FILTER)
            {
                if (*tok)
                    g_row_filter_list[g_nrow_filter++] = tok;
                tok = strtok(NULL, ",");
            }
        }
        else if (!strcmp(argv[i], "--quiet"))
            quiet = 1;
        else if (!strcmp(argv[i], "--entry") && i + 1 < argc && parse_u32(argv[++i], &entry))
            ;
        else if (!strcmp(argv[i], "--seed") && i + 1 < argc && parse_u32(argv[++i], &seed))
            ;
        else if (!strcmp(argv[i], "--states") && i + 1 < argc && parse_u32(argv[++i], &states))
            ;
        else if (!strcmp(argv[i], "--args") && i + 1 < argc && parse_u32(argv[++i], &nargs))
            ;
        /* ---- judge v2 (see the block comment by g_grade_contract) ---- */
        else if (!strcmp(argv[i], "--grade") && i + 1 < argc)
        {
            ++i;
            if (!strcmp(argv[i], "contract"))
                g_grade_contract = 1;
            else if (!strcmp(argv[i], "exact"))
                g_grade_contract = 0;
            else
            {
                printf("bad --grade %s (want exact or contract)\n", argv[i]);
                return 2;
            }
        }
        else if (!strcmp(argv[i], "--stategen") && i + 1 < argc)
        {
            uint32_t v = 0;
            if (!parse_u32(argv[++i], &v) || v < 1u || v > 4u)
            {
                printf("bad --stategen %s (want 1, 2, 3 or 4)\n", argv[i]);
                return 2;
            }
            g_stategen = (int)v;
        }
        else if (!strcmp(argv[i], "--clean") && i + 1 < argc && parse_u32(argv[++i], &g_clean_target))
            ;
        else if (!strcmp(argv[i], "--self"))
            g_self = 1;
        else if (!strcmp(argv[i], "--eax-dead") && i + 1 < argc && parse_u32(argv[++i], &g_arg_eax_dead))
            ;
        else if (!strcmp(argv[i], "--stack-args") && i + 1 < argc
                 && parse_u32(argv[++i], &g_arg_stack_args))
            ;
        else if (!strcmp(argv[i], "--edx-dead") && i + 1 < argc)
        {
            uint32_t v = 0;
            if (!parse_u32(argv[++i], &v) || v > 1u)
            {
                printf("bad --edx-dead %s (want 0 or 1)\n", argv[i]);
                return 2;
            }
            g_arg_edx_dead = (int)v;
        }
        else if (!strcmp(argv[i], "--boot-digest"))
            g_boot_digest = 1;
        else if (!strcmp(argv[i], "--boot-log") && i + 1 < argc)
            g_boot_log_path = argv[++i];
        else if (!strcmp(argv[i], "--pin-args") && i + 1 < argc)
        {
            if (g_npinsrc >= PIN_SRC_MAX)
            {
                printf("too many --pin states\n");
                return 2;
            }
            g_pinsrc[g_npinsrc].is_args = 1;
            g_pinsrc[g_npinsrc++].text = argv[++i];
        }
        else if (!strcmp(argv[i], "--pin-entry") && i + 1 < argc)
        {
            if (g_npinsrc >= PIN_SRC_MAX)
            {
                printf("too many --pin states\n");
                return 2;
            }
            memset(&g_pinsrc[g_npinsrc], 0, sizeof g_pinsrc[0]);
            g_pinsrc[g_npinsrc].is_entry = 1;
            g_pinsrc[g_npinsrc++].text = argv[++i];
        }
        else if (!strcmp(argv[i], "--pin-keep") && i + 1 < argc)
        {
            if (g_npinsrc >= PIN_SRC_MAX)
            {
                printf("too many --pin states\n");
                return 2;
            }
            memset(&g_pinsrc[g_npinsrc], 0, sizeof g_pinsrc[0]);
            g_pinsrc[g_npinsrc].is_keep = 1;
            g_pinsrc[g_npinsrc++].text = argv[++i];
        }
        else if (!strcmp(argv[i], "--pin-reg") && i + 1 < argc)
        {
            /* --pin-reg ecx=heap+0x4000: a register this state starts with */
            if (g_npinsrc >= PIN_SRC_MAX)
            {
                printf("too many --pin states\n");
                return 2;
            }
            memset(&g_pinsrc[g_npinsrc], 0, sizeof g_pinsrc[0]);
            g_pinsrc[g_npinsrc].is_reg = 1;
            g_pinsrc[g_npinsrc++].text = argv[++i];
        }
        else if (!strcmp(argv[i], "--pin-st") && i + 1 < argc)
        {
            /* --pin-st fcw=0x27f: an x87 word this state starts with (judge 26, ask B) */
            if (g_npinsrc >= PIN_SRC_MAX)
            {
                printf("too many --pin states\n");
                return 2;
            }
            memset(&g_pinsrc[g_npinsrc], 0, sizeof g_pinsrc[0]);
            g_pinsrc[g_npinsrc].is_st = 1;
            g_pinsrc[g_npinsrc++].text = argv[++i];
        }
        else if (!strcmp(argv[i], "--pin-answer") && i + 1 < argc)
        {
            if (g_npinsrc >= PIN_SRC_MAX)
            {
                printf("too many --pin states\n");
                return 2;
            }
            g_pinsrc[g_npinsrc].is_args = 0;
            g_pinsrc[g_npinsrc].is_call = 0;
            g_pinsrc[g_npinsrc].is_answer = 1;
            g_pinsrc[g_npinsrc++].text = argv[++i];
        }
        else if ((!strcmp(argv[i], "--pin-mem") || !strcmp(argv[i], "--pin-call")) && i + 1 < argc)
        {
            if (g_npinsrc >= PIN_SRC_MAX)
            {
                printf("too many --pin states\n");
                return 2;
            }
            g_pinsrc[g_npinsrc].is_args = 0;
            g_pinsrc[g_npinsrc].is_call = !strcmp(argv[i], "--pin-call");
            g_pinsrc[g_npinsrc++].text = argv[++i];
        }
        else if (!strcmp(argv[i], "--stub-write") && i + 1 < argc)
        {
            /* --stub-write 0x10247960=@heap+0x94:ffffffff,3 (judge 24, fix 2) */
            if (g_npinsrc >= PIN_SRC_MAX)
            {
                printf("too many --pin states\n");
                return 2;
            }
            g_pinsrc[g_npinsrc].is_args = 0;
            g_pinsrc[g_npinsrc].is_call = 0;
            g_pinsrc[g_npinsrc].is_answer = 0;
            g_pinsrc[g_npinsrc].is_stub = 0;
            g_pinsrc[g_npinsrc].is_stubw = 1;
            g_pinsrc[g_npinsrc++].text = argv[++i];
        }
        else if (!strcmp(argv[i], "--stub") && i + 1 < argc)
        {
            /* --stub 0x1015e350=0x00000001,0xc */
            /* Collected as a per-state spec first: whichever state's --pin-args came last owns it, the
               same rule --pin-answer uses. The global table below stays for a --stub given outside any
               state, but a state that declares stubs is authoritative - see stub_for(). */
            if (g_npinsrc < PIN_SRC_MAX)
            {
                /* A COPY, not argv[i+1]: the global parse below splits that very string on '=' and ',' in
                   place, so a stored pointer would arrive here already chopped to just the target. */
                static char stub_text[512][48];
                const int k = g_npinsrc;
                snprintf(stub_text[k], sizeof stub_text[0], "%s", argv[i + 1]);
                g_pinsrc[k].is_args = 0;
                g_pinsrc[k].is_call = 0;
                g_pinsrc[k].is_answer = 0;
                g_pinsrc[k].is_stub = 1;
                g_pinsrc[k].text = stub_text[k];
                g_npinsrc = k + 1;
            }
            char* eq = strchr(argv[i + 1], '=');
            char* comma = eq ? strchr(eq, ',') : NULL;
            uint32_t t = 0, v = 0, pop = 0;
            if (!eq || !comma || g_nstubs >= (int)(sizeof g_stubs / sizeof g_stubs[0]))
            {
                printf("bad --stub %s (want 0xTARGET=0xEAX,POPCOUNT)\n", argv[i + 1]);
                return 2;
            }
            *eq = '\0';
            *comma = '\0';
            if (!parse_u32(argv[i + 1], &t) || !parse_u32(eq + 1, &v) || !parse_u32(comma + 1, &pop))
            {
                printf("bad --stub %s\n", argv[i + 1]);
                return 2;
            }
            g_stubs[g_nstubs].target = t;
            g_stubs[g_nstubs].nargs = -1;
            g_stubs[g_nstubs].eax = v;
            g_stubs[g_nstubs].pop = pop;
            ++g_nstubs;
            ++i;
        }
        else
        {
            printf("usage: cowdiff.exe <retail dll> <game dir> --entry 0xHEX "
                   "[--states N] [--seed N] [--args N] [--json] [--quiet]\n");
            return 2;
        }
    }
    if (!retail || !game || (!entry && !table_mode && !g_boot_digest))
    {
        printf("usage: cowdiff.exe <retail dll> <game dir> --entry 0xHEX | --table | --boot-digest [...]\n");
        return 2;
    }
    if (!table_mode && !cow_has_adapter && !g_self && !g_boot_digest)
    {
        printf("COWDIFF FAIL %s no cow_adapter_%s in src/ - nothing to compare against\n",
               cow_target_entry, cow_target_entry);
        return 1;
    }

    plat_write_watch = 1; /* the guest window is reserved with write tracking: see snap_restore */
    g_watch_check = getenv("COWDIFF_WATCH_CHECK") && getenv("COWDIFF_WATCH_CHECK")[0] == '1';
    if (!gwin_init())
    {
        printf("cannot reserve the guest window\n");
        return 2;
    }
    gt_init();
    /* the harness runs each side on the thread Guest itself: a converted unit that bridges
       back into guest code (guest_thiscall/guest_call in gthread.c) reaches the callee through
       gt_self()->g, and A/B only mean the same experiment when both sides share that Guest */
    #define g (gt_self()->g)
    k32_init(game, "C:\\Program Files (x86)\\PlayOnline\\SquareEnix\\PlayOnlineViewer\\pol.exe");
    k32_io_init();
    k32_misc_init();
    ole_init();
    vfs_init(game);
    reg_init(NULL, 0, NULL);
    rt_set_native_handler(cow_native);
    rt_set_call_stub(cow_call_stub);   /* --stub: answer a callee on BOTH sides, from one table */
    rt_set_indirect_stub(cow_pinned_stub); /* ... and at rt_call_indirect, for a pinned state's answers */
    rt_set_fatal_hook(cow_fatal_hook); /* rt_fatal: fault the state instead of aborting the harness */
    if (!pe_load(retail))
    {
        printf("cannot map %s\n", retail);
        return 2;
    }

    if (g_boot_digest && g_boot_log_path)
        g_boot_log = fopen(g_boot_log_path, "w");
    {
        /* one DllMain, so the globals read like a real load; every state then starts from here */
        uint32_t dllmain[3] = { rt_image_base, 1u, 0u };
        uint32_t ok = guest_call(rt_image_oep, 3, dllmain);
        if (g_boot_digest)
        {
            /* Memory after DllMain, in two hashes: the image (the game's globals) and everything else
               that is committed except the thread's own stack, whose dead frames legitimately differ
               between the original and a conversion. Guest addresses are positions in the guest window,
               so two processes that behave alike have the same pages at the same addresses. */
            uint64_t img = 1469598103934665603ull, rest = 1469598103934665603ull;
            const uint32_t teb = gt_self()->teb;
            const uint32_t stk_lo = gt_self()->stack_lo, stk_hi = gt_self()->stack_hi;
            unsigned img_pages = 0, rest_pages = 0;
            for (uint32_t a = 0x00100000u; a < 0xFFF00000u; a += 0x1000u)
            {
                const unsigned char* p;
                uint64_t* h;
                int in_img, in_stack;
                if (!gwin_is_committed(a))
                    continue;
                in_img = a >= rt_image_base && a < rt_image_hi;
                in_stack = stk_lo && stk_hi > stk_lo && a >= (stk_lo & ~0xFFFu) && a < stk_hi;
                if (in_stack || (a & ~0xFFFu) == (teb & ~0xFFFu))
                    continue;
                h = in_img ? &img : &rest;
                *h = fnv_word(*h, a);
                p = GUEST_PTR(a);
                for (uint32_t k = 0; k < 0x1000u; ++k)
                    *h = (*h ^ p[k]) * 1099511628211ull;
                if (in_img)
                    ++img_pages;
                else
                    ++rest_pages;
            }
            if (g_boot_log)
                fclose(g_boot_log);
            printf("BOOT DIGEST ret=%u calls=%u callhash=%016llx imghash=%016llx resthash=%016llx "
                   "imgpages=%u restpages=%u\n",
                   ok, g_boot_calls, (unsigned long long)g_boot_callhash, (unsigned long long)img,
                   (unsigned long long)rest, img_pages, rest_pages);
            return 0;
        }
    }

    /* THE SANDBOX'S REGIONS ARE ISLANDS (judge 15). Each is its own reservation with 64 KB of nothing on
       either side, as a Windows thread stack and a heap are: a loop that walks off the end of a heap block
       faults where the block's region ends, on both sides alike, instead of running on into the stack and
       through the original's own locals (which side B keeps in C variables), a world no process has.
       gwin hands granules out first fit, so a granule reserved and never committed between two regions is
       a hole every access to it faults on. */
    (void)gwin_reserve(0, 0x10000u);
    ARENA_LO = gwin_alloc(ARENA_BYTES);
    (void)gwin_reserve(0, 0x10000u);
    REPAIR_LO = gwin_alloc(REPAIR_BYTES);
    (void)gwin_reserve(0, 0x10000u);
    /* THE STACK IS DEEP (judge 17): a real thread has a megabyte of it. Six functions of the image take more
       frame than the 16 KB the states' stack had (__chkstk for 0x417a0 at 0x1026a8cd) and faulted on their
       first instruction in every state. The 16 KB window the fuzz and the frame tokens work in is unchanged;
       below it lie STACK_DEEP more bytes, the same region for every purpose (STACK_FLOOR). */
    STACK_FLOOR = gwin_alloc(STACK_DEEP + STACK_BYTES);
    STACK_LO = STACK_FLOOR ? STACK_FLOOR + STACK_DEEP : 0u;
    (void)gwin_reserve(0, 0x10000u);
    if (!ARENA_LO || !STACK_LO)
    {
        printf("cannot carve the sandbox\n");
        return 2;
    }
    {
        /* deterministic pseudo-random bytes: a pointer into the arena reads the same on both sides */
        unsigned char* a = GUEST_PTR(ARENA_LO);
        uint64_t s = 0xC0FFEEull;
        for (uint32_t k = 0; k < ARENA_BYTES; k += 4u)
        {
            s += 0x9E3779B97F4A7C15ull;
            s = (s ^ (s >> 30)) * 0xBF58476D1CE4E5B9ull;
            s = (s ^ (s >> 27)) * 0x94D049BB133111EBull;
            memcpy(a + k, &s, 4);
        }
    }

    /* The image stores part of its import table unbound: slots whose file word is the RVA of a
       hint/name record, with no entry in the import directory to bind them (iat_slot.py reads the
       record and names them; pe.c cannot bind what the directory does not index, because the
       directory is where the DLL name lives). The unpacking stub's DllMain then marks every one of
       those slots 0xfff010d0+i, so even the RVA is gone from memory by the time a unit runs - and a
       unit whose chain reaches one (f_102d920a's spline evaluator asks GetVersionExA and RegOpenKeyA
       through ones) would call through the marker and crash. Bind them here, from the same file the
       loader read, after DllMain has stamped its 0xfff010d0 markers (the file word is what matters), so both sides run the real shim and the binding is
       baseline memory. */
    {
        uint32_t bound = 0;
        const char* retail_path = retail;
        size_t fsize = 0;
        unsigned char* fimg = plat_read_file(retail_path, &fsize);

        if (fimg)
        {
            const uint32_t nt = rd32le(fimg + 0x3C);
            const uint32_t sec_off = nt + 4 + 20 + rd16le(fimg + nt + 4 + 16);
            const unsigned nsec = rd16le(fimg + nt + 4 + 2);
            for (uint32_t slot = rt_image_base + 0x329000u; slot < rt_image_base + 0x32A000u; slot += 4u)
            {
                /* the file's own word for this slot: find the section holding it */
                uint32_t rva = slot - rt_image_base;
                uint32_t fv = 0;
                for (unsigned sc = 0; sc < nsec; ++sc)
                {
                    const uint32_t so = sec_off + sc * 40;
                    const uint32_t va = rd32le(fimg + so + 12);
                    const uint32_t vsz = rd32le(fimg + so + 8);
                    const uint32_t raw = rd32le(fimg + so + 16);
                    const uint32_t ptr = rd32le(fimg + so + 20);
                    if (rva >= va && rva < va + vsz && raw && ptr + (rva - va) + 4u <= fsize)
                    {
                        fv = rd32le(fimg + ptr + (rva - va));
                        break;
                    }
                }
                if (fv < 0x1000u || fv >= rt_image_hi - rt_image_base - 64u)
                    continue;                    /* not an RVA into the image */
                const unsigned char* rec = GUEST_PTR(fv + rt_image_base);
                if (rec[0] & 0x80u)
                    continue;                    /* ordinal import */
                const char* name = (const char*)(rec + 2);
                unsigned i;
                for (i = 0; i < 48 && ((name[i] >= 'A' && name[i] <= 'Z') || (name[i] >= 'a' && name[i] <= 'z')
                                       || (name[i] >= '0' && name[i] <= '9') || name[i] == '_'); ++i)
                    ;
                if (i < 3 || name[i] != 0)
                    continue;                    /* not a hint/name record */
                const uint32_t t = thunk_bind_hint(name);
                if (t)
                {
                    wr32(slot, t);
                    ++bound;
                }
            }
            free(fimg);
        }
        printf("[cowdiff] bound %u unbound hint/name IAT slots\n", bound); fflush(stdout);
    }

    /* Every committed page is tracked: the image, the arena, the stack, the TEB (whose SEH chain head a
       state must not leak into the next, found 2026-11-05 on f_103162e8) and - new with the world fix -
       the heap exactly as DllMain left it. See snap_restore. */
    {
        const uint64_t tracked = regions_from_committed();
        if (!page_tracked(rt_image_base) || !page_tracked(ARENA_LO) || !page_tracked(STACK_LO)
            || !page_tracked(gt_self()->teb))
        {
            printf("COWDIFF FAIL setup: the image, the arena, the stack or the TEB is not committed\n");
            return 2;
        }
        printf("[cowdiff] tracking %d region(s), %llu KB of guest memory\n", g_nregions,
               (unsigned long long)(tracked / 1024u));
        fflush(stdout);
    }
    snap_save();

    {
        g_run_nargs = nargs;
        const int rc = pins_resolve();
        if (rc)
            return rc;
    }

    if (table_mode)
    {
        /* every row of the table, in this one process: the image, the sandbox and DllMain are shared, so
           the cost that used to be one link per entry is one link for the whole table */
        if (!cow_batch_count)
        {
            printf("COWDIFF FAIL table: the target file has no rows - run python tools/cow/cowdiff.py --table\n");
            return 2;
        }
        uint32_t rows_failed = 0, rows_fatal = 0;
        for (unsigned r = 0; r < cow_batch_count; ++r)
        {
            const CowBatchRow* br = &cow_batch_rows[r];
            if (!row_selected(br->entry))
                continue;                    /* --rows: this exe was linked for a wider set */
            select_entry(br->entry, br->va, br->a, br->b, br->cov, br->cov_count, br->sites);
            g_entry_fix = (CowEntryFix)br->entry_fix;
            g_world = br->world;
            g_world_count = br->world_count;
            g_row_stubs = br->stubs;
            g_row_stub_count = br->stub_count;
            /* judge 7: the row's own pinned states (cow/seeds and cow/seeds_auto, flattened by
               tools/cow/ghidra/lift_proof.py into the same --pin arguments a single run takes). They replace
               the previous row's, and run first, exactly as a hand-written state does in a single run. */
            g_npinsrc = 0;
            g_npins = 0;
            memset(g_pins, 0, sizeof g_pins);
            for (unsigned k = 0; k + 1 < br->pin_count && g_npinsrc < PIN_SRC_MAX; k += 2)
            {
                const char* opt = br->pins[k];
                PinSrc* ps = &g_pinsrc[g_npinsrc];
                memset(ps, 0, sizeof *ps);
                ps->text = br->pins[k + 1];
                if (!strcmp(opt, "--pin-args"))
                    ps->is_args = 1;
                else if (!strcmp(opt, "--pin-reg"))
                    ps->is_reg = 1;
                else if (!strcmp(opt, "--pin-st"))
                    ps->is_st = 1;
                else if (!strcmp(opt, "--pin-entry"))
                    ps->is_entry = 1;
                else if (!strcmp(opt, "--pin-keep"))
                    ps->is_keep = 1;
                else if (!strcmp(opt, "--pin-answer"))
                    ps->is_answer = 1;
                else if (!strcmp(opt, "--stub"))
                    ps->is_stub = 1;
                else if (!strcmp(opt, "--stub-write"))
                    ps->is_stubw = 1;
                else if (!strcmp(opt, "--pin-call"))
                    ps->is_call = 1;
                else if (strcmp(opt, "--pin-mem"))
                    continue;
                ++g_npinsrc;
            }
            g_run_nargs = nargs;
            if (g_npinsrc && pins_resolve())
            {
                printf("COWDIFF FAIL %s its pinned states do not parse\n", br->entry);
                g_npinsrc = 0;
                g_npins = 0;
            }
            if (g_self)
                g_side_b = g_side_a; /* the harness against itself: any FAIL is noise, not the unit */
            g_eax_dead = br->eax_dead;
            g_edx_dead = br->edx_dead;
            g_stack_args = br->stack_args;
            g_ret_pop1 = br->ret_pop1;
            g_ret_bias = br->ret_bias;
            g_noret = br->noret;
            g_row_x87 = br->x87;
            g_row_x87_count = br->x87_count;
            memset(br->cov, 0, sizeof(unsigned) * br->cov_count);
            /* A guest that reaches something the runtime cannot answer dies with abort(), which would
               take the remaining rows of the batch with it - and in a lift run, where most entries call
               into code the harness has no shim for yet, that is the whole run. rt_fatal calls the
               fatal hook first, so the hook unwinds here instead: the row is reported as what it is
               (fatal, with the runtime's own words) and the batch carries on. Outside a row the hook is
               disarmed and abort() keeps its meaning. */
            EntryRun run;
            memset(&run, 0, sizeof run);
            g_fatal_armed = 1;
            g_fatal_what[0] = '\0';
            /* The runner may tighten these (see tools/cow/ghidra/lift_proof.py): a budget larger than the
               watchdog watching it is not a budget, it is a delay. The defaults stay 60 wall / 25 CPU
               seconds for every other caller, including the hand loop's single-unit proof. */
            {
                const char* w = getenv("COWDIFF_ROW_WALL_SECS");
                const char* c = getenv("COWDIFF_ROW_CPU_SECS");
                /* the wall half catches a row parked in the kernel, which clock() cannot see - and which
                   the runner's silence watchdog would otherwise find only by killing the chunk it shares
                   with 399 innocent rows */
                g_row_wall_budget = (w && *w) ? (time_t)atoi(w) : 60;
                /* a row that cannot finish in 25 CPU-seconds is not blocking the other 399 */
                g_row_budget = (clock_t)CLOCKS_PER_SEC * ((c && *c) ? atoi(c) : 25);
                /* a state of the original may use 1/128 of the row: gold needs 100 clean states, so an
                   original that needs more than that on EVERY input could never be gold in the budget
                   anyway, and one that needs it on SOME inputs loses only those states */
                g_state_cap = g_row_budget / 128;
            }
            if (setjmp(g_fatal_jmp) == 0)
            {
                run = run_entry(seed, states, nargs, 1);
            }
            else
            {
                run.mismatches = 1;
                run.why = g_fatal_what[0] ? g_fatal_what : "fatal";
                rows_fatal++;
            }
            g_fatal_armed = 0;
            if (json)
                printf("{\"entry\":\"%s\",\"table\":true,\"states\":%u,\"mismatches\":%u,"
                       "\"first_state\":%u,\"reason\":\"%s\",\"blocks\":%u,\"blocks_total\":%u,"
                       "\"clean\":%u,\"afault\":%u,\"asym\":%u,\"grade\":\"%s\",\"judge\":%d,"
                       "\"pass\":%s}\n",
                       br->entry, run.total_states, run.mismatches, run.first_state,
                       run.why ? run.why : "", run.reached, br->cov_count,
                       run.clean, run.afault, run.asym,
                       run.mismatches ? "none" : run.exact_mismatches ? "contract" : "exact", (g_grade_contract && g_stategen >= 2) ? 2 : 1,
                       run.mismatches ? "false" : "true");
            if (run.mismatches)
            {
                rows_failed++;
                /* The tail is the diagnosis, not decoration. `fault 246` and `memory 690` are bucket
                   names, not plans: which side raised and with what ("A raised 0xC0000005 at the entry
                   address, B did not fault" is a call-modelling gap, "A and B raised different codes" is
                   a shim gap), and which word of which region differs, with both values and how many
                   words moved. One line per row in table mode, so it has to ride on THIS line or the
                   batch's biggest groups stay unplannable - the same lesson that made the batch print a
                   PASS per row. lift_proof folds the numbers to # when it keys a group on the pattern,
                   and keeps the line verbatim in `raw` for the day the numbers are the question. */
                /* judge v2 fields are APPENDED (clean= afault= asym=) so every parser of the older tail
                   keeps working */
                printf("COWDIFF FAIL %s %u mismatch(es), first at state %u (%s) fault %d/%d @%08x "
                       "%08x/%08x x%u %s store=%s A:%u/%08x B:%u/%08x reg=%s %08x/%08x esp=%08x/%08x "
                       "clean=%u afault=%u asym=%u judge=%d states=%u blocks=%u/%u samecrash=%u "
                       "inconclusive=%u brokeframe=%u noret=%u call=%u:%08x/%08x "
                       "in=eax:%08x,ecx:%08x,edx:%08x,ebx:%08x,esi:%08x,edi:%08x,ebp:%08x,esp:%08x "
                       "args=%08x,%08x,%08x,%08x\n",
                       br->entry, run.mismatches, run.first_state, run.why ? run.why : "?",
                       run.fault_a, run.fault_b, run.fault_addr, run.mem_a, run.mem_b, run.mem_ndiff,
                       run.mem_class ? run.mem_class : "-",
                       run.st_n_b == 0u ? "missing"
                       : (run.st_n_a != run.st_n_b ? "extra" : "value"),
                       run.st_n_a, run.st_last_a, run.st_n_b, run.st_last_b,
                       run.reg_name ? run.reg_name : "-", run.reg_a, run.reg_b,
                       run.esp_a, run.esp_b, run.clean, run.afault, run.asym,
                       (g_grade_contract && g_stategen >= 2) ? 2 : 1,
                       /* judge 24 fix 1: the numbers the PASS line gives, on the line a failing row
                          actually prints. blocks is why the row is not gold; samecrash is the part of it a
                          same-crash covered; brokeframe is judge 15's count, the number that says a row's
                          states end on a wrong stack rather than on a trap. */
                       run.total_states, run.reached, br->cov_count, run.crash,
                       run.inconcl, run.aframe, run.noret,
                       run.call_index, run.call_ta, run.call_tb,
                       run.in_reg[0], run.in_reg[1], run.in_reg[2], run.in_reg[3], run.in_reg[4],
                       run.in_reg[5], run.in_reg[6], run.in_esp,
                       run.in_arg[0], run.in_arg[1], run.in_arg[2], run.in_arg[3]);
            }
            else if (!quiet)
            {
                /* A row that passed used to print nothing at all, so "the batch reported 142 lines out
                   of 272 rows" read like a crash when it was a 48% pass rate. A proof you cannot count
                   is not a proof. */
                printf("COWDIFF PASS %s states=%u blocks=%u/%u clean=%u afault=%u asym=%u grade=%s judge=%d",
                       br->entry, run.total_states, run.reached, br->cov_count, run.clean, run.afault,
                       run.asym, run.exact_mismatches ? "contract" : "exact", (g_grade_contract && g_stategen >= 2) ? 2 : 1);
                /* judge 14: how many afault states counted their coverage by crashing alike, and how many
                   agreed but were too big to compare - said, so a PASS never looks stronger than it is */
                if (run.crash || run.inconcl)
                    printf(" samecrash=%u inconclusive=%u", run.crash, run.inconcl);
                if (run.aframe)
                    printf(" brokeframe=%u", run.aframe);
                if (run.noret)
                    printf(" noret=1");
                printf("\n");
            }
            /* COWDIFF_UNREACHED=1: the sites a row never reached, one line per row - what keeps a passing
               unit from gold, for whoever is working on the states (off by default: the batch log is
               parsed and these lines can be long) */
            if (getenv("COWDIFF_UNREACHED") && run.reached < br->cov_count)
            {
                printf("COWDIFF UNREACHED %s", br->entry);
                for (unsigned k = 0; k < br->cov_count; ++k)
                    if (!br->cov[k])
                        printf(" |%s", br->sites[k] ? br->sites[k] : "?");
                printf("\n");
            }
        }
        printf("COWDIFF TABLE %s rows=%u failed=%u fatal=%u states=%u pinned=%u\n",
               rows_failed ? "FAIL" : "PASS", cow_batch_count, rows_failed, rows_fatal, states,
               g_pinned_calls);
        return rows_failed ? 1 : 0;
    }

    if (!quiet && !json)
        printf("cowdiff %s: image 0x%08x+0x%x arena 0x%08x stack 0x%08x states=%u seed=%u nargs=%u\n",
               cow_target_entry, rt_image_base, rt_image_hi - rt_image_base, ARENA_LO, STACK_LO,
               states, seed, nargs);

    select_entry(cow_target_entry, entry, cow_side_a, cow_side_b, cow_cov, cow_cov_count,
                 cow_cov_sites);
    if (g_self)
        g_side_b = g_side_a; /* the harness against itself: any FAIL is noise, not the unit */
    g_eax_dead = g_arg_eax_dead;
    g_edx_dead = g_arg_edx_dead;
    g_stack_args = g_arg_stack_args;
    g_ret_pop1 = 0u;
    g_ret_bias = 0u;
    g_noret = 0u;
    g_row_x87 = NULL;
    g_row_x87_count = 0u;
    EntryRun run = run_entry(seed, states, nargs, quiet);
    nbad = run.mismatches; first_bad = run.first_state; first_why = run.why;
    reached = run.reached; total_states = run.total_states;

    if (json)
    {
        printf("{\"entry\":\"%s\",\"states\":%u,\"seed\":%u,\"mismatches\":%u,\"first_state\":%u,"
               "\"reason\":\"%s\",\"blocks\":%u,\"blocks_total\":%u,"
               "\"clean\":%u,\"afault\":%u,\"asym\":%u,\"grade\":\"%s\",\"judge\":%d,\"pass\":%s",
               cow_target_entry, total_states, seed, nbad, first_bad, first_why ? first_why : "", reached,
               cow_cov_count, run.clean, run.afault, run.asym,
               nbad ? "none" : run.exact_mismatches ? "contract" : "exact", (g_grade_contract && g_stategen >= 2) ? 2 : 1, nbad ? "false" : "true");
        if (reached != cow_cov_count)
        {
            printf(",\"unreached\":[");
            for (unsigned k = 0, first = 1; k < cow_cov_count; ++k)
                if (!cow_cov[k])
                {
                    printf("%s\"%s\"", first ? "" : ",", cow_cov_sites[k] ? cow_cov_sites[k] : "?");
                    first = 0;
                }
            printf("]");
        }
        printf("}\n");
    }
    if (nbad)
    {
        /* the same tail the table rows carry, so a unit investigated one at a time says the same thing
           about itself that the batch log said - and the two cannot drift apart */
        printf("COWDIFF FAIL %s %u mismatch(es), first at state %u (%s) fault %d/%d @%08x %08x/%08x x%u %s "
               "store=%s A:%u/%08x B:%u/%08x reg=%s %08x/%08x esp=%08x/%08x "
               "clean=%u afault=%u asym=%u judge=%d call=%u:%08x/%08x "
               "in=eax:%08x,ecx:%08x,edx:%08x,ebx:%08x,esi:%08x,edi:%08x,ebp:%08x,esp:%08x "
               "args=%08x,%08x,%08x,%08x\n",
               cow_target_entry, nbad, first_bad, first_why ? first_why : "?",
               run.fault_a, run.fault_b, run.fault_addr, run.mem_a,
               run.mem_b, run.mem_ndiff, run.mem_class ? run.mem_class : "-",
               run.st_n_b == 0u ? "missing" : (run.st_n_a != run.st_n_b ? "extra" : "value"),
               run.st_n_a, run.st_last_a, run.st_n_b, run.st_last_b,
               run.reg_name ? run.reg_name : "-", run.reg_a, run.reg_b, run.esp_a, run.esp_b,
               run.clean, run.afault, run.asym, (g_grade_contract && g_stategen >= 2) ? 2 : 1, run.call_index, run.call_ta, run.call_tb,
               run.in_reg[0], run.in_reg[1], run.in_reg[2], run.in_reg[3], run.in_reg[4],
               run.in_reg[5], run.in_reg[6], run.in_esp,
               run.in_arg[0], run.in_arg[1], run.in_arg[2], run.in_arg[3]);
        return 1;
    }
    printf("COWDIFF PASS %s states=%u blocks=%u/%u clean=%u afault=%u asym=%u grade=%s judge=%d", cow_target_entry,
           total_states, reached, cow_cov_count, run.clean, run.afault, run.asym,
           run.exact_mismatches ? "contract" : "exact", (g_grade_contract && g_stategen >= 2) ? 2 : 1);
    if (g_pinned_calls) /* never let a PASS look stronger than it is: say what we answered for it */
        printf(" pinned=%u (clock/RNG imports answered by the harness, not by Windows)",
               g_pinned_calls);
    printf("\n");
    if (!quiet && reached != cow_cov_count)
        for (unsigned k = 0; k < cow_cov_count; ++k)
            if (!cow_cov[k])
                printf("  unreached: /* %s */\n", cow_cov_sites[k] ? cow_cov_sites[k] : "?");
    return 0;
}
