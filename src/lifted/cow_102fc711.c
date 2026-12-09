/* f_0x102fc711 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t x3d_D3DXQuaternionLn_a(Guest* g)
{
    uint32_t ecx;
    uint32_t t1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    cow_frame(g, sp0, 16u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102fc757u: ecx = g->ecx; in_esi = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102fc757;
    case 0x102fc78eu: ecx = g->ecx; in_esi = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102fc78e;
    case 0x102fc799u: ecx = g->ecx; in_esi = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102fc799;
    default: break;
    }
#endif

    COW_AT(102fc711)
    { /* movq mm0, qword ptr [edx] */ uint32_t A = arg2; g->mm[0] = rd64(A); }
    { /* movd mm1, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; g->mm[1] = (uint64_t)(uint32_t)rd32(A); }
    { /* pfmul mm0, mm0 */ g->mm[0] = n3d_pfmul(g->mm[0], g->mm[0]); }
    { /* pfmul mm1, mm1 */ g->mm[1] = n3d_pfmul(g->mm[1], g->mm[1]); }
    { /* pfadd mm0, mm1 */ g->mm[0] = n3d_pfadd(g->mm[0], g->mm[1]); }
    { /* pfacc mm0, mm0 */ g->mm[0] = n3d_pfacc(g->mm[0], g->mm[0]); }
    { /* pfrsqrt mm1, mm0 */ g->mm[1] = n3d_pfrsqrt(g->mm[1], g->mm[0]); }
    { /* movq mm2, mm1 */ g->mm[2] = g->mm[1]; }
    { /* pfmul mm1, mm1 */ g->mm[1] = n3d_pfmul(g->mm[1], g->mm[1]); }
    wr32(sp0 - 8u, in_esi);
    { /* pfrsqit1 mm1, mm0 */ g->mm[1] = n3d_pfrsqit1(g->mm[1], g->mm[0]); }
    wr32(sp0 - 4u, in_ebx);
    { /* pfrcpit2 mm1, mm2 */ g->mm[1] = n3d_pfrcpit2(g->mm[1], g->mm[2]); }
    { /* movd dword ptr [esp], mm1 */ uint32_t A = sp0 - 0xcu; wr32(A, (uint32_t)((uint32_t)g->mm[1])); }
    { /* pfmul mm0, mm1 */ g->mm[0] = n3d_pfmul(g->mm[0], g->mm[1]); }
    g->ecx = self;
    g->esp = sp0 - 0xcu;
    COW_RET(0x102fc757u);
    cow_stdcall(g, COW_IMG(0x1030a5e0u), 0);
    t1 = g->ecx;
    ecx = t1;
    COW_AT(102fc757)
    { /* movq mm1, mm0 */ g->mm[1] = g->mm[0]; }
    { /* pand mm0, qword ptr [0x103484b0] */ uint32_t A = COW_IMG(0x103484b0u); g->mm[0] = mmx_pand(g->mm[0], rd64(A)); }
    { /* pfcmpge mm0, qword ptr [0x103484c8] */ uint32_t A = COW_IMG(0x103484c8u); g->mm[0] = n3d_pfcmpge(g->mm[0], rd64(A)); }
    { /* movq mm2, qword ptr [edx] */ uint32_t A = arg2; g->mm[2] = rd64(A); }
    { /* pmovmskb ecx, mm0 */ ecx = (uint32_t)(mmx_pmovmskb(g->mm[0])); }
    { /* movq mm0, mm1 */ g->mm[0] = g->mm[1]; }
    { /* punpckhdq mm1, mm1 */ g->mm[1] = mmx_punpckhdq(g->mm[1], g->mm[1]); }
    { /* pfmul mm1, qword ptr [esp] */ uint32_t A = sp0 - 0xcu; g->mm[1] = n3d_pfmul(g->mm[1], rd64(A)); }
    { /* movd mm3, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; g->mm[3] = (uint64_t)(uint32_t)rd32(A); }
    if ((ecx & 0x10u) != 0u)
    {
    COW_AT(102fc78e)
        { /* punpckldq mm1, mm1 */ g->mm[1] = mmx_punpckldq(g->mm[1], g->mm[1]); }
        { /* pfmul mm3, mm1 */ g->mm[3] = n3d_pfmul(g->mm[3], g->mm[1]); }
        { /* pfmul mm2, mm1 */ g->mm[2] = n3d_pfmul(g->mm[2], g->mm[1]); }
    }
    COW_AT(102fc799)
    { /* punpckldq mm3, mm0 */ g->mm[3] = mmx_punpckldq(g->mm[3], g->mm[0]); }
    { /* movq qword ptr [eax], mm2 */ uint32_t A = arg1; wr64(A, g->mm[2]); }
    { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; wr64(A, g->mm[3]); }
    { /* femms  */  }
    g->ebx = in_ebx;
    g->esi = in_esi;
    g->edx = arg2;
    return arg1;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102fc711(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102fc757u:
    {
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t in_esi;
        ecx = g->ecx;
        in_esi = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x102fc78eu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t in_esi;
        ecx = g->ecx;
        in_esi = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->eax = arg1;
        g->eax = arg1;
        g->edx = arg2;
        g->edx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102fc799u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t in_esi;
        ecx = g->ecx;
        in_esi = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->eax = arg1;
        g->eax = arg1;
        g->edx = arg2;
        g->edx = arg2;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102fc711(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = x3d_D3DXQuaternionLn_a(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
