/* f_0x1032157c - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=4 */
void cow_fn_1032157c(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t sp2;
    uint32_t sp2_10321732;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 64u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103215b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103215b0;
    case 0x103215bau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103215ba;
    case 0x103215c5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103215c5;
    case 0x103215d5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103215d5;
    case 0x103215e2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103215e2;
    case 0x103215ecu: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_103215ec;
    case 0x103215f4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103215f4;
    case 0x103215feu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_103215fe;
    case 0x1032160au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1032160a;
    case 0x10321610u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321610;
    case 0x10321619u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321619;
    case 0x10321621u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321621;
    case 0x1032162eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1032162e;
    case 0x10321638u: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_10321638;
    case 0x10321640u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321640;
    case 0x1032164au: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1032164a;
    case 0x10321656u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321656;
    case 0x10321663u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321663;
    case 0x1032166du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1032166d;
    case 0x10321673u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321673;
    case 0x10321681u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_10321681;
    case 0x10321686u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321686;
    case 0x10321690u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321690;
    case 0x10321698u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321698;
    case 0x1032169eu: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1032169e;
    case 0x103216adu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103216ad;
    case 0x103216b6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103216b6;
    case 0x103216bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_103216bb;
    case 0x103216c0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103216c0;
    case 0x103216c6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103216c6;
    case 0x103216ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103216ce;
    case 0x103216d4u: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_103216d4;
    case 0x103216dcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103216dc;
    case 0x103216e1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103216e1;
    case 0x103216e6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_103216e6;
    case 0x103216f4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_103216f4;
    case 0x10321700u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321700;
    case 0x10321702u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10321702;
    case 0x1032170eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1032170e;
    case 0x1032171au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1032171a;
    case 0x1032171cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1032171c;
    default: break;
    }
#endif

    COW_AT(1032157c)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0xcu, COW_IMG(0x1034a5b0u));
    wr32(sp0 - 0x10u, COW_IMG(0x1031d0acu));
    wr32(sp0 - 0x14u, rd32(g->fs_base));
    wr32(g->fs_base, sp0 - 0x14u);
    wr32(sp0 - 0x24u, in_ebx);
    wr32(sp0 - 0x28u, in_esi);
    wr32(sp0 - 0x2cu, in_edi);
    wr32(sp0 - 0x1cu, sp0 - 0x2cu);
    if (rd32(rd32(sp0 + 0xcu) + 4u) == 0u)
    {
        sp2 = sp0 - 0x2cu;
        ebp = sp0 - 4u;
    }
    else
    {
        eax = rd32(rd32(sp0 + 0xcu) + 4u);
        ecx = rd32(sp0 + 0xcu);
    COW_AT(103215b0)
        t1 = rd8(eax + 8u);
        if ((uint8_t)t1 == 0u)
        {
            sp2 = sp0 - 0x2cu;
            ebp = sp0 - 4u;
        }
        else
        {
    COW_AT(103215ba)
            if (rd32(ecx + 8u) == 0u)
            {
                sp2 = sp0 - 0x2cu;
                ebp = sp0 - 4u;
            }
            else
            {
                eax = rd32(ecx + 8u);
    COW_AT(103215c5)
                t2 = rd32(sp0 - 8u);
                wr32(sp0 - 8u, 0u);
                t3 = rd8(ecx);
                if ((t3 & 8u) == 0u)
                {
                    edx = rd32(sp0 + 8u);
                    edi = eax + rd32(sp0 + 8u) + 0xcu;
                    goto L_10321619;
                }
                edx = rd32(sp0 + 8u);
                edi = eax + rd32(sp0 + 8u) + 0xcu;
    COW_AT(103215d5)
                wr32(sp0 - 0x30u, 1u);
                t4 = rd32(rd32(sp0 + 4u) + 0x18u);
                wr32(sp0 - 0x34u, t4);
                g->eax = eax;
                t5 = rd32(sp0 + 4u);
                g->esp = sp0 - 0x2cu;
                COW_RET(0x103215e2u);
                t6 = cow_call_regs(g, COW_IMG(0x10324c86u), g->eax, ecx, edx, 1, 2, t4, 1u);
                t7 = g->edx;
                eax = t6;
                edx = t7;
                esi = t5;
    COW_AT(103215e2)
                if (eax == 0u)
                {
                    ecx = 1u;
                    goto L_1032171c;
                }
    COW_AT(103215ec)
                wr32(sp0 - 0x30u, 1u);
                wr32(sp0 - 0x34u, edi);
                g->eax = eax;
                g->esp = sp0 - 0x2cu;
                COW_RET(0x103215f4u);
                t8 = cow_call_regs(g, COW_IMG(0x10324ca2u), g->eax, 1u, edx, 1, 2, edi, 1u);
                t9 = g->edx;
                eax = t8;
                edx = t9;
    COW_AT(103215f4)
                if (eax == 0u)
                {
                    ecx = 1u;
                    goto L_1032171c;
                }
    COW_AT(103215fe)
                t10 = rd32(esi + 0x18u);
                wr32(edi, t10);
                t11 = rd32(sp0 + 0x10u) + 8u;
                wr32(sp0 - 0x30u, t11);
                eax = t10;
                ecx = t11;
                loc_30 = t11;
L_1032160a: ;
    COW_AT(1032160a)
                wr32(sp0 - 0x34u, eax);
                g->eax = eax;
                g->esp = sp0 - 0x2cu;
                COW_RET(0x10321610u);
                t24 = cow_cdecl(g, COW_IMG(0x103217a7u), 2, eax, loc_30);
                eax = t24;
    COW_AT(10321610)
                wr32(edi, eax);
                sp2 = sp0 - 0x2cu;
                ebp = sp0 - 4u;
L_10321721: ;
    COW_AT(10321721)
                t55 = rd32(ebp - 4u);
                wr32(ebp - 4u, 0xffffffffu);
            }
        }
    }
    COW_AT(10321725)
    t56 = rd32(ebp - 0x10u);
    wr32(g->fs_base, t56);
    sp2_10321732 = sp2;
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x10321733u), "returns from another frame");
    g->ebx = rd32(sp2_10321732 + 8u);
    g->esi = rd32(sp2_10321732 + 4u);
    g->edi = rd32(sp2_10321732);
    g->ebp = rd32(sp2);
    return;
