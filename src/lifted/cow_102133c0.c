/* f_0x102133c0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=7 */
void cow_fn_102133c0(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4312u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102133cau: self = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; goto E_102133ca;
    case 0x102133dcu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; edi = g->edi; in_edi = rd32(sp0 - 0x10d0u); in_esi = rd32(sp0 - 0x10ccu); in_ebp = rd32(sp0 - 0x10c8u); in_ebx = rd32(sp0 - 0x10c4u); g->ebp = rd32(sp0 - 0x10c8u); g->ebx = rd32(sp0 - 0x10c4u); g->edi = rd32(sp0 - 0x10d0u); g->esi = rd32(sp0 - 0x10ccu); goto E_102133dc;
    case 0x102133e2u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; edi = g->edi; in_edi = rd32(sp0 - 0x10d0u); in_esi = rd32(sp0 - 0x10ccu); in_ebp = rd32(sp0 - 0x10c8u); in_ebx = rd32(sp0 - 0x10c4u); g->ebp = rd32(sp0 - 0x10c8u); g->ebx = rd32(sp0 - 0x10c4u); g->edi = rd32(sp0 - 0x10d0u); g->esi = rd32(sp0 - 0x10ccu); goto E_102133e2;
    case 0x102133e7u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; edi = g->edi; in_edi = rd32(sp0 - 0x10d0u); in_esi = rd32(sp0 - 0x10ccu); in_ebp = rd32(sp0 - 0x10c8u); in_ebx = rd32(sp0 - 0x10c4u); g->ebp = rd32(sp0 - 0x10c8u); g->ebx = rd32(sp0 - 0x10c4u); g->edi = rd32(sp0 - 0x10d0u); g->esi = rd32(sp0 - 0x10ccu); goto E_102133e7;
    case 0x102133edu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; edi = g->edi; in_edi = rd32(sp0 - 0x10d0u); in_esi = rd32(sp0 - 0x10ccu); in_ebp = rd32(sp0 - 0x10c8u); in_ebx = rd32(sp0 - 0x10c4u); g->ebp = rd32(sp0 - 0x10c8u); g->ebx = rd32(sp0 - 0x10c4u); g->edi = rd32(sp0 - 0x10d0u); g->esi = rd32(sp0 - 0x10ccu); goto E_102133ed;
    case 0x1021340au: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_1021340a;
    case 0x10213446u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213446;
    case 0x1021344au: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_1021344a;
    case 0x10213454u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213454;
    case 0x1021346au: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_1021346a;
    case 0x10213491u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213491;
    case 0x102134d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102134d0;
    case 0x102134ddu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102134dd;
    case 0x102134e1u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102134e1;
    case 0x102134ebu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102134eb;
    case 0x10213501u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213501;
    case 0x10213524u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213524;
    case 0x10213531u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213531;
    case 0x10213535u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213535;
    case 0x1021353fu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_1021353f;
    case 0x10213555u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213555;
    case 0x10213578u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213578;
    case 0x10213585u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213585;
    case 0x10213589u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213589;
    case 0x10213593u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213593;
    case 0x102135a9u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102135a9;
    case 0x102135ccu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102135cc;
    case 0x102135d9u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102135d9;
    case 0x102135ddu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102135dd;
    case 0x102135e7u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102135e7;
    case 0x102135fdu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102135fd;
    case 0x10213620u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213620;
    case 0x1021365du: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_1021365d;
    case 0x10213661u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10213661;
    case 0x1021366bu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_1021366b;
    case 0x1021367bu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_1021367b;
    case 0x1021369fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1021369f;
    case 0x102136a4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102136a4;
    default: break;
    }
#endif

    COW_AT(102133c0)
    COW_AT(102133ca)
    wr32(sp0 - 0x10c4u, in_ebx);
    wr32(sp0 - 0x10c8u, in_ebp);
    wr32(sp0 - 0x10ccu, in_esi);
    wr32(sp0 - 0x10d0u, in_edi);
    eax = COW_IMG(0x102133cau);
    edx = self + 0x10u;
    edi = 0x1fu;
