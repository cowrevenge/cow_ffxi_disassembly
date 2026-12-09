/* f_0x10301d05 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=6 */
uint32_t cow_fn_10301d05(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 96u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10301d3bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; in_edi = rd32(sp0 - 0x50u); in_esi = rd32(sp0 - 0x4cu); in_ebx = rd32(sp0 - 0x48u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x48u); g->edi = rd32(sp0 - 0x50u); g->esi = rd32(sp0 - 0x4cu); goto E_10301d3b;
    case 0x10301d42u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; in_edi = rd32(sp0 - 0x50u); in_esi = rd32(sp0 - 0x4cu); in_ebx = rd32(sp0 - 0x48u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x48u); g->edi = rd32(sp0 - 0x50u); g->esi = rd32(sp0 - 0x4cu); goto E_10301d42;
    case 0x10301d4bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_10301d4b;
    case 0x10301d4eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; in_edi = rd32(sp0 - 0x50u); in_esi = rd32(sp0 - 0x4cu); in_ebx = rd32(sp0 - 0x48u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x48u); g->edi = rd32(sp0 - 0x50u); g->esi = rd32(sp0 - 0x4cu); goto E_10301d4e;
    case 0x10301d51u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; in_edi = rd32(sp0 - 0x50u); in_esi = rd32(sp0 - 0x4cu); in_ebx = rd32(sp0 - 0x48u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x48u); g->edi = rd32(sp0 - 0x50u); g->esi = rd32(sp0 - 0x4cu); goto E_10301d51;
    case 0x10301d54u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; in_edi = rd32(sp0 - 0x50u); in_esi = rd32(sp0 - 0x4cu); in_ebx = rd32(sp0 - 0x48u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x48u); g->edi = rd32(sp0 - 0x50u); g->esi = rd32(sp0 - 0x4cu); goto E_10301d54;
    case 0x10301d58u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; in_edi = rd32(sp0 - 0x50u); in_esi = rd32(sp0 - 0x4cu); in_ebx = rd32(sp0 - 0x48u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x48u); g->edi = rd32(sp0 - 0x50u); g->esi = rd32(sp0 - 0x4cu); goto E_10301d58;
    case 0x10301d5bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; in_edi = rd32(sp0 - 0x50u); in_esi = rd32(sp0 - 0x4cu); in_ebx = rd32(sp0 - 0x48u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x48u); g->edi = rd32(sp0 - 0x50u); g->esi = rd32(sp0 - 0x4cu); goto E_10301d5b;
    case 0x10301d5eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; in_edi = rd32(sp0 - 0x50u); in_esi = rd32(sp0 - 0x4cu); in_ebx = rd32(sp0 - 0x48u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x48u); g->edi = rd32(sp0 - 0x50u); g->esi = rd32(sp0 - 0x4cu); goto E_10301d5e;
    case 0x10301d5fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); in_edi = rd32(sp0 - 0x50u); in_esi = rd32(sp0 - 0x4cu); in_ebx = rd32(sp0 - 0x48u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x48u); g->edi = rd32(sp0 - 0x50u); g->esi = rd32(sp0 - 0x4cu); goto E_10301d5f;
    case 0x10301d62u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; in_edi = rd32(sp0 - 0x50u); in_esi = rd32(sp0 - 0x4cu); in_ebx = rd32(sp0 - 0x48u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x48u); g->edi = rd32(sp0 - 0x50u); g->esi = rd32(sp0 - 0x4cu); goto E_10301d62;
    case 0x10301d6du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_10301d6d;
    case 0x10301d72u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; loc_58 = rd32(sp0 - 0x58u); loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_4 = rd32(sp0 - 4u); goto E_10301d72;
    case 0x10301d7bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_10301d7b;
    case 0x10301d7fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_4 = rd32(sp0 - 4u); goto E_10301d7f;
    case 0x10301d89u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_4 = rd32(sp0 - 4u); goto E_10301d89;
    case 0x10301d95u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_4 = rd32(sp0 - 4u); goto E_10301d95;
    case 0x10301e22u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_4 = rd32(sp0 - 4u); goto E_10301e22;
    case 0x10301e29u: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_4 = rd32(sp0 - 4u); goto E_10301e29;
    case 0x10301e31u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10301e31;
    default: break;
    }
