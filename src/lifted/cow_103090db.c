/* f_0x103090db - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t D3DXQuaternionSlerp_sse_tail(Guest* g)
{
    uint32_t ebx;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_ebx = g->ebx;
    uint32_t in_ebp = g->ebp;
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    cow_frame(g, sp0, 12u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10309126u: ebx = g->ebx; in_ebx = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_10309126;
    case 0x10309131u: ebx = g->ebx; in_ebx = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_10309131;
    case 0x1030919du: ebx = g->ebx; in_ebx = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1030919d;
    case 0x103091e3u: ebx = g->ebx; in_ebx = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_103091e3;
    default: break;
    }
#endif

    COW_AT(103090db)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, in_ebx);
    { /* movss xmm2, dword ptr [ebp + 8] */ uint32_t A = sp0 + 4u; g->xmm[2] = xmm_q((uint64_t)rd32(A), 0); }
    { /* shufps xmm2, xmm2, 0 */ g->xmm[2] = sse_shufps(g->xmm[2], g->xmm[2], 0); }
    { /* movaps xmm1, xmmword ptr [0x109fa2e0] */ uint32_t A = COW_IMG(0x109fa2e0u); g->xmm[1] = rd128(A); }
    { /* movaps xmm0, xmm1 */ g->xmm[0] = g->xmm[1]; }
    { /* andnps xmm0, xmm2 */ g->xmm[0] = sse_andnps(g->xmm[0], g->xmm[2]); }
    { /* andps xmm1, xmm2 */ g->xmm[1] = sse_andps(g->xmm[1], g->xmm[2]); }
    { /* movaps xmm6, xmm1 */ g->xmm[6] = g->xmm[1]; }
    { /* movaps xmm7, xmmword ptr [0x109fa320] */ uint32_t A = COW_IMG(0x109fa320u); g->xmm[7] = rd128(A); }
    { /* cmpleps xmm6, xmm7 */ g->xmm[6] = sse_cmpps(g->xmm[6], g->xmm[7], 2); }
    ebx = in_ebx;
    { /* movmskps ebx, xmm6 */ ebx = (uint32_t)(sse_movmskps(g->xmm[6])); }
    if (ebx == 0xfu) goto L_1030919d;
    COW_AT(10309126)
    { /* movaps xmm3, xmm2 */ g->xmm[3] = g->xmm[2]; }
    if (ebx != 0u) goto L_1030919d;
    COW_AT(10309131)
    { /* movaps xmm3, xmmword ptr [0x109fa2f0] */ uint32_t A = COW_IMG(0x109fa2f0u); g->xmm[3] = rd128(A); }
    { /* cmpltps xmm2, xmm3 */ g->xmm[2] = sse_cmpps(g->xmm[2], g->xmm[3], 1); }
    { /* movaps xmm5, xmmword ptr [0x109fa330] */ uint32_t A = COW_IMG(0x109fa330u); g->xmm[5] = rd128(A); }
    { /* subps xmm5, xmm1 */ g->xmm[5] = sse_subps(g->xmm[5], g->xmm[1]); }
    { /* mulps xmm5, xmmword ptr [0x109fa320] */ uint32_t A = COW_IMG(0x109fa320u); g->xmm[5] = sse_mulps(g->xmm[5], rd128(A)); }
    { /* sqrtps xmm6, xmm5 */ g->xmm[6] = sse_sqrtps(g->xmm[6], g->xmm[5]); }
    { /* addps xmm6, xmm6 */ g->xmm[6] = sse_addps(g->xmm[6], g->xmm[6]); }
    { /* movaps xmm7, xmm5 */ g->xmm[7] = g->xmm[5]; }
    { /* mulps xmm7, xmm5 */ g->xmm[7] = sse_mulps(g->xmm[7], g->xmm[5]); }
    { /* movaps xmm1, xmmword ptr [0x109fa3c0] */ uint32_t A = COW_IMG(0x109fa3c0u); g->xmm[1] = rd128(A); }
    { /* mulps xmm1, xmm7 */ g->xmm[1] = sse_mulps(g->xmm[1], g->xmm[7]); }
    { /* addps xmm1, xmmword ptr [0x109fa3b0] */ uint32_t A = COW_IMG(0x109fa3b0u); g->xmm[1] = sse_addps(g->xmm[1], rd128(A)); }
    { /* mulps xmm7, xmm1 */ g->xmm[7] = sse_mulps(g->xmm[7], g->xmm[1]); }
    { /* addps xmm7, xmmword ptr [0x109fa3a0] */ uint32_t A = COW_IMG(0x109fa3a0u); g->xmm[7] = sse_addps(g->xmm[7], rd128(A)); }
    { /* movaps xmm4, xmm7 */ g->xmm[4] = g->xmm[7]; }
    { /* shufps xmm4, xmm7, 0x55 */ g->xmm[4] = sse_shufps(g->xmm[4], g->xmm[7], 85); }
    { /* mulps xmm5, xmm4 */ g->xmm[5] = sse_mulps(g->xmm[5], g->xmm[4]); }
    { /* addps xmm7, xmm5 */ g->xmm[7] = sse_addps(g->xmm[7], g->xmm[5]); }
    { /* mulps xmm7, xmm6 */ g->xmm[7] = sse_mulps(g->xmm[7], g->xmm[6]); }
    { /* orps xmm7, xmm0 */ g->xmm[7] = sse_orps(g->xmm[7], g->xmm[0]); }
    { /* andps xmm2, xmmword ptr [0x109fa300] */ uint32_t A = COW_IMG(0x109fa300u); g->xmm[2] = sse_andps(g->xmm[2], rd128(A)); }
    { /* addps xmm2, xmm7 */ g->xmm[2] = sse_addps(g->xmm[2], g->xmm[7]); }
    { /* addps xmm2, xmm2 */ g->xmm[2] = sse_addps(g->xmm[2], g->xmm[2]); }
    { /* movss dword ptr [eax], xmm2 */ uint32_t A = arg2; wr32(A, g->xmm[2].d[0]); }
