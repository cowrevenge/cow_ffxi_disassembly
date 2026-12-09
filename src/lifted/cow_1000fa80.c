/* f_0x1000fa80 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=4 */
uint32_t cow_fn_1000fa80(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
    uint32_t sp2_1000fb13;
    uint32_t sp2_1000fb9b;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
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
    cow_frame(g, sp0, 304u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1000fab7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000fab7;
    case 0x1000fabeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000fabe;
    case 0x1000fac5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fac5;
    case 0x1000fad5u: sp2 = sp0 - 0x18000u; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fad5;
    case 0x1000faedu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_1000faed;
    case 0x1000fafbu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fafb;
    case 0x1000fb08u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fb08;
    case 0x1000fb18u: sp2 = sp0 - 0x18000u; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fb18;
    case 0x1000fb34u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000fb34;
    case 0x1000fb3fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000fb3f;
    case 0x1000fb49u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000fb49;
    case 0x1000fb5bu: sp2 = sp0 - 0x18000u; ecx = g->ecx; edx = g->edx; ebx = g->ebx; goto E_1000fb5b;
    case 0x1000fb61u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fb61;
    case 0x1000fb66u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fb66;
    case 0x1000fb68u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fb68;
    case 0x1000fb6bu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fb6b;
    case 0x1000fb71u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fb71;
    case 0x1000fb75u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fb75;
    case 0x1000fb77u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fb77;
    case 0x1000fb83u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fb83;
    case 0x1000fb90u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fb90;
    case 0x1000fba0u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000fba0;
    case 0x1000fbbcu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000fbbc;
    case 0x1000fbc4u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000fbc4;
    case 0x1000fbcau: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000fbca;
    case 0x1000fbd1u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000fbd1;
    case 0x1000fbd6u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000fbd6;
    default: break;
    }
#endif

    COW_AT(1000fa80)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x118u, in_ebx);
    wr32(sp0 - 0x11cu, in_esi);
    t1 = rd32(sp0 + 0x10u);
    wr32(rd32(sp0 + 0xcu), 0u);
    wr32(sp0 - 0x120u, in_edi);
    t2 = rd32(sp0 + 4u);
    wr32(t1, 0u);
    wr32(sp0 - 0x124u, 0x104u);
    wr32(sp0 - 0x128u, sp0 - 0x114u);
    t3 = rd32(t2 + 0xcu);
    wr32(sp0 - 0x12cu, t3);
    g->ebp = sp0 - 4u;
    g->eax = t2;
    g->ecx = t3;
    g->edx = sp0 - 0x114u;
    g->esp = sp0 - 0x120u;
    COW_RET(0x1000fab7u);
    t4 = cow_stdcall(g, rd32(COW_IMG(0x10329150u)), 3, t3, sp0 - 0x114u, 0x104u);   /* kernel32.dll!GetModuleFileNameA */
    t5 = g->ecx;
    t6 = g->edx;
    eax = t4;
    ecx = t5;
    edx = t6;
    COW_AT(1000fab7)
    if (rd32(sp0 + 8u) == 0u)
    {
        sp2 = sp0 - 0x120u;
        ebx = rd32(sp0 + 8u);
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ebx = rd32(sp0 + 8u);
    COW_AT(1000fabe)
        wr32(sp0 - 0x124u, ebx);
        g->ebx = ebx;
        g->ebp = sp0 - 4u;
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x120u;
        COW_RET(0x1000fac5u);
        t7 = cow_stdcall(g, rd32(COW_IMG(0x1032913cu)), 1, ebx);   /* kernel32.dll!lstrlenW */
        t8 = g->ecx;
        t9 = g->edx;
        eax = t7;
        ecx = t8;
        edx = t9;
    COW_AT(1000fac5)
        t10 = eax * 2u + 2u;
        { uint32_t t_ = (t10 + 3u & 0xffffff00u) | (t10 + 3u & 0xfcu), c_ = sp0 - 0x120u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
        sp2 = sp0 - 0x120u - ((t10 + 3u & 0xffffff00u) | (t10 + 3u & 0xfcu));
        edi = t10;
    COW_AT(1000fad5)
        wr32(sp2 - 4u, 0u);
        wr32(sp2 - 8u, 0u);
        wr32(sp2 - 0xcu, edi);
        wr32(sp2 - 0x10u, sp2);
        wr32(sp2 - 0x14u, 0xffffffffu);
        wr32(sp2 - 0x18u, ebx);
        wr32(sp2 - 0x1cu, 0u);
        wr32(sp2 - 0x20u, 0u);
        wr8(sp2, 0u);
        g->ebx = ebx;
        g->esi = sp2;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = COW_IMG(0x1000fad5u);
        g->ecx = ecx;
        g->esp = sp2;
        COW_RET(0x1000faedu);
        t11 = cow_stdcall(g, rd32(COW_IMG(0x10329154u)), 8, 0u, 0u, ebx, 0xffffffffu, sp2, edi, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
        t12 = g->ecx;
        eax = t11;
        ecx = t12;
    COW_AT(1000faed)
        wr32(sp2 - 4u, sp2);
        wr32(sp2 - 8u, sp0 - 0x114u);
        g->ebx = ebx;
        g->esi = sp2;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->ecx = ecx;
        g->edx = sp0 - 0x114u;
        g->esp = sp2;
        COW_RET(0x1000fafbu);
        cow_stdcall(g, rd32(COW_IMG(0x10329190u)), 2, sp0 - 0x114u, sp2);   /* kernel32.dll!lstrcatA */
        t13 = g->ecx;
        t14 = g->edx;
        ecx = t13;
        edx = t14;
        esi = sp2;
    }
    COW_AT(1000fafb)
    wr32(sp2 - 4u, sp0 - 0x114u);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = sp0 - 0x114u;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000fb08u);
    t15 = cow_stdcall(g, rd32(COW_IMG(0x10329148u)), 1, sp0 - 0x114u);   /* kernel32.dll!lstrlenA */
    t16 = g->edx;
    eax = t15;
    edx = t16;
    COW_AT(1000fb08)
    sp2_1000fb13 = sp2;
    { uint32_t t_ = (eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu), c_ = sp2; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp2 - ((eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu));
    esi = eax + 1u;
    COW_AT(1000fb18)
    wr32(sp2 - 4u, esi);
    wr32(sp2 - 8u, sp2);
    wr32(sp2 - 0xcu, 0xffffffffu);
    wr32(sp2 - 0x10u, sp0 - 0x114u);
    wr32(sp2 - 0x14u, 0u);
    wr32(sp2 - 0x18u, 0u);
    wr16(sp2, 0u);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = sp2;
    g->ebp = sp0 - 4u;
    g->eax = COW_IMG(0x1000fb18u);
    g->ecx = sp0 - 0x114u;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000fb34u);
    t17 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6, 0u, 0u, sp0 - 0x114u, 0xffffffffu, sp2, esi);   /* kernel32.dll!MultiByteToWideChar */
    t18 = g->ecx;
    t19 = g->edx;
    eax = t17;
    ecx = t18;
    edx = t19;
    COW_AT(1000fb34)
    t20 = rd32(sp0 + 0x10u);
    wr32(sp2 - 4u, t20);
    wr32(sp2 - 8u, sp2);
    g->ebx = t20;
    g->esi = esi;
    g->edi = sp2;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000fb3fu);
    t21 = cow_stdcall(g, rd32(COW_IMG(0x10329300u)), 2, sp2, t20);   /* oleaut32.dll!LoadTypeLib */
    t22 = g->ecx;
    t23 = g->edx;
    eax = t21;
    ecx = t22;
    edx = t23;
    ebx = t20;
    COW_AT(1000fb3f)
    if ((int32_t)eax >= 0)
    {
        esi = eax;
        goto L_1000fbca;
    }
    COW_AT(1000fb49)
    if (rd8(sp0 - 0x114u) == 0u)
    {
        eax = sp0 - 0x114u;
        ecx = (ecx & 0xffffff00u) | rd8(sp0 - 0x114u);
        edi = sp2;
        goto L_1000fb75;
    }
    ecx = (ecx & 0xffffff00u) | rd8(sp0 - 0x114u);
    COW_AT(1000fb5b)
    eax = sp0 - 0x114u;
    esi = 0u;
    edi = rd32(COW_IMG(0x10329370u));
