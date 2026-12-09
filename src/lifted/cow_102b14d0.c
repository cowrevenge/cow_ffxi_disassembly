/* f_0x102b14d0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
void cow_fn_102b14d0(Guest* g)
{
    uint32_t al_m10;
    uint32_t al_m14;
    uint32_t al_m18;
    uint32_t al_m1c;
    uint32_t al_m20;
    uint32_t al_m24;
    uint32_t al_m28;
    uint32_t al_m2c;
    uint32_t al_m30;
    uint32_t al_m4;
    uint32_t al_mc;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    cow_frame(g, sp0, 88u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102b14eau: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; al_m30 = rd32(sp1 - 0x30u); al_m2c = rd32(sp1 - 0x2cu); al_m28 = rd32(sp1 - 0x28u); loc_4 = rd32(sp0 - 4u); goto E_102b14ea;
    case 0x102b14fdu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102b14fd;
    case 0x102b1505u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102b1505;
    case 0x102b1506u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102b1506;
    case 0x102b150eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; al_m30 = rd32(sp1 - 0x30u); al_m2c = rd32(sp1 - 0x2cu); al_m28 = rd32(sp1 - 0x28u); loc_4 = rd32(sp0 - 4u); goto E_102b150e;
    case 0x102b151du: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_102b151d;
    case 0x102b1535u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; al_m20 = rd32(sp1 - 0x20u); al_m1c = rd32(sp1 - 0x1cu); goto E_102b1535;
    case 0x102b154cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_102b154c;
    case 0x102b1558u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_102b1558;
    case 0x102b1579u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_102b1579;
    case 0x102b1585u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b1585;
    case 0x102b15a2u: eax = g->eax; edx = g->edx; ebx = g->ebx; edi = g->edi; al_mc = rd32(sp1 - 0xcu); al_m4 = rd32(sp1 - 4u); goto E_102b15a2;
    case 0x102b15aeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m24 = rd32(sp1 - 0x24u); al_m18 = rd32(sp1 - 0x18u); al_mc = rd32(sp1 - 0xcu); al_m4 = rd32(sp1 - 4u); goto E_102b15ae;
    case 0x102b15b3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m24 = rd32(sp1 - 0x24u); al_m18 = rd32(sp1 - 0x18u); al_mc = rd32(sp1 - 0xcu); al_m4 = rd32(sp1 - 4u); goto E_102b15b3;
    case 0x102b15c1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b15c1;
    case 0x102b15cau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b15ca;
    case 0x102b15d5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b15d5;
    case 0x102b15e3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m18 = rd32(sp1 - 0x18u); goto E_102b15e3;
    case 0x102b15f3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m18 = rd32(sp1 - 0x18u); al_mc = rd32(sp1 - 0xcu); al_m4 = rd32(sp1 - 4u); goto E_102b15f3;
    case 0x102b15f7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m18 = rd32(sp1 - 0x18u); al_mc = rd32(sp1 - 0xcu); al_m4 = rd32(sp1 - 4u); goto E_102b15f7;
    case 0x102b160au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m18 = rd32(sp1 - 0x18u); al_m14 = rd32(sp1 - 0x14u); al_mc = rd32(sp1 - 0xcu); al_m4 = rd32(sp1 - 4u); goto E_102b160a;
    case 0x102b1618u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b1618;
    case 0x102b1629u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m14 = rd32(sp1 - 0x14u); goto E_102b1629;
    case 0x102b162du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m18 = rd32(sp1 - 0x18u); al_m14 = rd32(sp1 - 0x14u); al_mc = rd32(sp1 - 0xcu); al_m4 = rd32(sp1 - 4u); goto E_102b162d;
    case 0x102b1638u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b1638;
    case 0x102b1644u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b1644;
    case 0x102b164du: ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b164d;
    case 0x102b1659u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m24 = rd32(sp1 - 0x24u); al_m10 = rd32(sp1 - 0x10u); goto E_102b1659;
    case 0x102b165eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m24 = rd32(sp1 - 0x24u); al_m10 = rd32(sp1 - 0x10u); goto E_102b165e;
    case 0x102b1671u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b1671;
    case 0x102b167au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b167a;
    case 0x102b1685u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b1685;
    case 0x102b1693u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m10 = rd32(sp1 - 0x10u); goto E_102b1693;
    case 0x102b1697u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m10 = rd32(sp1 - 0x10u); goto E_102b1697;
    case 0x102b169fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m10 = rd32(sp1 - 0x10u); goto E_102b169f;
    case 0x102b16aeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m10 = rd32(sp1 - 0x10u); goto E_102b16ae;
    case 0x102b16c1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b16c1;
    case 0x102b16cau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; al_m10 = rd32(sp1 - 0x10u); goto E_102b16ca;
    case 0x102b16d5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102b16d5;
    case 0x102b16ddu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_102b16dd;
    case 0x102b16e9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_102b16e9;
    case 0x102b16f5u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; al_m20 = rd32(sp1 - 0x20u); goto E_102b16f5;
    case 0x102b1709u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; al_m20 = rd32(sp1 - 0x20u); al_m1c = rd32(sp1 - 0x1cu); goto E_102b1709;
    default: break;
    }
#endif

    COW_AT(102b14d0)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp1 - 0x28u, in_ebx);
    wr32(sp1 - 0x2cu, in_esi);
    wr32(sp1 - 0x30u, in_edi);
    if ((int32_t)rd32(arg1 + 0x3cu) <= 0)
    {
        eax = rd32(arg1 + 0x3cu);
        ecx = self;
        edx = in_edx;
        edi = 0u;
        loc_4 = in_ebp;
        al_m28 = in_ebx;
        al_m2c = in_esi;
        al_m30 = in_edi;
        goto L_102b150e;
    }
    edx = in_edx;
    esi = 0u;
    edi = 0u;
    loc_4 = in_ebp;
    al_m28 = in_ebx;
    al_m2c = in_esi;
    al_m30 = in_edi;
L_102b14ea: ;
    COW_AT(102b14ea)
    t1 = rd32(rd32(esi * 4u + rd32(arg1 + 0x38u)) + 0x9cu);
    wr32(sp1 - 0x34u, t1);
    wr32(sp1 - 0x38u, arg1);
    g->eax = rd32(esi * 4u + rd32(arg1 + 0x38u));
    g->ecx = t1;
    g->edx = edx;
    t2 = rd32(esi * 4u + rd32(arg1 + 0x38u));
    g->esp = sp1 - 0x30u;
    COW_RET(0x102b14fdu);
    t3 = cow_cdecl(g, COW_IMG(0x1029a400u), 2, arg1, t1);
    t4 = g->ecx;
    t5 = g->edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    COW_AT(102b14fd)
    if (eax != 0xffffffffu)
    {
    COW_AT(102b1505)
        edi = edi + 1u;
    }
    COW_AT(102b1506)
    if ((int32_t)(esi + 1u) < (int32_t)rd32(arg1 + 0x3cu))
    {
        esi = esi + 1u;
        loc_4 = rd32(sp0 - 4u);
        al_m28 = rd32(sp1 - 0x28u);
        al_m2c = rd32(sp1 - 0x2cu);
        al_m30 = rd32(sp1 - 0x30u);
        goto L_102b14ea;
    }
    eax = rd32(arg1 + 0x3cu);
    loc_4 = rd32(sp0 - 4u);
    al_m28 = rd32(sp1 - 0x28u);
    al_m2c = rd32(sp1 - 0x2cu);
    al_m30 = rd32(sp1 - 0x30u);
L_102b150e: ;
    COW_AT(102b150e)
    wr32(sp1 - 0x34u, edi);
    wr32(sp1 - 0x38u, COW_IMG(0x103bfa18u));
    wr32(sp1 - 0x3cu, arg2);
    g->ebx = arg1;
    g->esp = sp1 - 0x30u;
    COW_RET(0x102b151du);
    cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, edx, 1, 3, arg2, COW_IMG(0x103bfa18u), edi);
    COW_AT(102b151d)
    wr32(sp1 - 0x1cu, 0u);
    wr32(sp1 - 0x20u, 0u);
    if ((int32_t)rd32(arg1 + 0x3cu) <= 0) goto L_102b1709;
    al_m1c = 0u;
    al_m20 = 0u;
L_102b1535: ;
    COW_AT(102b1535)
    t6 = rd32(rd32(al_m1c * 4u + rd32(arg1 + 0x38u)) + 0x9cu);
    wr32(sp1 - 0x34u, t6);
    wr32(sp1 - 0x38u, arg1);
    g->eax = al_m1c;
    g->edx = rd32(arg1 + 0x38u);
    t7 = rd32(arg1 + 0x38u);
    t8 = rd32(al_m1c * 4u + rd32(arg1 + 0x38u));
    g->esp = sp1 - 0x30u;
    COW_RET(0x102b154cu);
    t9 = cow_cdecl(g, COW_IMG(0x1029a400u), 2, arg1, t6);
    t10 = g->edx;
    eax = t9;
    edx = t10;
    edi = t8;
    COW_AT(102b154c)
    if (eax == 0xffffffffu)
    {
    COW_AT(102b16dd)
        t46 = rd32(sp1 - 0x20u);
        wr32(sp1 - 0x34u, t46);
        wr32(sp1 - 0x38u, edi);
        wr32(sp1 - 0x3cu, arg1);
        g->esp = sp1 - 0x30u;
        COW_RET(0x102b16e9u);
        cow_cdecl(g, COW_IMG(0x102b10f0u), 3, arg1, edi, t46);
    COW_AT(102b16e9)
        t47 = rd32(sp1 - 0x20u) + 1u;
        wr32(sp1 - 0x20u, t47);
        al_m20 = t47;
    }
    else
    {
    COW_AT(102b1558)
        wr32(sp1 - 0x34u, eax);
        wr32(sp1 - 0x38u, COW_IMG(0x103bfa0cu));
        wr32(sp1 - 0x3cu, arg2);
        t11 = rd32(edi + 0x30u);
        wr32(sp1 - 0x14u, t11);
        t12 = rd32(edi + 0x38u);
        wr32(sp1 - 8u, t12);
        t13 = rd32(edi + 0x50u);
        wr32(sp1 - 0x10u, t13);
        g->ebx = arg1;
        g->eax = eax;
        g->ecx = t12;
        g->esp = sp1 - 0x30u;
        COW_RET(0x102b1579u);
        t14 = cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, t11, 1, 3, arg2, COW_IMG(0x103bfa0cu), eax);
        t15 = g->ecx;
        t16 = g->edx;
        eax = t14;
        ecx = t15;
        edx = t16;
        edi = t13;
    COW_AT(102b1579)
        wr32(sp1 - 0x40u, edi);
        wr32(sp1 - 0x44u, COW_IMG(0x103bfa00u));
        wr32(sp1 - 0x48u, arg2);
        g->ebx = arg1;
        g->esp = sp1 - 0x3cu;
        COW_RET(0x102b1585u);
        cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, edx, 1, 3, arg2, COW_IMG(0x103bfa00u), edi);
    COW_AT(102b1585)
        t17 = cow_divs(g, edi, 0x64u);
        t18 = cow_mods(g, edi, 0x64u);
        wr32(sp1 - 0xcu, t18);
        wr32(sp1 - 4u, t17);
        if ((int32_t)t17 <= 0)
        {
            eax = t17;
            ecx = 0u;
            edx = t18;
            ebx = t17;
            al_mc = t18;
        }
        else
        {
            eax = t17;
            ebx = t17;
            al_mc = t18;
            al_m4 = t17;
    COW_AT(102b15a2)
            wr32(sp1 - 0x18u, ebx);
            wr32(sp1 - 0x24u, ebx);
            ecx = 0u;
            edi = rd32(sp1 - 0x14u);
            al_m18 = ebx;
            al_m24 = ebx;
L_102b15ae: ;
    COW_AT(102b15ae)
            ebx = 0x64u;
L_102b15b3: ;
    COW_AT(102b15b3)
            wr32(sp1 - 0x34u, rd32(edi));
            wr32(sp1 - 0x38u, COW_IMG(0x103ba458u));
            wr32(sp1 - 0x3cu, arg2);
            g->ebx = ebx;
            g->eax = eax;
            g->ecx = ecx;
            t19 = rd32(edi);
            g->esp = sp1 - 0x30u;
            COW_RET(0x102b15c1u);
            t20 = cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, t19, 1, 3, arg2, COW_IMG(0x103ba458u), t19);
            t21 = g->ecx;
            t22 = g->edx;
            eax = t20;
            ecx = t21;
            edx = t22;
    COW_AT(102b15c1)
            if (ebx != 1u)
            {
                ebx = ebx - 1u;
                edi = edi + 4u;
                al_mc = rd32(sp1 - 0xcu);
                al_m4 = rd32(sp1 - 4u);
                al_m18 = rd32(sp1 - 0x18u);
                al_m24 = rd32(sp1 - 0x24u);
                goto L_102b15b3;
            }
            ebx = ebx - 1u;
            edi = edi + 4u;
    COW_AT(102b15ca)
            wr32(sp1 - 0x34u, COW_IMG(0x10350e4cu));
            wr32(sp1 - 0x38u, arg2);
            g->ebx = ebx;
            g->ecx = ecx;
            g->esp = sp1 - 0x2cu;
            COW_RET(0x102b15d5u);
            cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, edx, 1, 3, arg2, COW_IMG(0x10350e4cu), rd32(sp1 - 0x30u));
            t23 = g->ecx;
            ecx = t23;
    COW_AT(102b15d5)
            t24 = rd32(sp1 - 0x18u) - 1u;
            t25 = rd32(sp1 - 0x18u);
            wr32(sp1 - 0x18u, t24);
            if (t25 != 1u)
            {
                eax = t24;
                al_mc = rd32(sp1 - 0xcu);
                al_m4 = rd32(sp1 - 4u);
                al_m18 = t24;
                al_m24 = rd32(sp1 - 0x24u);
                goto L_102b15ae;
            }
            eax = t24;
    COW_AT(102b15e3)
            ecx = rd32(sp1 - 0x24u);
            edx = rd32(sp1 - 0xcu);
            ebx = rd32(sp1 - 4u);
            edi = rd32(sp1 - 0x10u);
            al_mc = rd32(sp1 - 0xcu);
        }
    COW_AT(102b15f3)
        if ((int32_t)edx > 0)
        {
    COW_AT(102b15f7)
            t26 = rd32(sp1 - 0x14u);
            wr32(sp1 - 0x14u, edx);
            edi = ecx * 0x190u + t26;
            al_m14 = edx;
L_102b160a: ;
    COW_AT(102b160a)
            wr32(sp1 - 0x34u, rd32(edi));
            wr32(sp1 - 0x38u, COW_IMG(0x103ba458u));
            wr32(sp1 - 0x3cu, arg2);
            g->ebx = ebx;
            g->ecx = ecx;
            g->esp = sp1 - 0x30u;
            COW_RET(0x102b1618u);
            cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, edx, 1, 3, arg2, COW_IMG(0x103ba458u), rd32(edi));
            t27 = g->ecx;
            t28 = g->edx;
            ecx = t27;
            edx = t28;
    COW_AT(102b1618)
            t29 = rd32(sp1 - 0x14u) - 1u;
            t30 = rd32(sp1 - 0x14u);
            wr32(sp1 - 0x14u, t29);
            if (t30 != 1u)
            {
                edi = edi + 4u;
                al_mc = rd32(sp1 - 0xcu);
                al_m14 = t29;
                goto L_102b160a;
            }
            eax = t29;
    COW_AT(102b1629)
            edi = rd32(sp1 - 0x10u);
            al_mc = rd32(sp1 - 0xcu);
        }
    COW_AT(102b162d)
        wr32(sp1 - 0x34u, COW_IMG(0x10350e4cu));
        wr32(sp1 - 0x38u, arg2);
        g->ebx = ebx;
        g->eax = eax;
        g->ecx = ecx;
        g->esp = sp1 - 0x2cu;
        COW_RET(0x102b1638u);
        t31 = cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, edx, 1, 3, arg2, COW_IMG(0x10350e4cu), rd32(sp1 - 0x30u));
        t32 = g->ecx;
        t33 = g->edx;
        eax = t31;
        ecx = t32;
        edx = t33;
    COW_AT(102b1638)
        wr32(sp1 - 0x3cu, edi);
        wr32(sp1 - 0x40u, COW_IMG(0x103bf9f4u));
        wr32(sp1 - 0x44u, arg2);
        g->ebx = ebx;
        g->ecx = ecx;
        g->esp = sp1 - 0x38u;
        COW_RET(0x102b1644u);
        cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, edx, 1, 3, arg2, COW_IMG(0x103bf9f4u), edi);
        t34 = g->ecx;
        t35 = g->edx;
        ecx = t34;
        edx = t35;
    COW_AT(102b1644)
        if ((int32_t)ebx <= 0)
        {
            eax = 0u;
        }
        else
        {
    COW_AT(102b164d)
            wr32(sp1 - 0x10u, ebx);
            wr32(sp1 - 0x24u, ebx);
            eax = 0u;
            edi = rd32(sp1 - 8u);
            al_m10 = ebx;
            al_m24 = ebx;
L_102b1659: ;
    COW_AT(102b1659)
            ebx = 0x64u;
L_102b165e: ;
    COW_AT(102b165e)
            wrf64(sp1 - 0x38u, (double)rdf32(edi));
            wr32(sp1 - 0x3cu, COW_IMG(0x103bf9bcu));
            wr32(sp1 - 0x40u, arg2);
            g->ebx = ebx;
            g->eax = eax;
            g->ecx = ecx;
            g->esp = sp1 - 0x30u;
            COW_RET(0x102b1671u);
            t36 = cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, edx, 1, 4, arg2, COW_IMG(0x103bf9bcu), cow_dlo((double)rdf32(edi)), cow_dhi((double)rdf32(edi)));
            t37 = g->ecx;
            t38 = g->edx;
            eax = t36;
            ecx = t37;
            edx = t38;
    COW_AT(102b1671)
            if (ebx != 1u)
            {
                ebx = ebx - 1u;
                edi = edi + 4u;
                al_m10 = rd32(sp1 - 0x10u);
                al_m24 = rd32(sp1 - 0x24u);
                goto L_102b165e;
            }
            ebx = ebx - 1u;
            edi = edi + 4u;
    COW_AT(102b167a)
            wr32(sp1 - 0x34u, COW_IMG(0x10350e4cu));
            wr32(sp1 - 0x38u, arg2);
            g->ebx = ebx;
            g->ecx = ecx;
            g->esp = sp1 - 0x2cu;
            COW_RET(0x102b1685u);
            cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, edx, 1, 3, arg2, COW_IMG(0x10350e4cu), rd32(sp1 - 0x30u));
            t39 = g->ecx;
            t40 = g->edx;
            ecx = t39;
            edx = t40;
    COW_AT(102b1685)
            t41 = rd32(sp1 - 0x10u) - 1u;
            t42 = rd32(sp1 - 0x10u);
            wr32(sp1 - 0x10u, t41);
            if (t42 != 1u)
            {
                eax = t41;
                al_m10 = t41;
                al_m24 = rd32(sp1 - 0x24u);
                goto L_102b1659;
            }
    COW_AT(102b1693)
            eax = rd32(sp1 - 0x24u);
        }
    COW_AT(102b1697)
        if ((int32_t)rd32(sp1 - 0xcu) <= 0)
        {
            ebx = rd32(sp1 - 0xcu);
        }
        else
        {
            ebx = rd32(sp1 - 0xcu);
    COW_AT(102b169f)
            edi = eax * 0x190u + rd32(sp1 - 8u);
            eax = rd32(sp1 - 8u);
L_102b16ae: ;
    COW_AT(102b16ae)
            wrf64(sp1 - 0x38u, (double)rdf32(edi));
            wr32(sp1 - 0x3cu, COW_IMG(0x103bf9bcu));
            wr32(sp1 - 0x40u, arg2);
            g->ebx = ebx;
            g->eax = eax;
            g->ecx = ecx;
            g->esp = sp1 - 0x30u;
            COW_RET(0x102b16c1u);
            t43 = cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, edx, 1, 4, arg2, COW_IMG(0x103bf9bcu), cow_dlo((double)rdf32(edi)), cow_dhi((double)rdf32(edi)));
            t44 = g->ecx;
            t45 = g->edx;
            eax = t43;
            ecx = t44;
            edx = t45;
    COW_AT(102b16c1)
            if (ebx != 1u)
            {
                ebx = ebx - 1u;
                edi = edi + 4u;
                goto L_102b16ae;
            }
            ebx = ebx - 1u;
        }
    COW_AT(102b16ca)
        wr32(sp1 - 0x34u, COW_IMG(0x10350e4cu));
        wr32(sp1 - 0x38u, arg2);
        g->ebx = ebx;
        g->esp = sp1 - 0x2cu;
        COW_RET(0x102b16d5u);
        cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, edx, 1, 3, arg2, COW_IMG(0x10350e4cu), rd32(sp1 - 0x30u));
    COW_AT(102b16d5)
        al_m20 = rd32(sp1 - 0x20u);
    }
    COW_AT(102b16f5)
    t48 = rd32(sp1 - 0x1cu) + 1u;
    t49 = rd32(sp1 - 0x1cu);
    wr32(sp1 - 0x1cu, t48);
    if ((int32_t)(t49 + 1u) < (int32_t)rd32(arg1 + 0x3cu))
    {
        al_m1c = t48;
        goto L_102b1535;
    }
L_102b1709: ;
    COW_AT(102b1709)
    g->ebx = rd32(sp1 - 0x28u);
    g->esi = rd32(sp1 - 0x2cu);
    g->edi = rd32(sp1 - 0x30u);
    g->ebp = rd32(sp0 - 4u);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102b14d0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    const uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;
    switch (at)
    {
    case 0x102b14eau:
    {
        uint32_t al_m28;
        uint32_t al_m2c;
        uint32_t al_m30;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        al_m30 = rd32(sp1 - 0x30u);
        al_m2c = rd32(sp1 - 0x2cu);
        al_m28 = rd32(sp1 - 0x28u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp1 - 0x30u;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102b14fdu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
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
        g->esp = sp1 - 0x38u;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102b1505u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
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
        g->esp = sp1 - 0x30u;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102b1506u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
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
        g->esp = sp1 - 0x30u;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102b150eu:
    {
        uint32_t al_m28;
        uint32_t al_m2c;
        uint32_t al_m30;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        al_m30 = rd32(sp1 - 0x30u);
        al_m2c = rd32(sp1 - 0x2cu);
        al_m28 = rd32(sp1 - 0x28u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp1 - 0x30u;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102b151du:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp1 - 0x3cu;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1535u:
    {
        uint32_t al_m1c;
        uint32_t al_m20;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        al_m20 = rd32(sp1 - 0x20u);
        al_m1c = rd32(sp1 - 0x1cu);
        g->esp = sp1 - 0x30u;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b154cu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp1 - 0x38u;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1558u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp1 - 0x30u;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1579u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp1 - 0x3cu;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1585u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x48u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b15a2u:
    {
        uint32_t al_m4;
        uint32_t al_mc;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        al_mc = rd32(sp1 - 0xcu);
        al_m4 = rd32(sp1 - 4u);
        g->esp = sp1 - 0x30u;
        g->ecx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b15aeu:
    {
        uint32_t al_m18;
        uint32_t al_m24;
        uint32_t al_m4;
        uint32_t al_mc;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m24 = rd32(sp1 - 0x24u);
        al_m18 = rd32(sp1 - 0x18u);
        al_mc = rd32(sp1 - 0xcu);
        al_m4 = rd32(sp1 - 4u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b15b3u:
    {
        uint32_t al_m18;
        uint32_t al_m24;
        uint32_t al_m4;
        uint32_t al_mc;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m24 = rd32(sp1 - 0x24u);
        al_m18 = rd32(sp1 - 0x18u);
        al_mc = rd32(sp1 - 0xcu);
        al_m4 = rd32(sp1 - 4u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b15c1u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b15cau:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b15d5u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x38u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b15e3u:
    {
        uint32_t al_m18;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m18 = rd32(sp1 - 0x18u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b15f3u:
    {
        uint32_t al_m18;
        uint32_t al_m4;
        uint32_t al_mc;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m18 = rd32(sp1 - 0x18u);
        al_mc = rd32(sp1 - 0xcu);
        al_m4 = rd32(sp1 - 4u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b15f7u:
    {
        uint32_t al_m18;
        uint32_t al_m4;
        uint32_t al_mc;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m18 = rd32(sp1 - 0x18u);
        al_mc = rd32(sp1 - 0xcu);
        al_m4 = rd32(sp1 - 4u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b160au:
    {
        uint32_t al_m14;
        uint32_t al_m18;
        uint32_t al_m4;
        uint32_t al_mc;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m18 = rd32(sp1 - 0x18u);
        al_m14 = rd32(sp1 - 0x14u);
        al_mc = rd32(sp1 - 0xcu);
        al_m4 = rd32(sp1 - 4u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1618u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1629u:
    {
        uint32_t al_m14;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m14 = rd32(sp1 - 0x14u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b162du:
    {
        uint32_t al_m14;
        uint32_t al_m18;
        uint32_t al_m4;
        uint32_t al_mc;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m18 = rd32(sp1 - 0x18u);
        al_m14 = rd32(sp1 - 0x14u);
        al_mc = rd32(sp1 - 0xcu);
        al_m4 = rd32(sp1 - 4u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1638u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x38u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1644u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x44u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b164du:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp1 - 0x30u;
        g->eax = 0u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1659u:
    {
        uint32_t al_m10;
        uint32_t al_m24;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m24 = rd32(sp1 - 0x24u);
        al_m10 = rd32(sp1 - 0x10u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b165eu:
    {
        uint32_t al_m10;
        uint32_t al_m24;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m24 = rd32(sp1 - 0x24u);
        al_m10 = rd32(sp1 - 0x10u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1671u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x40u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b167au:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1685u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x38u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1693u:
    {
        uint32_t al_m10;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m10 = rd32(sp1 - 0x10u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1697u:
    {
        uint32_t al_m10;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m10 = rd32(sp1 - 0x10u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b169fu:
    {
        uint32_t al_m10;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m10 = rd32(sp1 - 0x10u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b16aeu:
    {
        uint32_t al_m10;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m10 = rd32(sp1 - 0x10u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b16c1u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x40u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b16cau:
    {
        uint32_t al_m10;
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        al_m10 = rd32(sp1 - 0x10u);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b16d5u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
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
        g->esp = sp1 - 0x38u;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b16ddu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp1 - 0x30u;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b16e9u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp1 - 0x3cu;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b16f5u:
    {
        uint32_t al_m20;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        al_m20 = rd32(sp1 - 0x20u);
        g->esp = sp1 - 0x30u;
        g->ebx = arg1;
        g->ebp = sp0 - 4u;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102b1709u:
    {
        uint32_t al_m1c;
        uint32_t al_m20;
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
        al_m20 = rd32(sp1 - 0x20u);
        al_m1c = rd32(sp1 - 0x1cu);
        g->esp = sp1 - 0x30u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102b14d0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_102b14d0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
