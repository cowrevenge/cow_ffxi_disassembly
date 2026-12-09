/* f_0x102f983c - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t sse_D3DXVec3Normalize_a(Guest* g)
{
    uint32_t edx;
    uint32_t t1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t sp1 = (sp0 - 0xcu) & 0xfffffff0u;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_ebp = g->ebp;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    cow_frame(g, sp0, 96u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102f9851u: in_edx = g->edx; in_ebp = g->ebp; in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102f9851;
    case 0x102f9870u: edx = g->edx; goto E_102f9870;
    default: break;
    }
#endif

    COW_AT(102f983c)
    wr32(sp0 - 4u, in_ebx);
    COW_AT(102f9851)
    wr32(sp1 + 4u, in_ebp);
    wr32(sp1, in_ebp);
    wr32(sp1 + 4u, rd32(sp0));
    { /* movss xmm0, dword ptr [ebx + 0xc] */ uint32_t A = sp0 + 8u; g->xmm[0] = xmm_q((uint64_t)rd32(A), 0); }
    { /* shufps xmm0, xmm0, 0 */ g->xmm[0] = sse_shufps(g->xmm[0], g->xmm[0], 0); }
    g->edx = in_edx;
    g->esp = sp1 - 0x30u;
    COW_RET(0x102f9870u);
    cow_stdcall(g, COW_IMG(0x10309370u), 4, rd32(sp1 - 0x40u), rd32(sp1 - 0x3cu), rd32(sp1 - 0x38u), rd32(sp1 - 0x34u));
    t1 = g->edx;
    edx = t1;
    COW_AT(102f9870)
    { /* movaps xmm1, xmmword ptr [0x109fa050] */ uint32_t A = COW_IMG(0x109fa050u); g->xmm[1] = rd128(A); }
    { /* movaps xmm2, xmmword ptr [0x109fa030] */ uint32_t A = COW_IMG(0x109fa030u); g->xmm[2] = rd128(A); }
    { /* movaps xmm3, xmm0 */ g->xmm[3] = g->xmm[0]; }
    { /* movaps xmm0, xmmword ptr [0x109fa040] */ uint32_t A = COW_IMG(0x109fa040u); g->xmm[0] = rd128(A); }
    { /* movups xmmword ptr [eax], xmm1 */ uint32_t A = arg1; wr128(A, g->xmm[1]); }
    { /* movss dword ptr [eax + 0x10], xmm0 */ uint32_t A = arg1 + 0x10u; wr32(A, g->xmm[0].d[0]); }
    { /* movaps xmm1, xmm3 */ g->xmm[1] = g->xmm[3]; }
    { /* movlps qword ptr [eax + 0x14], xmm1 */ uint32_t A = arg1 + 0x14u; wr64(A, g->xmm[1].q[0]); }
    { /* shufps xmm1, xmm1, 0x11 */ g->xmm[1] = sse_shufps(g->xmm[1], g->xmm[1], 17); }
    { /* movlps qword ptr [eax + 0x1c], xmm0 */ uint32_t A = arg1 + 0x1cu; wr64(A, g->xmm[0].q[0]); }
    { /* xorps xmm1, xmm2 */ g->xmm[1] = sse_xorps(g->xmm[1], g->xmm[2]); }
    { /* movss dword ptr [eax + 0x2c], xmm0 */ uint32_t A = arg1 + 0x2cu; wr32(A, g->xmm[0].d[0]); }
    { /* movlps qword ptr [eax + 0x24], xmm1 */ uint32_t A = arg1 + 0x24u; wr64(A, g->xmm[1].q[0]); }
    { /* movups xmmword ptr [eax + 0x30], xmm0 */ uint32_t A = arg1 + 0x30u; wr128(A, g->xmm[0]); }
    g->ebx = rd32(sp0 - 4u);
    g->ebp = rd32(sp1);
    g->edx = edx;
    return arg1;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102f983c(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    const uint32_t sp1 = (sp0 - 0xcu) & 0xfffffff0u;
    switch (at)
    {
    case 0x102f9851u:
    {
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp1 + 8u;
        g->ebx = sp0 - 4u;
        g->ebx = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102f9870u:
    {
        uint32_t edx;
        edx = g->edx;
        g->esp = sp1 - 0x30u;
        g->ebx = sp0 - 4u;
        g->ebx = sp0 - 4u;
        g->ebp = sp1;
        g->ebp = sp1;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102f983c(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = sse_D3DXVec3Normalize_a(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
