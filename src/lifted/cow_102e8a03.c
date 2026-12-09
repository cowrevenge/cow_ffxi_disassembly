/* f_0x102e8a03 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_102e8a03(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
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
    case 0x102e8a1cu: eax = g->eax; edx = g->edx; self = g->esi; in_edi = rd32(sp0 - 0x34u); in_esi = rd32(sp0 - 0x30u); in_ebx = rd32(sp0 - 0x2cu); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x2cu); g->edi = rd32(sp0 - 0x34u); g->esi = rd32(sp0 - 0x30u); goto E_102e8a1c;
    case 0x102e8a2au: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8a2a;
    case 0x102e8a2cu: eax = g->eax; in_edx = g->edx; self = g->esi; in_edi = rd32(sp0 - 0x34u); in_esi = rd32(sp0 - 0x30u); in_ebx = rd32(sp0 - 0x2cu); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x2cu); g->edi = rd32(sp0 - 0x34u); g->esi = rd32(sp0 - 0x30u); goto E_102e8a2c;
    case 0x102e8a33u: eax = g->eax; edx = g->edx; self = g->esi; in_edi = rd32(sp0 - 0x34u); in_esi = rd32(sp0 - 0x30u); in_ebx = rd32(sp0 - 0x2cu); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x2cu); g->edi = rd32(sp0 - 0x34u); g->esi = rd32(sp0 - 0x30u); goto E_102e8a33;
    case 0x102e8a4bu: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8a4b;
    case 0x102e8a4fu: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8a4f;
    case 0x102e8a66u: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8a66;
    case 0x102e8a6eu: eax = g->eax; edx = g->edx; self = g->esi; loc_34 = rd32(sp0 - 0x34u); loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_8 = rd32(sp0 - 8u); loc_4 = rd32(sp0 - 4u); goto E_102e8a6e;
    case 0x102e8a7bu: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8a7b;
    case 0x102e8a89u: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8a89;
    case 0x102e8a90u: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8a90;
    case 0x102e8aa5u: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8aa5;
    case 0x102e8aadu: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8aad;
    case 0x102e8ab4u: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8ab4;
    case 0x102e8ac2u: eax = g->eax; self = g->esi; goto E_102e8ac2;
    case 0x102e8aceu: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8ace;
    case 0x102e8ad0u: eax = g->eax; self = g->esi; goto E_102e8ad0;
    case 0x102e8ad9u: eax = g->eax; edx = g->edx; self = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102e8ad9;
    case 0x102e8ae0u: eax = g->eax; edx = g->edx; self = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102e8ae0;
    case 0x102e8ae5u: eax = g->eax; edx = g->edx; self = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102e8ae5;
    case 0x102e8af8u: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8af8;
    case 0x102e8afcu: eax = g->eax; edx = g->edx; self = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102e8afc;
    case 0x102e8b0au: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8b0a;
    case 0x102e8b1du: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8b1d;
    case 0x102e8b25u: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8b25;
    case 0x102e8b2eu: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8b2e;
    case 0x102e8b3au: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8b3a;
    case 0x102e8b3eu: eax = g->eax; edx = g->edx; self = g->esi; goto E_102e8b3e;
    case 0x102e8b53u: eax = g->eax; edx = g->edx; goto E_102e8b53;
    default: break;
    }
#endif

    COW_AT(102e8a03)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x2cu, in_ebx);
    wr32(sp0 - 0x30u, in_esi);
    wr32(sp0 - 0x34u, in_edi);
    t1 = rd32(self + 0x460u);
    wr32(sp0 - 8u, 0u);
    if (t1 != 1u) goto L_102e8a2c;
    COW_AT(102e8a1c)
    wr32(sp0 - 0x38u, sp0 - 0x28u);
    wr32(sp0 - 0x3cu, 0u);
    t2 = rd32(self + 0x34u);
    wr32(sp0 - 0x40u, t2);
    g->edx = sp0 - 0x28u;
    g->esp = sp0 - 0x34u;
    COW_RET(0x102e8a2au);
    cow_thiscall(g, rd32(rd32(rd32(self + 0x34u)) + 0x38u), rd32(rd32(self + 0x34u)), 3, t2, 0u, sp0 - 0x28u);
    t3 = g->edx;
    edx = t3;
    COW_AT(102e8a2a)
L_102e8a7b: ;
    COW_AT(102e8a7b)
    t21 = rd32(sp0 - 0x20u) & 1u;
    t22 = rd32(sp0 - 0x20u);
    wr32(self + 0x46cu, t21);
    if (t22 & 1u) goto L_102e8ab4;
    COW_AT(102e8a89)
    t23 = rd32(self + 0x20u);
    if (t23 != 0u) goto L_102e8aad;
    COW_AT(102e8a90)
    wr32(sp0 - 0x38u, self + 0x20u);
    wr32(sp0 - 0x3cu, 1u);
    wr32(sp0 - 0x40u, 0u);
    t24 = rd32(self + 0x10u);
    wr32(sp0 - 0x44u, t24);
    t25 = rd32(self + 0xcu);
    wr32(sp0 - 0x48u, t25);
    wr32(sp0 - 0x4cu, t25);
    t26 = rd32(self + 8u);
    wr32(sp0 - 0x50u, t26);
    g->eax = t26;
    g->edx = rd32(rd32(self + 8u));
    t27 = rd32(rd32(self + 8u));
    g->esp = sp0 - 0x34u;
    COW_RET(0x102e8aa5u);
    t28 = cow_thiscall(g, rd32(t27 + 0x64u), t25, 7, t26, t25, t25, t24, 0u, 1u, self + 0x20u);
    t29 = g->edx;
    eax = t28;
    edx = t29;
    COW_AT(102e8aa5)
    if ((int32_t)eax < 0) goto L_102e8b53;
L_102e8aad: ;
    COW_AT(102e8aad)
    t30 = rd32(self + 0x20u);
    wr32(sp0 - 8u, t30);
    loc_8 = t30;
L_102e8ad9: ;
    COW_AT(102e8ad9)
    t37 = rd32(self + 0x24u);
    if (t37 != 0u) goto L_102e8afc;
    COW_AT(102e8ae0)
    t38 = rd32(self + 0x14u);
    if (t38 == 0u) goto L_102e8afc;
    COW_AT(102e8ae5)
    wr32(sp0 - 0x38u, self + 0x24u);
    wr32(sp0 - 0x3cu, 0u);
    t39 = rd32(self + 0x18u);
    wr32(sp0 - 0x40u, t39);
    t40 = rd32(self + 0xcu);
    wr32(sp0 - 0x44u, t40);
    wr32(sp0 - 0x48u, t40);
    t41 = rd32(self + 8u);
    wr32(sp0 - 0x4cu, t41);
    g->eax = t41;
    g->edx = rd32(rd32(self + 8u));
    t42 = rd32(rd32(self + 8u));
    g->esp = sp0 - 0x34u;
    COW_RET(0x102e8af8u);
    t43 = cow_thiscall(g, rd32(t42 + 0x68u), t40, 6, t41, t40, t40, t39, 0u, self + 0x24u);
    t44 = g->edx;
    eax = t43;
    edx = t44;
    COW_AT(102e8af8)
    if ((int32_t)eax < 0) goto L_102e8b53;
    loc_8 = rd32(sp0 - 8u);
L_102e8afc: ;
    COW_AT(102e8afc)
    t45 = rd32(self + 0x24u);
    wr32(sp0 - 0x38u, t45);
    wr32(sp0 - 0x3cu, loc_8);
    t46 = rd32(self + 8u);
    wr32(sp0 - 0x40u, t46);
    g->esp = sp0 - 0x34u;
    COW_RET(0x102e8b0au);
    cow_thiscall(g, rd32(rd32(rd32(self + 8u)) + 0x7cu), rd32(rd32(self + 8u)), 3, t46, loc_8, t45);
    COW_AT(102e8b0a)
    wr32(sp0 - 0x38u, self + 0x474u);
    t47 = rd32(self + 8u);
    wr32(sp0 - 0x3cu, t47);
    g->edx = self + 0x474u;
    g->esp = sp0 - 0x34u;
    COW_RET(0x102e8b1du);
    cow_thiscall(g, rd32(rd32(rd32(self + 8u)) + 0xa0u), rd32(rd32(self + 8u)), 2, t47, self + 0x474u);
    t48 = g->edx;
    edx = t48;
    COW_AT(102e8b1d)
    t49 = rd32(self + 0x46cu);
    if (t49 != 0u)
    {
    COW_AT(102e8b25)
        t50 = rd32(sp0 - 8u);
        wr32(sp0 - 0x38u, t50);
        g->edx = edx;
        g->esp = sp0 - 0x34u;
        COW_RET(0x102e8b2eu);
        cow_thiscall(g, rd32(rd32(rd32(sp0 - 8u)) + 8u), rd32(rd32(sp0 - 8u)), 1, t50);
        t51 = g->edx;
        edx = t51;
    }
    COW_AT(102e8b2e)
    t52 = rd32(self + 8u);
    wr32(sp0 - 0x38u, t52);
    g->eax = t52;
    g->esp = sp0 - 0x34u;
    COW_RET(0x102e8b3au);
    t53 = cow_thiscall(g, rd32(rd32(rd32(self + 8u)) + 0x88u), rd32(rd32(self + 8u)), 1, t52);
    eax = t53;
    COW_AT(102e8b3a)
    if ((int32_t)eax >= 0)
    {
    COW_AT(102e8b3e)
        t54 = rd32(sp0 + 4u);
        wr32(self + 0x464u, t54);
        wr32(self + 0x468u, 1u);
        eax = 0u;
    }
L_102e8b53: ;
    COW_AT(102e8b53)
    g->ebx = rd32(sp0 - 0x2cu);
    g->esi = rd32(sp0 - 0x30u);
    g->edi = rd32(sp0 - 0x34u);
    g->ebp = rd32(sp0 - 4u);
    return eax;
L_102e8a2c: ;
    COW_AT(102e8a2c)
    t4 = rd32(self + 0x30u);
    if (t4 != 0u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
        loc_8 = 0u;
        goto L_102e8a6e;
    }
    COW_AT(102e8a33)
    wr32(sp0 - 0x38u, self + 0x30u);
    wr32(sp0 - 0x3cu, 0u);
    t5 = rd32(self + 0x10u);
    wr32(sp0 - 0x40u, t5);
    wr32(sp0 - 0x44u, 1u);
    t6 = rd32(self + 0x1cu);
    wr32(sp0 - 0x48u, t6);
    t7 = rd32(self + 0xcu);
    wr32(sp0 - 0x4cu, t7);
    wr32(sp0 - 0x50u, t7);
    t8 = rd32(self + 8u);
    wr32(sp0 - 0x54u, t8);
    g->eax = t8;
    g->edx = rd32(rd32(self + 8u));
    t9 = rd32(rd32(self + 8u));
    g->esp = sp0 - 0x34u;
    COW_RET(0x102e8a4bu);
    t10 = cow_thiscall(g, rd32(t9 + 0x50u), t7, 8, t8, t7, t7, t6, 1u, t5, 0u, self + 0x30u);
    t11 = g->edx;
    eax = t10;
    edx = t11;
    COW_AT(102e8a4b)
    if ((int32_t)eax >= 0)
    {
        loc_4 = rd32(sp0 - 4u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_30 = rd32(sp0 - 0x30u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_8 = rd32(sp0 - 8u);
        goto L_102e8a6e;
    }
    COW_AT(102e8a4f)
    wr32(sp0 - 0x38u, self + 0x30u);
    wr32(sp0 - 0x3cu, 0u);
    t12 = rd32(self + 0x10u);
    wr32(sp0 - 0x40u, t12);
    wr32(sp0 - 0x44u, 0u);
    t13 = rd32(self + 0x1cu);
    wr32(sp0 - 0x48u, t13);
    t14 = rd32(self + 0xcu);
    wr32(sp0 - 0x4cu, t14);
    wr32(sp0 - 0x50u, t14);
    t15 = rd32(self + 8u);
    wr32(sp0 - 0x54u, t15);
    g->eax = t15;
    g->edx = rd32(rd32(self + 8u));
    t16 = rd32(rd32(self + 8u));
    g->esp = sp0 - 0x34u;
    COW_RET(0x102e8a66u);
    t17 = cow_thiscall(g, rd32(t16 + 0x50u), t14, 8, t15, t14, t14, t13, 0u, t12, 0u, self + 0x30u);
    t18 = g->edx;
    eax = t17;
    edx = t18;
    COW_AT(102e8a66)
    if ((int32_t)eax < 0) goto L_102e8b53;
    loc_4 = rd32(sp0 - 4u);
    loc_2c = rd32(sp0 - 0x2cu);
    loc_30 = rd32(sp0 - 0x30u);
    loc_34 = rd32(sp0 - 0x34u);
    loc_8 = rd32(sp0 - 8u);
L_102e8a6e: ;
    COW_AT(102e8a6e)
    wr32(sp0 - 0x38u, sp0 - 0x28u);
    wr32(sp0 - 0x3cu, 0u);
    t19 = rd32(self + 0x30u);
    wr32(sp0 - 0x40u, t19);
    g->edx = edx;
    g->esp = sp0 - 0x34u;
    COW_RET(0x102e8a7bu);
    cow_thiscall(g, rd32(rd32(rd32(self + 0x30u)) + 0x38u), sp0 - 0x28u, 3, t19, 0u, sp0 - 0x28u);
    t20 = g->edx;
    edx = t20;
    goto L_102e8a7b;
L_102e8ab4: ;
    COW_AT(102e8ab4)
    t31 = rd32(self + 0x460u);
    wr32(sp0 - 0x38u, sp0 - 8u);
    wr32(sp0 - 0x3cu, 0u);
    if (t31 != 1u)
    {
    COW_AT(102e8ad0)
        t35 = rd32(self + 0x30u);
        wr32(sp0 - 0x40u, t35);
        g->edx = sp0 - 8u;
        g->esp = sp0 - 0x34u;
        COW_RET(0x102e8ad9u);
        cow_thiscall(g, rd32(rd32(rd32(self + 0x30u)) + 0x3cu), rd32(rd32(self + 0x30u)), 3, t35, 0u, sp0 - 8u);
        t36 = g->edx;
        edx = t36;
        loc_8 = rd32(sp0 - 8u);
    }
    else
    {
    COW_AT(102e8ac2)
        t32 = rd32(sp0 + 4u);
        wr32(sp0 - 0x40u, t32);
        t33 = rd32(self + 0x34u);
        wr32(sp0 - 0x44u, t33);
        g->edx = sp0 - 8u;
        g->esp = sp0 - 0x34u;
        COW_RET(0x102e8aceu);
        cow_thiscall(g, rd32(rd32(rd32(self + 0x34u)) + 0x3cu), rd32(rd32(self + 0x34u)), 4, t33, t32, 0u, sp0 - 8u);
        t34 = g->edx;
        edx = t34;
    COW_AT(102e8ace)
        loc_8 = rd32(sp0 - 8u);
    }
    goto L_102e8ad9;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102e8a03(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102e8a1cu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_edi = rd32(sp0 - 0x34u);
        in_esi = rd32(sp0 - 0x30u);
        in_ebx = rd32(sp0 - 0x2cu);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 8u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x102e8a2au:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x38u, sp0 - 0x28u);
        (void)sp0;
        return 1;
    }
    case 0x102e8a2cu:
    {
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        self = g->esi;
        in_edi = rd32(sp0 - 0x34u);
        in_esi = rd32(sp0 - 0x30u);
        in_ebx = rd32(sp0 - 0x2cu);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 8u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x102e8a33u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_edi = rd32(sp0 - 0x34u);
        in_esi = rd32(sp0 - 0x30u);
        in_ebx = rd32(sp0 - 0x2cu);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x30u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 8u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x102e8a4bu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x30u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8a4fu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x30u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8a66u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x30u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8a6eu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_34;
        uint32_t loc_4;
        uint32_t loc_8;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_8 = rd32(sp0 - 8u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x30u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8a7bu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x38u, sp0 - 0x28u);
        (void)sp0;
        return 1;
    }
    case 0x102e8a89u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8a90u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x20u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8aa5u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x20u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8aadu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x20u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8ab4u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8ac2u:
    {
        uint32_t eax;
        uint32_t self;
        eax = g->eax;
        self = g->esi;
        g->esp = sp0 - 0x3cu;
        g->edx = sp0 - 8u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x3cu, 0u);
        wr32(sp0 - 0x38u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x102e8aceu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x38u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x102e8ad0u:
    {
        uint32_t eax;
        uint32_t self;
        eax = g->eax;
        self = g->esi;
        g->esp = sp0 - 0x3cu;
        g->edx = sp0 - 8u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x3cu, 0u);
        wr32(sp0 - 0x38u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x102e8ad9u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_8;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8ae0u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_8;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x24u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8ae5u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_8;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x24u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8af8u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x24u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8afcu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_8;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x34u;
        g->ebx = self + 0x24u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8b0au:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8b1du:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8b25u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8b2eu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8b3au:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8b3eu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8b53u:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0 - 0x34u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102e8a03(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102e8a03(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
