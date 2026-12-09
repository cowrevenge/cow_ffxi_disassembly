/* f_0x102ff43e - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t x3d_D3DXMatrixRotationYawPitchRoll_a(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t arg4 = rd32(sp0 + 0x10u);
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    const uint32_t arg3 = rd32(sp0 + 0xcu);

    COW_AT(102ff43e)
    { /* femms  */  }
    { /* movq mm0, qword ptr [eax] */ uint32_t A = arg3; g->mm[0] = rd64(A); }
    { /* movd mm1, dword ptr [eax + 8] */ uint32_t A = arg3 + 8u; g->mm[1] = (uint64_t)(uint32_t)rd32(A); }
    { /* pfsub mm0, qword ptr [ecx] */ uint32_t A = arg2; g->mm[0] = n3d_pfsub(g->mm[0], rd64(A)); }
    { /* movd mm2, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; g->mm[2] = (uint64_t)(uint32_t)rd32(A); }
    { /* pfsub mm1, mm2 */ g->mm[1] = n3d_pfsub(g->mm[1], g->mm[2]); }
    { /* movq mm6, mm0 */ g->mm[6] = g->mm[0]; }
    { /* movq mm7, mm1 */ g->mm[7] = g->mm[1]; }
    { /* psllq mm7, 0x20 */ g->mm[7] = mmx_psllq(g->mm[7], (uint64_t)0x20u); }
    { /* pfmul mm6, mm6 */ g->mm[6] = n3d_pfmul(g->mm[6], g->mm[6]); }
    { /* pfmul mm7, mm7 */ g->mm[7] = n3d_pfmul(g->mm[7], g->mm[7]); }
    { /* pfadd mm6, mm7 */ g->mm[6] = n3d_pfadd(g->mm[6], g->mm[7]); }
    { /* pfacc mm6, mm6 */ g->mm[6] = n3d_pfacc(g->mm[6], g->mm[6]); }
    { /* movq mm5, mm6 */ g->mm[5] = g->mm[6]; }
    { /* pfrsqrt mm4, mm6 */ g->mm[4] = n3d_pfrsqrt(g->mm[4], g->mm[6]); }
    { /* pfcmpgt mm5, qword ptr [0x103484f0] */ uint32_t A = COW_IMG(0x103484f0u); g->mm[5] = n3d_pfcmpgt(g->mm[5], rd64(A)); }
    { /* movq mm7, mm4 */ g->mm[7] = g->mm[4]; }
    { /* pfmul mm7, mm4 */ g->mm[7] = n3d_pfmul(g->mm[7], g->mm[4]); }
    { /* pfrsqit1 mm6, mm7 */ g->mm[6] = n3d_pfrsqit1(g->mm[6], g->mm[7]); }
    { /* pand mm0, mm5 */ g->mm[0] = mmx_pand(g->mm[0], g->mm[5]); }
    { /* pand mm1, mm5 */ g->mm[1] = mmx_pand(g->mm[1], g->mm[5]); }
    { /* pfrcpit2 mm6, mm4 */ g->mm[6] = n3d_pfrcpit2(g->mm[6], g->mm[4]); }
    { /* pfmul mm0, mm6 */ g->mm[0] = n3d_pfmul(g->mm[0], g->mm[6]); }
    { /* pfmul mm1, mm6 */ g->mm[1] = n3d_pfmul(g->mm[1], g->mm[6]); }
    { /* movq mm2, qword ptr [edx] */ uint32_t A = arg4; g->mm[2] = rd64(A); }
    { /* movd mm3, dword ptr [edx + 8] */ uint32_t A = arg4 + 8u; g->mm[3] = (uint64_t)(uint32_t)rd32(A); }
    { /* movq mm7, qword ptr [0x10348500] */ uint32_t A = COW_IMG(0x10348500u); g->mm[7] = rd64(A); }
    { /* movq mm4, mm1 */ g->mm[4] = g->mm[1]; }
    { /* movq mm5, mm2 */ g->mm[5] = g->mm[2]; }
    { /* punpckhdq mm5, mm0 */ g->mm[5] = mmx_punpckhdq(g->mm[5], g->mm[0]); }
    { /* punpckldq mm4, mm3 */ g->mm[4] = mmx_punpckldq(g->mm[4], g->mm[3]); }
    { /* pfmul mm4, mm5 */ g->mm[4] = n3d_pfmul(g->mm[4], g->mm[5]); }
    { /* pxor mm4, mm7 */ g->mm[4] = mmx_pxor(g->mm[4], g->mm[7]); }
    { /* movq mm5, mm3 */ g->mm[5] = g->mm[3]; }
    { /* movq mm6, mm0 */ g->mm[6] = g->mm[0]; }
    { /* punpckldq mm5, mm2 */ g->mm[5] = mmx_punpckldq(g->mm[5], g->mm[2]); }
    { /* punpckldq mm6, mm1 */ g->mm[6] = mmx_punpckldq(g->mm[6], g->mm[1]); }
    { /* pfmul mm5, mm6 */ g->mm[5] = n3d_pfmul(g->mm[5], g->mm[6]); }
    { /* pxor mm5, mm7 */ g->mm[5] = mmx_pxor(g->mm[5], g->mm[7]); }
    { /* pfacc mm4, mm5 */ g->mm[4] = n3d_pfacc(g->mm[4], g->mm[5]); }
    { /* movq mm5, mm0 */ g->mm[5] = g->mm[0]; }
    { /* movq mm6, mm0 */ g->mm[6] = g->mm[0]; }
    { /* punpckldq mm6, mm5 */ g->mm[6] = mmx_punpckldq(g->mm[6], g->mm[5]); }
    { /* punpckhdq mm5, mm6 */ g->mm[5] = mmx_punpckhdq(g->mm[5], g->mm[6]); }
    { /* pfmul mm5, mm2 */ g->mm[5] = n3d_pfmul(g->mm[5], g->mm[2]); }
    { /* pxor mm5, mm7 */ g->mm[5] = mmx_pxor(g->mm[5], g->mm[7]); }
    { /* pfacc mm5, mm5 */ g->mm[5] = n3d_pfacc(g->mm[5], g->mm[5]); }
    { /* movq mm2, mm4 */ g->mm[2] = g->mm[4]; }
    { /* movq mm3, mm5 */ g->mm[3] = g->mm[5]; }
    { /* movq mm6, mm2 */ g->mm[6] = g->mm[2]; }
    { /* movq mm7, mm3 */ g->mm[7] = g->mm[3]; }
    { /* psllq mm7, 0x20 */ g->mm[7] = mmx_psllq(g->mm[7], (uint64_t)0x20u); }
    { /* pfmul mm6, mm6 */ g->mm[6] = n3d_pfmul(g->mm[6], g->mm[6]); }
    { /* pfmul mm7, mm7 */ g->mm[7] = n3d_pfmul(g->mm[7], g->mm[7]); }
    { /* pfadd mm6, mm7 */ g->mm[6] = n3d_pfadd(g->mm[6], g->mm[7]); }
    { /* pfacc mm6, mm6 */ g->mm[6] = n3d_pfacc(g->mm[6], g->mm[6]); }
    { /* movq mm5, mm6 */ g->mm[5] = g->mm[6]; }
    { /* pfrsqrt mm4, mm6 */ g->mm[4] = n3d_pfrsqrt(g->mm[4], g->mm[6]); }
    { /* pfcmpgt mm5, qword ptr [0x103484f0] */ uint32_t A = COW_IMG(0x103484f0u); g->mm[5] = n3d_pfcmpgt(g->mm[5], rd64(A)); }
    { /* movq mm7, mm4 */ g->mm[7] = g->mm[4]; }
    { /* pfmul mm7, mm4 */ g->mm[7] = n3d_pfmul(g->mm[7], g->mm[4]); }
    { /* pfrsqit1 mm6, mm7 */ g->mm[6] = n3d_pfrsqit1(g->mm[6], g->mm[7]); }
    { /* pand mm2, mm5 */ g->mm[2] = mmx_pand(g->mm[2], g->mm[5]); }
    { /* pand mm3, mm5 */ g->mm[3] = mmx_pand(g->mm[3], g->mm[5]); }
    { /* pfrcpit2 mm6, mm4 */ g->mm[6] = n3d_pfrcpit2(g->mm[6], g->mm[4]); }
    { /* pfmul mm2, mm6 */ g->mm[2] = n3d_pfmul(g->mm[2], g->mm[6]); }
    { /* pfmul mm3, mm6 */ g->mm[3] = n3d_pfmul(g->mm[3], g->mm[6]); }
    { /* movq mm7, qword ptr [0x10348500] */ uint32_t A = COW_IMG(0x10348500u); g->mm[7] = rd64(A); }
    { /* movq mm4, mm3 */ g->mm[4] = g->mm[3]; }
    { /* movq mm5, mm0 */ g->mm[5] = g->mm[0]; }
    { /* punpckhdq mm5, mm2 */ g->mm[5] = mmx_punpckhdq(g->mm[5], g->mm[2]); }
    { /* punpckldq mm4, mm1 */ g->mm[4] = mmx_punpckldq(g->mm[4], g->mm[1]); }
    { /* pfmul mm4, mm5 */ g->mm[4] = n3d_pfmul(g->mm[4], g->mm[5]); }
    { /* pxor mm4, mm7 */ g->mm[4] = mmx_pxor(g->mm[4], g->mm[7]); }
    { /* movq mm5, mm1 */ g->mm[5] = g->mm[1]; }
    { /* movq mm6, mm2 */ g->mm[6] = g->mm[2]; }
    { /* punpckldq mm5, mm0 */ g->mm[5] = mmx_punpckldq(g->mm[5], g->mm[0]); }
    { /* punpckldq mm6, mm3 */ g->mm[6] = mmx_punpckldq(g->mm[6], g->mm[3]); }
    { /* pfmul mm5, mm6 */ g->mm[5] = n3d_pfmul(g->mm[5], g->mm[6]); }
    { /* pxor mm5, mm7 */ g->mm[5] = mmx_pxor(g->mm[5], g->mm[7]); }
    { /* pfacc mm4, mm5 */ g->mm[4] = n3d_pfacc(g->mm[4], g->mm[5]); }
    { /* movq mm5, mm2 */ g->mm[5] = g->mm[2]; }
    { /* movq mm6, mm2 */ g->mm[6] = g->mm[2]; }
    { /* punpckldq mm6, mm5 */ g->mm[6] = mmx_punpckldq(g->mm[6], g->mm[5]); }
    { /* punpckhdq mm5, mm6 */ g->mm[5] = mmx_punpckhdq(g->mm[5], g->mm[6]); }
    { /* pfmul mm5, mm0 */ g->mm[5] = n3d_pfmul(g->mm[5], g->mm[0]); }
    { /* pxor mm5, mm7 */ g->mm[5] = mmx_pxor(g->mm[5], g->mm[7]); }
    { /* pfacc mm5, mm5 */ g->mm[5] = n3d_pfacc(g->mm[5], g->mm[5]); }
    { /* movq mm6, mm2 */ g->mm[6] = g->mm[2]; }
    { /* punpckldq mm6, mm4 */ g->mm[6] = mmx_punpckldq(g->mm[6], g->mm[4]); }
    { /* movq mm7, mm0 */ g->mm[7] = g->mm[0]; }
    { /* pand mm7, qword ptr [0x103484d0] */ uint32_t A = COW_IMG(0x103484d0u); g->mm[7] = mmx_pand(g->mm[7], rd64(A)); }
    { /* movq qword ptr [eax], mm6 */ uint32_t A = arg1; wr64(A, g->mm[6]); }
    { /* movq qword ptr [eax + 8], mm7 */ uint32_t A = arg1 + 8u; wr64(A, g->mm[7]); }
    { /* movq mm6, mm2 */ g->mm[6] = g->mm[2]; }
    { /* punpckhdq mm6, mm4 */ g->mm[6] = mmx_punpckhdq(g->mm[6], g->mm[4]); }
    { /* movq mm7, mm0 */ g->mm[7] = g->mm[0]; }
    { /* psrlq mm7, 0x20 */ g->mm[7] = mmx_psrlq(g->mm[7], (uint64_t)0x20u); }
    { /* movq qword ptr [eax + 0x10], mm6 */ uint32_t A = arg1 + 0x10u; wr64(A, g->mm[6]); }
    { /* movq qword ptr [eax + 0x18], mm7 */ uint32_t A = arg1 + 0x18u; wr64(A, g->mm[7]); }
    { /* movq mm6, mm3 */ g->mm[6] = g->mm[3]; }
    { /* punpckldq mm6, mm5 */ g->mm[6] = mmx_punpckldq(g->mm[6], g->mm[5]); }
    { /* pand mm1, qword ptr [0x103484d0] */ uint32_t A = COW_IMG(0x103484d0u); g->mm[1] = mmx_pand(g->mm[1], rd64(A)); }
    { /* movq qword ptr [eax + 0x20], mm6 */ uint32_t A = arg1 + 0x20u; wr64(A, g->mm[6]); }
    { /* movq qword ptr [eax + 0x28], mm1 */ uint32_t A = arg1 + 0x28u; wr64(A, g->mm[1]); }
    { /* movq mm6, qword ptr [ecx] */ uint32_t A = arg2; g->mm[6] = rd64(A); }
    { /* movd mm7, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; g->mm[7] = (uint64_t)(uint32_t)rd32(A); }
    { /* pfmul mm2, mm6 */ g->mm[2] = n3d_pfmul(g->mm[2], g->mm[6]); }
    { /* pfmul mm3, mm7 */ g->mm[3] = n3d_pfmul(g->mm[3], g->mm[7]); }
    { /* pfacc mm2, mm2 */ g->mm[2] = n3d_pfacc(g->mm[2], g->mm[2]); }
    { /* pfadd mm2, mm3 */ g->mm[2] = n3d_pfadd(g->mm[2], g->mm[3]); }
    { /* pfmul mm4, mm6 */ g->mm[4] = n3d_pfmul(g->mm[4], g->mm[6]); }
    { /* pfmul mm5, mm7 */ g->mm[5] = n3d_pfmul(g->mm[5], g->mm[7]); }
    { /* pfacc mm4, mm4 */ g->mm[4] = n3d_pfacc(g->mm[4], g->mm[4]); }
    { /* pfadd mm4, mm5 */ g->mm[4] = n3d_pfadd(g->mm[4], g->mm[5]); }
    { /* pfmul mm0, mm6 */ g->mm[0] = n3d_pfmul(g->mm[0], g->mm[6]); }
    { /* pfmul mm1, mm7 */ g->mm[1] = n3d_pfmul(g->mm[1], g->mm[7]); }
    { /* pfacc mm0, mm0 */ g->mm[0] = n3d_pfacc(g->mm[0], g->mm[0]); }
    { /* pfadd mm0, mm1 */ g->mm[0] = n3d_pfadd(g->mm[0], g->mm[1]); }
    { /* punpckldq mm2, mm4 */ g->mm[2] = mmx_punpckldq(g->mm[2], g->mm[4]); }
    { /* punpckldq mm0, dword ptr [0x10348548] */ uint32_t A = COW_IMG(0x10348548u); g->mm[0] = mmx_punpckldq(g->mm[0], (uint64_t)rd32(A)); }
    { /* pxor mm2, qword ptr [0x10348550] */ uint32_t A = COW_IMG(0x10348550u); g->mm[2] = mmx_pxor(g->mm[2], rd64(A)); }
    { /* pxor mm0, qword ptr [0x103484f8] */ uint32_t A = COW_IMG(0x103484f8u); g->mm[0] = mmx_pxor(g->mm[0], rd64(A)); }
    { /* movq qword ptr [eax + 0x30], mm2 */ uint32_t A = arg1 + 0x30u; wr64(A, g->mm[2]); }
    { /* movq qword ptr [eax + 0x38], mm0 */ uint32_t A = arg1 + 0x38u; wr64(A, g->mm[0]); }
    { /* femms  */  }
    g->edx = arg4;
    return arg1;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102ff43e(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = x3d_D3DXMatrixRotationYawPitchRoll_a(g);
    g->esp = sp0;
    rt_return(g, r, 16u);
}
/* COW_ADAPTER END */