L_1000fb61: ;
    COW_AT(1000fb61)
    if ((uint8_t)ecx == 0x2eu)
    {
    COW_AT(1000fb66)
        esi = eax;
    }
    COW_AT(1000fb68)
    wr32(sp2 - 4u, eax);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000fb6bu);
    t24 = cow_thiscall(g, edi, ecx, 1, eax);
    t25 = g->ecx;
    t26 = g->edx;
    eax = t24;
    ecx = t25;
    edx = t26;
    COW_AT(1000fb6b)
    if (rd8(eax) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | rd8(eax);
        goto L_1000fb61;
    }
    ecx = (ecx & 0xffffff00u) | rd8(eax);
    COW_AT(1000fb71)
    if (esi != 0u) goto L_1000fb77;
L_1000fb75: ;
    COW_AT(1000fb75)
    esi = eax;
L_1000fb77: ;
    COW_AT(1000fb77)
    wr32(sp2 - 4u, COW_IMG(0x10350124u));
    wr32(sp2 - 8u, esi);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp2;
    COW_RET(0x1000fb83u);
    t27 = cow_stdcall(g, rd32(COW_IMG(0x1032910cu)), 2, esi, COW_IMG(0x10350124u));   /* kernel32.dll!lstrcpyA */
    t28 = g->ecx;
    eax = t27;
    ecx = t28;
    COW_AT(1000fb83)
    wr32(sp2 - 4u, sp0 - 0x114u);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = sp0 - 0x114u;
    g->esp = sp2;
    COW_RET(0x1000fb90u);
    t29 = cow_stdcall(g, rd32(COW_IMG(0x10329148u)), 1, sp0 - 0x114u);   /* kernel32.dll!lstrlenA */
    t30 = g->ecx;
    t31 = g->edx;
    eax = t29;
    ecx = t30;
    edx = t31;
    COW_AT(1000fb90)
    sp2_1000fb9b = sp2;
    { uint32_t t_ = (eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu), c_ = sp2; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp2 - ((eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu));
    esi = eax + 1u;
    COW_AT(1000fba0)
    wr32(sp2 - 4u, esi);
    wr32(sp2 - 8u, sp2);
    wr32(sp2 - 0xcu, 0xffffffffu);
    wr32(sp2 - 0x10u, sp0 - 0x114u);
    wr32(sp2 - 0x14u, 0u);
    wr32(sp2 - 0x18u, 0u);
    wr16(sp2, 0u);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = sp2;
    g->ebp = sp0 - 4u;
    g->eax = sp0 - 0x114u;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000fbbcu);
    t32 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6, 0u, 0u, sp0 - 0x114u, 0xffffffffu, sp2, esi);   /* kernel32.dll!MultiByteToWideChar */
    t33 = g->ecx;
    t34 = g->edx;
    eax = t32;
    ecx = t33;
    edx = t34;
    COW_AT(1000fbbc)
    wr32(sp2 - 4u, ebx);
    wr32(sp2 - 8u, sp2);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = sp2;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000fbc4u);
    t35 = cow_stdcall(g, rd32(COW_IMG(0x10329300u)), 2, sp2, ebx);   /* oleaut32.dll!LoadTypeLib */
    t36 = g->ecx;
    t37 = g->edx;
    eax = t35;
    ecx = t36;
    edx = t37;
    COW_AT(1000fbc4)
    if ((int32_t)eax < 0)
    {
        esi = eax;
        goto L_1000fbd6;
    }
    esi = eax;
