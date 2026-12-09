/* f_0x10070820 - HAND UNIT. COW_OWNER: hand   station: hand-model lane

   A 3DNow! vector length: it takes a pointer to three floats, squares and horizontally adds them with the
   K6-III packed-float instructions, moves the sum to a scratch dword on its own frame, and returns
   sqrt(sum) ON THE x87 STACK (there is no pop - the caller finds the answer in st(0)).

     arg0 ([esp+0xc] after the two pushes, i.e. the entry's first stack word)  the three floats
     mm0 = [vec..vec+7] (two packed floats), mm1 = the third float in its low dword
     mm0 = mm0*mm0, mm1 = mm1*mm1, mm0 = pfacc(mm0, mm1), mm2 = pxor(mm2,mm2) = 0, mm0 = pfacc(mm0, mm2)
       -> the low dword of mm0 is f0*f0 + f1*f1 + f2*f2, the second pfacc folding in the zero lane
     [scratch] = that dword; fld [scratch]; fsqrt

   Everything below is transcribed from the recompiler's own lowering of the same bytes
   (generated/all/funcs_007.c:42842), including the two things that make this row a hand job:

     * `femms` is a NO-OP in this runtime (the generated code carries it as a bare comment twice). Writing it
       as anything - an emms, a state change - would be the unit doing something the machine does not;
     * the x87 result LEAVES: the machine's `ret 4` is `esp += 8; REGS_STORE; X87_STORE; return;` with the
       sqrt still sitting on the stack, so the unit must push exactly one value (fld, then fsqrt in place on
       the same st(0)) and pop nothing. `fpop` + `fpush` is how fsqrt-in-place is written with the helpers a
       unit is given (runtime/guest.h:192/198), and fr(g, x) applies the control word's rounding exactly as
       the machine's fr_cw(x87_cw, sqrt(x87_s0)) does (layout/cow_call.h:136).

   The MMX registers are guest-visible state, so the writes to g->mm[0..2] are made even though only mm0's low
   dword is ever read back: the row compares them.

   Graded by build/try_pair.py and build/ship_lift.py; the judge decides.
*/
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=void stack_args=1 */

void cow_fn_10070820(Guest* g, uint32_t sp0)
{
    uint32_t esp = sp0;
    uint32_t ecx = g->ecx, esi = g->esi;

    esp -= 4u; wr32(esp, ecx);                            /* 10070820 push ecx */
    esp -= 4u; wr32(esp, esi);                            /* 10070821 push esi */
    /* 10070822: femms - nothing, in the machine's own lowering as in this one */
    esi = rd32(esp + 0xcu);                               /* 10070824 mov esi,[esp+0xc] - the three floats */
    g->mm[0] = rd64(esi);                                 /* 10070828 movq mm0,[esi] */
    g->mm[1] = (uint64_t)(uint32_t)rd32(esi + 8u);        /* 1007082b movd mm1,[esi+8] */
    g->mm[0] = n3d_pfmul(g->mm[0], g->mm[0]);             /* 1007082f pfmul mm0,mm0 */
    g->mm[1] = n3d_pfmul(g->mm[1], g->mm[1]);             /* 10070833 pfmul mm1,mm1 */
    g->mm[0] = n3d_pfacc(g->mm[0], g->mm[1]);             /* 10070837 pfacc mm0,mm1 */
    g->mm[2] = mmx_pxor(g->mm[2], g->mm[2]);              /* 1007083b pxor mm2,mm2 */
    g->mm[0] = n3d_pfacc(g->mm[0], g->mm[2]);             /* 1007083e pfacc mm0,mm2 - folds the third lane in */
    wr32(esp + 4u, (uint32_t)(uint32_t)g->mm[0]);         /* 10070842 movd [esp+4],mm0 - the scratch slot is the
                                                            word the `push esi` left */
    /* 10070847: femms - again nothing */
    fpush(g, (double)rdf32(esp + 4u));                    /* 10070849 fld dword ptr [esp+4] */
    {                                                     /* 1007084d fsqrt, in place on st(0) */
        double v = fpop(g);
        fpush(g, fr(g, sqrt(v)));
    }
    esi = rd32(esp); esp += 4u;                           /* 1007084f pop esi - the word pushed, so the entry's */
    ecx = rd32(esp); esp += 4u;                           /* 10070850 pop ecx */
    g->esp = esp;                                         /* 10070851 ret 4 is `esp += 8; REGS_STORE; X87_STORE`
                                                            - the adapter does the pop, this publishes the rest */
    g->esi = esi;
    g->ecx = ecx;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10070820(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    cow_fn_10070820(g, sp0);
    rt_return(g, g->eax, 4u);                             /* 10070851: ret 4 - and st(0) carries the answer */
}
/* COW_ADAPTER END */
