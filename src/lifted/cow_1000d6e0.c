/* f_0x1000d6e0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_1000d6e0(Guest* g)
{
    uint32_t al_m10000004;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
    uint32_t sp2_1000d824;
    uint32_t sp2_1000d881;
    uint32_t sp2_1000d8a7;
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
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 568u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1000d6f4u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1000d6f4;
    case 0x1000d710u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d710;
    case 0x1000d719u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d719;
    case 0x1000d721u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d721;
    case 0x1000d729u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d729;
    case 0x1000d736u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000d736;
    case 0x1000d767u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d767;
    case 0x1000d780u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d780;
    case 0x1000d787u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d787;
    case 0x1000d790u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d790;
    case 0x1000d799u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000d799;
    case 0x1000d7b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d7b0;
    case 0x1000d7b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d7b4;
    case 0x1000d7b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d7b9;
    case 0x1000d7c6u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; goto E_1000d7c6;
    case 0x1000d7deu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_1000d7de;
    case 0x1000d7ebu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; goto E_1000d7eb;
    default: break;
    }
#endif

    COW_AT(1000d6e0)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x220u, in_ebx);
    wr32(sp0 - 0x224u, in_esi);
    wr32(sp0 - 0x228u, in_edi);
    g->ebp = sp0 - 4u;
    g->esp = sp0 - 0x228u;
    COW_RET(0x1000d6f4u);
    cow_thiscall(g, COW_IMG(0x1000d950u), sp0 - 0x14u, 0);
    COW_AT(1000d6f4)
    wr32(sp0 - 0x22cu, 0x104u);
    wr32(sp0 - 0x230u, sp0 - 0x118u);
    t1 = rd32(rd32(COW_IMG(0x103d3c80u)) + 4u);
    wr32(sp0 - 0x234u, t1);
    g->ebp = sp0 - 4u;
    g->ecx = rd32(COW_IMG(0x103d3c80u));
    g->edx = t1;
    t2 = rd32(COW_IMG(0x103d3c80u));
    g->esp = sp0 - 0x228u;
    COW_RET(0x1000d710u);
    cow_stdcall(g, rd32(COW_IMG(0x10329150u)), 3, t1, sp0 - 0x118u, 0x104u);   /* kernel32.dll!GetModuleFileNameA */
    t3 = g->ecx;
    t4 = g->edx;
    ecx = t3;
    edx = t4;
    COW_AT(1000d710)
    if (rd32(COW_IMG(0x104566f4u)) == 0u) goto L_1000d767;
    eax = rd32(COW_IMG(0x104566f4u));
    COW_AT(1000d719)
    wr32(sp0 - 0x22cu, 0u);
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x228u;
    COW_RET(0x1000d721u);
    t5 = cow_stdcall(g, rd32(COW_IMG(0x1032914cu)), 1, 0u);   /* kernel32.dll!GetModuleHandleA */
    t6 = g->ecx;
    t7 = g->edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    COW_AT(1000d721)
    t8 = rd32(COW_IMG(0x104566f4u));
    if (t8 == eax) goto L_1000d767;
    COW_AT(1000d729)
    wr32(sp0 - 0x22cu, sp0 - 0x118u);
    g->ebp = sp0 - 4u;
    g->eax = sp0 - 0x118u;
    g->edx = edx;
    g->esp = sp0 - 0x228u;
    COW_RET(0x1000d736u);
    t9 = cow_stdcall(g, rd32(COW_IMG(0x10329148u)), 1, sp0 - 0x118u);   /* kernel32.dll!lstrlenA */
    t10 = g->edx;
    eax = t9;
    edx = t10;
    COW_AT(1000d736)
    { uint32_t t_ = (eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu), c_ = sp0 - 0x228u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0x228u - ((eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu));
    edi = eax + 1u;
    COW_AT(1000d746)
    wr32(sp2 - 4u, edi);
    wr32(sp2 - 8u, sp2);
    wr32(sp2 - 0xcu, 0xffffffffu);
    wr32(sp2 - 0x10u, sp0 - 0x118u);
    wr32(sp2 - 0x14u, 0u);
    wr32(sp2 - 0x18u, 0u);
    wr16(sp2, 0u);
    g->esi = sp2;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = COW_IMG(0x1000d746u);
    g->ecx = sp0 - 0x118u;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000d762u);
    t11 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6, 0u, 0u, sp0 - 0x118u, 0xffffffffu, sp2, edi);   /* kernel32.dll!MultiByteToWideChar */
    t12 = g->ecx;
    t13 = g->edx;
    eax = t11;
    ecx = t12;
    edx = t13;
    COW_AT(1000d762)
    esi = sp2;
