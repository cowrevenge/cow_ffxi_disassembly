/* f_0x10322961 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_10322961(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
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
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 84u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1032297cu: in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0x2cu); g->ebx = rd32(sp0 - 0x2cu); goto E_1032297c;
    case 0x10322986u: eax = g->eax; self = g->ecx; in_edx = g->edx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x34u); in_esi = rd32(sp0 - 0x30u); in_ebx = rd32(sp0 - 0x2cu); g->ebx = rd32(sp0 - 0x2cu); g->edi = rd32(sp0 - 0x34u); g->esi = rd32(sp0 - 0x30u); goto E_10322986;
    case 0x1032299eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_1032299e;
    case 0x103229a9u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); goto E_103229a9;
    case 0x103229b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_103229b4;
    case 0x103229bfu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_103229bf;
    case 0x103229ccu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_103229cc;
    case 0x103229d5u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_103229d5;
    case 0x103229e3u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_103229e3;
    case 0x103229ecu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_103229ec;
    case 0x103229f5u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_103229f5;
    case 0x103229fdu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_103229fd;
    case 0x10322a04u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a04;
    case 0x10322a0fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a0f;
    case 0x10322a1fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a1f;
    case 0x10322a27u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a27;
    case 0x10322a31u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a31;
    case 0x10322a3fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a3f;
    case 0x10322a44u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a44;
    case 0x10322a47u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a47;
    case 0x10322a4du: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a4d;
    case 0x10322a54u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a54;
    case 0x10322a58u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a58;
    case 0x10322a64u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a64;
    case 0x10322a6bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10322a6b;
    case 0x10322a7du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_10322a7d;
    case 0x10322a88u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_10322a88;
    case 0x10322a90u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_10322a90;
    case 0x10322a9au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_10322a9a;
    case 0x10322aaeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322aae;
    case 0x10322ab9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322ab9;
    case 0x10322ac8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322ac8;
    case 0x10322acdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322acd;
    case 0x10322ad0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322ad0;
    case 0x10322ad6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322ad6;
    case 0x10322ae1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322ae1;
    case 0x10322ae8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322ae8;
    case 0x10322af7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322af7;
    case 0x10322afeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322afe;
    case 0x10322b18u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b18;
    case 0x10322b1eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b1e;
    case 0x10322b1fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b1f;
    case 0x10322b30u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b30;
    case 0x10322b36u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b36;
    case 0x10322b37u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b37;
    case 0x10322b3fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b3f;
    case 0x10322b47u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b47;
    case 0x10322b4fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b4f;
    case 0x10322b57u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b57;
    case 0x10322b5fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b5f;
    case 0x10322b67u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322b67;
    case 0x10322b6eu: eax = g->eax; self = g->ecx; in_edx = g->edx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0x2cu); g->ebx = rd32(sp0 - 0x2cu); goto E_10322b6e;
    case 0x10322b88u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; in_edi = g->edi; goto E_10322b88;
    case 0x10322b93u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; in_edi = g->edi; goto E_10322b93;
    case 0x10322ba3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10322ba3;
    default: break;
    }
#endif

    COW_AT(10322961)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x2cu, in_ebx);
    t1 = rd32(COW_IMG(0x109b27b8u));
    wr32(sp0 - 8u, 0u);
    wr32(sp0 - 0xcu, 0u);
    if (t1 == 0u)
    {
    COW_AT(10322b6e)
        wr32(sp0 - 0x30u, rd32(COW_IMG(0x109b29f0u)));
        t68 = rd32(COW_IMG(0x109b29f0u));
        wr32(COW_IMG(0x103d0030u), COW_IMG(0x103d003au));
        wr32(COW_IMG(0x103d0034u), COW_IMG(0x103d003au));
        g->ebx = 0u;
        g->eax = COW_IMG(0x103d003au);
        g->esp = sp0 - 0x2cu;
        COW_RET(0x10322b88u);
        t69 = cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, self, in_edx, 1, 1, t68);
        t70 = g->ecx;
        t71 = g->edx;
        eax = t69;
        ecx = t70;
        edx = t71;
    COW_AT(10322b88)
        wr32(sp0 - 0x34u, rd32(COW_IMG(0x109b29f4u)));
        g->ebx = 0u;
        t72 = rd32(COW_IMG(0x109b29f4u));
        g->esp = sp0 - 0x30u;
        COW_RET(0x10322b93u);
        cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, ecx, edx, 1, 1, t72);
        t73 = g->edx;
        edx = t73;
    COW_AT(10322b93)
        wr32(COW_IMG(0x109b29f0u), 0u);
        wr32(COW_IMG(0x109b29f4u), 0u);
        eax = 0u;
        ebp = sp0 - 4u;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
    COW_AT(1032297c)
        t2 = rd32(COW_IMG(0x109b27c8u));
        wr32(sp0 - 0x30u, in_esi);
        wr32(sp0 - 0x34u, in_edi);
        if (t2 != 0u)
        {
            eax = in_eax;
            ecx = self;
            edx = in_edx;
            loc_2c = in_ebx;
            loc_30 = in_esi;
            loc_34 = in_edi;
            goto L_103229a9;
        }
    COW_AT(10322986)
        wr32(sp0 - 0x38u, COW_IMG(0x109b27c8u));
        wr32(sp0 - 0x3cu, 0x1004u);
        wr32(sp0 - 0x40u, rd16(COW_IMG(0x109b2a04u)));
        wr32(sp0 - 0x44u, 0u);
        g->ebx = 0u;
        t3 = rd16(COW_IMG(0x109b2a04u));
        g->esp = sp0 - 0x34u;
        COW_RET(0x1032299eu);
        t4 = cow_call_regs(g, COW_IMG(0x10325a60u), t3, self, in_edx, 1, 4, 0u, t3, 0x1004u, COW_IMG(0x109b27c8u));
        t5 = g->ecx;
        t6 = g->edx;
        eax = t4;
        ecx = t5;
        edx = t6;
    COW_AT(1032299e)
        if (eax != 0u)
        {
            ebx = 0u;
            ebp = sp0 - 4u;
            goto L_10322b57;
        }
        loc_2c = rd32(sp0 - 0x2cu);
        loc_30 = rd32(sp0 - 0x30u);
        loc_34 = rd32(sp0 - 0x34u);
L_103229a9: ;
    COW_AT(103229a9)
        wr32(sp0 - 0x38u, 0x202u);
        g->eax = eax;
        g->esp = sp0 - 0x34u;
        COW_RET(0x103229b4u);
        t7 = cow_call_regs(g, COW_IMG(0x10312fd6u), g->eax, ecx, edx, 1, 1, 0x202u);
        t8 = g->ecx;
        t9 = g->edx;
        eax = t7;
        ecx = t8;
        edx = t9;
    COW_AT(103229b4)
        wr32(sp0 - 0x3cu, 0x202u);
        wr32(sp0 - 0x14u, eax);
        g->eax = eax;
        g->esp = sp0 - 0x38u;
        COW_RET(0x103229bfu);
        t10 = cow_call_regs(g, COW_IMG(0x10312fd6u), g->eax, ecx, edx, 1, 1, 0x202u);
        t11 = g->ecx;
        t12 = g->edx;
        ecx = t11;
        edx = t12;
        edi = eax;
        eax = t10;
    COW_AT(103229bf)
        wr32(sp0 - 0x40u, 0x101u);
        wr32(sp0 - 0x10u, eax);
        g->eax = eax;
        g->esp = sp0 - 0x3cu;
        COW_RET(0x103229ccu);
        t13 = cow_call_regs(g, COW_IMG(0x10312fd6u), g->eax, ecx, edx, 1, 1, 0x101u);
        t14 = g->ecx;
        t15 = g->edx;
        eax = t13;
        ecx = t14;
        edx = t15;
    COW_AT(103229cc)
        wr32(sp0 - 0x44u, 0x202u);
        wr32(sp0 - 8u, eax);
        g->eax = eax;
        g->esp = sp0 - 0x40u;
        COW_RET(0x103229d5u);
        t16 = cow_call_regs(g, COW_IMG(0x10312fd6u), g->eax, ecx, edx, 1, 1, 0x202u);
        t17 = g->ecx;
        t18 = g->edx;
        eax = t16;
        ecx = t17;
        edx = t18;
    COW_AT(103229d5)
        wr32(sp0 - 0xcu, eax);
        if (edi == 0u)
        {
            ebx = 0u;
            ebp = sp0 - 4u;
            goto L_10322b57;
        }
    COW_AT(103229e3)
        t19 = rd32(sp0 - 0x10u);
        if (t19 == 0u)
        {
            ebx = 0u;
            ebp = sp0 - 4u;
            goto L_10322b57;
        }
    COW_AT(103229ec)
        t20 = rd32(sp0 - 8u);
        if (t20 == 0u)
        {
            ebx = 0u;
            ebp = sp0 - 4u;
            goto L_10322b57;
        }
    COW_AT(103229f5)
        if (eax == 0u)
        {
            ebx = 0u;
            ebp = sp0 - 4u;
            goto L_10322b57;
        }
    COW_AT(103229fd)
        eax = 0u;
L_10322a04: ;
    COW_AT(10322a04)
        t21 = rd32(sp0 - 8u);
        wr8(eax + t21, (uint8_t)eax);
        if ((int32_t)(eax + 1u) < 256)
        {
            eax = eax + 1u;
            goto L_10322a04;
        }
        ecx = t21;
    COW_AT(10322a0f)
        wr32(sp0 - 0x38u, sp0 - 0x28u);
        wr32(sp0 - 0x3cu, rd32(COW_IMG(0x109b27c8u)));
        g->eax = sp0 - 0x28u;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x34u;
        COW_RET(0x10322a1fu);
        t22 = cow_stdcall(g, rd32(COW_IMG(0x10329274u)), 2, rd32(COW_IMG(0x109b27c8u)), sp0 - 0x28u);   /* kernel32.dll!GetCPInfo */
        t23 = g->ecx;
        t24 = g->edx;
        eax = t22;
        ecx = t23;
        edx = t24;
    COW_AT(10322a1f)
        if (eax == 0u)
        {
            ebx = 0u;
            ebp = sp0 - 4u;
            goto L_10322b57;
        }
    COW_AT(10322a27)
        t25 = rd32(sp0 - 0x28u);
        if (t25 > 2u)
        {
            ebx = 0u;
            ebp = sp0 - 4u;
            goto L_10322b57;
        }
    COW_AT(10322a31)
        t26 = rd16(sp0 - 0x28u);
        t27 = rd16(sp0 - 0x28u);
        wr32(COW_IMG(0x103d023cu), t26);
        if ((int32_t)t27 > 1)
        {
    COW_AT(10322a3f)
            t28 = rd8(sp0 - 0x22u);
            if ((uint8_t)t28 != 0u)
            {
    COW_AT(10322a44)
                eax = sp0 - 0x21u;
L_10322a47: ;
    COW_AT(10322a47)
                if (rd8(eax) == 0u)
                {
                    edx = (edx & 0xffffff00u) | rd8(eax);
                    goto L_10322a6b;
                }
                edx = (edx & 0xffffff00u) | rd8(eax);
    COW_AT(10322a4d)
                ecx = rd8(eax - 1u);
                edx = (uint8_t)edx;
L_10322a54: ;
    COW_AT(10322a54)
                if ((int32_t)ecx > (int32_t)edx) goto L_10322a64;
    COW_AT(10322a58)
                wr8(ecx + rd32(sp0 - 8u), 0u);
                ecx = ecx + 1u;
                edx = rd8(eax);
                goto L_10322a54;
            }
        }
