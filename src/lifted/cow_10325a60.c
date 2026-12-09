/* f_0x10325a60 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=4 */
uint32_t cow_fn_10325a60(Guest* g)
{
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    unsigned of;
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
    cow_frame(g, sp0, 168u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10325a76u: eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; in_edi = rd32(sp0 - 0x90u); in_ebx = rd32(sp0 - 0x88u); g->ebx = rd32(sp0 - 0x88u); g->edi = rd32(sp0 - 0x90u); goto E_10325a76;
    case 0x10325a93u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325a93;
    case 0x10325a9cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325a9c;
    case 0x10325aa2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325aa2;
    case 0x10325aa7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325aa7;
    case 0x10325ab5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325ab5;
    case 0x10325abeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325abe;
    case 0x10325ac4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325ac4;
    case 0x10325acbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325acb;
    case 0x10325ae0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325ae0;
    case 0x10325ae9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325ae9;
    case 0x10325aefu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325aef;
    case 0x10325af9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325af9;
    case 0x10325afeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325afe;
    case 0x10325b04u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b04;
    case 0x10325b05u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; loc_90 = rd32(sp0 - 0x90u); loc_8c = rd32(sp0 - 0x8cu); loc_88 = rd32(sp0 - 0x88u); goto E_10325b05;
    case 0x10325b08u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; loc_90 = rd32(sp0 - 0x90u); loc_8c = rd32(sp0 - 0x8cu); loc_88 = rd32(sp0 - 0x88u); goto E_10325b08;
    case 0x10325b0du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b0d;
    case 0x10325b15u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b15;
    case 0x10325b1du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b1d;
    case 0x10325b23u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b23;
    case 0x10325b26u: in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; cf = g->cf; of = g->of; in_esi = rd32(sp0 - 0x8cu); g->esi = rd32(sp0 - 0x8cu); goto E_10325b26;
    case 0x10325b2cu: in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; cf = g->cf; of = g->of; in_esi = rd32(sp0 - 0x8cu); g->esi = rd32(sp0 - 0x8cu); goto E_10325b2c;
    case 0x10325b41u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b41;
    case 0x10325b48u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b48;
    case 0x10325b4eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b4e;
    case 0x10325b59u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b59;
    case 0x10325b64u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b64;
    case 0x10325b68u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b68;
    case 0x10325b77u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b77;
    case 0x10325b7bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10325b7b;
    case 0x10325b91u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; of = g->of; goto E_10325b91;
    default: break;
    }
#endif

    COW_AT(10325a60)
    wr32(sp0 - 4u, in_ebp);
    t1 = rd32(sp0 + 4u);
    wr32(sp0 - 0x88u, in_ebx);
    wr32(sp0 - 0x8cu, in_esi);
    wr32(sp0 - 0x90u, in_edi);
    if (t1 != 1u) goto L_10325b26;
    COW_AT(10325a76)
    wr32(sp0 - 0x94u, 0u);
    wr32(sp0 - 0x98u, 0x80u);
    wr32(sp0 - 0x9cu, sp0 - 0x84u);
    t2 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0xa0u, t2);
    wr32(sp0 + 4u, 0u);
    t3 = rd32(sp0 + 8u);
    wr32(sp0 - 0xa4u, t3);
    g->edi = sp0 - 0x84u;
    g->ebp = sp0 - 4u;
    g->eax = sp0 - 0x84u;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10325a93u);
    t4 = cow_call_regs(g, COW_IMG(0x103267b8u), g->eax, self, in_edx, 1, 5, t3, t2, sp0 - 0x84u, 0x80u, 0u);
    t5 = g->ecx;
    t6 = g->edx;
    t7 = g->ebp;
    t8 = g->edi;
    eax = t4;
    ecx = t5;
    edx = t6;
    ebp = t7;
    edi = t8;
    COW_AT(10325a93)
    if (eax != 0u)
    {
        esi = eax;
        goto L_10325ae9;
    }
    esi = eax;
    COW_AT(10325a9c)
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10325aa2u);
    t9 = cow_stdcall(g, rd32(COW_IMG(0x10329168u)), 0);   /* kernel32.dll!GetLastError */
    t10 = g->ecx;
    t11 = g->edx;
    eax = t9;
    ecx = t10;
    edx = t11;
    COW_AT(10325aa2)
    if (eax != 0x7au)
    {
        loc_88 = rd32(sp0 - 0x88u);
        loc_8c = rd32(sp0 - 0x8cu);
        loc_90 = rd32(sp0 - 0x90u);
        goto L_10325b05;
    }
    COW_AT(10325aa7)
    wr32(sp0 - 0x94u, 0u);
    wr32(sp0 - 0x98u, 0u);
    wr32(sp0 - 0x9cu, 0u);
    t12 = rd32(ebp + 0x10u);
    wr32(sp0 - 0xa0u, t12);
    t13 = rd32(ebp + 0xcu);
    wr32(sp0 - 0xa4u, t13);
    g->esi = esi;
    g->edi = edi;
    g->ebp = ebp;
    g->eax = eax;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10325ab5u);
    t14 = cow_call_regs(g, COW_IMG(0x103267b8u), g->eax, ecx, edx, 1, 5, t13, t12, 0u, 0u, 0u);
    t15 = g->ecx;
    t16 = g->edx;
    t17 = g->ebp;
    eax = t14;
    ecx = t15;
    edx = t16;
    ebp = t17;
    COW_AT(10325ab5)
    if (eax == 0u)
    {
        loc_88 = rd32(sp0 - 0x88u);
        loc_8c = rd32(sp0 - 0x8cu);
        loc_90 = rd32(sp0 - 0x90u);
        goto L_10325b05;
    }
    esi = eax;
    COW_AT(10325abe)
    wr32(sp0 - 0x94u, esi);
    g->eax = eax;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10325ac4u);
    t18 = cow_call_regs(g, COW_IMG(0x10312fd6u), g->eax, ecx, edx, 1, 1, esi);
    t19 = g->edx;
    eax = t18;
    edx = t19;
    COW_AT(10325ac4)
    if (eax == 0u)
    {
        loc_88 = rd32(sp0 - 0x88u);
        loc_8c = rd32(sp0 - 0x8cu);
        loc_90 = rd32(sp0 - 0x90u);
        goto L_10325b05;
    }
    ecx = rd32(sp0 - 0x94u);
    edi = eax;
    COW_AT(10325acb)
    wr32(sp0 - 0x94u, 0u);
    wr32(sp0 - 0x98u, esi);
    wr32(sp0 - 0x9cu, edi);
    wr32(ebp + 8u, 1u);
    t20 = rd32(ebp + 0x10u);
    wr32(sp0 - 0xa0u, t20);
    t21 = rd32(ebp + 0xcu);
    wr32(sp0 - 0xa4u, t21);
    g->esi = esi;
    g->edi = edi;
    g->ebp = ebp;
    g->eax = eax;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10325ae0u);
    t22 = cow_call_regs(g, COW_IMG(0x103267b8u), g->eax, ecx, edx, 1, 5, t21, t20, rd32(sp0 - 0x9cu), rd32(sp0 - 0x98u), rd32(sp0 - 0x94u));
    t23 = g->ecx;
    t24 = g->edx;
    t25 = g->ebp;
    t26 = g->edi;
    eax = t22;
    ecx = t23;
    edx = t24;
    ebp = t25;
    edi = t26;
    COW_AT(10325ae0)
    if (eax == 0u) goto L_10325afe;
    esi = eax;