L_102133dc: ;
    COW_AT(102133dc)
    if (rd32(edx) != 0u)
    {
        ecx = rd32(edx);
    COW_AT(102133e2)
        g->edx = edx;
        g->esp = sp0 - 0x10d0u;
        COW_RET(0x102133e7u);
        t1 = cow_call_regs(g, COW_IMG(0x10212100u), eax, ecx, g->edx, 1, 0);
        t2 = g->edx;
        eax = t1;
        edx = t2;
    }
    COW_AT(102133e7)
    if (edi != 1u)
    {
        edx = edx + 4u;
        edi = edi - 1u;
        goto L_102133dc;
    }
    edx = edx + 4u;
    COW_AT(102133ed)
    wr8(self + 0x12cu, 1u);
    wr32(self + 0x124u, 0u);
    wr16(self + 0x17au, 0u);
    t3 = rd32(self + 0x10u);
    g->edx = edx;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x1021340au);
    t4 = cow_call_regs(g, COW_IMG(0x10212100u), eax, t3, g->edx, 1, 0);
    t5 = g->edx;
    eax = t4;
    edx = t5;
    esi = t3;
    COW_AT(1021340a)
    wr32(sp0 - 0x10d4u, 0u);
    wr32(sp0 - 0x10bcu, COW_IMG(0x1033bcf0u));
    wr32(sp0 - 0x10b4u, 0u);
    wr32(sp0 - 0x10b0u, 0u);
    wr32(sp0 - 0x10acu, 0u);
    t6 = rd32(COW_IMG(0x10664530u));
    wr16(sp0 - 0x10a8u, 0u);
    wr16(sp0 - 0x10a6u, 0u);
    wr8(sp0 - 0x10a4u, 0u);
    wr8(sp0 - 0xfa4u, 0u);
    wr8(sp0 - 4u, 0u);
    g->eax = eax;
    g->ecx = t6;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x10213446u);
    t7 = cow_stdcall(g, COW_IMG(0x10216a50u), 1, 0u);
    t8 = g->ecx;
    eax = t7;
    ecx = t8;
    COW_AT(10213446)
    edx = sp0 - 0x10a4u;
L_1021344a: ;
    COW_AT(1021344a)
    t9 = rd8(eax);
    wr8(edx, (uint8_t)t9);
    if ((uint8_t)t9 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t9;
        edx = edx + 1u;
        goto L_1021344a;
    }
    edx = edx + 1u;
    COW_AT(10213454)
    wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
    t10 = rd32(self + 0x124u);
    wr32(sp0 - 0x10b8u, t10);
    g->eax = t10;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x1021346au);
    t11 = cow_thiscall(g, COW_IMG(0x10212120u), esi, 1, sp0 - 0x10bcu);
    t12 = g->ecx;
    eax = t11;
    ecx = t12;
    COW_AT(1021346a)
    wr32(sp0 - 0x10d4u, 1u);
    wr8(esi + 0x28u, rd8(esi + 0x28u) | 1u);
    t13 = rd32(self + rd32(self + 0x124u) * 4u + 0x108u);
    wr32(sp0 - 0x10c0u, t13);
    g->eax = eax;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x10213491u);
    t14 = cow_stdcall(g, COW_IMG(0x10216a50u), 1, rd32(sp0 - 0x10d4u));
    eax = t14;
    edi = t13;
    COW_AT(10213491)
    t15 = rd32(edi + 0xcu) - 1u;
    t16 = rd32(edi + 8u);
    t17 = edi;
    esi = eax;
    edi = t16;
    ecx = t15 >> 2u;
    while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    t18 = rd32(sp0 - 0x10c0u);
    ecx = t15 & 3u;
    while (ecx) { wr8(edi, rd8(esi)); esi += (g->df ? (uint32_t)-1 : 1u); edi += (g->df ? (uint32_t)-1 : 1u); ecx--; }
    t19 = rd32(t18 + 8u);
    wr8(rd32(t18 + 0xcu) + t19 - 1u, 0u);
    t20 = rd32(self + 0x124u) + 1u;
    wr32(self + 0x124u, t20);
    t21 = rd32(self + t20 * 4u + 0x10u);
    g->edx = t19;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x102134d0u);
    t22 = cow_call_regs(g, COW_IMG(0x10212100u), t20, t21, g->edx, 1, 0);
    t23 = g->edx;
    eax = t22;
    edx = t23;
    esi = t21;
    COW_AT(102134d0)
    wr32(sp0 - 0x10d4u, 0xfu);
    g->eax = eax;
    g->ecx = rd32(COW_IMG(0x10664530u));
    g->edx = edx;
    t24 = rd32(COW_IMG(0x10664530u));
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x102134ddu);
    t25 = cow_stdcall(g, COW_IMG(0x10216a50u), 1, 0xfu);
    t26 = g->ecx;
    t27 = g->edx;
    eax = t25;
    ecx = t26;
    edx = t27;
    COW_AT(102134dd)
    edi = sp0 - 0x10a4u;