L_10322a6b: ;
    COW_AT(10322a6b)
        wr32(sp0 - 0x38u, 0u);
        wr32(sp0 - 0x3cu, 0u);
        wr32(sp0 - 0x40u, 0u);
        wr32(sp0 - 0x44u, edi + 2u);
        wr32(sp0 - 0x48u, 0x100u);
        t30 = rd32(sp0 - 8u);
        wr32(sp0 - 0x4cu, t30);
        wr32(sp0 - 0x50u, 1u);
        g->ebx = 0u;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = edi + 2u;
        g->esp = sp0 - 0x34u;
        COW_RET(0x10322a7du);
        t31 = cow_call_regs(g, COW_IMG(0x10320813u), g->eax, ecx, edx, 1, 7, 1u, t30, 0x100u, edi + 2u, 0u, 0u, 0u);
        t32 = g->ecx;
        t33 = g->edx;
        t34 = g->ebp;
        t35 = g->ebx;
        t36 = g->edi;
        eax = t31;
        ecx = t32;
        edx = t33;
        ebx = t35;
        ebp = t34;
        edi = t36;
    COW_AT(10322a7d)
        if (eax == 0u) goto L_10322b57;
    COW_AT(10322a88)
        t37 = rd32(ebp - 8u);
        wr16(edi, (uint16_t)ebx);
        eax = 0u;
        ecx = t37;
