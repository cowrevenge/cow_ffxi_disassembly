/* layout/cow_rise.h - the few helpers a unit written by tools/cow/rise/rise.py needs beyond cow_call.h.

   Bit casts between the x87's doubles and the stack words the original keeps them in, the x87 status
   word of a comparison, and the tail call (a `jmp` to another function: the callee returns for us). */
#ifndef COW_LAYOUT_RISE_H
#define COW_LAYOUT_RISE_H

#include <stdint.h>
#include <string.h>

#include "cow_call.h"

/* BLOCK ENTRY (judge 14). Every block of a unit is checked, the ones no input reaches from the entry too: the
   harness starts a state at the block (cowdiff.c, --pin-entry) on both sides. In a build with
   COW_BLOCK_ENTRY (the judge's), COW_AT(block) is the label a state starts at and cow_entry_at the block it
   starts at (0: the function's own entry); in every other build they are nothing. */
#ifdef COW_BLOCK_ENTRY
extern uint32_t cow_entry_at, cow_entry_sp0;
/* In the judge's build (COW_TICK_MEMORY) every block start is also a watchdog tick: a loop of ours that
   touches no memory (`while (ecx >= 0) { ecx <<= 1; ++edi; }` with ecx 0, 0x1031bb89) never reached a
   budget check, spun forever, and took its whole chunk of rows down with it. */
#ifdef COW_TICK_MEMORY
#define COW_AT(a) E_##a: COW_MEM_TICK();
#else
#define COW_AT(a) E_##a: ;
#endif
#define COW_ENTRY_SP0(g) (cow_entry_at ? cow_entry_sp0 : (g)->esp)
#else
#define COW_AT(a)
#define COW_ENTRY_SP0(g) ((g)->esp)
#endif

/* a float kept in a 32-bit stack word, and back */
static inline uint32_t cow_f2bits(double x)
{
    float f = (float)x;
    uint32_t u;
    memcpy(&u, &f, 4);
    return u;
}

static inline double cow_bits2f(uint32_t u)
{
    float f;
    memcpy(&f, &u, 4);
    return (double)f;
}

/* a double kept in two stack words (low word at the lower address), and back */
static inline uint32_t cow_dlo(double d)
{
    uint64_t u;
    memcpy(&u, &d, 8);
    return (uint32_t)u;
}

static inline uint32_t cow_dhi(double d)
{
    uint64_t u;
    memcpy(&u, &d, 8);
    return (uint32_t)(u >> 32);
}

static inline double cow_bits2d(uint32_t lo, uint32_t hi)
{
    const uint64_t u = ((uint64_t)hi << 32) | lo;
    double d;
    memcpy(&d, &u, 8);
    return d;
}

/* a 64-bit integer kept in two stack words */
static inline uint32_t cow_qlo(int64_t q) { return (uint32_t)(uint64_t)q; }
static inline uint32_t cow_qhi(int64_t q) { return (uint32_t)((uint64_t)q >> 32); }
static inline int64_t cow_i64(uint32_t lo, uint32_t hi) { return (int64_t)(((uint64_t)hi << 32) | lo); }
static inline double cow_i64d(uint32_t lo, uint32_t hi) { return (double)(int64_t)(((uint64_t)hi << 32) | lo); }

/* FNSTSW after FCOM a, b with `depth` values pushed since entry: C3 C2 C0 as fcom() sets them, C1 = 0,
   and TOP as the x87 has it at that moment */
static inline uint16_t cow_fsw(Guest* g, double a, double b, unsigned depth)
{
    unsigned c3, c2, c0;
    if (a != a || b != b) { c3 = 1; c2 = 1; c0 = 1; }
    else if (a > b) { c3 = 0; c2 = 0; c0 = 0; }
    else if (a < b) { c3 = 0; c2 = 0; c0 = 1; }
    else { c3 = 1; c2 = 0; c0 = 0; }
    /* and the six exception flags the state named (judge 28): the runtime's fstsw_top() reports them, and
       this function is our side of the same instruction, so it must report them too. Nothing computed them
       before --pin-st existed, which is why the missing term was invisible rather than wrong. */
    return (uint16_t)((c3 << 14) | (((g->top - depth) & 7u) << 11) | (c2 << 10) | (c0 << 8)
                      | (g->fswx & 0x3Fu));
}