L_1000d80f: ;
    COW_AT(1000d80f)
    wr32(sp2 - 4u, esi);
    g->esi = esi;
    g->edi = rd32(COW_IMG(0x1032913cu));
    g->ebp = sp0 - 4u;
    g->eax = eax;
    t28 = rd32(COW_IMG(0x1032913cu));
    g->esp = sp2;
    COW_RET(0x1000d818u);
    t29 = cow_stdcall(g, t28, 1, esi);   /* kernel32.dll!lstrlenW */
    eax = t29;
    edi = t28;
    COW_AT(1000d818)
    sp2_1000d824 = sp2;
    { uint32_t t_ = (eax * 4u + 5u & 0xffffff00u) | (eax * 4u + 5u & 0xfcu), c_ = sp2; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp2 - ((eax * 4u + 5u & 0xffffff00u) | (eax * 4u + 5u & 0xfcu));
    COW_AT(1000d829)
    t30 = rd16(esi);
    if ((uint16_t)t30 == 0u)
    {
        eax = sp2;
        ebx = in_ebx;
        goto L_1000d855;
    }
    eax = sp2;
    ecx = esi;
    ebx = in_ebx;
L_1000d835: ;
    COW_AT(1000d835)
    t31 = rd16(ecx);
    wr16(eax, (uint16_t)t31);
    t32 = rd16(ecx);
    if ((uint16_t)t32 != 0x27u)
    {
        eax = eax + 2u;
        ebx = (ebx & 0xffff0000u) | t31;
    }
    else
    {
        eax = eax + 2u;
        ebx = (ebx & 0xffff0000u) | t31;
    COW_AT(1000d844)
        wr16(eax, 0x27u);
        eax = eax + 2u;
    }
    COW_AT(1000d84c)
    t33 = rd16(ecx + 2u);
    if ((uint16_t)t33 != 0u)
    {
        ecx = ecx + 2u;
        goto L_1000d835;
    }
L_1000d855: ;
    COW_AT(1000d855)
    wr32(sp2 - 4u, sp2);
    wr32(sp2 - 8u, COW_IMG(0x1035005cu));
    wr16(eax, 0u);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->edx = sp2;
    g->esp = sp2;
    COW_RET(0x1000d868u);
    cow_thiscall(g, COW_IMG(0x1000d980u), sp0 - 0x14u, 2, rd32(sp2 - 8u), rd32(sp2 - 4u));
    t34 = g->ecx;
    t35 = g->edx;
    ecx = t34;
    edx = t35;
    COW_AT(1000d868)
    wr32(sp2 - 4u, COW_IMG(0x10350048u));
    if (rd32(sp0 + 4u) == 0u)
    {
        eax = rd32(sp0 + 4u);
    COW_AT(1000d89a)
        g->ebx = ebx;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = eax;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000d89cu);
        t42 = cow_thiscall(g, edi, ecx, 1, COW_IMG(0x10350048u));
        t43 = g->ecx;
        t44 = g->edx;
        eax = t42;
        ecx = t43;
        edx = t44;
    COW_AT(1000d89c)
        t45 = eax * 2u + 2u;
        sp2_1000d8a7 = sp2;
        { uint32_t t_ = (t45 + 3u & 0xffffff00u) | (t45 + 3u & 0xfcu), c_ = sp2; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
        sp2 = sp2 - ((t45 + 3u & 0xffffff00u) | (t45 + 3u & 0xfcu));
        edi = t45;
    COW_AT(1000d8ac)
        wr32(sp2 - 4u, 0u);
        wr32(sp2 - 8u, edi);
        wr32(sp2 - 0xcu, COW_IMG(0x10350048u));
        wr32(sp2 - 0x10u, sp2);
        g->ebx = ebx;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = sp2;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000d8bcu);
        t46 = cow_stdcall(g, COW_IMG(0x1000d920u), 4, sp2, COW_IMG(0x10350048u), edi, 0u);
        t47 = g->edx;
        eax = t46;
        edx = t47;
    COW_AT(1000d8bc)
        wr32(sp2 - 4u, 0u);
        al_m10000004 = 0u;
    }
    else
    {
        eax = rd32(sp0 + 4u);
    COW_AT(1000d874)
        g->ebx = ebx;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = eax;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000d876u);
        t36 = cow_thiscall(g, edi, ecx, 1, COW_IMG(0x10350048u));
        t37 = g->ecx;
        t38 = g->edx;
        eax = t36;
        ecx = t37;
        edx = t38;
    COW_AT(1000d876)
        t39 = eax * 2u + 2u;
        sp2_1000d881 = sp2;
        { uint32_t t_ = (t39 + 3u & 0xffffff00u) | (t39 + 3u & 0xfcu), c_ = sp2; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
        sp2 = sp2 - ((t39 + 3u & 0xffffff00u) | (t39 + 3u & 0xfcu));
        edi = t39;
    COW_AT(1000d886)
        wr32(sp2 - 4u, 0u);
        wr32(sp2 - 8u, edi);
        wr32(sp2 - 0xcu, COW_IMG(0x10350048u));
        wr32(sp2 - 0x10u, sp2);
        g->ebx = ebx;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = sp2;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000d896u);
        t40 = cow_stdcall(g, COW_IMG(0x1000d920u), 4, sp2, COW_IMG(0x10350048u), edi, 0u);
        t41 = g->edx;
        eax = t40;
        edx = t41;
    COW_AT(1000d896)
        wr32(sp2 - 4u, 1u);
        al_m10000004 = 1u;
    }
    COW_AT(1000d8be)
    wr32(sp2 - 8u, eax);
    wr32(sp2 - 0xcu, 0x65u);
    wr32(sp2 - 0x10u, esi);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000d8cau);
    t48 = cow_fastcall(g, COW_IMG(0x1000dad0u), sp0 - 0x14u, edx, 4, esi, 0x65u, eax, al_m10000004);
    t49 = g->edx;
    eax = t48;
    edx = t49;
    COW_AT(1000d8ca)
    g->ebx = ebx;
    g->esi = eax;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->esp = sp2;
    COW_RET(0x1000d8d4u);
    cow_fastcall(g, COW_IMG(0x1000da80u), sp0 - 0x14u, edx, 0);
    t50 = g->edx;
    edx = t50;
    esi = eax;
    COW_AT(1000d8d4)
    g->ebx = rd32(sp0 - 0x220u);
    g->esi = rd32(sp0 - 0x224u);
    g->edi = rd32(sp0 - 0x228u);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return esi;