L_10322a90: ;
    COW_AT(10322a90)
        wr16(ecx, (uint16_t)eax);
        if ((int32_t)(eax + 1u) < 256)
        {
            eax = eax + 1u;
            ecx = ecx + 2u;
            goto L_10322a90;
        }
        ecx = ecx + 2u;
    COW_AT(10322a9a)
        wr32(sp0 - 0x38u, ebx);
        wr32(sp0 - 0x3cu, ebx);
        t38 = rd32(ebp - 0xcu) + 2u;
        wr32(sp0 - 0x40u, t38);
        wr32(sp0 - 0x44u, 0x100u);
        t39 = rd32(ebp - 8u);
        wr32(sp0 - 0x48u, t39);
        wr32(sp0 - 0x4cu, 1u);
        g->esi = 0x100u;
        g->edi = t38;
        g->ebp = ebp;
        g->eax = rd32(ebp - 0xcu);
        t40 = rd32(ebp - 0xcu);
        g->esp = sp0 - 0x34u;
        COW_RET(0x10322aaeu);
        t41 = cow_call_regs(g, COW_IMG(0x10323e15u), g->eax, ecx, edx, 1, 6, 1u, t39, 0x100u, t38, ebx, ebx);
        t42 = g->ecx;
        t43 = g->edx;
        t44 = g->ebp;
        t45 = g->edi;
        eax = t41;
        ecx = t42;
        edx = t43;
        ebp = t44;
        edi = t45;
    COW_AT(10322aae)
        if (eax == 0u) goto L_10322b57;
    COW_AT(10322ab9)
        wr16(rd32(ebp - 0xcu), (uint16_t)ebx);
        t46 = rd32(COW_IMG(0x103d023cu));
        if ((int32_t)t46 > 1)
        {
    COW_AT(10322ac8)
            t47 = rd8(ebp - 0x1eu);
            if ((uint8_t)t47 != (uint8_t)ebx)
            {
    COW_AT(10322acd)
                eax = ebp - 0x1du;
L_10322ad0: ;
    COW_AT(10322ad0)
                if (rd8(eax) == (uint8_t)ebx)
                {
                    ecx = (ecx & 0xffffff00u) | rd8(eax);
                    goto L_10322afe;
                }
                ecx = (ecx & 0xffffff00u) | rd8(eax);
    COW_AT(10322ad6)
                if ((int32_t)rd8(eax - 1u) > (int32_t)(uint8_t)ecx)
                {
                    ecx = (uint8_t)ecx;
                }
                else
                {
                    esi = rd8(eax - 1u);
    COW_AT(10322ae1)
                    ecx = esi * 2u + rd32(ebp - 0x10u) + 2u;
L_10322ae8: ;
    COW_AT(10322ae8)
                    wr16(ecx, 0x8000u);
                    if ((int32_t)(esi + 1u) <= (int32_t)rd8(eax))
                    {
                        ecx = ecx + 2u;
                        esi = esi + 1u;
                        goto L_10322ae8;
                    }
                    ecx = ecx + 2u;
                    edx = rd8(eax);
                }
    COW_AT(10322af7)
                t48 = rd8(eax + 1u);
                if ((uint8_t)t48 != (uint8_t)ebx)
                {
                    eax = eax + 2u;
                    goto L_10322ad0;
                }
            }
        }