/* FNSTSW with no compare of its own block behind it: the guest's C0-C3 as this function's compares, fprem and
   fxam left them (they keep them as the original does) and TOP with `depth` values pushed since entry */
static inline uint16_t cow_fsw_g(Guest* g, unsigned depth)
{
    /* (g->fswx & 0x3F) is the difference between this and the runtime's fstsw_top(), and there must be no
       difference (judge 28): a state that names the invalid-operation bit has to send BOTH sides through
       the `fnstsw ax / and ax, 0x20` guard the same way, or the row diverges instead of covering. */
    return (uint16_t)((g->c3 << 14) | (((g->top - depth) & 7u) << 11) | (g->c2 << 10) | (g->c1 << 9)
                      | (g->c0 << 8) | (g->fswx & 0x3Fu));
}

/* FXAM on a value this function holds: C0-C3 as the runtime's fxam() sets them */
static inline void cow_fxam(Guest* g, double x)
{
    g->c1 = signbit(x) ? 1 : 0;
    switch (fpclassify(x))
    {
    case FP_NAN: g->c3 = 0; g->c2 = 0; g->c0 = 1; break;
    case FP_INFINITE: g->c3 = 0; g->c2 = 1; g->c0 = 1; break;
    case FP_ZERO: g->c3 = 1; g->c2 = 0; g->c0 = 0; break;
    case FP_SUBNORMAL: g->c3 = 1; g->c2 = 1; g->c0 = 0; break;
    default: g->c3 = 0; g->c2 = 1; g->c0 = 0; break;
    }
}

/* One flag per unit translation unit: a tail call says with it that the callee ran and returned for us,
   and the adapter rise emits reads and clears it right after the unit comes back (rise.py). It has to be
   declared before cow_tailcall, which is the commonest thing that sets it. */
static int cow_away;

/* `jmp target` out of the function: the target runs on the caller's return address and arguments and
   returns for us. It says so with cow_away rather than leaving the adapter to read it off esp. */
static inline uint32_t cow_tailcall(Guest* g, uint32_t target, uint32_t eax, uint32_t ecx, uint32_t edx)
{
    const uint32_t sp = g->esp;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    (void)sp;
    rt_call_indirect(g, target);
    /* The callee ran and returned for us: say so, rather than let the adapter guess it from esp. A
       cleanup that ends `leave; ret` comes back at ebp + 8, and on a state whose ebp is not this
       function's frame that is BELOW the entry esp, where the old `esp > sp0` test read it as a return
       that never happened and forced esp back to sp0 (0x10324742, reg=esp 00992a8c/00cc37d4). */
    cow_away = 1;
    return g->eax;
}

/* A jump on with esp put where the code chose (`mov esp, [saved]; jmp [saved + 4]`: longjmp, an __except
   continuation, the end of an _alloca'd frame): the code jumped to returns, or not, on that stack, so it
   says so the same way - which is also what a plain cow_tailcall has always meant. */
static inline uint32_t cow_tailcall_away(Guest* g, uint32_t target, uint32_t eax, uint32_t ecx, uint32_t edx)
{
    const uint32_t r = cow_tailcall(g, target, eax, ecx, edx);
    cow_away = 1;
    return r;
}

/* FSCALE */
static inline double cow_fscale(double x, double s) { return ldexp(x, (int)trunc(s)); }

/* the recompiler's divide-error trap, for instructions kept in its own words */
#define COW_RT_DIVIDE(addr) rt_fatal(g, (addr), "divide error (#DE)")

