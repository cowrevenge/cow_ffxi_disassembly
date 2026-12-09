/* f_0x1032104e - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=8 */
void cow_fn_1032104e(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
    uint32_t sp2;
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
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 88u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10321066u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_14 = rd32(sp0 - 0x14u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_10321066;
    case 0x1032106eu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_14 = rd32(sp0 - 0x14u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1032106e;
    case 0x10321073u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; loc_14 = rd32(sp0 - 0x14u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_10321073;
    case 0x1032108bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x28u); loc_24 = rd32(sp0 - 0x24u); in_ebx = rd32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x20u); g->edi = rd32(sp0 - 0x28u); goto E_1032108b;
    case 0x10321091u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x28u); loc_24 = rd32(sp0 - 0x24u); in_ebx = rd32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x20u); g->edi = rd32(sp0 - 0x28u); goto E_10321091;
    case 0x10321096u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x28u); loc_24 = rd32(sp0 - 0x24u); in_ebx = rd32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x20u); g->edi = rd32(sp0 - 0x28u); goto E_10321096;
    case 0x1032109cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x28u); loc_24 = rd32(sp0 - 0x24u); in_ebx = rd32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x20u); g->edi = rd32(sp0 - 0x28u); goto E_1032109c;
    case 0x103210a1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103210a1;
    case 0x103210abu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103210ab;
    case 0x103210b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103210b0;
    case 0x103210b8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103210b8;
    case 0x103210cau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103210ca;
    case 0x103210d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103210d0;
    case 0x103210d5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103210d5;
    case 0x103210ddu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103210dd;
    case 0x103210e3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103210e3;
    case 0x103210e8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103210e8;
    case 0x103210eeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103210ee;
    case 0x103210f3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; loc_28 = rd32(sp0 - 0x28u); loc_24 = rd32(sp0 - 0x24u); loc_20 = rd32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_4 = rd32(sp0 - 4u); goto E_103210f3;
    case 0x103210fbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; loc_28 = rd32(sp0 - 0x28u); loc_24 = rd32(sp0 - 0x24u); loc_20 = rd32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_4 = rd32(sp0 - 4u); goto E_103210fb;
    case 0x10321105u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; loc_28 = rd32(sp0 - 0x28u); loc_24 = rd32(sp0 - 0x24u); loc_20 = rd32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_4 = rd32(sp0 - 4u); goto E_10321105;
    case 0x1032110eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_28 = rd32(sp0 - 0x28u); loc_24 = rd32(sp0 - 0x24u); loc_20 = rd32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_4 = rd32(sp0 - 4u); goto E_1032110e;
    case 0x10321125u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10321125;
    case 0x1032112au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1032112a;
    case 0x10321136u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10321136;
    case 0x1032113au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1032113a;
    case 0x1032113fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1032113f;
    case 0x1032114fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1032114f;
    case 0x10321161u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10321161;
    case 0x1032116eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1032116e;
    case 0x10321175u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10321175;
    case 0x10321180u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10321180;
    case 0x1032118du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1032118d;
    case 0x1032118fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1032118f;
    case 0x103211b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_103211b0;
    case 0x103211b3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_103211b3;
    case 0x103211b6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_103211b6;
    case 0x103211c1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_103211c1;
    case 0x103211c7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_103211c7;
    case 0x103211cfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_103211cf;
    case 0x103211d1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_103211d1;
    case 0x103211d6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; loc_28 = rd32(sp0 - 0x28u); loc_24 = rd32(sp0 - 0x24u); loc_20 = rd32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_4 = rd32(sp0 - 4u); goto E_103211d6;
    case 0x103211dcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_28 = rd32(sp0 - 0x28u); loc_24 = rd32(sp0 - 0x24u); loc_20 = rd32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_4 = rd32(sp0 - 4u); goto E_103211dc;
    case 0x103211f7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_103211f7;
    case 0x103211fcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; loc_28 = rd32(sp0 - 0x28u); loc_24 = rd32(sp0 - 0x24u); loc_20 = rd32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_4 = rd32(sp0 - 4u); goto E_103211fc;
    default: break;
    }