L_1000d767: ;
    COW_AT(1000d767)
    wr32(sp0 - 0x22cu, 0x104u);
    wr32(sp0 - 0x230u, sp0 - 0x21cu);
    wr32(sp0 - 0x234u, sp0 - 0x118u);
    g->esi = in_esi;
    g->edi = in_edi;
    g->ebp = sp0 - 4u;
    g->eax = sp0 - 0x118u;
    g->ecx = ecx;
    g->edx = sp0 - 0x21cu;
    g->esp = sp0 - 0x228u;
    COW_RET(0x1000d780u);
    t14 = cow_stdcall(g, rd32(COW_IMG(0x10329140u)), 3, sp0 - 0x118u, sp0 - 0x21cu, 0x104u);   /* kernel32.dll!GetShortPathNameA */
    t15 = g->ecx;
    t16 = g->edx;
    eax = t14;
    ecx = t15;
    edx = t16;
    COW_AT(1000d780)
    if (eax != 0x104u) goto L_1000d7b0;
    COW_AT(1000d787)
    wr32(sp0 - 0x22cu, sp0 - 0x14u);
    g->esi = in_esi;
    g->edi = in_edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = sp0 - 0x14u;
    g->esp = sp0 - 0x228u;
    COW_RET(0x1000d790u);
    t17 = cow_call_regs(g, COW_IMG(0x1000df30u), g->eax, g->ecx, edx, 0, 1, sp0 - 0x14u);
    t18 = g->ecx;
    eax = t17;
    ecx = t18;
    COW_AT(1000d790)
    t19 = rd32(sp0 - 0x14u);
    wr32(sp0 - 0x22cu, t19);
    g->esi = in_esi;
    g->edi = in_edi;
    g->ebp = sp0 - 4u;
    g->esp = sp0 - 0x228u;
    COW_RET(0x1000d799u);
    cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, ecx, t19, 1, 1, t19);
    t20 = g->edx;
    edx = t20;
    COW_AT(1000d799)
    g->ebx = rd32(sp0 - 0x220u);
    g->esi = rd32(sp0 - 0x224u);
    g->edi = rd32(sp0 - 0x228u);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return 0x8007000eu;
