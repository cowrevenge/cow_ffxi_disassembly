/* f_0x102fad98 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t sse2_D3DXPlaneFromPoints_a(Guest* g)
{
    unsigned af;
    unsigned cf;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t sp1 = (sp0 - 0xcu) & 0xfffffff0u;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102fadb1u: cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; g->ebx = rd32(sp0 - 4u); goto E_102fadb1;
    case 0x102fade2u: cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; g->ebx = rd32(sp0 - 4u); goto E_102fade2;
    case 0x102fadf4u: cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; g->ebx = rd32(sp0 - 4u); goto E_102fadf4;
    default: break;
    }
#endif

    COW_AT(102fad98)
    COW_AT(102fadb1)
    { /* movss xmm0, dword ptr [edx] */ uint32_t A = arg2; g->xmm[0] = xmm_q((uint64_t)rd32(A), 0); }
    { /* movss xmm5, dword ptr [edx + 4] */ uint32_t A = arg2 + 4u; g->xmm[5] = xmm_q((uint64_t)rd32(A), 0); }
    { /* movss xmm1, dword ptr [0x109fa198] */ uint32_t A = COW_IMG(0x109fa198u); g->xmm[1] = xmm_q((uint64_t)rd32(A), 0); }
    { /* movaps xmm2, xmm0 */ g->xmm[2] = g->xmm[0]; }
    { /* mulss xmm2, xmm2 */ g->xmm[2] = sse_mulss(g->xmm[2], g->xmm[2]); }
    { /* movaps xmm3, xmm5 */ g->xmm[3] = g->xmm[5]; }
    { /* mulss xmm3, xmm3 */ g->xmm[3] = sse_mulss(g->xmm[3], g->xmm[3]); }
    { /* addss xmm2, xmm3 */ g->xmm[2] = sse_addss(g->xmm[2], g->xmm[3]); }
    cf = sp1 + 8u < 0x18u;
    pf = PARITY((uint8_t)(sp1 - 0x10u));
    af = (sp1 + 8u ^ 0x18u ^ sp1 - 0x10u) >> 4u & 1u;
    zf = sp1 == 0x10u;
    sf = (int32_t)(sp1 - 0x10u) < 0;
    of = ((sp1 + 8u ^ 0x18u) & (sp1 + 8u ^ sp1 - 0x10u)) >> 0x1fu;
    { /* comiss xmm1, xmm2 */ { const float x = g->xmm[1].f[0], y = g->xmm[2].f[0]; if (x != x || y != y) { zf = pf = cf = 1; } else { zf = x == y; pf = 0; cf = x < y; } of = sf = af = 0; } }
    if (cf || zf) goto L_102fadf4;
    COW_AT(102fade2)
    { /* xorps xmm0, xmm0 */ g->xmm[0] = sse_xorps(g->xmm[0], g->xmm[0]); }
    { /* movss dword ptr [eax], xmm0 */ uint32_t A = arg1; wr32(A, g->xmm[0].d[0]); }
    { /* movss dword ptr [eax + 4], xmm0 */ uint32_t A = arg1 + 4u; wr32(A, g->xmm[0].d[0]); }
    g->edx = arg2;
    return arg1;
L_102fadf4: ;
    COW_AT(102fadf4)
    { /* movss xmm1, dword ptr [0x109fa1a0] */ uint32_t A = COW_IMG(0x109fa1a0u); g->xmm[1] = xmm_q((uint64_t)rd32(A), 0); }
    { /* movss xmm3, dword ptr [0x109fa19c] */ uint32_t A = COW_IMG(0x109fa19cu); g->xmm[3] = xmm_q((uint64_t)rd32(A), 0); }
    { /* movaps xmm4, xmm2 */ g->xmm[4] = g->xmm[2]; }
    { /* rsqrtss xmm2, xmm2 */ g->xmm[2] = sse_rsqrtss(g->xmm[2], g->xmm[2]); }
    { /* mulss xmm4, xmm2 */ g->xmm[4] = sse_mulss(g->xmm[4], g->xmm[2]); }
    { /* mulss xmm3, xmm2 */ g->xmm[3] = sse_mulss(g->xmm[3], g->xmm[2]); }
    { /* mulss xmm4, xmm2 */ g->xmm[4] = sse_mulss(g->xmm[4], g->xmm[2]); }
    { /* subss xmm1, xmm4 */ g->xmm[1] = sse_subss(g->xmm[1], g->xmm[4]); }
    { /* movaps xmm2, xmm0 */ g->xmm[2] = g->xmm[0]; }
    { /* movaps xmm0, xmm3 */ g->xmm[0] = g->xmm[3]; }
    { /* mulss xmm0, xmm1 */ g->xmm[0] = sse_mulss(g->xmm[0], g->xmm[1]); }
    { /* movaps xmm1, xmm0 */ g->xmm[1] = g->xmm[0]; }
    { /* mulss xmm1, xmm2 */ g->xmm[1] = sse_mulss(g->xmm[1], g->xmm[2]); }
    { /* movss dword ptr [eax], xmm1 */ uint32_t A = arg1; wr32(A, g->xmm[1].d[0]); }
    { /* mulss xmm0, xmm5 */ g->xmm[0] = sse_mulss(g->xmm[0], g->xmm[5]); }
    { /* movss dword ptr [eax + 4], xmm0 */ uint32_t A = arg1 + 4u; wr32(A, g->xmm[0].d[0]); }
    g->edx = arg2;
    return arg1;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102fad98(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    const uint32_t sp1 = (sp0 - 0xcu) & 0xfffffff0u;
    switch (at)
    {
    case 0x102fadb1u:
    {
        unsigned af;
        unsigned cf;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 + 8u;
        g->ebx = sp0 - 4u;
        g->ebx = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102fade2u:
    {
        unsigned af;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        unsigned cf;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x10u;
        g->eax = arg1;
        g->eax = arg1;
        g->edx = arg2;
        g->edx = arg2;
        g->ebx = sp0 - 4u;
        g->ebx = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102fadf4u:
    {
        unsigned af;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        unsigned cf;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x10u;
        g->eax = arg1;
        g->eax = arg1;
        g->edx = arg2;
        g->edx = arg2;
        g->ebx = sp0 - 4u;
        g->ebx = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102fad98(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = sse2_D3DXPlaneFromPoints_a(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