#endif

    COW_AT(10301d05)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x48u, in_ebx);
    wr32(sp0 - 0x4cu, in_esi);
    wr32(sp0 - 0x50u, in_edi);
    if ((((rd32(sp0 + 0x18u) != 0u) << 1u | rd32(sp0 + 0x14u) != 0u) << 1u | rd32(sp0 + 0x10u) != 0u) > 7u)
    {
        ecx = rd32(sp0 + 0x18u);
        edx = rd32(sp0 + 0x10u) != 0u;
        loc_4 = in_ebp;
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        goto L_10301d89;
    }
    eax = ((rd32(sp0 + 0x18u) != 0u) << 1u | rd32(sp0 + 0x14u) != 0u) << 1u | rd32(sp0 + 0x10u) != 0u;
    ecx = rd32(sp0 + 0x18u);
    edx = rd32(sp0 + 0x10u) != 0u;
    ebx = rd32(sp0 + 0x10u);
    edi = rd32(sp0 + 0x14u);
    COW_AT(10301d3b)
    t1 = rd32(COW_IMG(0x10301e38u) + eax * 4u);
    switch (t1 - RD)
    {
    case 0x10301d42u: goto L_10301d42;
    case 0x10301d4eu: goto L_10301d4e;
    case 0x10301d51u: goto L_10301d51;
    case 0x10301d54u: goto L_10301d54;
    case 0x10301d58u: goto L_10301d58;
    case 0x10301d5bu: goto L_10301d5b;
    case 0x10301d5eu: goto L_10301d5e;
    case 0x10301d62u: goto L_10301d62;
    default: rt_fatal(g, COW_IMG(0x10301d3bu), "switch");
    }
    return 0;
L_10301d42: ;
    COW_AT(10301d42)
    wr32(sp0 - 0x54u, sp0 - 0x44u);
    g->edx = edx;
    g->esp = sp0 - 0x50u;
    COW_RET(0x10301d4bu);
    cow_cdecl(g, COW_IMG(0x102fd8f4u), 1, sp0 - 0x44u);
    t8 = g->edx;
    edx = t8;
    COW_AT(10301d4b)
    ecx = sp0 - 0x44u;
    loc_4 = rd32(sp0 - 4u);
    loc_48 = rd32(sp0 - 0x48u);
    loc_4c = rd32(sp0 - 0x4cu);
    loc_50 = rd32(sp0 - 0x50u);