/* integer helpers the instructions need */
static inline uint32_t cow_bswap32(uint32_t v)
{
    return (v >> 24) | ((v >> 8) & 0xFF00u) | ((v << 8) & 0xFF0000u) | (v << 24);
}
static inline uint32_t cow_imul_ovf8(uint32_t a, uint32_t b) { int32_t p = (int32_t)(int8_t)a * (int32_t)(int8_t)b; return p != (int8_t)p; }
static inline uint32_t cow_imul_ovf16(uint32_t a, uint32_t b) { int32_t p = (int32_t)(int16_t)a * (int32_t)(int16_t)b; return p != (int16_t)p; }
static inline uint32_t cow_imul_ovf32(uint32_t a, uint32_t b) { int64_t p = (int64_t)(int32_t)a * (int64_t)(int32_t)b; return p != (int32_t)p; }
static inline uint64_t cow_mulu(uint32_t a, uint32_t b) { return (uint64_t)a * b; }
static inline int64_t cow_muls(uint32_t a, uint32_t b) { return (int64_t)(int32_t)a * (int64_t)(int32_t)b; }

/* DIV / IDIV: a zero divisor or a quotient that does not fit is the CPU's divide error (#DE) */
static inline uint32_t cow_divu64(Guest* g, uint32_t hi, uint32_t lo, uint32_t d)
{
    const uint64_t n = ((uint64_t)hi << 32) | lo;
    if (!d || n / d > 0xFFFFFFFFull) rt_fatal(g, 0, "divide error (#DE)");
    return (uint32_t)(n / d);
}
static inline uint32_t cow_modu64(Guest* g, uint32_t hi, uint32_t lo, uint32_t d)
{
    const uint64_t n = ((uint64_t)hi << 32) | lo;
    if (!d || n / d > 0xFFFFFFFFull) rt_fatal(g, 0, "divide error (#DE)");
    return (uint32_t)(n % d);
}
static inline uint32_t cow_divs64(Guest* g, uint32_t hi, uint32_t lo, uint32_t d)
{
    const int64_t n = (int64_t)(((uint64_t)hi << 32) | lo);
    if (!d || (n == INT64_MIN && (int32_t)d == -1)) rt_fatal(g, 0, "divide error (#DE)");
    {
        const int64_t q = n / (int32_t)d;
        if (q > INT32_MAX || q < INT32_MIN) rt_fatal(g, 0, "divide error (#DE)");
        return (uint32_t)(int32_t)q;
    }
}
static inline uint32_t cow_mods64(Guest* g, uint32_t hi, uint32_t lo, uint32_t d)
{
    const int64_t n = (int64_t)(((uint64_t)hi << 32) | lo);
    (void)cow_divs64(g, hi, lo, d);
    return (uint32_t)(int32_t)(n % (int32_t)d);
}
static inline uint32_t cow_divu(Guest* g, uint32_t n, uint32_t d) { if (!d) rt_fatal(g, 0, "divide error (#DE)"); return n / d; }
static inline uint32_t cow_modu(Guest* g, uint32_t n, uint32_t d) { if (!d) rt_fatal(g, 0, "divide error (#DE)"); return n % d; }
static inline uint32_t cow_divs(Guest* g, uint32_t n, uint32_t d)
{
    if (!d || (n == 0x80000000u && d == 0xFFFFFFFFu)) rt_fatal(g, 0, "divide error (#DE)");
    return (uint32_t)((int32_t)n / (int32_t)d);
}
static inline uint32_t cow_mods(Guest* g, uint32_t n, uint32_t d)
{
    if (!d || (n == 0x80000000u && d == 0xFFFFFFFFu)) rt_fatal(g, 0, "divide error (#DE)");
    return (uint32_t)((int32_t)n % (int32_t)d);
}

#endif /* COW_LAYOUT_RISE_H */