L_102134e1: ;
    COW_AT(102134e1)
    t28 = rd8(eax);
    wr8(edi, (uint8_t)t28);
    if ((uint8_t)t28 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t28;
        edi = edi + 1u;
        goto L_102134e1;
    }
    COW_AT(102134eb)
    wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
    t29 = rd32(self + 0x124u);
    wr32(sp0 - 0x10b8u, t29);
    g->edx = edx;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x10213501u);
    cow_thiscall(g, COW_IMG(0x10212120u), esi, 1, sp0 - 0x10bcu);
    t30 = g->edx;
    edx = t30;
    COW_AT(10213501)
    t31 = rd8(esi + 0x28u);
    wr8(esi + 0x28u, (uint8_t)(t31 | 1u));
    t32 = rd32(self + 0x124u) + 1u;
    wr32(self + 0x124u, t32);
    t33 = rd32(self + t32 * 4u + 0x10u);
    g->edx = (edx & 0xffffff00u) | t31 | 1u;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x10213524u);
    t34 = cow_call_regs(g, COW_IMG(0x10212100u), t32, t33, g->edx, 1, 0);
    t35 = g->edx;
    eax = t34;
    edx = t35;
    esi = t33;
    COW_AT(10213524)
    wr32(sp0 - 0x10d4u, 0xcu);
    g->eax = eax;
    g->ecx = rd32(COW_IMG(0x10664530u));
    t36 = rd32(COW_IMG(0x10664530u));
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x10213531u);
    t37 = cow_stdcall(g, COW_IMG(0x10216a50u), 1, 0xcu);
    t38 = g->ecx;
    eax = t37;
    ecx = t38;
    COW_AT(10213531)
    edx = sp0 - 0x10a4u;
L_10213535: ;
    COW_AT(10213535)
    t39 = rd8(eax);
    wr8(edx, (uint8_t)t39);
    if ((uint8_t)t39 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t39;
        edx = edx + 1u;
        goto L_10213535;
    }
    COW_AT(1021353f)
    wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
    t40 = rd32(self + 0x124u);
    wr32(sp0 - 0x10b8u, t40);
    g->edx = t40;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x10213555u);
    cow_thiscall(g, COW_IMG(0x10212120u), esi, 1, sp0 - 0x10bcu);
    t41 = g->edx;
    edx = t41;
    COW_AT(10213555)
    t42 = rd8(esi + 0x28u);
    wr8(esi + 0x28u, (uint8_t)(t42 | 1u));
    t43 = rd32(self + 0x124u) + 1u;
    wr32(self + 0x124u, t43);
    t44 = rd32(self + t43 * 4u + 0x10u);
    g->edx = (edx & 0xffffff00u) | t42 | 1u;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x10213578u);
    t45 = cow_call_regs(g, COW_IMG(0x10212100u), t43, t44, g->edx, 1, 0);
    t46 = g->edx;
    eax = t45;
    edx = t46;
    esi = t44;
    COW_AT(10213578)
    wr32(sp0 - 0x10d4u, 2u);
    g->eax = eax;
    g->ecx = rd32(COW_IMG(0x10664530u));
    t47 = rd32(COW_IMG(0x10664530u));
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x10213585u);
    t48 = cow_stdcall(g, COW_IMG(0x10216a50u), 1, 2u);
    t49 = g->ecx;
    eax = t48;
    ecx = t49;
    COW_AT(10213585)
    edx = sp0 - 0x10a4u;