L_103091e3: ;
    COW_AT(103091e3)
    return arg2;
L_1030919d: ;
    COW_AT(1030919d)
    { /* mulps xmm1, xmm1 */ g->xmm[1] = sse_mulps(g->xmm[1], g->xmm[1]); }
    { /* movaps xmm4, xmm1 */ g->xmm[4] = g->xmm[1]; }
    { /* mulps xmm4, xmm1 */ g->xmm[4] = sse_mulps(g->xmm[4], g->xmm[1]); }
    { /* movaps xmm0, xmmword ptr [0x109fa3c0] */ uint32_t A = COW_IMG(0x109fa3c0u); g->xmm[0] = rd128(A); }
    { /* mulps xmm0, xmm4 */ g->xmm[0] = sse_mulps(g->xmm[0], g->xmm[4]); }
    { /* addps xmm0, xmmword ptr [0x109fa3b0] */ uint32_t A = COW_IMG(0x109fa3b0u); g->xmm[0] = sse_addps(g->xmm[0], rd128(A)); }
    { /* mulps xmm4, xmm0 */ g->xmm[4] = sse_mulps(g->xmm[4], g->xmm[0]); }
    { /* addps xmm4, xmmword ptr [0x109fa3a0] */ uint32_t A = COW_IMG(0x109fa3a0u); g->xmm[4] = sse_addps(g->xmm[4], rd128(A)); }
    { /* movaps xmm3, xmm4 */ g->xmm[3] = g->xmm[4]; }
    { /* shufps xmm3, xmm4, 0x55 */ g->xmm[3] = sse_shufps(g->xmm[3], g->xmm[4], 85); }
    { /* mulss xmm1, xmm3 */ g->xmm[1] = sse_mulss(g->xmm[1], g->xmm[3]); }
    { /* addps xmm4, xmm1 */ g->xmm[4] = sse_addps(g->xmm[4], g->xmm[1]); }
    { /* mulps xmm4, xmm2 */ g->xmm[4] = sse_mulps(g->xmm[4], g->xmm[2]); }
    { /* movaps xmm1, xmmword ptr [0x109fa310] */ uint32_t A = COW_IMG(0x109fa310u); g->xmm[1] = rd128(A); }
    { /* subps xmm1, xmm4 */ g->xmm[1] = sse_subps(g->xmm[1], g->xmm[4]); }
    { /* addps xmm1, xmm1 */ g->xmm[1] = sse_addps(g->xmm[1], g->xmm[1]); }
    { /* movss dword ptr [eax], xmm1 */ uint32_t A = arg2; wr32(A, g->xmm[1].d[0]); }
    goto L_103091e3;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_103090db(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10309126u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t ebx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        ebx = g->ebx;
        in_ebx = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->eax = arg2;
        g->eax = arg2;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10309131u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t ebx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        ebx = g->ebx;
        in_ebx = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->eax = arg2;
        g->eax = arg2;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030919du:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t ebx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        ebx = g->ebx;
        in_ebx = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->eax = arg2;
        g->eax = arg2;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103091e3u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t ebx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        ebx = g->ebx;
        in_ebx = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->eax = arg2;
        g->eax = arg2;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_103090db(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = D3DXQuaternionSlerp_sse_tail(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