#endif

    COW_AT(1032104e)
    wr32(sp0 - 4u, in_ebp);
    t1 = rd8(sp0 - 0x18u);
    t2 = rd32(sp0 + 8u);
    wr8(sp0 - 0x18u, 0u);
    t3 = rd32(t2 + 8u);
    wr32(sp0 - 0x14u, t3);
    if ((int32_t)rd32(t2 + 8u) < -1)
    {
        eax = t3;
        ecx = self;
        loc_14 = t3;
        goto L_1032106e;
    }
    eax = t3;
    loc_14 = t3;
    COW_AT(10321066)
    if ((int32_t)eax < (int32_t)rd32(rd32(sp0 + 0x14u) + 4u))
    {
        ecx = rd32(sp0 + 0x14u);
        edx = in_edx;
        ebp = sp0 - 4u;
        esi = in_esi;
        goto L_10321073;
    }
    ecx = rd32(sp0 + 0x14u);
L_1032106e: ;
    COW_AT(1032106e)
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->esp = sp0 - 0x1cu;
    COW_RET(0x10321073u);
    t4 = cow_fastcall(g, COW_IMG(0x10321895u), ecx, in_edx, 0);
    t5 = g->ecx;
    t6 = g->edx;
    t7 = g->ebp;
    t8 = g->esi;
    eax = t4;
    ecx = t5;
    edx = t6;
    ebp = t7;
    esi = t8;
    loc_14 = rd32(sp0 - 0x14u);
