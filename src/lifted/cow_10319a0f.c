/* f_0x10319a0f - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_10319a0f(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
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
    cow_frame(g, sp0, 64u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10319a21u: in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x1cu); in_esi = rd32(sp0 - 0x18u); g->edi = rd32(sp0 - 0x1cu); g->esi = rd32(sp0 - 0x18u); goto E_10319a21;
    case 0x10319a2cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10319a2c;
    case 0x10319a33u: in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 0x18u); g->esi = rd32(sp0 - 0x18u); goto E_10319a33;
    case 0x10319a3au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; in_edi = g->edi; goto E_10319a3a;
    case 0x10319a52u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319a52;
    case 0x10319a69u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319a69;
    case 0x10319a6eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319a6e;
    case 0x10319a72u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319a72;
    case 0x10319a91u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319a91;
    case 0x10319a99u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319a99;
    case 0x10319aa0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319aa0;
    case 0x10319aa9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319aa9;
    case 0x10319ab8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319ab8;
    case 0x10319ac0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319ac0;
    case 0x10319ad1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319ad1;
    case 0x10319adbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319adb;
    case 0x10319addu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319add;
    case 0x10319af4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319af4;
    case 0x10319af9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319af9;
    case 0x10319afdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319afd;
    case 0x10319b1cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b1c;
    case 0x10319b24u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b24;
    case 0x10319b2bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b2b;
    case 0x10319b30u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b30;
    case 0x10319b3fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b3f;
    case 0x10319b47u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b47;
    case 0x10319b56u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b56;
    case 0x10319b5eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b5e;
    case 0x10319b63u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b63;
    case 0x10319b68u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b68;
    case 0x10319b73u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b73;
    case 0x10319b7au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b7a;
    case 0x10319b82u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b82;
    case 0x10319b89u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b89;
    case 0x10319b95u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b95;
    case 0x10319b9cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b9c;
    case 0x10319b9fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319b9f;
    default: break;
    }
#endif

    COW_AT(10319a0f)
    wr32(sp0 - 4u, in_ebp);
    t1 = rd32(COW_IMG(0x109f945cu));
    wr32(sp0 - 0x14u, in_ebx);
    wr32(sp0 - 0x18u, in_esi);
    wr32(sp0 - 0x1cu, in_edi);
    if (t1 != 0u)
    {
    COW_AT(10319a33)
        wr32(sp0 - 0x20u, 0x19u);
        g->esp = sp0 - 0x1cu;
        COW_RET(0x10319a3au);
        cow_call_regs(g, COW_IMG(0x1031d016u), g->eax, self, in_edx, 1, 1, 0x19u);
    COW_AT(10319a3a)
        t6 = rd32(sp0 + 8u) - 1u;
        wr32(sp0 - 0x10u, t6);
        t7 = rd32(sp0 + 4u) - 1u;
        wr32(sp0 - 0xcu, t7);
        eax = t7;
        ecx = rd32(sp0 + 4u);
        ebx = 0x200u;
        ebp = sp0 - 4u;
        esi = rd32(sp0 + 8u);
        edi = in_edi;
L_10319a52: ;
    COW_AT(10319a52)
        t8 = rd32(ebp - 8u);
        t9 = rd8(ecx);
        wr32(ebp - 8u, t8 + 1u);
        t10 = rd8(COW_IMG(0x109f9561u) + t9);
        wr32(ebp + 8u, ecx + 1u);
        if ((t10 & 4u) == 0u)
        {
            eax = (eax & 0xffff0000u) | t9;
            ecx = ecx + 1u;
            edx = t9;
            goto L_10319ac0;
        }
        eax = (eax & 0xffff0000u) | t9;
        ecx = ecx + 1u;
        edx = t9;
    COW_AT(10319a69)
        t11 = rd8(ecx);
        if ((uint8_t)t11 != 0u) goto L_10319a72;
    COW_AT(10319a6e)
        edi = 0u;
L_10319add: ;
    COW_AT(10319add)
        t22 = rd32(ebp - 0xcu);
        t23 = rd8(esi);
        wr32(ebp - 0xcu, t22 + 1u);
        t24 = rd8(COW_IMG(0x109f9561u) + t23);
        wr32(ebp + 0xcu, esi + 1u);
        if ((t24 & 4u) == 0u)
        {
            eax = (eax & 0xffff0000u) | t23;
            ecx = t23;
            goto L_10319b47;
        }
        eax = (eax & 0xffff0000u) | t23;
        ecx = t23;
        esi = esi + 1u;
    COW_AT(10319af4)
        t25 = rd8(esi);
        if ((uint8_t)t25 != 0u) goto L_10319afd;
    COW_AT(10319af9)
        esi = 0u;
L_10319b5e: ;
    COW_AT(10319b5e)
        if ((uint16_t)edi != (uint16_t)esi) goto L_10319b82;
    COW_AT(10319b63)
        if ((uint16_t)edi == 0u) goto L_10319b95;
    COW_AT(10319b68)
        ecx = rd32(ebp + 8u);
        esi = rd32(ebp + 0xcu);
        goto L_10319a52;
    }
    else
    {
    COW_AT(10319a21)
        t2 = rd32(sp0 + 8u);
        wr32(sp0 - 0x20u, t2);
        t3 = rd32(sp0 + 4u);
        wr32(sp0 - 0x24u, t3);
        g->eax = in_eax;
        g->esp = sp0 - 0x1cu;
        COW_RET(0x10319a2cu);
        t4 = cow_call_regs(g, COW_IMG(0x10314060u), g->eax, self, in_edx, 1, 2, t3, t2);
        t5 = g->edx;
        eax = t4;
        edx = t5;
    COW_AT(10319a2c)
        ebp = sp0 - 4u;
    }
L_10319b9f: ;
    COW_AT(10319b9f)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x10319ba3u), "returns from another frame");
    g->ebx = rd32(sp0 - 0x14u);
    g->esi = rd32(sp0 - 0x18u);
    g->edi = rd32(sp0 - 0x1cu);
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
L_10319a72: ;
    COW_AT(10319a72)
    wr32(sp0 - 0x20u, 1u);
    wr32(sp0 - 0x24u, rd32(COW_IMG(0x109f9440u)));
    wr32(sp0 - 0x28u, 2u);
    wr32(sp0 - 0x2cu, ebp - 4u);
    wr32(sp0 - 0x30u, 2u);
    t12 = rd32(ebp - 8u);
    wr32(sp0 - 0x34u, t12);
    wr32(sp0 - 0x38u, ebx);
    wr32(sp0 - 0x3cu, rd32(COW_IMG(0x109f9664u)));
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = ebp;
    g->eax = ebp - 4u;
    g->esp = sp0 - 0x1cu;
    COW_RET(0x10319a91u);
    t13 = cow_call_regs(g, COW_IMG(0x1031edeau), g->eax, ecx, edx, 1, 8, rd32(COW_IMG(0x109f9664u)), ebx, t12, 2u, ebp - 4u, 2u, rd32(COW_IMG(0x109f9440u)), 1u);
    t14 = g->ecx;
    t15 = g->edx;
    t16 = g->ebp;
    t17 = g->ebx;
    t18 = g->edi;
    t19 = g->esi;
    eax = t13;
    ecx = t14;
    edx = t15;
    ebx = t17;
    ebp = t16;
    esi = t19;
    edi = t18;
    COW_AT(10319a91)
    if (eax != 1u) goto L_10319aa0;
    COW_AT(10319a99)
    edi = (edi & 0xffff0000u) | rd8(ebp - 4u);
L_10319ab8: ;
    COW_AT(10319ab8)
    t20 = rd32(ebp + 8u);
    wr32(ebp + 8u, t20 + 1u);
    t21 = rd32(ebp - 8u);
    wr32(ebp - 8u, t21 + 1u);
    goto L_10319add;
L_10319aa0: ;
    COW_AT(10319aa0)
    if (eax != 2u) goto L_10319b73;
    COW_AT(10319aa9)
    edi = ((eax & 0xffff0000u) | rd8(ebp - 3u)) + ((edi & 0xffff0000u) | rd8(ebp - 4u)) * 0x100u;
    eax = (eax & 0xffff0000u) | rd8(ebp - 3u);
    goto L_10319ab8;
L_10319ac0: ;
    COW_AT(10319ac0)
    if ((rd8(COW_IMG(0x109f9561u) + (uint16_t)eax) & 0x10u) != 0x10u)
    {
        eax = (uint16_t)eax;
    COW_AT(10319adb)
        edi = eax;
    }
    else
    {
        eax = (uint16_t)eax;
    COW_AT(10319ad1)
        edi = (edi & 0xffff0000u) | rd8(COW_IMG(0x109f9460u) + eax);
    }
    goto L_10319add;
L_10319afd: ;
    COW_AT(10319afd)
    wr32(sp0 - 0x20u, 1u);
    wr32(sp0 - 0x24u, rd32(COW_IMG(0x109f9440u)));
    wr32(sp0 - 0x28u, 2u);
    wr32(sp0 - 0x2cu, ebp - 4u);
    wr32(sp0 - 0x30u, 2u);
    t26 = rd32(ebp - 0xcu);
    wr32(sp0 - 0x34u, t26);
    wr32(sp0 - 0x38u, ebx);
    wr32(sp0 - 0x3cu, rd32(COW_IMG(0x109f9664u)));
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = ebp;
    g->eax = ebp - 4u;
    g->esp = sp0 - 0x1cu;
    COW_RET(0x10319b1cu);
    t27 = cow_call_regs(g, COW_IMG(0x1031edeau), g->eax, ecx, edx, 1, 8, rd32(COW_IMG(0x109f9664u)), ebx, t26, 2u, ebp - 4u, 2u, rd32(COW_IMG(0x109f9440u)), 1u);
    t28 = g->ecx;
    t29 = g->edx;
    t30 = g->ebp;
    t31 = g->ebx;
    t32 = g->edi;
    t33 = g->esi;
    eax = t27;
    ecx = t28;
    edx = t29;
    ebx = t31;
    ebp = t30;
    esi = t33;
    edi = t32;
    COW_AT(10319b1c)
    if (eax != 1u) goto L_10319b2b;
    COW_AT(10319b24)
    esi = (esi & 0xffff0000u) | rd8(ebp - 4u);
L_10319b3f: ;
    COW_AT(10319b3f)
    t34 = rd32(ebp + 0xcu);
    wr32(ebp + 0xcu, t34 + 1u);
    t35 = rd32(ebp - 0xcu);
    wr32(ebp - 0xcu, t35 + 1u);
    goto L_10319b5e;
L_10319b2b: ;
    COW_AT(10319b2b)
    if (eax != 2u) goto L_10319b73;
    COW_AT(10319b30)
    esi = ((eax & 0xffff0000u) | rd8(ebp - 3u)) + ((esi & 0xffff0000u) | rd8(ebp - 4u)) * 0x100u;
    eax = (eax & 0xffff0000u) | rd8(ebp - 3u);
    goto L_10319b3f;
L_10319b47: ;
    COW_AT(10319b47)
    if ((rd8(COW_IMG(0x109f9561u) + (uint16_t)eax) & 0x10u) != 0x10u)
    {
        esi = (uint16_t)eax;
        eax = (eax & 0xffffff00u) | (rd8(COW_IMG(0x109f9561u) + (uint16_t)eax) & 0x10u);
    }
    else
    {
        esi = (uint16_t)eax;
        eax = (eax & 0xffffff00u) | (rd8(COW_IMG(0x109f9561u) + (uint16_t)eax) & 0x10u);
    COW_AT(10319b56)
        esi = (esi & 0xffff0000u) | rd8(COW_IMG(0x109f9460u) + esi);
    }
    goto L_10319b5e;
L_10319b73: ;
    COW_AT(10319b73)
    wr32(sp0 - 0x20u, 0x19u);
    g->esp = sp0 - 0x1cu;
    COW_RET(0x10319b7au);
    cow_call_regs(g, COW_IMG(0x1031d077u), g->eax, ecx, edx, 1, 1, 0x19u);
    t36 = g->edx;
    edx = t36;
    COW_AT(10319b7a)
    eax = 0x7fffffffu;
    goto L_10319b9f;
L_10319b82: ;
    COW_AT(10319b82)
    wr32(sp0 - 0x20u, 0x19u);
    g->eax = eax;
    g->esp = sp0 - 0x1cu;
    COW_RET(0x10319b89u);
    t38 = cow_call_regs(g, COW_IMG(0x1031d077u), g->eax, ecx, edx, 1, 1, 0x19u);
    t39 = g->edx;
    eax = t38;
    edx = t39;
    COW_AT(10319b89)
    eax = (-((uint16_t)esi < (uint16_t)edi) & 2u) - 1u;
    goto L_10319b9f;
L_10319b95: ;
    COW_AT(10319b95)
    wr32(sp0 - 0x20u, 0x19u);
    g->esp = sp0 - 0x1cu;
    COW_RET(0x10319b9cu);
    cow_call_regs(g, COW_IMG(0x1031d077u), g->eax, ecx, edx, 1, 1, 0x19u);
    t37 = g->edx;
    edx = t37;
    COW_AT(10319b9c)
    eax = 0u;
    goto L_10319b9f;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10319a0f(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10319a21u:
    {
        uint32_t edi;
        uint32_t esi;
        uint32_t in_eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x1cu);
        in_esi = rd32(sp0 - 0x18u);
        g->esp = sp0 - 0x1cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x14u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x10319a2cu:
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
        g->esp = sp0 - 0x24u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10319a33u:
    {
        uint32_t esi;
        uint32_t in_eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x18u);
        g->esp = sp0 - 0x1cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, in_edi);
        wr32(sp0 - 0x14u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x10319a3au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x20u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x20u, 0x19u);
        (void)sp0;
        return 1;
    }
    case 0x10319a52u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319a69u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319a6eu:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319a72u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319a91u:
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
    case 0x10319a99u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319aa0u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319aa9u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319ab8u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319ac0u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319ad1u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319adbu:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319addu:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319af4u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319af9u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319afdu:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b1cu:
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
    case 0x10319b24u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b2bu:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b30u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b3fu:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b47u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b56u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b5eu:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b63u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b68u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b73u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b7au:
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
        g->esp = sp0 - 0x20u;
        wr32(sp0 - 0x20u, 0x19u);
        (void)sp0;
        return 1;
    }
    case 0x10319b82u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b89u:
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
        g->esp = sp0 - 0x20u;
        wr32(sp0 - 0x20u, 0x19u);
        (void)sp0;
        return 1;
    }
    case 0x10319b95u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10319b9cu:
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
        g->esp = sp0 - 0x20u;
        wr32(sp0 - 0x20u, 0x19u);
        (void)sp0;
        return 1;
    }
    case 0x10319b9fu:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10319a0f(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10319a0f(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