L_10301d89: ;
    COW_AT(10301d89)
    t9 = rd32(sp0 + 0xcu);
    if (t9 == 0u)
    {
        ebx = loc_48;
        esi = loc_4c;
        edi = loc_50;
    COW_AT(10301e22)
        wr32(sp0 - 0x48u, sp0 - 0x44u);
        t14 = rd32(sp0 + 8u);
        wr32(sp0 - 0x4cu, t14);
        loc_4c = t14;
    }
    else
    {
        ebx = loc_48;
        esi = loc_4c;
        edi = loc_50;
    COW_AT(10301d95)
        { /* femms  */  }
        t10 = rd32(sp0 + 0xcu);
        t11 = rd32(sp0 + 8u);
        t12 = rd32(sp0 + 4u);
        { /* movq mm1, qword ptr [eax] */ uint32_t A = t10; g->mm[1] = rd64(A); }
        { /* movq mm2, qword ptr [eax + 8] */ uint32_t A = t10 + 8u; g->mm[2] = rd64(A); }
        { /* movq mm0, qword ptr [ecx] */ uint32_t A = t11; g->mm[0] = rd64(A); }
        { /* pi2fd mm1, mm1 */ g->mm[1] = n3d_pi2fd(g->mm[1], g->mm[1]); }
        { /* movq mm4, qword ptr [eax + 0x10] */ uint32_t A = t10 + 0x10u; g->mm[4] = rd64(A); }
        { /* pi2fd mm2, mm2 */ g->mm[2] = n3d_pi2fd(g->mm[2], g->mm[2]); }
        { /* movq mm3, mm2 */ g->mm[3] = g->mm[2]; }
        { /* punpckhdq mm3, mm3 */ g->mm[3] = mmx_punpckhdq(g->mm[3], g->mm[3]); }
        { /* pfrcp mm5, mm2 */ g->mm[5] = n3d_pfrcp(g->mm[5], g->mm[2]); }
        { /* pfrcp mm3, mm3 */ g->mm[3] = n3d_pfrcp(g->mm[3], g->mm[3]); }
        { /* pfsub mm0, mm1 */ g->mm[0] = n3d_pfsub(g->mm[0], g->mm[1]); }
        { /* punpckldq mm5, mm3 */ g->mm[5] = mmx_punpckldq(g->mm[5], g->mm[3]); }
        { /* pfrcpit1 mm2, mm5 */ g->mm[2] = n3d_pfrcpit1(g->mm[2], g->mm[5]); }
        { /* movd mm3, dword ptr [ecx + 8] */ uint32_t A = t11 + 8u; g->mm[3] = (uint64_t)(uint32_t)rd32(A); }
        { /* pfrcpit2 mm2, mm5 */ g->mm[2] = n3d_pfrcpit2(g->mm[2], g->mm[5]); }
        { /* pfmul mm2, qword ptr [0x10348518] */ uint32_t A = COW_IMG(0x10348518u); g->mm[2] = n3d_pfmul(g->mm[2], rd64(A)); }
        { /* movq mm5, mm4 */ g->mm[5] = g->mm[4]; }
        { /* pfmul mm0, mm2 */ g->mm[0] = n3d_pfmul(g->mm[0], g->mm[2]); }
        { /* punpckhdq mm5, mm5 */ g->mm[5] = mmx_punpckhdq(g->mm[5], g->mm[5]); }
        { /* pfsub mm0, qword ptr [0x10348508] */ uint32_t A = COW_IMG(0x10348508u); g->mm[0] = n3d_pfsub(g->mm[0], rd64(A)); }
        { /* pfsub mm5, mm4 */ g->mm[5] = n3d_pfsub(g->mm[5], g->mm[4]); }
        { /* pfrcp mm6, mm5 */ g->mm[6] = n3d_pfrcp(g->mm[6], g->mm[5]); }
        { /* pxor mm0, qword ptr [0x10348500] */ uint32_t A = COW_IMG(0x10348500u); g->mm[0] = mmx_pxor(g->mm[0], rd64(A)); }
        { /* pfrcpit1 mm5, mm6 */ g->mm[5] = n3d_pfrcpit1(g->mm[5], g->mm[6]); }
        { /* pfrcpit2 mm5, mm6 */ g->mm[5] = n3d_pfrcpit2(g->mm[5], g->mm[6]); }
        { /* pfsub mm3, mm4 */ g->mm[3] = n3d_pfsub(g->mm[3], g->mm[4]); }
        { /* pfmul mm3, mm5 */ g->mm[3] = n3d_pfmul(g->mm[3], g->mm[5]); }
        { /* movq qword ptr [edx], mm0 */ uint32_t A = t12; wr64(A, g->mm[0]); }
        { /* movd dword ptr [edx + 8], mm3 */ uint32_t A = t12 + 8u; wr32(A, (uint32_t)((uint32_t)g->mm[3])); }
        { /* femms  */  }
        wr32(sp0 - 0x48u, sp0 - 0x44u);
        t13 = rd32(sp0 + 4u);
        wr32(sp0 - 0x4cu, t13);
        ecx = t11;
        edx = t12;
        loc_4c = t13;
    }
    COW_AT(10301e29)
    t15 = rd32(sp0 + 4u);
    wr32(sp0 - 0x50u, t15);
    g->edx = edx;
    g->esp = sp0 - 0x44u;
    COW_RET(0x10301e31u);
    cow_stdcall(g, COW_IMG(0x10301700u), 3, t15, loc_4c, sp0 - 0x44u);
    t16 = g->edx;
    edx = t16;
    COW_AT(10301e31)
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return rd32(sp0 + 4u);
L_10301d4e: ;
    COW_AT(10301d4e)
    wr32(sp0 - 0x54u, ebx);
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
    loc_54 = ebx;
L_10301d7f: ;
    COW_AT(10301d7f)
    wr32(sp0 - 0x58u, 0u);
    wr32(sp0 - 0x5cu, sp0 - 0x44u);
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x50u;
    COW_RET(0x10301d89u);
    cow_stdcall(g, COW_IMG(0x10300970u), 3, sp0 - 0x44u, 0u, loc_54);
    t6 = g->ecx;
    t7 = g->edx;
    ecx = t6;
    edx = t7;
    loc_4 = rd32(sp0 - 4u);
    loc_48 = rd32(sp0 - 0x48u);
    loc_4c = rd32(sp0 - 0x4cu);
    loc_50 = rd32(sp0 - 0x50u);
    goto L_10301d89;
L_10301d51: ;
    COW_AT(10301d51)
    wr32(sp0 - 0x54u, edi);
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
    loc_54 = edi;
    goto L_10301d7f;
L_10301d54: ;
    COW_AT(10301d54)
    wr32(sp0 - 0x54u, ebx);
    wr32(sp0 - 0x58u, edi);
    loc_54 = ebx;
    loc_58 = edi;
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
L_10301d72: ;
    COW_AT(10301d72)
    wr32(sp0 - 0x5cu, sp0 - 0x44u);
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x50u;
    COW_RET(0x10301d7bu);
    cow_stdcall(g, COW_IMG(0x1030178bu), 3, sp0 - 0x44u, loc_58, loc_54);
    t4 = g->ecx;
    t5 = g->edx;
    ecx = t4;
    edx = t5;
    COW_AT(10301d7b)
    wr32(sp0 - 0x54u, sp0 - 0x44u);
    loc_4 = rd32(sp0 - 4u);
    loc_48 = rd32(sp0 - 0x48u);
    loc_4c = rd32(sp0 - 0x4cu);
    loc_50 = rd32(sp0 - 0x50u);
    loc_54 = sp0 - 0x44u;
    goto L_10301d7f;