L_1000d7b0: ;
    COW_AT(1000d7b0)
    if (eax == 0u) goto L_1000d7de;
    COW_AT(1000d7b4)
    if (eax == 0x57u) goto L_1000d7de;
    COW_AT(1000d7b9)
    wr32(sp0 - 0x22cu, sp0 - 0x21cu);
    g->esi = in_esi;
    g->edi = in_edi;
    g->ebp = sp0 - 4u;
    g->eax = sp0 - 0x21cu;
    g->edx = edx;
    g->esp = sp0 - 0x228u;
    COW_RET(0x1000d7c6u);
    t21 = cow_stdcall(g, rd32(COW_IMG(0x10329148u)), 1, sp0 - 0x21cu);   /* kernel32.dll!lstrlenA */
    t22 = g->edx;
    eax = t21;
    edx = t22;
    COW_AT(1000d7c6)
    { uint32_t t_ = (eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu), c_ = sp0 - 0x228u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0x228u - ((eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu));
    esi = eax + 1u;
    COW_AT(1000d7d6)
    ecx = sp0 - 0x21cu;
L_1000d801: ;
    COW_AT(1000d801)
    wr32(sp2 - 4u, 0u);
    wr32(sp2 - 8u, esi);
    wr32(sp2 - 0xcu, ecx);
    wr32(sp2 - 0x10u, sp2);
    g->esi = esi;
    g->edi = in_edi;
    g->ebp = sp0 - 4u;
    g->eax = sp2;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000d80du);
    t25 = cow_stdcall(g, COW_IMG(0x1000d8f0u), 4, sp2, ecx, esi, 0u);
    t26 = g->ecx;
    t27 = g->edx;
    eax = t25;
    ecx = t26;
    edx = t27;
    COW_AT(1000d80d)
    esi = eax;
    goto L_1000d80f;