L_10321619: ;
    COW_AT(10321619)
    t12 = rd8(rd32(sp0 + 0x10u));
    if (!(t12 & 1u))
    {
        esi = rd32(sp0 + 0x10u);
        goto L_10321673;
    }
    esi = rd32(sp0 + 0x10u);
    COW_AT(10321621)
    wr32(sp0 - 0x30u, 1u);
    t13 = rd32(rd32(sp0 + 4u) + 0x18u);
    wr32(sp0 - 0x34u, t13);
    g->eax = eax;
    t14 = rd32(sp0 + 4u);
    g->esp = sp0 - 0x2cu;
    COW_RET(0x1032162eu);
    t15 = cow_call_regs(g, COW_IMG(0x10324c86u), g->eax, ecx, edx, 1, 2, t13, 1u);
    t16 = g->edx;
    eax = t15;
    edx = t16;
    ebx = t14;
    COW_AT(1032162e)
    if (eax == 0u)
    {
        ecx = 1u;
        goto L_1032171c;
    }
    COW_AT(10321638)
    wr32(sp0 - 0x30u, 1u);
    wr32(sp0 - 0x34u, edi);
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10321640u);
    t17 = cow_call_regs(g, COW_IMG(0x10324ca2u), g->eax, 1u, edx, 1, 2, edi, 1u);
    t18 = g->edx;
    eax = t17;
    edx = t18;
    COW_AT(10321640)
    if (eax == 0u)
    {
        ecx = 1u;
        goto L_1032171c;
    }
    COW_AT(1032164a)
    t19 = rd32(esi + 0x14u);
    wr32(sp0 - 0x30u, t19);
    t20 = rd32(ebx + 0x18u);
    wr32(sp0 - 0x34u, t20);
    wr32(sp0 - 0x38u, edi);
    g->ecx = 1u;
    g->edx = edx;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10321656u);
    cow_cdecl(g, COW_IMG(0x10314a10u), 3, edi, t20, t19);
    t21 = g->ecx;
    t22 = g->edx;
    ecx = t21;
    edx = t22;
    COW_AT(10321656)
    t23 = rd32(esi + 0x14u);
    if (t23 != 4u)
    {
        sp2 = sp0 - 0x2cu;
        ebp = sp0 - 4u;
        goto L_10321721;
    }
    COW_AT(10321663)
    if (rd32(edi) == 0u)
    {
        sp2 = sp0 - 0x2cu;
        ebp = sp0 - 4u;
        goto L_10321721;
    }
    eax = rd32(edi);
    COW_AT(1032166d)
    wr32(sp0 - 0x30u, esi + 8u);
    loc_30 = esi + 8u;
    goto L_1032160a;
