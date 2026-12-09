/* f_0x102fb8c0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=4 */
uint32_t cow_fn_102fb8c0(Guest* g)
{
    unsigned af;
    uint32_t al_0;
    uint32_t al_m98;
    uint32_t al_m9c;
    unsigned cf;
    double d1;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t sp2;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t sp1 = (sp0 - 0xcu) & 0xfffffff0u;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 208u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102fb8d1u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_102fb8d1;
    case 0x102fb958u: eax = g->eax; self = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; in_esi = rd32(sp1 - 0x9cu); in_edi = rd32(sp1 - 0x98u); in_ebp = rd32(sp1); g->ebp = rd32(sp1); g->edi = rd32(sp1 - 0x98u); g->esi = rd32(sp1 - 0x9cu); goto E_102fb958;
    case 0x102fb97fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_102fb97f;
    case 0x102fb9b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_102fb9b0;
    case 0x102fb9c0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; al_m9c = rd32(sp1 - 0x9cu); al_m98 = rd32(sp1 - 0x98u); al_0 = rd32(sp1); goto E_102fb9c0;
    default: break;
    }
#endif

    COW_AT(102fb8c0)
    wr32(sp0 - 4u, in_ebx);
    COW_AT(102fb8d1)
    wr32(sp1 + 4u, in_ebp);
    wr32(sp1, in_ebp);
    wr32(sp1 + 4u, rd32(sp0));
    wr32(sp1 - 0x98u, in_edi);
    wr32(sp1 - 0x9cu, in_esi);
    d1 = fr(g, cow_faddp(fr(g, cow_faddp(fr(g, cow_faddp(fr(g, (double)rdf32(rd32(sp0 + 8u)) * (double)rdf32(rd32(sp0 + 0xcu))), fr(g, (double)rdf32(rd32(sp0 + 8u) + 4u) * (double)rdf32(rd32(sp0 + 0xcu) + 4u)))), fr(g, (double)rdf32(rd32(sp0 + 8u) + 8u) * (double)rdf32(rd32(sp0 + 0xcu) + 8u)))), fr(g, (double)rdf32(rd32(sp0 + 8u) + 0xcu) * (double)rdf32(rd32(sp0 + 0xcu) + 0xcu))));
    t2 = rd32(sp0 + 0xcu);
    t3 = rd32(sp0 + 8u);
    { /* xorps xmm0, xmm0 */ g->xmm[0] = sse_xorps(g->xmm[0], g->xmm[0]); }
    wrf32(sp1 - 0x60u, (float)(double)(float)d1);
    { /* movss xmm1, dword ptr [ebp - 0x60] */ uint32_t A = sp1 - 0x60u; g->xmm[1] = xmm_q((uint64_t)rd32(A), 0); }
    { /* movss xmm2, dword ptr [ebx + 0x14] */ uint32_t A = sp0 + 0x10u; g->xmm[2] = xmm_q((uint64_t)rd32(A), 0); }
    { /* movaps xmm3, xmm1 */ g->xmm[3] = g->xmm[1]; }
    { /* cmpltss xmm3, xmm0 */ g->xmm[3] = sse_cmpss(g->xmm[3], g->xmm[0], 1); }
    { /* movaps xmmword ptr [ebp - 0x30], xmm2 */ uint32_t A = sp1 - 0x30u; wr128(A, g->xmm[2]); }
    { /* andps xmm3, xmmword ptr [0x109fa260] */ uint32_t A = COW_IMG(0x109fa260u); g->xmm[3] = sse_andps(g->xmm[3], rd128(A)); }
    { /* movaps xmm0, xmm1 */ g->xmm[0] = g->xmm[1]; }
    { /* xorps xmm0, xmm3 */ g->xmm[0] = sse_xorps(g->xmm[0], g->xmm[3]); }
    { /* movaps xmmword ptr [ebp - 0x40], xmm3 */ uint32_t A = sp1 - 0x40u; wr128(A, g->xmm[3]); }
    { /* movaps xmmword ptr [ebp - 0x80], xmm0 */ uint32_t A = sp1 - 0x80u; wr128(A, g->xmm[0]); }
    { /* movaps xmm1, xmmword ptr [0x109fa250] */ uint32_t A = COW_IMG(0x109fa250u); g->xmm[1] = rd128(A); }
    { /* movaps xmm3, xmm1 */ g->xmm[3] = g->xmm[1]; }
    { /* subss xmm3, xmm2 */ g->xmm[3] = sse_subss(g->xmm[3], g->xmm[2]); }
    { /* movaps xmmword ptr [ebp - 0x20], xmm3 */ uint32_t A = sp1 - 0x20u; wr128(A, g->xmm[3]); }
    cf = sp1 < 0xa0u;
    pf = PARITY((uint8_t)(sp1 - 0xa0u));
    af = (sp1 ^ sp1 - 0xa0u) >> 4u & 1u;
    zf = sp1 == 0xa0u;
    sf = (int32_t)(sp1 - 0xa0u) < 0;
    of = ((sp1 ^ 0xa0u) & (sp1 ^ sp1 - 0xa0u)) >> 0x1fu;
    { /* comiss xmm0, dword ptr [0x109fa240] */ uint32_t A = COW_IMG(0x109fa240u); { const float x = g->xmm[0].f[0], y = xmm_q((uint64_t)rd32(A), 0).f[0]; if (x != x || y != y) { zf = pf = cf = 1; } else { zf = x == y; pf = 0; cf = x < y; } of = sf = af = 0; } }
    if (!cf)
    {
        edx = in_edx;
        ebx = sp0 - 4u;
        esi = t2;
        edi = t3;
        al_0 = in_ebp;
        al_m98 = in_edi;
        al_m9c = in_esi;
    }
    else
    {
        esi = t2;
        edi = t3;
    COW_AT(102fb958)
        { /* mulss xmm0, xmm0 */ g->xmm[0] = sse_mulss(g->xmm[0], g->xmm[0]); }
        { /* shufps xmm0, xmm0, 0 */ g->xmm[0] = sse_shufps(g->xmm[0], g->xmm[0], 0); }
        wr32(sp1 - 0xa4u, sp1 - 0x80u);
        { /* subps xmm1, xmm0 */ g->xmm[1] = sse_subps(g->xmm[1], g->xmm[0]); }
        wr32(sp1 - 0xa8u, sp1 - 0x70u);
        { /* sqrtps xmm1, xmm1 */ g->xmm[1] = sse_sqrtps(g->xmm[1], g->xmm[1]); }
        { /* movaps xmmword ptr [ebp - 0x70], xmm1 */ uint32_t A = sp1 - 0x70u; wr128(A, g->xmm[1]); }
        g->ebx = sp0 - 4u;
        g->esi = esi;
        g->edi = edi;
        g->eax = sp1 - 0x80u;
        g->ecx = self;
        g->esp = sp1 - 0xa0u;
        COW_RET(0x102fb97fu);
        t4 = cow_call_regs(g, COW_IMG(0x103096f0u), g->eax, g->ecx, sp1 - 0x70u, 1, 2, sp1 - 0x70u, sp1 - 0x80u);
        t5 = g->ecx;
        t6 = g->edx;
        t7 = g->ebx;
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = t7;
    COW_AT(102fb97f)
        { /* movaps xmm1, xmmword ptr [ebp - 0x70] */ uint32_t A = sp1 - 0x70u; g->xmm[1] = rd128(A); }
        { /* movaps xmm2, xmmword ptr [ebp - 0x20] */ uint32_t A = sp1 - 0x20u; g->xmm[2] = rd128(A); }
        { /* rcpps xmm3, xmm1 */ g->xmm[3] = sse_rcpps(g->xmm[3], g->xmm[1]); }
        { /* unpcklps xmm2, xmmword ptr [ebp - 0x30] */ uint32_t A = sp1 - 0x30u; g->xmm[2] = sse_unpcklps(g->xmm[2], rd128(A)); }
        { /* mulps xmm1, xmm3 */ g->xmm[1] = sse_mulps(g->xmm[1], g->xmm[3]); }
        { /* shufps xmm0, xmm0, 0 */ g->xmm[0] = sse_shufps(g->xmm[0], g->xmm[0], 0); }
        { /* mulps xmm1, xmm3 */ g->xmm[1] = sse_mulps(g->xmm[1], g->xmm[3]); }
        { /* addps xmm3, xmm3 */ g->xmm[3] = sse_addps(g->xmm[3], g->xmm[3]); }
        { /* mulps xmm0, xmm2 */ g->xmm[0] = sse_mulps(g->xmm[0], g->xmm[2]); }
        { /* subps xmm3, xmm1 */ g->xmm[3] = sse_subps(g->xmm[3], g->xmm[1]); }
        { /* movaps xmmword ptr [ebp - 0x50], xmm3 */ uint32_t A = sp1 - 0x50u; wr128(A, g->xmm[3]); }
        { /* movaps xmm1, xmm0 */ g->xmm[1] = g->xmm[0]; }
        g->esi = esi;
        g->ebp = sp1;
        g->edx = edx;
        g->esp = sp1 - 0xa0u;
        COW_RET(0x102fb9b0u);
        cow_stdcall(g, COW_IMG(0x103091f0u), 4, rd32(sp1 - 0xb0u), rd32(sp1 - 0xacu), rd32(sp1 - 0xa8u), rd32(sp1 - 0xa4u));
        t8 = g->edx;
        t9 = g->esi;
        edx = t8;
        esi = t9;
    COW_AT(102fb9b0)
        { /* mulps xmm0, xmmword ptr [ebp - 0x50] */ uint32_t A = sp1 - 0x50u; g->xmm[0] = sse_mulps(g->xmm[0], rd128(A)); }
        { /* movaps xmmword ptr [ebp - 0x20], xmm0 */ uint32_t A = sp1 - 0x20u; wr128(A, g->xmm[0]); }
        { /* shufps xmm0, xmm0, 0x55 */ g->xmm[0] = sse_shufps(g->xmm[0], g->xmm[0], 85); }
        { /* movaps xmmword ptr [ebp - 0x30], xmm0 */ uint32_t A = sp1 - 0x30u; wr128(A, g->xmm[0]); }
        al_0 = rd32(sp1);
        al_m98 = rd32(sp1 - 0x98u);
        al_m9c = rd32(sp1 - 0x9cu);
    }
    COW_AT(102fb9c0)
    { /* movaps xmm2, xmmword ptr [ebp - 0x40] */ uint32_t A = sp1 - 0x40u; g->xmm[2] = rd128(A); }
    { /* xorps xmm2, xmmword ptr [ebp - 0x30] */ uint32_t A = sp1 - 0x30u; g->xmm[2] = sse_xorps(g->xmm[2], rd128(A)); }
    { /* shufps xmm2, xmm2, 0 */ g->xmm[2] = sse_shufps(g->xmm[2], g->xmm[2], 0); }
    { /* movlps xmm0, qword ptr [esi] */ uint32_t A = esi; g->xmm[0].q[0] = rd64(A); }
    { /* movhps xmm0, qword ptr [esi + 8] */ uint32_t A = esi + 8u; g->xmm[0].q[1] = rd64(A); }
    { /* mulps xmm0, xmm2 */ g->xmm[0] = sse_mulps(g->xmm[0], g->xmm[2]); }
    { /* movaps xmm2, xmmword ptr [ebp - 0x20] */ uint32_t A = sp1 - 0x20u; g->xmm[2] = rd128(A); }
    { /* shufps xmm2, xmm2, 0 */ g->xmm[2] = sse_shufps(g->xmm[2], g->xmm[2], 0); }
    { /* movlps xmm1, qword ptr [edi] */ uint32_t A = edi; g->xmm[1].q[0] = rd64(A); }
    { /* movhps xmm1, qword ptr [edi + 8] */ uint32_t A = edi + 8u; g->xmm[1].q[1] = rd64(A); }
    { /* mulps xmm1, xmm2 */ g->xmm[1] = sse_mulps(g->xmm[1], g->xmm[2]); }
    { /* addps xmm1, xmm0 */ g->xmm[1] = sse_addps(g->xmm[1], g->xmm[0]); }
    t10 = rd32(ebx + 8u);
    { /* movups xmmword ptr [eax], xmm1 */ uint32_t A = t10; wr128(A, g->xmm[1]); }
    sp2 = ebx;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x102fb9ffu), "returns from another frame");
    g->ebx = rd32(sp2);
    g->esi = al_m9c;
    g->edi = al_m98;
    g->ebp = al_0;
    g->edx = edx;
    return t10;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102fb8c0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    const uint32_t sp1 = (sp0 - 0xcu) & 0xfffffff0u;
    switch (at)
    {
    case 0x102fb8d1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 + 8u;
        g->ebx = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102fb958u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        in_esi = rd32(sp1 - 0x9cu);
        in_edi = rd32(sp1 - 0x98u);
        in_ebp = rd32(sp1);
        g->esp = sp1 - 0xa0u;
        g->ebx = sp0 - 4u;
        g->ebp = sp1;
        (void)sp0;
        return 1;
    }
    case 0x102fb97fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0xa8u;
        g->ebp = sp1;
        (void)sp0;
        return 1;
    }
    case 0x102fb9b0u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0xa0u;
        g->ebp = sp1;
        (void)sp0;
        return 1;
    }
    case 0x102fb9c0u:
    {
        unsigned af;
        uint32_t al_0;
        uint32_t al_m98;
        uint32_t al_m9c;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        al_m9c = rd32(sp1 - 0x9cu);
        al_m98 = rd32(sp1 - 0x98u);
        al_0 = rd32(sp1);
        g->esp = sp1 - 0xa0u;
        g->ebp = sp1;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102fb8c0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102fb8c0(g);
    g->esp = sp0;
    rt_return(g, r, 16u);
}
/* COW_ADAPTER END */