L_10321073: ;
    COW_AT(10321073)
    wr32(sp0 - 0x20u, in_ebx);
    wr32(sp0 - 0x24u, esi);
    wr32(sp0 - 0x28u, in_edi);
    t9 = rd32(rd32(ebp + 8u));
    if (t9 != 0xe06d7363u)
    {
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_24 = esi;
        esi = rd32(ebp + 8u);
        loc_28 = in_edi;
        goto L_103211d6;
    }
    loc_24 = esi;
    esi = rd32(ebp + 8u);
    COW_AT(1032108b)
    t10 = rd32(esi + 0x10u);
    if (t10 != 3u)
    {
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_28 = in_edi;
        goto L_103210f3;
    }
    COW_AT(10321091)
    t11 = rd32(esi + 0x14u);
    if (t11 != 0x19930520u)
    {
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_28 = in_edi;
        goto L_103210f3;
    }
    COW_AT(10321096)
    t12 = rd32(esi + 0x1cu);
    if (t12 != 0u)
    {
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_28 = in_edi;
        goto L_103210f3;
    }
    COW_AT(1032109c)
    g->eax = eax;
    g->esp = sp0 - 0x28u;
    COW_RET(0x103210a1u);
    t13 = cow_fastcall(g, COW_IMG(0x1031a04du), ecx, edx, 0);
    t14 = g->ecx;
    t15 = g->edx;
    eax = t13;
    ecx = t14;
    edx = t15;
    COW_AT(103210a1)
    t16 = rd32(eax + 0x6cu);
    if (t16 == 0u) goto L_103211d1;
    COW_AT(103210ab)
    g->eax = eax;
    g->esp = sp0 - 0x28u;
    COW_RET(0x103210b0u);
    t17 = cow_fastcall(g, COW_IMG(0x1031a04du), ecx, edx, 0);
    t18 = g->ecx;
    t19 = g->edx;
    eax = t17;
    ecx = t18;
    edx = t19;
    COW_AT(103210b0)
    g->eax = eax;
    t20 = rd32(eax + 0x6cu);
    g->esp = sp0 - 0x28u;
    COW_RET(0x103210b8u);
    t21 = cow_fastcall(g, COW_IMG(0x1031a04du), ecx, edx, 0);
    t22 = g->ecx;
    t23 = g->edx;
    eax = t21;
    ecx = t22;
    edx = t23;
    esi = t20;
    COW_AT(103210b8)
    wr32(sp0 - 0x2cu, 1u);
    wr32(sp0 - 0x30u, esi);
    t24 = rd32(eax + 0x70u);
    wr32(ebp + 0x10u, t24);
    wr8(ebp - 0x14u, 1u);
    g->eax = t24;
    g->esp = sp0 - 0x28u;
    COW_RET(0x103210cau);
    t25 = cow_call_regs(g, COW_IMG(0x10324c86u), g->eax, ecx, edx, 1, 2, rd32(sp0 - 0x30u), rd32(sp0 - 0x2cu));
    t26 = g->edx;
    eax = t25;
    edx = t26;
    COW_AT(103210ca)
    if (eax != 0u)
    {
        ecx = rd32(sp0 - 0x2cu);
    }
    else
    {
        ecx = rd32(sp0 - 0x2cu);
    COW_AT(103210d0)
        g->esi = esi;
        g->ebp = ebp;
        g->eax = eax;
        g->esp = sp0 - 0x28u;
        COW_RET(0x103210d5u);
        t27 = cow_fastcall(g, COW_IMG(0x10321895u), ecx, edx, 0);
        t28 = g->ecx;
        t29 = g->edx;
        t30 = g->ebp;
        t31 = g->esi;
        eax = t27;
        ecx = t28;
        edx = t29;
        ebp = t30;
        esi = t31;
    }
    COW_AT(103210d5)
    t32 = rd32(esi);
    if (t32 != 0xe06d7363u)
    {
        loc_4 = rd32(sp0 - 4u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_24 = rd32(sp0 - 0x24u);
        loc_28 = rd32(sp0 - 0x28u);
        goto L_103211d6;
    }
    COW_AT(103210dd)
    t33 = rd32(esi + 0x10u);
    if (t33 != 3u)
    {
        loc_4 = rd32(sp0 - 4u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_24 = rd32(sp0 - 0x24u);
        loc_28 = rd32(sp0 - 0x28u);
    }
    else
    {
    COW_AT(103210e3)
        t34 = rd32(esi + 0x14u);
        if (t34 != 0x19930520u)
        {
            loc_4 = rd32(sp0 - 4u);
            loc_14 = rd32(sp0 - 0x14u);
            loc_20 = rd32(sp0 - 0x20u);
            loc_24 = rd32(sp0 - 0x24u);
            loc_28 = rd32(sp0 - 0x28u);
        }
        else
        {
    COW_AT(103210e8)
            t35 = rd32(esi + 0x1cu);
            if (t35 != 0u)
            {
                loc_4 = rd32(sp0 - 4u);
                loc_14 = rd32(sp0 - 0x14u);
                loc_20 = rd32(sp0 - 0x20u);
                loc_24 = rd32(sp0 - 0x24u);
                loc_28 = rd32(sp0 - 0x28u);
            }
            else
            {
    COW_AT(103210ee)
                g->esi = esi;
                g->ebp = ebp;
                g->eax = eax;
                g->esp = sp0 - 0x28u;
                COW_RET(0x103210f3u);
                t36 = cow_fastcall(g, COW_IMG(0x10321895u), ecx, edx, 0);
                t37 = g->ecx;
                t38 = g->edx;
                t39 = g->ebp;
                t40 = g->esi;
                eax = t36;
                ecx = t37;
                edx = t38;
                ebp = t39;
                esi = t40;
                loc_4 = rd32(sp0 - 4u);
                loc_14 = rd32(sp0 - 0x14u);
                loc_20 = rd32(sp0 - 0x20u);
                loc_24 = rd32(sp0 - 0x24u);
                loc_28 = rd32(sp0 - 0x28u);
            }
        }
    }
L_103210f3: ;
    COW_AT(103210f3)
    t41 = rd32(esi);
    if (t41 != 0xe06d7363u) goto L_103211d6;
    COW_AT(103210fb)
    t42 = rd32(esi + 0x10u);
    if (t42 != 3u) goto L_103211d6;
    COW_AT(10321105)
    t43 = rd32(esi + 0x14u);
    if (t43 != 0x19930520u) goto L_103211d6;
    COW_AT(1032110e)
    wr32(sp0 - 0x2cu, ebp - 0x18u);
    wr32(sp0 - 0x30u, ebp - 4u);
    t44 = rd32(ebp - 0x10u);
    wr32(sp0 - 0x34u, t44);
    t45 = rd32(ebp + 0x20u);
    wr32(sp0 - 0x38u, t45);
    t46 = rd32(ebp + 0x18u);
    wr32(sp0 - 0x3cu, t46);
    g->eax = ebp - 4u;
    g->esp = sp0 - 0x28u;
    COW_RET(0x10321125u);
    t47 = cow_call_regs(g, COW_IMG(0x1031652bu), g->eax, ecx, edx, 1, 5, t46, t45, t44, ebp - 4u, ebp - 0x18u);
    t48 = g->ecx;
    t49 = g->edx;
    eax = t47;
    ecx = t48;
    edx = t49;
    edi = t44;
    COW_AT(10321125)
    ebx = eax;
L_1032112a: ;
    COW_AT(1032112a)
    if (rd32(ebp - 4u) >= rd32(ebp - 0x18u))
    {
        eax = rd32(ebp - 4u);
        goto L_103211c1;
    }
    COW_AT(10321136)
    t50 = rd32(ebx);
    if ((int32_t)t50 <= (int32_t)edi)
    {
    COW_AT(1032113a)
        if ((int32_t)edi <= (int32_t)rd32(ebx + 4u))
        {
    COW_AT(1032113f)
            t51 = rd32(ebx + 0x10u);
            wr32(ebp + 8u, t51);
            t52 = rd32(ebx + 0xcu);
            t53 = rd32(ebx + 0xcu);
            wr32(ebp - 0xcu, t52);
            if ((int32_t)t53 <= 0) goto L_103211b3;
L_1032114f: ;
    COW_AT(1032114f)
            t54 = rd32(rd32(rd32(esi + 0x1cu) + 0xcu));
            t55 = rd32(rd32(esi + 0x1cu) + 0xcu);
            t56 = rd32(rd32(rd32(esi + 0x1cu) + 0xcu));
            wr32(ebp - 8u, t54);
            if ((int32_t)t56 <= 0) goto L_10321180;
            eax = t54;
            edi = t55 + 4u;
L_10321161: ;
    COW_AT(10321161)
            t57 = rd32(esi + 0x1cu);
            wr32(sp0 - 0x2cu, t57);
            wr32(sp0 - 0x30u, rd32(edi));
            t58 = rd32(ebp + 8u);
            wr32(sp0 - 0x34u, t58);
            g->eax = eax;
            g->ecx = ecx;
            g->edx = edx;
            g->esp = sp0 - 0x28u;
            COW_RET(0x1032116eu);
            t59 = cow_cdecl(g, COW_IMG(0x103212abu), 3, t58, rd32(edi), t57);
            t60 = g->ecx;
            t61 = g->edx;
            eax = t59;
            ecx = t60;
            edx = t61;
    COW_AT(1032116e)
            if (eax != 0u) goto L_1032118f;
    COW_AT(10321175)
            t62 = rd32(ebp - 8u);
            wr32(ebp - 8u, t62 - 1u);
            t63 = rd32(ebp - 8u);
            if ((int32_t)t63 > (int32_t)eax)
            {
                edi = edi + 4u;
                goto L_10321161;
            }
L_10321180: ;
    COW_AT(10321180)
            t74 = rd32(ebp - 0xcu);
            wr32(ebp - 0xcu, t74 - 1u);
            t75 = rd32(ebp + 8u);
            wr32(ebp + 8u, t75 + 0x10u);
            t76 = rd32(ebp - 0xcu);
            if ((int32_t)t76 > 0) goto L_1032114f;
    COW_AT(1032118d)
L_103211b3: ;
    COW_AT(103211b3)
            edi = rd32(ebp - 0x10u);
        }
    }
    COW_AT(103211b6)
    t77 = rd32(ebp - 4u);
    wr32(ebp - 4u, t77 + 1u);
    ebx = ebx + 0x14u;
    goto L_1032112a;
L_1032118f: ;
    COW_AT(1032118f)
    t64 = rd32(ebp - 0x14u);
    wr32(sp0 - 0x2cu, t64);
    t65 = rd32(ebp + 0x24u);
    wr32(sp0 - 0x30u, t65);
    t66 = rd32(ebp + 0x20u);
    wr32(sp0 - 0x34u, t66);
    wr32(sp0 - 0x38u, ebx);
    wr32(sp0 - 0x3cu, rd32(edi));
    t67 = rd32(ebp + 8u);
    wr32(sp0 - 0x40u, t67);
    t68 = rd32(ebp + 0x18u);
    wr32(sp0 - 0x44u, t68);
    t69 = rd32(ebp + 0x14u);
    wr32(sp0 - 0x48u, t69);
    t70 = rd32(ebp + 0x10u);
    wr32(sp0 - 0x4cu, t70);
    t71 = rd32(ebp + 0xcu);
    wr32(sp0 - 0x50u, t71);
    wr32(sp0 - 0x54u, esi);
    g->edx = edx;
    g->esp = sp0 - 0x28u;
    COW_RET(0x103211b0u);
    cow_thiscall_cdecl(g, COW_IMG(0x103213bcu), ecx, 11, esi, t71, t70, t69, t68, t67, rd32(edi), ebx, t66, t65, t64);
    t72 = g->ecx;
    t73 = g->edx;
    ecx = t72;
    edx = t73;
    COW_AT(103211b0)
    goto L_103211b3;
L_103211c1: ;
    COW_AT(103211c1)
    t78 = rd8(ebp + 0x1cu);
    if ((uint8_t)t78 != 0u)
    {
    COW_AT(103211c7)
        wr32(sp0 - 0x2cu, 1u);
        wr32(sp0 - 0x30u, esi);
        g->esp = sp0 - 0x2cu;
        COW_RET(0x103211cfu);
        cow_thiscall_cdecl(g, COW_IMG(0x10321740u), ecx, 1, esi);
    COW_AT(103211cf)
    }
L_103211d1: ;
    COW_AT(103211d1)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x103211d5u), "returns from another frame");
    g->ebx = rd32(sp0 - 0x20u);
    g->esi = rd32(sp0 - 0x24u);
    g->edi = rd32(sp0 - 0x28u);
    g->ebp = rd32(sp2);
    return;