L_10321673: ;
    COW_AT(10321673)
    t25 = rd32(esi + 0x18u);
    wr32(sp0 - 0x30u, 1u);
    t26 = rd32(rd32(sp0 + 4u) + 0x18u);
    wr32(sp0 - 0x34u, t26);
    if (t25 != 0u)
    {
        ebx = rd32(sp0 + 4u);
        loc_34 = t26;
        goto L_103216bb;
    }
    ebx = rd32(sp0 + 4u);
    loc_34 = t26;
    COW_AT(10321681)
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10321686u);
    t27 = cow_call_regs(g, COW_IMG(0x10324c86u), g->eax, ecx, edx, 1, 2, loc_34, 1u);
    t28 = g->edx;
    eax = t27;
    edx = t28;
    COW_AT(10321686)
    if (eax == 0u)
    {
        ecx = rd32(sp0 - 0x30u);
        goto L_1032171c;
    }
    ecx = rd32(sp0 - 0x30u);
    COW_AT(10321690)
    wr32(sp0 - 0x30u, 1u);
    wr32(sp0 - 0x34u, edi);
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10321698u);
    t29 = cow_call_regs(g, COW_IMG(0x10324ca2u), g->eax, ecx, edx, 1, 2, edi, 1u);
    t30 = g->edx;
    eax = t29;
    edx = t30;
    COW_AT(10321698)
    if (eax == 0u)
    {
        ecx = 1u;
        goto L_1032171c;
    }
    COW_AT(1032169e)
    t31 = rd32(esi + 0x14u);
    wr32(sp0 - 0x30u, t31);
    wr32(sp0 - 0x34u, esi + 8u);
    t32 = rd32(ebx + 0x18u);
    wr32(sp0 - 0x38u, t32);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x103216adu);
    t33 = cow_cdecl(g, COW_IMG(0x103217a7u), 2, t32, esi + 8u);
    t34 = g->edx;
    eax = t33;
    edx = t34;
    COW_AT(103216ad)
    t35 = rd32(sp0 - 0x34u);
    wr32(sp0 - 0x34u, eax);
    wr32(sp0 - 0x38u, edi);
    g->esp = sp0 - 0x2cu;
    COW_RET(0x103216b6u);
    cow_cdecl(g, COW_IMG(0x10314a10u), 3, edi, eax, rd32(sp0 - 0x30u));
    COW_AT(103216b6)
    sp2 = sp0 - 0x2cu;
    ebp = sp0 - 4u;
    goto L_10321721;