L_1000d7de: ;
    COW_AT(1000d7de)
    wr32(sp0 - 0x22cu, sp0 - 0x118u);
    g->esi = in_esi;
    g->edi = in_edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = sp0 - 0x118u;
    g->esp = sp0 - 0x228u;
    COW_RET(0x1000d7ebu);
    t23 = cow_stdcall(g, rd32(COW_IMG(0x10329148u)), 1, sp0 - 0x118u);   /* kernel32.dll!lstrlenA */
    t24 = g->edx;
    eax = t23;
    edx = t24;
    COW_AT(1000d7eb)
    { uint32_t t_ = (eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu), c_ = sp0 - 0x228u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0x228u - ((eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu));
    esi = eax + 1u;
    COW_AT(1000d7fb)
    ecx = sp0 - 0x118u;
    goto L_1000d801;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1000d6e0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1000d6f4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x228u, in_edi);
        wr32(sp0 - 0x224u, in_esi);
        wr32(sp0 - 0x220u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x1000d710u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x230u, sp0 - 0x118u);
        (void)sp0;
        return 1;
    }
    case 0x1000d719u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x230u, sp0 - 0x118u);
        (void)sp0;
        return 1;
    }
    case 0x1000d721u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x230u, sp0 - 0x118u);
        (void)sp0;
        return 1;
    }
    case 0x1000d729u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x230u, sp0 - 0x118u);
        (void)sp0;
        return 1;
    }
    case 0x1000d736u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x230u, sp0 - 0x118u);
        wr32(sp0 - 0x22cu, sp0 - 0x118u);
        (void)sp0;
        return 1;
    }
    case 0x1000d767u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x230u, sp0 - 0x118u);
        (void)sp0;
        return 1;
    }
    case 0x1000d780u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x234u, sp0 - 0x118u);
        wr32(sp0 - 0x230u, sp0 - 0x21cu);
        (void)sp0;
        return 1;
    }
    case 0x1000d787u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x234u, sp0 - 0x118u);
        wr32(sp0 - 0x230u, sp0 - 0x21cu);
        (void)sp0;
        return 1;
    }
    case 0x1000d790u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x234u, sp0 - 0x118u);
        wr32(sp0 - 0x230u, sp0 - 0x21cu);
        wr32(sp0 - 0x22cu, sp0 - 0x14u);
        (void)sp0;
        return 1;
    }
    case 0x1000d799u:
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
        g->esp = sp0 - 0x22cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x234u, sp0 - 0x118u);
        wr32(sp0 - 0x230u, sp0 - 0x21cu);
        (void)sp0;
        return 1;
    }
    case 0x1000d7b0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x234u, sp0 - 0x118u);
        wr32(sp0 - 0x230u, sp0 - 0x21cu);
        (void)sp0;
        return 1;
    }
    case 0x1000d7b4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x234u, sp0 - 0x118u);
        wr32(sp0 - 0x230u, sp0 - 0x21cu);
        (void)sp0;
        return 1;
    }
    case 0x1000d7b9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x234u, sp0 - 0x118u);
        wr32(sp0 - 0x230u, sp0 - 0x21cu);
        (void)sp0;
        return 1;
    }
    case 0x1000d7c6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x234u, sp0 - 0x118u);
        wr32(sp0 - 0x230u, sp0 - 0x21cu);
        wr32(sp0 - 0x22cu, sp0 - 0x21cu);
        (void)sp0;
        return 1;
    }
    case 0x1000d7deu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x234u, sp0 - 0x118u);
        wr32(sp0 - 0x230u, sp0 - 0x21cu);
        (void)sp0;
        return 1;
    }
    case 0x1000d7ebu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x228u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x234u, sp0 - 0x118u);
        wr32(sp0 - 0x230u, sp0 - 0x21cu);
        wr32(sp0 - 0x22cu, sp0 - 0x118u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     1000d746: esp rebased (sp2)
     1000d762: esp rebased (sp2)
     1000d7d6: esp rebased (sp2)
     1000d7fb: esp rebased (sp2)
     1000d801: esp rebased (sp2)
     1000d80d: esp rebased (sp2)
     1000d80f: esp rebased (sp2)
     1000d818: esp rebased (sp2)
     1000d829: esp rebased (sp2)
     1000d835: esp rebased (sp2)
     1000d844: esp rebased (sp2)
     1000d84c: esp rebased (sp2)
     1000d855: esp rebased (sp2)
     1000d868: esp rebased (sp2)
     1000d874: esp rebased (sp2)
     1000d876: esp rebased (sp2)
     1000d886: esp rebased (sp2)
     1000d896: esp rebased (sp2)
     1000d89a: esp rebased (sp2)
     1000d89c: esp rebased (sp2)
     1000d8ac: esp rebased (sp2)
     1000d8bc: esp rebased (sp2)
     1000d8be: esp rebased (sp2)
     1000d8ca: esp rebased (sp2)
     1000d8d4: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1000d6e0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1000d6e0(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