L_103211d6: ;
    COW_AT(103211d6)
    t79 = rd8(ebp + 0x1cu);
    if ((uint8_t)t79 != 0u) goto L_103211fc;
    COW_AT(103211dc)
    t80 = rd32(ebp + 0x24u);
    wr32(sp0 - 0x2cu, t80);
    t81 = rd32(ebp + 0x20u);
    wr32(sp0 - 0x30u, t81);
    t82 = rd32(ebp - 0x10u);
    wr32(sp0 - 0x34u, t82);
    t83 = rd32(ebp + 0x18u);
    wr32(sp0 - 0x38u, t83);
    t84 = rd32(ebp + 0x14u);
    wr32(sp0 - 0x3cu, t84);
    t85 = rd32(ebp + 0x10u);
    wr32(sp0 - 0x40u, t85);
    t86 = rd32(ebp + 0xcu);
    wr32(sp0 - 0x44u, t86);
    wr32(sp0 - 0x48u, esi);
    g->esp = sp0 - 0x28u;
    COW_RET(0x103211f7u);
    cow_call_regs(g, COW_IMG(0x10321201u), g->eax, ecx, edx, 1, 8, esi, t86, t85, t84, t83, t82, t81, t80);
    COW_AT(103211f7)
    goto L_103211d1;