L_103216bb: ;
    COW_AT(103216bb)
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x103216c0u);
    t36 = cow_call_regs(g, COW_IMG(0x10324c86u), g->eax, ecx, edx, 1, 2, loc_34, 1u);
    t37 = g->edx;
    eax = t36;
    edx = t37;
    COW_AT(103216c0)
    if (eax == 0u)
    {
        ecx = rd32(sp0 - 0x30u);
        goto L_1032171c;
    }
    ecx = rd32(sp0 - 0x30u);
    COW_AT(103216c6)
    wr32(sp0 - 0x30u, 1u);
    wr32(sp0 - 0x34u, edi);
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x103216ceu);
    t38 = cow_call_regs(g, COW_IMG(0x10324ca2u), g->eax, ecx, edx, 1, 2, edi, 1u);
    t39 = g->edx;
    eax = t38;
    edx = t39;
    COW_AT(103216ce)
    if (eax == 0u)
    {
        ecx = 1u;
        goto L_1032171c;
    }
    COW_AT(103216d4)
    t40 = rd32(esi + 0x18u);
    wr32(sp0 - 0x30u, t40);
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x103216dcu);
    t41 = cow_call_regs(g, COW_IMG(0x10324cbeu), g->eax, 1u, edx, 1, 1, t40);
    t42 = g->edx;
    eax = t41;
    edx = t42;
    COW_AT(103216dc)
    if (eax == 0u)
    {
        ecx = rd32(sp0 - 0x30u);
        goto L_1032171c;
    }
    ecx = rd32(sp0 - 0x30u);
    COW_AT(103216e1)
    t43 = rd8(esi);
    if ((t43 & 4u) == 0u)
    {
    COW_AT(10321702)
        wr32(sp0 - 0x30u, esi + 8u);
        t49 = rd32(ebx + 0x18u);
        wr32(sp0 - 0x34u, t49);
        g->eax = esi + 8u;
        g->edx = edx;
        g->esp = sp0 - 0x2cu;
        COW_RET(0x1032170eu);
        t50 = cow_cdecl(g, COW_IMG(0x103217a7u), 2, t49, esi + 8u);
        t51 = g->edx;
        eax = t50;
        edx = t51;
    COW_AT(1032170e)
        t52 = rd32(sp0 - 0x30u);
        wr32(sp0 - 0x30u, eax);
        t53 = rd32(esi + 0x18u);
        wr32(sp0 - 0x34u, t53);
        wr32(sp0 - 0x38u, edi);
        g->esp = sp0 - 0x2cu;
        COW_RET(0x1032171au);
        cow_stdcall(g, COW_IMG(0x103162dau), 3, edi, t53, eax);
    COW_AT(1032171a)
        sp2 = sp0 - 0x2cu;
        ebp = sp0 - 4u;
    }
    else
    {
    COW_AT(103216e6)
        wr32(sp0 - 0x30u, 1u);
        wr32(sp0 - 0x34u, esi + 8u);
        t44 = rd32(ebx + 0x18u);
        wr32(sp0 - 0x38u, t44);
        g->eax = esi + 8u;
        g->edx = edx;
        g->esp = sp0 - 0x30u;
        COW_RET(0x103216f4u);
        t45 = cow_cdecl(g, COW_IMG(0x103217a7u), 2, t44, esi + 8u);
        t46 = g->edx;
        eax = t45;
        edx = t46;
    COW_AT(103216f4)
        t47 = rd32(sp0 - 0x34u);
        wr32(sp0 - 0x34u, eax);
        t48 = rd32(esi + 0x18u);
        wr32(sp0 - 0x38u, t48);
        wr32(sp0 - 0x3cu, edi);
        g->esp = sp0 - 0x30u;
        COW_RET(0x10321700u);
        cow_stdcall(g, COW_IMG(0x103162e1u), 3, edi, t48, eax);
    COW_AT(10321700)
        sp2 = sp0 - 0x30u;
        ebp = sp0 - 4u;
    }
    goto L_10321721;
L_1032171c: ;
    COW_AT(1032171c)
    g->esi = esi;
    g->ebp = sp0 - 4u;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10321721u);
    cow_fastcall(g, COW_IMG(0x10321895u), ecx, edx, 0);
    t54 = g->ebp;
    sp2 = sp0 - 0x2cu;
    ebp = t54;
    goto L_10321721;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1032157c(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x103215b0u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103215bau:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103215c5u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103215d5u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103215e2u:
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
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x30u, 1u);
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103215ecu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_30;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x2cu;
        g->ecx = 1u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103215f4u:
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
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x30u, 1u);
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103215feu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x1032160au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10321610u:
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
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10321619u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321621u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x1032162eu:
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
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x30u, 1u);
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321638u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_30;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x2cu;
        g->ecx = 1u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321640u:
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
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x30u, 1u);
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x1032164au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_30;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x2cu;
        g->ecx = 1u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321656u:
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
        g->esp = sp0 - 0x38u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321663u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x1032166du:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321673u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321681u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x30u, 1u);
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321686u:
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
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321690u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321698u:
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
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x30u, 1u);
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x1032169eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_30;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x2cu;
        g->ecx = 1u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103216adu:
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
        g->esp = sp0 - 0x38u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103216b6u:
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
        g->esp = sp0 - 0x38u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103216bbu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x30u, 1u);
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103216c0u:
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
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103216c6u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103216ceu:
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
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x30u, 1u);
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103216d4u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_30;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x2cu;
        g->ecx = 1u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103216dcu:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103216e1u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103216e6u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x103216f4u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x38u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321700u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321702u:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x1032170eu:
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
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x1032171au:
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
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x1032171cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     10321721: esp rebased (sp2)
     10321725: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1032157c(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1032157c(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