L_10325ae9: ;
    COW_AT(10325ae9)
    wr32(sp0 - 0x94u, esi);
    g->eax = eax;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10325aefu);
    t27 = cow_call_regs(g, COW_IMG(0x10312fd6u), g->eax, ecx, edx, 1, 1, esi);
    t28 = g->edx;
    eax = t27;
    edx = t28;
    COW_AT(10325aef)
    t29 = rd32(ebp + 0x14u);
    wr32(t29, eax);
    if (eax != 0u)
    {
        ecx = t29;
        goto L_10325b0d;
    }
    ecx = t29;
    COW_AT(10325af9)
    t30 = rd32(ebp + 8u);
    if (t30 == 0u)
    {
        loc_88 = rd32(sp0 - 0x88u);
        loc_8c = rd32(sp0 - 0x8cu);
        loc_90 = rd32(sp0 - 0x90u);
        goto L_10325b05;
    }
L_10325afe: ;
    COW_AT(10325afe)
    wr32(sp0 - 0x94u, edi);
    g->ebx = 0u;
    g->eax = eax;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10325b04u);
    t31 = cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, ecx, edx, 1, 1, edi);
    eax = t31;
    COW_AT(10325b04)
    loc_88 = rd32(sp0 - 0x88u);
    loc_8c = rd32(sp0 - 0x8cu);
    loc_90 = rd32(sp0 - 0x90u);