L_10301d58: ;
    COW_AT(10301d58)
    wr32(sp0 - 0x54u, ecx);
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
    loc_54 = ecx;
    goto L_10301d7f;
L_10301d5b: ;
    COW_AT(10301d5b)
    wr32(sp0 - 0x54u, ebx);
    loc_54 = ebx;
L_10301d5f: ;
    COW_AT(10301d5f)
    wr32(sp0 - 0x58u, ecx);
    loc_58 = ecx;
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
    goto L_10301d72;
L_10301d5e: ;
    COW_AT(10301d5e)
    wr32(sp0 - 0x54u, edi);
    loc_54 = edi;
    goto L_10301d5f;
L_10301d62: ;
    COW_AT(10301d62)
    wr32(sp0 - 0x54u, edi);
    wr32(sp0 - 0x58u, ecx);
    wr32(sp0 - 0x5cu, sp0 - 0x44u);
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x50u;
    COW_RET(0x10301d6du);
    cow_stdcall(g, COW_IMG(0x1030178bu), 3, sp0 - 0x44u, ecx, edi);
    t2 = g->ecx;
    t3 = g->edx;
    ecx = t2;
    edx = t3;
    COW_AT(10301d6d)
    wr32(sp0 - 0x54u, ebx);
    wr32(sp0 - 0x58u, sp0 - 0x44u);
    loc_54 = ebx;
    loc_58 = sp0 - 0x44u;
    loc_4 = rd32(sp0 - 4u);
    loc_48 = rd32(sp0 - 0x48u);
    loc_4c = rd32(sp0 - 0x4cu);
    loc_50 = rd32(sp0 - 0x50u);
    goto L_10301d72;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10301d05(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10301d3bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x50u);
        in_esi = rd32(sp0 - 0x4cu);
        in_ebx = rd32(sp0 - 0x48u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d42u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x50u);
        in_esi = rd32(sp0 - 0x4cu);
        in_ebx = rd32(sp0 - 0x48u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d4bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x54u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        wr32(sp0 - 0x54u, sp0 - 0x44u);
        (void)sp0;
        return 1;
    }
    case 0x10301d4eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x50u);
        in_esi = rd32(sp0 - 0x4cu);
        in_ebx = rd32(sp0 - 0x48u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d51u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x50u);
        in_esi = rd32(sp0 - 0x4cu);
        in_ebx = rd32(sp0 - 0x48u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d54u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x50u);
        in_esi = rd32(sp0 - 0x4cu);
        in_ebx = rd32(sp0 - 0x48u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d58u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x50u);
        in_esi = rd32(sp0 - 0x4cu);
        in_ebx = rd32(sp0 - 0x48u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d5bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x50u);
        in_esi = rd32(sp0 - 0x4cu);
        in_ebx = rd32(sp0 - 0x48u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d5eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x50u);
        in_esi = rd32(sp0 - 0x4cu);
        in_ebx = rd32(sp0 - 0x48u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d5fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        in_edi = rd32(sp0 - 0x50u);
        in_esi = rd32(sp0 - 0x4cu);
        in_ebx = rd32(sp0 - 0x48u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x54u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d62u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x50u);
        in_esi = rd32(sp0 - 0x4cu);
        in_ebx = rd32(sp0 - 0x48u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d6du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        wr32(sp0 - 0x5cu, sp0 - 0x44u);
        (void)sp0;
        return 1;
    }
    case 0x10301d72u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_4;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        uint32_t loc_58;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        loc_58 = rd32(sp0 - 0x58u);
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x58u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d7bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        wr32(sp0 - 0x5cu, sp0 - 0x44u);
        (void)sp0;
        return 1;
    }
    case 0x10301d7fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_4;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x54u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d89u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_4;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x50u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10301d95u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x44u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10301e22u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x44u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10301e29u:
    {
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x4cu;
        g->eax = sp0 - 0x44u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x48u, sp0 - 0x44u);
        (void)sp0;
        return 1;
    }
    case 0x10301e31u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x44u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x48u, sp0 - 0x44u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10301d05(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10301d05(g);
    g->esp = sp0;
    rt_return(g, r, 24u);
}
/* COW_ADAPTER END */