L_10213589: ;
    COW_AT(10213589)
    t50 = rd8(eax);
    wr8(edx, (uint8_t)t50);
    if ((uint8_t)t50 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t50;
        edx = edx + 1u;
        goto L_10213589;
    }
    eax = eax + 1u;
    COW_AT(10213593)
    t51 = rd32(self + 0x124u);
    wr32(sp0 - 0x10b8u, t51);
    wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
    g->edx = sp0 - 0x10bcu;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x102135a9u);
    cow_thiscall(g, COW_IMG(0x10212120u), esi, 1, sp0 - 0x10bcu);
    t52 = g->edx;
    edx = t52;
    COW_AT(102135a9)
    t53 = rd8(esi + 0x28u);
    wr8(esi + 0x28u, (uint8_t)(t53 | 1u));
    t54 = rd32(self + 0x124u) + 1u;
    wr32(self + 0x124u, t54);
    t55 = rd32(self + t54 * 4u + 0x10u);
    g->edx = (edx & 0xffffff00u) | t53 | 1u;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x102135ccu);
    t56 = cow_call_regs(g, COW_IMG(0x10212100u), t54, t55, g->edx, 1, 0);
    t57 = g->edx;
    eax = t56;
    edx = t57;
    esi = t55;
    COW_AT(102135cc)
    wr32(sp0 - 0x10d4u, 3u);
    g->eax = eax;
    g->ecx = rd32(COW_IMG(0x10664530u));
    t58 = rd32(COW_IMG(0x10664530u));
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x102135d9u);
    t59 = cow_stdcall(g, COW_IMG(0x10216a50u), 1, 3u);
    t60 = g->ecx;
    eax = t59;
    ecx = t60;
    COW_AT(102135d9)
    edx = sp0 - 0x10a4u;
L_102135dd: ;
    COW_AT(102135dd)
    t61 = rd8(eax);
    wr8(edx, (uint8_t)t61);
    if ((uint8_t)t61 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t61;
        edx = edx + 1u;
        goto L_102135dd;
    }
    edx = edx + 1u;
    COW_AT(102135e7)
    wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
    t62 = rd32(self + 0x124u);
    wr32(sp0 - 0x10b8u, t62);
    g->edx = edx;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x102135fdu);
    cow_thiscall(g, COW_IMG(0x10212120u), esi, 1, sp0 - 0x10bcu);
    t63 = g->edx;
    edx = t63;
    COW_AT(102135fd)
    t64 = rd8(esi + 0x28u);
    wr8(esi + 0x28u, (uint8_t)(t64 | 1u));
    t65 = rd32(self + 0x124u) + 1u;
    wr32(self + 0x124u, t65);
    t66 = rd32(self + t65 * 4u + 0x10u);
    g->edx = (edx & 0xffffff00u) | t64 | 1u;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x10213620u);
    t67 = cow_call_regs(g, COW_IMG(0x10212100u), t65, t66, g->edx, 1, 0);
    t68 = g->edx;
    eax = t67;
    edx = t68;
    esi = t66;
    COW_AT(10213620)
    wr32(sp0 - 0x10d4u, 4u);
    wr32(sp0 - 0x10bcu, COW_IMG(0x1033bcf0u));
    wr32(sp0 - 0x10b4u, 0u);
    wr32(sp0 - 0x10b0u, 0u);
    wr32(sp0 - 0x10acu, 0u);
    t69 = rd32(COW_IMG(0x10664530u));
    wr16(sp0 - 0x10a8u, 0u);
    wr16(sp0 - 0x10a6u, 0u);
    wr8(sp0 - 0x10a4u, 0u);
    wr8(sp0 - 0xfa4u, 0u);
    wr8(sp0 - 4u, 0u);
    g->eax = eax;
    g->ecx = t69;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x1021365du);
    t70 = cow_stdcall(g, COW_IMG(0x10216a50u), 1, 4u);
    t71 = g->ecx;
    eax = t70;
    ecx = t71;
    COW_AT(1021365d)
    edi = sp0 - 0x10a4u;