L_10325b05: ;
    COW_AT(10325b05)
    eax = 0xffffffffu;
L_10325b08: ;
    COW_AT(10325b08)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x10325b0cu), "returns from another frame");
    g->ebx = loc_88;
    g->esi = loc_8c;
    g->edi = loc_90;
    g->ebp = rd32(sp2);
    return eax;
L_10325b0d: ;
    COW_AT(10325b0d)
    wr32(sp0 - 0x94u, esi);
    wr32(sp0 - 0x98u, edi);
    wr32(sp0 - 0x9cu, eax);
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10325b15u);
    t32 = cow_call_regs(g, COW_IMG(0x10312090u), eax, g->ecx, g->edx, 1, 3, eax, edi, esi);
    t33 = g->ecx;
    t34 = g->edx;
    eax = t32;
    ecx = t33;
    edx = t34;
    COW_AT(10325b15)
    t35 = rd32(ebp + 8u);
    if (t35 != 0u)
    {
    COW_AT(10325b1d)
        wr32(sp0 - 0x94u, edi);
        g->ebx = 0u;
        g->esp = sp0 - 0x90u;
        COW_RET(0x10325b23u);
        cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, ecx, edx, 1, 1, edi);
    COW_AT(10325b23)
    }
L_10325b91: ;
    COW_AT(10325b91)
    eax = 0u;
    loc_88 = rd32(sp0 - 0x88u);
    loc_8c = rd32(sp0 - 0x8cu);
    loc_90 = rd32(sp0 - 0x90u);
    goto L_10325b08;
L_10325b26: ;
    COW_AT(10325b26)
    t36 = rd32(sp0 + 4u);
    if (t36 != 0u)
    {
        eax = in_eax;
        ebp = sp0 - 4u;
        loc_88 = in_ebx;
        loc_8c = in_esi;
        loc_90 = in_edi;
        goto L_10325b05;
    }
    COW_AT(10325b2c)
    wr32(sp0 - 0x94u, 0u);
    wr32(sp0 - 0x98u, 4u);
    wr32(sp0 - 0x9cu, COW_IMG(0x109b2a54u));
    t37 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0xa0u, t37);
    t38 = rd32(sp0 + 8u);
    wr32(sp0 - 0xa4u, t38);
    g->esi = COW_IMG(0x109b2a54u);
    g->edi = in_edi;
    g->ebp = sp0 - 4u;
    g->eax = in_eax;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10325b41u);
    t39 = cow_call_regs(g, COW_IMG(0x103266a5u), g->eax, self, in_edx, 1, 5, t38, t37, COW_IMG(0x109b2a54u), 4u, 0u);
    t40 = g->ecx;
    t41 = g->edx;
    t42 = g->ebp;
    t43 = g->esi;
    eax = t39;
    ecx = t40;
    edx = t41;
    ebp = t42;
    esi = t43;
    COW_AT(10325b41)
    if (eax == 0u)
    {
        loc_88 = rd32(sp0 - 0x88u);
        loc_8c = rd32(sp0 - 0x8cu);
        loc_90 = rd32(sp0 - 0x90u);
        goto L_10325b05;
    }
    COW_AT(10325b48)
    t44 = rd8(rd32(ebp + 0x14u));
    t45 = rd32(ebp + 0x14u);
    wr8(t45, 0u);
    ebx = in_ebx;
    edi = t45;
