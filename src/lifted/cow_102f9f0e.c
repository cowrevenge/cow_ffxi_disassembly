/* f_0x102f9f0e - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t sse_D3DXMatrixMultiplyTranspose_a(Guest* g)
{
    uint32_t t1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t sp1 = (sp0 - 0xcu) & 0xfffffff0u;
    uint32_t in_ebx = g->ebx;
    uint32_t in_ebp = g->ebp;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    cow_frame(g, sp0, 80u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102f9f21u: in_ebp = g->ebp; in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102f9f21;
    default: break;
    }
#endif

    COW_AT(102f9f0e)
    wr32(sp0 - 4u, in_ebx);
    COW_AT(102f9f21)
    wr32(sp1 + 4u, in_ebp);
    wr32(sp1, in_ebp);
    wr32(sp1 + 4u, rd32(sp0));
    wr32(sp1 - 0x20u, 0x3d93a92au);
    wr32(sp1 - 0x1cu, 0u);
    wr32(sp1 - 0x18u, 0x3e59999au);
    wr32(sp1 - 0x14u, 0x3f372474u);
    { /* movss xmm0, dword ptr [ebx + 0x10] */ uint32_t A = sp0 + 0xcu; g->xmm[0] = xmm_q((uint64_t)rd32(A), 0); }
    { /* movlps xmm1, qword ptr [eax + 8] */ uint32_t A = arg2 + 8u; g->xmm[1].q[0] = rd64(A); }
    { /* xorps xmm2, xmm2 */ g->xmm[2] = sse_xorps(g->xmm[2], g->xmm[2]); }
    { /* movhps xmm1, qword ptr [eax] */ uint32_t A = arg2; g->xmm[1].q[1] = rd64(A); }
    { /* movaps xmm3, xmm1 */ g->xmm[3] = g->xmm[1]; }
    { /* mulps xmm1, xmmword ptr [ebp - 0x20] */ uint32_t A = sp1 - 0x20u; g->xmm[1] = sse_mulps(g->xmm[1], rd128(A)); }
    { /* movhlps xmm2, xmm1 */ g->xmm[2] = sse_movhlps(g->xmm[2], g->xmm[1]); }
    { /* shufps xmm0, xmm0, 0 */ g->xmm[0] = sse_shufps(g->xmm[0], g->xmm[0], 0); }
    { /* addps xmm1, xmm2 */ g->xmm[1] = sse_addps(g->xmm[1], g->xmm[2]); }
    t1 = rd32(arg2 + 0xcu);
    { /* shufps xmm2, xmm1, 1 */ g->xmm[2] = sse_shufps(g->xmm[2], g->xmm[1], 1); }
    { /* addss xmm1, xmm2 */ g->xmm[1] = sse_addss(g->xmm[1], g->xmm[2]); }
    { /* shufps xmm1, xmm1, 0 */ g->xmm[1] = sse_shufps(g->xmm[1], g->xmm[1], 0); }
    { /* subps xmm3, xmm1 */ g->xmm[3] = sse_subps(g->xmm[3], g->xmm[1]); }
    { /* mulps xmm3, xmm0 */ g->xmm[3] = sse_mulps(g->xmm[3], g->xmm[0]); }
    { /* addps xmm3, xmm1 */ g->xmm[3] = sse_addps(g->xmm[3], g->xmm[1]); }
    { /* movhps qword ptr [ecx], xmm3 */ uint32_t A = arg1; wr64(A, g->xmm[3].q[1]); }
    { /* movlps qword ptr [ecx + 8], xmm3 */ uint32_t A = arg1 + 8u; wr64(A, g->xmm[3].q[0]); }
    wr32(arg1 + 0xcu, t1);
    g->ebx = rd32(sp0 - 4u);
    g->ebp = rd32(sp1);
    return arg1;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102f9f0e(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    const uint32_t sp1 = (sp0 - 0xcu) & 0xfffffff0u;
    switch (at)
    {
    case 0x102f9f21u:
    {
        uint32_t in_ebp;
        uint32_t in_ebx;
        in_ebp = g->ebp;
        in_ebx = rd32(sp0 - 4u);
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
void cow_adapter_102f9f0e(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = sse_D3DXMatrixMultiplyTranspose_a(g);
    g->esp = sp0;
    rt_return(g, r, 12u);
}
/* COW_ADAPTER END */
