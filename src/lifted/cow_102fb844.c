/* f_0x102fb844 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t sse2_D3DXMatrixShadow_a(Guest* g)
{
    uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102fb861u: g->ebx = rd32(sp0 - 4u); goto E_102fb861;
    default: break;
    }
#endif

    COW_AT(102fb844)
    COW_AT(102fb861)
    { /* movlps xmm0, qword ptr [edx] */ uint32_t A = arg2; g->xmm[0].q[0] = rd64(A); }
    { /* movhps xmm0, qword ptr [edx + 8] */ uint32_t A = arg2 + 8u; g->xmm[0].q[1] = rd64(A); }
    { /* movaps xmm1, xmm0 */ g->xmm[1] = g->xmm[0]; }
    { /* mulps xmm0, xmm0 */ g->xmm[0] = sse_mulps(g->xmm[0], g->xmm[0]); }
    { /* movaps xmm2, xmm0 */ g->xmm[2] = g->xmm[0]; }
    { /* movhlps xmm0, xmm0 */ g->xmm[0] = sse_movhlps(g->xmm[0], g->xmm[0]); }
    { /* addps xmm2, xmm0 */ g->xmm[2] = sse_addps(g->xmm[2], g->xmm[0]); }
    { /* mulps xmm1, xmmword ptr [0x103ce780] */ uint32_t A = COW_IMG(0x103ce780u); g->xmm[1] = sse_mulps(g->xmm[1], rd128(A)); }
    { /* movaps xmm0, xmm2 */ g->xmm[0] = g->xmm[2]; }
    { /* shufps xmm2, xmm2, 0x55 */ g->xmm[2] = sse_shufps(g->xmm[2], g->xmm[2], 85); }
    { /* addss xmm0, xmm2 */ g->xmm[0] = sse_addss(g->xmm[0], g->xmm[2]); }
    { /* movaps xmm2, xmm0 */ g->xmm[2] = g->xmm[0]; }
    { /* rcpss xmm0, xmm0 */ g->xmm[0] = sse_rcpss(g->xmm[0], g->xmm[0]); }
    { /* movaps xmm3, xmm0 */ g->xmm[3] = g->xmm[0]; }
    { /* mulss xmm0, xmm2 */ g->xmm[0] = sse_mulss(g->xmm[0], g->xmm[2]); }
    { /* mulss xmm0, xmm3 */ g->xmm[0] = sse_mulss(g->xmm[0], g->xmm[3]); }
    { /* addss xmm3, xmm3 */ g->xmm[3] = sse_addss(g->xmm[3], g->xmm[3]); }
    { /* subss xmm3, xmm0 */ g->xmm[3] = sse_subss(g->xmm[3], g->xmm[0]); }
    { /* shufps xmm3, xmm3, 0 */ g->xmm[3] = sse_shufps(g->xmm[3], g->xmm[3], 0); }
    { /* mulps xmm1, xmm3 */ g->xmm[1] = sse_mulps(g->xmm[1], g->xmm[3]); }
    { /* movups xmmword ptr [eax], xmm1 */ uint32_t A = arg1; wr128(A, g->xmm[1]); }
    g->edx = arg2;
    return arg1;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102fb844(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    const uint32_t sp1 = (sp0 - 0xcu) & 0xfffffff0u;
    switch (at)
    {
    case 0x102fb861u:
    {
        g->esp = sp1 + 8u;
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
void cow_adapter_102fb844(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = sse2_D3DXMatrixShadow_a(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