L_10213661: ;
    COW_AT(10213661)
    t72 = rd8(eax);
    wr8(edi, (uint8_t)t72);
    if ((uint8_t)t72 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t72;
        edi = edi + 1u;
        goto L_10213661;
    }
    eax = eax + 1u;
    COW_AT(1021366b)
    wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
    wr32(sp0 - 0x10b8u, 0u);
    g->eax = eax;
    g->edx = sp0 - 0x10bcu;
    g->esp = sp0 - 0x10d0u;
    COW_RET(0x1021367bu);
    t73 = cow_thiscall(g, COW_IMG(0x10212120u), esi, 1, sp0 - 0x10bcu);
    t74 = g->edx;
    eax = t73;
    edx = t74;
    COW_AT(1021367b)
    t75 = rd8(esi + 0x28u);
    t76 = rd32(sp0 - 0x10d0u);
    wr8(esi + 0x28u, (uint8_t)(t75 | 1u));
    t77 = rd32(self + 0x124u) + 1u;
    t78 = rd32(sp0 - 0x10ccu);
    wr32(self + 0x124u, t77);
    if (rd32(COW_IMG(0x10664530u)) == 0u)
    {
        ebx = rd32(sp0 - 0x10c4u);
        ebp = rd32(sp0 - 0x10c8u);
        esi = t78;
        edi = t76;
    }
    else
    {
        ecx = rd32(COW_IMG(0x10664530u));
        edx = (edx & 0xffffff00u) | t75 | 1u;
        ebx = rd32(sp0 - 0x10c4u);
        ebp = rd32(sp0 - 0x10c8u);
        esi = t78;
        edi = t76;
    COW_AT(1021369f)
        g->esp = sp0 - 0x10c0u;
        COW_RET(0x102136a4u);
        cow_thiscall(g, COW_IMG(0x102169c0u), ecx, 0);
    }
    COW_AT(102136a4)
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = ebp;
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102133c0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102133cau:
    {
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        self = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10c0u;
        g->eax = COW_IMG(0x102133cau);
        (void)sp0;
        return 1;
    }
    case 0x102133dcu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x10d0u);
        in_esi = rd32(sp0 - 0x10ccu);
        in_ebp = rd32(sp0 - 0x10c8u);
        in_ebx = rd32(sp0 - 0x10c4u);
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        g->esi = self + 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102133e2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x10d0u);
        in_esi = rd32(sp0 - 0x10ccu);
        in_ebp = rd32(sp0 - 0x10c8u);
        in_ebx = rd32(sp0 - 0x10c4u);
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        g->esi = self + 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102133e7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x10d0u);
        in_esi = rd32(sp0 - 0x10ccu);
        in_ebp = rd32(sp0 - 0x10c8u);
        in_ebx = rd32(sp0 - 0x10c4u);
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        g->esi = self + 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102133edu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x10d0u);
        in_esi = rd32(sp0 - 0x10ccu);
        in_ebp = rd32(sp0 - 0x10c8u);
        in_ebx = rd32(sp0 - 0x10c4u);
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        g->esi = self + 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x1021340au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10213446u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1021344au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10213454u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1021346au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
        (void)sp0;
        return 1;
    }
    case 0x10213491u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102134d0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102134ddu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102134e1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102134ebu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10213501u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
        (void)sp0;
        return 1;
    }
    case 0x10213524u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10213531u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10213535u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1021353fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10213555u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
        (void)sp0;
        return 1;
    }
    case 0x10213578u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10213585u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10213589u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10213593u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102135a9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
        (void)sp0;
        return 1;
    }
    case 0x102135ccu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102135d9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102135ddu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102135e7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102135fdu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
        (void)sp0;
        return 1;
    }
    case 0x10213620u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1021365du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10213661u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1021366bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1021367bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10d0u;
        g->ebx = 0u;
        wr32(sp0 - 0x10d4u, sp0 - 0x10bcu);
        (void)sp0;
        return 1;
    }
    case 0x1021369fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10c0u;
        (void)sp0;
        return 1;
    }
    case 0x102136a4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10c0u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102133c0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_102133c0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