L_10322afe: ;
    COW_AT(10322afe)
        t49 = rd32(ebp - 0x10u);
        wr32(COW_IMG(0x103d0034u), edi);
        wr32(COW_IMG(0x103d0030u), t49 + 2u);
        if (rd32(COW_IMG(0x109b29f0u)) != ebx)
        {
            eax = rd32(COW_IMG(0x109b29f0u));
    COW_AT(10322b18)
            wr32(sp0 - 0x38u, eax);
            g->ebx = ebx;
            g->esp = sp0 - 0x34u;
            COW_RET(0x10322b1eu);
            cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, ecx, edx, 1, 1, eax);
            t50 = g->edx;
            edx = t50;
    COW_AT(10322b1e)
            ecx = rd32(sp0 - 0x38u);
        }
    COW_AT(10322b1f)
        t51 = rd32(ebp - 0x10u);
        wr32(COW_IMG(0x109b29f0u), t51);
        if (rd32(COW_IMG(0x109b29f4u)) != ebx)
        {
            eax = rd32(COW_IMG(0x109b29f4u));
    COW_AT(10322b30)
            wr32(sp0 - 0x38u, eax);
            g->ebx = ebx;
            g->esp = sp0 - 0x34u;
            COW_RET(0x10322b36u);
            cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, ecx, edx, 1, 1, eax);
            t52 = g->edx;
            edx = t52;
    COW_AT(10322b36)
            ecx = rd32(sp0 - 0x38u);
        }
    COW_AT(10322b37)
        t53 = rd32(ebp - 0xcu);
        wr32(COW_IMG(0x109b29f4u), t53);
        eax = t53;
