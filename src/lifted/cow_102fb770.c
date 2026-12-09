/* f_0x102fb770 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
uint32_t cow_fn_102fb770(Guest* g)
{
    uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102fb781u: g->ebx = rd32(sp0 - 4u); goto E_102fb781;
    default: break;
    }
#endif

    COW_AT(102fb770)
    COW_AT(102fb781)
    { /* movhps xmm1, qword ptr [edx + 8] */ uint32_t A = arg2 + 8u; g->xmm[1].q[1] = rd64(A); }
    { /* movlps xmm1, qword ptr [edx] */ uint32_t A = arg2; g->xmm[1].q[0] = rd64(A); }
    { /* movaps xmm0, xmmword ptr [0x103ce760] */ uint32_t A = COW_IMG(0x103ce760u); g->xmm[0] = rd128(A); }
    { /* andps xmm0, xmm1 */ g->xmm[0] = sse_andps(g->xmm[0], g->xmm[1]); }
    { /* mulps xmm0, xmm0 */ g->xmm[0] = sse_mulps(g->xmm[0], g->xmm[0]); }
    { /* movss xmm2, dword ptr [0x103ce740] */ uint32_t A = COW_IMG(0x103ce740u); g->xmm[2] = xmm_q((uint64_t)rd32(A), 0); }
    { /* movss xmm3, dword ptr [0x103ce750] */ uint32_t A = COW_IMG(0x103ce750u); g->xmm[3] = xmm_q((uint64_t)rd32(A), 0); }
    { /* movaps xmm4, xmm0 */ g->xmm[4] = g->xmm[0]; }
    { /* movhlps xmm0, xmm0 */ g->xmm[0] = sse_movhlps(g->xmm[0], g->xmm[0]); }
    { /* addps xmm4, xmm0 */ g->xmm[4] = sse_addps(g->xmm[4], g->xmm[0]); }
    { /* movaps xmm0, xmm4 */ g->xmm[0] = g->xmm[4]; }
    { /* shufps xmm4, xmm4, 1 */ g->xmm[4] = sse_shufps(g->xmm[4], g->xmm[4], 1); }
    { /* addss xmm0, xmm4 */ g->xmm[0] = sse_addss(g->xmm[0], g->xmm[4]); }
    { /* movaps xmm4, xmmword ptr [0x103ce730] */ uint32_t A = COW_IMG(0x103ce730u); g->xmm[4] = rd128(A); }
    { /* movaps xmm5, xmm0 */ g->xmm[5] = g->xmm[0]; }
    { /* rsqrtss xmm0, xmm0 */ g->xmm[0] = sse_rsqrtss(g->xmm[0], g->xmm[0]); }
    { /* mulss xmm5, xmm0 */ g->xmm[5] = sse_mulss(g->xmm[5], g->xmm[0]); }
    { /* mulss xmm5, xmm0 */ g->xmm[5] = sse_mulss(g->xmm[5], g->xmm[0]); }
    { /* subss xmm2, xmm5 */ g->xmm[2] = sse_subss(g->xmm[2], g->xmm[5]); }
    { /* mulss xmm3, xmm0 */ g->xmm[3] = sse_mulss(g->xmm[3], g->xmm[0]); }
    { /* mulss xmm3, xmm2 */ g->xmm[3] = sse_mulss(g->xmm[3], g->xmm[2]); }
    { /* shufps xmm3, xmm3, 0 */ g->xmm[3] = sse_shufps(g->xmm[3], g->xmm[3], 0); }
    { /* mulps xmm1, xmm3 */ g->xmm[1] = sse_mulps(g->xmm[1], g->xmm[3]); }
    { /* mulps xmm4, xmm1 */ g->xmm[4] = sse_mulps(g->xmm[4], g->xmm[1]); }
    { /* movaps xmm0, xmm1 */ g->xmm[0] = g->xmm[1]; }
    { /* shufps xmm1, xmm1, 0 */ g->xmm[1] = sse_shufps(g->xmm[1], g->xmm[1], 0); }
    { /* mulps xmm1, xmm4 */ g->xmm[1] = sse_mulps(g->xmm[1], g->xmm[4]); }
    { /* addps xmm1, xmmword ptr [0x103ce720] */ uint32_t A = COW_IMG(0x103ce720u); g->xmm[1] = sse_addps(g->xmm[1], rd128(A)); }
    { /* movaps xmm2, xmm0 */ g->xmm[2] = g->xmm[0]; }
    { /* shufps xmm0, xmm0, 0xff */ g->xmm[0] = sse_shufps(g->xmm[0], g->xmm[0], 255); }
    { /* mulps xmm0, xmm4 */ g->xmm[0] = sse_mulps(g->xmm[0], g->xmm[4]); }
    { /* addps xmm0, xmmword ptr [0x103ce6f0] */ uint32_t A = COW_IMG(0x103ce6f0u); g->xmm[0] = sse_addps(g->xmm[0], rd128(A)); }
    { /* movaps xmm3, xmm2 */ g->xmm[3] = g->xmm[2]; }
    { /* shufps xmm2, xmm2, 0xaa */ g->xmm[2] = sse_shufps(g->xmm[2], g->xmm[2], 170); }
    { /* mulps xmm2, xmm4 */ g->xmm[2] = sse_mulps(g->xmm[2], g->xmm[4]); }
    { /* addps xmm2, xmmword ptr [0x103ce700] */ uint32_t A = COW_IMG(0x103ce700u); g->xmm[2] = sse_addps(g->xmm[2], rd128(A)); }
    { /* shufps xmm3, xmm3, 0x55 */ g->xmm[3] = sse_shufps(g->xmm[3], g->xmm[3], 85); }
    { /* mulps xmm4, xmm3 */ g->xmm[4] = sse_mulps(g->xmm[4], g->xmm[3]); }
    { /* addps xmm4, xmmword ptr [0x103ce710] */ uint32_t A = COW_IMG(0x103ce710u); g->xmm[4] = sse_addps(g->xmm[4], rd128(A)); }
    { /* movups xmmword ptr [eax], xmm1 */ uint32_t A = arg1; wr128(A, g->xmm[1]); }
    { /* movups xmmword ptr [eax + 0x10], xmm4 */ uint32_t A = arg1 + 0x10u; wr128(A, g->xmm[4]); }
    { /* movups xmmword ptr [eax + 0x20], xmm2 */ uint32_t A = arg1 + 0x20u; wr128(A, g->xmm[2]); }
    { /* movups xmmword ptr [eax + 0x30], xmm0 */ uint32_t A = arg1 + 0x30u; wr128(A, g->xmm[0]); }
    g->edx = arg2;
    return arg1;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102fb770(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    const uint32_t sp1 = (sp0 - 0xcu) & 0xfffffff0u;
    switch (at)
    {
    case 0x102fb781u:
    {
        g->esp = sp1 + 8u;
        g->ebx = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102fb770(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102fb770(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
