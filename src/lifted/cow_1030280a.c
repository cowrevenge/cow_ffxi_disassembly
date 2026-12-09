/* f_0x1030280a - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t x3d_D3DXPlaneFromPointNormal_a(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    cow_frame(g, sp0, 4u);

    COW_AT(1030280a)
    { /* femms  */  }
    { /* movq mm0, qword ptr [ecx] */ uint32_t A = arg2; g->mm[0] = rd64(A); }
    { /* movq mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; g->mm[1] = rd64(A); }
    { /* movq mm2, qword ptr [0x10348510] */ uint32_t A = COW_IMG(0x10348510u); g->mm[2] = rd64(A); }
    { /* movd mm3, dword ptr [esp + 0xc] */ uint32_t A = sp0 + 0xcu; g->mm[3] = (uint64_t)(uint32_t)rd32(A); }
    { /* movq mm5, mm3 */ g->mm[5] = g->mm[3]; }
    { /* punpckldq mm3, mm3 */ g->mm[3] = mmx_punpckldq(g->mm[3], g->mm[3]); }
    { /* movq mm4, mm2 */ g->mm[4] = g->mm[2]; }
    { /* pfsub mm0, mm2 */ g->mm[0] = n3d_pfsub(g->mm[0], g->mm[2]); }
    { /* psrlq mm4, 0x20 */ g->mm[4] = mmx_psrlq(g->mm[4], (uint64_t)0x20u); }
    { /* por mm5, qword ptr [0x10348540] */ uint32_t A = COW_IMG(0x10348540u); g->mm[5] = mmx_por(g->mm[5], rd64(A)); }
    { /* pfsub mm1, mm4 */ g->mm[1] = n3d_pfsub(g->mm[1], g->mm[4]); }
    { /* pfmul mm0, mm3 */ g->mm[0] = n3d_pfmul(g->mm[0], g->mm[3]); }
    { /* pfmul mm1, mm5 */ g->mm[1] = n3d_pfmul(g->mm[1], g->mm[5]); }
    { /* pfadd mm0, mm2 */ g->mm[0] = n3d_pfadd(g->mm[0], g->mm[2]); }
    { /* pfadd mm1, mm4 */ g->mm[1] = n3d_pfadd(g->mm[1], g->mm[4]); }
    { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; wr64(A, g->mm[0]); }
    { /* movq qword ptr [eax + 8], mm1 */ uint32_t A = arg1 + 8u; wr64(A, g->mm[1]); }
    { /* femms  */  }
    return arg1;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1030280a(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = x3d_D3DXPlaneFromPointNormal_a(g);
    g->esp = sp0;
    rt_return(g, r, 12u);
}
/* COW_ADAPTER END */