L_10322b3f: ;
    COW_AT(10322b3f)
        t62 = rd32(ebp - 4u);
        wr32(sp0 - 0x38u, t62);
        g->ebx = ebx;
        g->eax = eax;
        g->esp = sp0 - 0x34u;
        COW_RET(0x10322b47u);
        t63 = cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, ecx, edx, 1, 1, t62);
        t64 = g->ecx;
        t65 = g->edx;
        eax = t63;
        ecx = t64;
        edx = t65;
    COW_AT(10322b47)
        t66 = rd32(ebp - 8u);
        wr32(sp0 - 0x3cu, t66);
        g->ebx = ebx;
        g->esp = sp0 - 0x38u;
        COW_RET(0x10322b4fu);
        cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, ecx, edx, 1, 1, t66);
        t67 = g->edx;
        edx = t67;
    COW_AT(10322b4f)
        eax = ebx;
        esi = rd32(sp0 - 0x30u);
        edi = rd32(sp0 - 0x34u);
    }
    COW_AT(10322ba3)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x10322ba5u), "returns from another frame");
    g->ebx = rd32(sp0 - 0x2cu);
    g->esi = esi;
    g->edi = edi;
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
L_10322a64: ;
    COW_AT(10322a64)
    t29 = rd8(eax + 1u);
    if ((uint8_t)t29 != 0u)
    {
        eax = eax + 2u;
        goto L_10322a47;
    }
    goto L_10322a6b;
