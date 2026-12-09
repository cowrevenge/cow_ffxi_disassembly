/* f_0x10324742 - HAND UNIT. COW_OWNER: hand   station: hand-model lane

   The middle of a numeric-token scanner: this entry is ONE CASE of a jump-table dispatcher that lives at
   0x1032472f, in the entry below it (0x103246d8). The metadata gives this function the range
   0x10324742..0x10324791, 0x1032480b..0x10324812, 0x10324970..0x10324977, 0x103249a8..0x103249ae and
   0x103249b2..0x103249c0, and it never falls into the dispatcher from the top - it is entered with the
   scanner's live registers and it always leaves by jumping back to the dispatcher's head.

   What the entry actually is: look at the character in BL and choose the scanner's next state.
     '0'..'9'            -> state 3, and the cursor (EDI) steps back one byte
     the decimal point    -> state 5                      ([0x103d0240] holds that character)
     '+'                 -> the sign flag [ebp-0x28] = 0,        state 2
     '-'                 -> the sign flag [ebp-0x28] = 0x8000,   state 2
     '0'                 -> the value the caller was building (EDX) is handed on, unchanged
     anything else       -> the scanner's "not a digit" handler at 0x10324a4b
   The state number travels in EAX, which is why the code pushes it and pops it again a few bytes later
   (`push 3 / jmp 0x10324970` where 0x10324970 is `pop eax / dec edi / jmp 0x1032472f`) - a computed argument
   to a jump, not a call. Net effect: EAX gets the constant and ESP is untouched, so this lift does the
   arithmetic rather than pushing through memory.

   Two of the exits leave this entry's range for another generated function, and the recompiler lowers those
   as a plain host call - `{ REGS_STORE; f_1032472f(g); return; }`. So this unit calls the SAME host function
   directly. It must not go through cow_tailcall: that would ask rt_call_indirect to look 0x1032472f up in the
   address table, an address that is not an entry of its own, and side A never does that lookup - the two
   sides would disagree about whether the jump was even legal.

   EAX is compared at the exit and EDX is never written here, so EDX is left exactly as it was found.

   The block at 0x103249b2 has no predecessor inside this entry's range (it follows an unconditional jmp), so
   a state reaches it the way the dispatcher itself does: by naming it as the block to start at. That is
   judge 14 ("--pin-entry"), and under COW_BLOCK_ENTRY the switch below is what honours it.

   Graded by tools/cow/cow_row_state.py / build/ship_lift.py - the judge, not this comment, says whether it
   is real.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */

/* The scanner's dispatcher head and the two handlers this case can hand control to. All three are generated
   functions in the same image (generated/funcs.h), and the recompiler calls them exactly this way. */
extern void f_1032472f(Guest* g);
extern void f_10324a4b(Guest* g);
extern void f_10324a50(Guest* g);

void cow_fn_10324742(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103249b2u: goto E_103249b2;
    default: break;
    }
#endif

    {
        const uint8_t bl = (uint8_t)(g->ebx & 0xffu);
        const int8_t sb = (int8_t)bl;

        if (sb >= 0x31 && sb <= 0x39)                  /* 10324742 cmp bl,0x31/jl , cmp bl,0x39/jg */
        {
            g->edi -= 1u;                              /* 10324971: dec edi */
            g->eax = 3u;                               /* 1032474c push 3 / 10324970 pop eax */
            f_1032472f(g);                             /* 10324972: jmp 0x1032472f */
            return;
        }

        if (bl == rd8(COW_IMG(0x103d0240u)))           /* 10324753: cmp bl, byte ptr [0x103d0240] */
        {
            g->eax = 5u;                               /* 1032475b push 5 / 103249a8 pop eax */
            f_1032472f(g);                             /* 103249a9: jmp 0x1032472f */
            return;
        }

        /* 10324762: movsx eax,bl ; sub eax,0x2b ; dec,dec ; sub eax,3 - four tests on one byte */
        if (sb == 0x2b)                                /* 10324788 */
        {
            wr32(g->ebp - 0x28u, 0u);                  /* 10324788: and dword ptr [ebp-0x28], 0 */
            g->eax = 2u;                               /* 1032478c push 2 / 1032478e pop eax */
            f_1032472f(g);                             /* 1032478f: jmp 0x1032472f */
            return;
        }
        if (sb == 0x2d)                                /* 1032477c */
        {
            wr32(g->ebp - 0x28u, 0x8000u);             /* 1032477e: mov dword ptr [ebp-0x28], 0x8000 */
            g->eax = 2u;                               /* 1032477c push 2 / 10324785 pop eax */
            f_1032472f(g);                             /* 10324786: jmp 0x1032472f */
            return;
        }
        if (sb != 0x30)                                /* 10324771: jne 0x10324a4b */
        {
            g->eax = (uint32_t)((int32_t)sb - 0x30);   /* what the three subs left in eax */
            f_10324a4b(g);
            return;
        }

        g->eax = g->edx;                               /* 1032480b: mov eax, edx */
        f_1032472f(g);                                 /* 1032480d: jmp 0x1032472f */
        return;
    }

    /* 103249b2 - reached only by starting there, which is how the dispatcher enters this block */
E_103249b2: ;
    if (g->eax == 0xau)                                /* 103249b2: cmp eax,0xa / 103249b5 je 0x10324a50 */
    {
        f_10324a50(g);
        return;
    }
    f_1032472f(g);                                     /* 103249bb: jmp 0x1032472f */
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10324742(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10324742(g);
    if (g->esp > sp0)
        return;                     /* left through one of the jumps: the target's ret returned for us */
    g->esp = sp0;
    rt_return(g, g->eax, 0u);       /* this entry has no `ret` of its own: every path leaves by a jump */
}
/* COW_ADAPTER END */