L_10325b4e: ;
    COW_AT(10325b4e)
    t46 = rd32(COW_IMG(0x103d023cu));
    if ((int32_t)t46 <= 1)
    {
        ebx = (ebx & 0xffffff00u) | rd8(esi);
    COW_AT(10325b68)
        eax = rd8((uint8_t)ebx * 2u + rd32(COW_IMG(0x103d0030u))) & 4u;
        ecx = rd32(COW_IMG(0x103d0030u));
    }
    else
    {
        ebx = (ebx & 0xffffff00u) | rd8(esi);
    COW_AT(10325b59)
        wr32(sp0 - 0x94u, 4u);
        wr32(sp0 - 0x98u, (uint8_t)ebx);
        g->eax = (uint8_t)ebx;
        g->edx = edx;
        g->esp = sp0 - 0x90u;
        COW_RET(0x10325b64u);
        t47 = cow_thiscall_cdecl(g, COW_IMG(0x10315180u), ecx, 2, (uint8_t)ebx, 4u);
        t48 = g->edx;
        eax = t47;
        edx = t48;
    COW_AT(10325b64)
        ecx = 4u;
    }
    COW_AT(10325b77)
    if (eax == 0u) goto L_10325b91;
    COW_AT(10325b7b)
    t49 = rd8(edi);
    t50 = eax;
    t51 = ecx;
    eax = (t50 & 0xffffff00u) | t49;
    ecx = (t51 & 0xffffff00u) | 0xau;
    cf = 0u;
    of = 0u;
    { /* imul cl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)ecx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    wr8(edi, (uint8_t)((uint8_t)((uint8_t)eax + (uint8_t)ebx) - 0x30u));
    if ((int32_t)(esi + 2u) < (int32_t)COW_IMG(0x109b2a5cu))
    {
        esi = esi + 2u;
        goto L_10325b4e;
    }
    goto L_10325b91;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10325a60(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10325a76u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        unsigned of;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        in_edi = rd32(sp0 - 0x90u);
        in_ebx = rd32(sp0 - 0x88u);
        g->esp = sp0 - 0x90u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x8cu, in_esi);
        (void)sp0;
        return 1;
    }
    case 0x10325a93u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0xa4u;
        g->ebx = 0u;
        wr32(sp0 - 0x9cu, sp0 - 0x84u);
        (void)sp0;
        return 1;
    }
    case 0x10325a9cu:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        g->ebx = 0u;
        wr32(sp0 - 0x9cu, sp0 - 0x84u);
        (void)sp0;
        return 1;
    }
    case 0x10325aa2u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        g->ebx = 0u;
        wr32(sp0 - 0x9cu, sp0 - 0x84u);
        (void)sp0;
        return 1;
    }
    case 0x10325aa7u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        g->ebx = 0u;
        wr32(sp0 - 0x9cu, sp0 - 0x84u);
        (void)sp0;
        return 1;
    }
    case 0x10325ab5u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0xa4u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325abeu:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325ac4u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325acbu:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325ae0u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0xa4u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325ae9u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325aefu:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325af9u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325afeu:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325b04u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x94u;
        (void)sp0;
        return 1;
    }
    case 0x10325b05u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_88;
        uint32_t loc_8c;
        uint32_t loc_90;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        loc_90 = rd32(sp0 - 0x90u);
        loc_8c = rd32(sp0 - 0x8cu);
        loc_88 = rd32(sp0 - 0x88u);
        g->esp = sp0 - 0x90u;
        (void)sp0;
        return 1;
    }
    case 0x10325b08u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_88;
        uint32_t loc_8c;
        uint32_t loc_90;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        loc_90 = rd32(sp0 - 0x90u);
        loc_8c = rd32(sp0 - 0x8cu);
        loc_88 = rd32(sp0 - 0x88u);
        g->esp = sp0 - 0x90u;
        (void)sp0;
        return 1;
    }
    case 0x10325b0du:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325b15u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325b1du:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10325b23u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x94u;
        (void)sp0;
        return 1;
    }
    case 0x10325b26u:
    {
        unsigned cf;
        uint32_t esi;
        uint32_t in_eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        unsigned of;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        of = g->of;
        in_esi = rd32(sp0 - 0x8cu);
        g->esp = sp0 - 0x90u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x90u, in_edi);
        wr32(sp0 - 0x88u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x10325b2cu:
    {
        unsigned cf;
        uint32_t esi;
        uint32_t in_eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        unsigned of;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        of = g->of;
        in_esi = rd32(sp0 - 0x8cu);
        g->esp = sp0 - 0x90u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x90u, in_edi);
        wr32(sp0 - 0x88u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x10325b41u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0xa4u;
        (void)sp0;
        return 1;
    }
    case 0x10325b48u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        (void)sp0;
        return 1;
    }
    case 0x10325b4eu:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        (void)sp0;
        return 1;
    }
    case 0x10325b59u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        (void)sp0;
        return 1;
    }
    case 0x10325b64u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x98u;
        wr32(sp0 - 0x94u, 4u);
        (void)sp0;
        return 1;
    }
    case 0x10325b68u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        (void)sp0;
        return 1;
    }
    case 0x10325b77u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        (void)sp0;
        return 1;
    }
    case 0x10325b7bu:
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
        g->esp = sp0 - 0x90u;
        g->cf = (uint8_t)(0u);
        g->of = (uint8_t)(0u);
        (void)sp0;
        return 1;
    }
    case 0x10325b91u:
    {
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        of = g->of;
        g->esp = sp0 - 0x90u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10325a60(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10325a60(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