L_10322b57: ;
    COW_AT(10322b57)
    t54 = rd32(ebp - 0x10u);
    wr32(sp0 - 0x38u, t54);
    g->ebx = ebx;
    g->eax = eax;
    g->esp = sp0 - 0x34u;
    COW_RET(0x10322b5fu);
    t55 = cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, ecx, edx, 1, 1, t54);
    t56 = g->ecx;
    t57 = g->edx;
    eax = t55;
    ecx = t56;
    edx = t57;
    COW_AT(10322b5f)
    t58 = rd32(ebp - 0xcu);
    wr32(sp0 - 0x3cu, t58);
    g->ebx = ebx;
    g->eax = eax;
    g->esp = sp0 - 0x38u;
    COW_RET(0x10322b67u);
    t59 = cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, ecx, edx, 1, 1, t58);
    t60 = g->edx;
    eax = t59;
    edx = t60;
    COW_AT(10322b67)
    t61 = rd32(sp0 - 0x38u);
    wr32(sp0 - 0x38u, 1u);
    ecx = t61;
    ebx = 1u;
    goto L_10322b3f;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10322961(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1032297cu:
    {
        uint32_t in_eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebx = rd32(sp0 - 0x2cu);
        g->esp = sp0 - 0x2cu;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10322986u:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x34u);
        in_esi = rd32(sp0 - 0x30u);
        in_ebx = rd32(sp0 - 0x2cu);
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1032299eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x44u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103229a9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103229b4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x202u;
        (void)sp0;
        return 1;
    }
    case 0x103229bfu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x3cu;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x202u;
        (void)sp0;
        return 1;
    }
    case 0x103229ccu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x40u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x202u;
        (void)sp0;
        return 1;
    }
    case 0x103229d5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x44u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103229e3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103229ecu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103229f5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103229fdu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10322a04u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322a0fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322a1fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        wr32(sp0 - 0x38u, sp0 - 0x28u);
        (void)sp0;
        return 1;
    }
    case 0x10322a27u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        wr32(sp0 - 0x38u, sp0 - 0x28u);
        (void)sp0;
        return 1;
    }
    case 0x10322a31u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        wr32(sp0 - 0x38u, sp0 - 0x28u);
        (void)sp0;
        return 1;
    }
    case 0x10322a3fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        wr32(sp0 - 0x38u, sp0 - 0x28u);
        (void)sp0;
        return 1;
    }
    case 0x10322a44u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        wr32(sp0 - 0x38u, sp0 - 0x28u);
        (void)sp0;
        return 1;
    }
    case 0x10322a47u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322a4du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322a54u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322a58u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322a64u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322a6bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322a7du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x50u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322a88u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322a90u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322a9au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10322aaeu:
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
        g->esp = sp0 - 0x4cu;
        (void)sp0;
        return 1;
    }
    case 0x10322ab9u:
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
    case 0x10322ac8u:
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
    case 0x10322acdu:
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
    case 0x10322ad0u:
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
    case 0x10322ad6u:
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
    case 0x10322ae1u:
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
    case 0x10322ae8u:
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
    case 0x10322af7u:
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
    case 0x10322afeu:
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
    case 0x10322b18u:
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
    case 0x10322b1eu:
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
        g->esp = sp0 - 0x38u;
        (void)sp0;
        return 1;
    }
    case 0x10322b1fu:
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
    case 0x10322b30u:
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
    case 0x10322b36u:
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
        g->esp = sp0 - 0x38u;
        (void)sp0;
        return 1;
    }
    case 0x10322b37u:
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
    case 0x10322b3fu:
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
    case 0x10322b47u:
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
        g->esp = sp0 - 0x38u;
        (void)sp0;
        return 1;
    }
    case 0x10322b4fu:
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
    case 0x10322b57u:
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
    case 0x10322b5fu:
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
        g->esp = sp0 - 0x38u;
        (void)sp0;
        return 1;
    }
    case 0x10322b67u:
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
    case 0x10322b6eu:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebx = rd32(sp0 - 0x2cu);
        g->esp = sp0 - 0x2cu;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10322b88u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x30u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10322b93u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x34u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10322ba3u:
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
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10322961(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10322961(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