L_103211fc: ;
    COW_AT(103211fc)
    wr32(sp0 - 0x28u, loc_28);
    wr32(sp0 - 0x24u, loc_24);
    wr32(sp0 - 0x20u, loc_20);
    wr32(sp0 - 0x14u, loc_14);
    wr32(sp0 - 4u, loc_4);
    g->esp = sp0 - 0x28u;
    g->ebx = 0xe06d7363u;
    g->esi = esi;
    g->edi = 0x19930520u;
    g->ebp = ebp;
    g->edx = edx;
    cow_tailcall(g, COW_IMG(0x1032181cu), eax, ecx, edx);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1032104e(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10321066u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_14;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x1cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1032106eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_14;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x1cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10321073u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_14;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x1032108bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_14;
        uint32_t loc_24;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x28u);
        loc_24 = rd32(sp0 - 0x24u);
        in_ebx = rd32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x10321091u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_14;
        uint32_t loc_24;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x28u);
        loc_24 = rd32(sp0 - 0x24u);
        in_ebx = rd32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x10321096u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_14;
        uint32_t loc_24;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x28u);
        loc_24 = rd32(sp0 - 0x24u);
        in_ebx = rd32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x1032109cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_14;
        uint32_t loc_24;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x28u);
        loc_24 = rd32(sp0 - 0x24u);
        in_ebx = rd32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210a1u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210abu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210b0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210b8u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210cau:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210d0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210d5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210ddu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210e3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210e8u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210eeu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210f3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_20;
        uint32_t loc_24;
        uint32_t loc_28;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        loc_28 = rd32(sp0 - 0x28u);
        loc_24 = rd32(sp0 - 0x24u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103210fbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_20;
        uint32_t loc_24;
        uint32_t loc_28;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        loc_28 = rd32(sp0 - 0x28u);
        loc_24 = rd32(sp0 - 0x24u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x10321105u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_20;
        uint32_t loc_24;
        uint32_t loc_28;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        loc_28 = rd32(sp0 - 0x28u);
        loc_24 = rd32(sp0 - 0x24u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x1032110eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_20;
        uint32_t loc_24;
        uint32_t loc_28;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_28 = rd32(sp0 - 0x28u);
        loc_24 = rd32(sp0 - 0x24u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x10321125u:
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
        g->esp = sp0 - 0x3cu;
        (void)sp0;
        return 1;
    }
    case 0x1032112au:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x10321136u:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x1032113au:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x1032113fu:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x1032114fu:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x10321161u:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x1032116eu:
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
        g->esp = sp0 - 0x34u;
        (void)sp0;
        return 1;
    }
    case 0x10321175u:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x10321180u:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x1032118du:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x1032118fu:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x103211b0u:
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
        g->esp = sp0 - 0x54u;
        (void)sp0;
        return 1;
    }
    case 0x103211b3u:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x103211b6u:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x103211c1u:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x103211c7u:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x103211cfu:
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
        g->esp = sp0 - 0x30u;
        wr32(sp0 - 0x2cu, 1u);
        (void)sp0;
        return 1;
    }
    case 0x103211d1u:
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
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x103211d6u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_20;
        uint32_t loc_24;
        uint32_t loc_28;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        loc_28 = rd32(sp0 - 0x28u);
        loc_24 = rd32(sp0 - 0x24u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    case 0x103211dcu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_20;
        uint32_t loc_24;
        uint32_t loc_28;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_28 = rd32(sp0 - 0x28u);
        loc_24 = rd32(sp0 - 0x24u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    case 0x103211f7u:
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
        g->esp = sp0 - 0x48u;
        (void)sp0;
        return 1;
    }
    case 0x103211fcu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_20;
        uint32_t loc_24;
        uint32_t loc_28;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        loc_28 = rd32(sp0 - 0x28u);
        loc_24 = rd32(sp0 - 0x24u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x28u;
        g->ebx = 0xe06d7363u;
        g->edi = 0x19930520u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1032104e(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1032104e(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