L_1000fbca: ;
    COW_AT(1000fbca)
    wr32(sp2 - 4u, sp2);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = sp2;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000fbd1u);
    t38 = cow_stdcall(g, rd32(COW_IMG(0x1032930cu)), 1, sp2);   /* oleaut32.dll!SysAllocString */
    eax = t38;
    COW_AT(1000fbd1)
    wr32(rd32(sp0 + 0xcu), eax);
L_1000fbd6: ;
    COW_AT(1000fbd6)
    g->ebx = rd32(sp0 - 0x118u);
    g->esi = rd32(sp0 - 0x11cu);
    g->edi = rd32(sp0 - 0x120u);
    g->ebp = rd32(sp0 - 4u);
    return esi;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1000fa80(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1000fab7u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x120u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fabeu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x120u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fac5u:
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
        g->esp = sp0 - 0x120u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fad5u:
    {
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->eax = COW_IMG(0x1000fad5u);
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000faedu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x18000u;
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fafbu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb08u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18004u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb18u:
    {
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->eax = COW_IMG(0x1000fb18u);
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb34u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = sp0 - 0x18000u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb3fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = sp0 - 0x18000u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb49u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = sp0 - 0x18000u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb5bu:
    {
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        g->esp = sp0 - 0x18000u;
        g->eax = sp0 - 0x114u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->edi = sp0 - 0x18000u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb61u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb66u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb68u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb6bu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb71u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb75u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb77u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb83u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fb90u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x18004u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fba0u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fbbcu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = sp0 - 0x18000u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fbc4u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = sp0 - 0x18000u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fbcau:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = sp0 - 0x18000u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fbd1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = sp0 - 0x18000u;
        wr32(sp0 - 0x18010u, sp0 - 0x114u);
        wr32(sp0 - 0x128u, sp0 - 0x114u);
        (void)sp0;
        return 1;
    }
    case 0x1000fbd6u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = sp0 - 0x18000u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1000fa80(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1000fa80(g);
    g->esp = sp0;
    rt_return(g, r, 16u);
}
/* COW_ADAPTER END */
