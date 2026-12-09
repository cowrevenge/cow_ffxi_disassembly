/* f_0x10320813 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=7 */
uint32_t cow_fn_10320813(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_24;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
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
    cow_frame(g, sp0, 84u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10320844u: eax = g->eax; self = g->ecx; in_edx = g->edx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 0x34u); in_ebx = rd32(sp0 - 0x30u); g->ebx = rd32(sp0 - 0x30u); g->esi = rd32(sp0 - 0x34u); goto E_10320844;
    case 0x10320858u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_edi = g->edi; goto E_10320858;
    case 0x1032085cu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_edi = g->edi; goto E_1032085c;
    case 0x10320860u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_edi = g->edi; goto E_10320860;
    case 0x10320872u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_edi = g->edi; goto E_10320872;
    case 0x1032087au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_edi = g->edi; goto E_1032087a;
    case 0x1032087du: eax = g->eax; ecx = g->ecx; edx = g->edx; in_edi = g->edi; goto E_1032087d;
    case 0x10320882u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_30 = rd32(sp0 - 0x30u); loc_1c = rd32(sp0 - 0x1cu); goto E_10320882;
    case 0x10320887u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_30 = rd32(sp0 - 0x30u); loc_1c = rd32(sp0 - 0x1cu); goto E_10320887;
    case 0x1032088eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_30 = rd32(sp0 - 0x30u); loc_1c = rd32(sp0 - 0x1cu); goto E_1032088e;
    case 0x10320893u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_30 = rd32(sp0 - 0x30u); loc_1c = rd32(sp0 - 0x1cu); goto E_10320893;
    case 0x103208a6u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; goto E_103208a6;
    case 0x103208abu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_30 = rd32(sp0 - 0x30u); loc_1c = rd32(sp0 - 0x1cu); goto E_103208ab;
    case 0x103208b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_30 = rd32(sp0 - 0x30u); loc_1c = rd32(sp0 - 0x1cu); goto E_103208b4;
    case 0x103208b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_30 = rd32(sp0 - 0x30u); loc_1c = rd32(sp0 - 0x1cu); goto E_103208b9;
    case 0x103208c1u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_30 = rd32(sp0 - 0x30u); loc_1c = rd32(sp0 - 0x1cu); goto E_103208c1;
    case 0x103208deu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; goto E_103208de;
    case 0x103208e5u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_24 = rd32(sp0 - 0x24u); goto E_103208e5;
    case 0x10010320948u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_30 = rd32(sp0 - 0x30u); loc_24 = rd32(sp0 - 0x24u); loc_1c = rd32(sp0 - 0x1cu); goto E_10010320948;
    default: break;
    }
#endif

    COW_AT(10320813)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0xcu, COW_IMG(0x1034a568u));
    wr32(sp0 - 0x10u, COW_IMG(0x1031d0acu));
    wr32(sp0 - 0x14u, rd32(g->fs_base));
    wr32(g->fs_base, sp0 - 0x14u);
    wr32(sp0 - 0x30u, in_ebx);
    wr32(sp0 - 0x34u, in_esi);
    wr32(sp0 - 0x38u, in_edi);
    wr32(sp0 - 0x1cu, sp0 - 0x38u);
    if (rd32(COW_IMG(0x109b28c4u)) != 0u)
    {
        eax = rd32(COW_IMG(0x109b28c4u));
        ecx = self;
        edx = in_edx;
        esi = in_esi;
        loc_30 = in_ebx;
        loc_34 = in_esi;
        loc_38 = in_edi;
        loc_1c = sp0 - 0x38u;
        goto L_10320882;
    }
    COW_AT(10320844)
    wr32(sp0 - 0x3cu, sp0 - 0x20u);
    wr32(sp0 - 0x40u, 1u);
    wr32(sp0 - 0x40u, 1u);
    wr32(sp0 - 0x44u, COW_IMG(0x1034a454u));
    wr32(sp0 - 0x48u, 1u);
    g->eax = sp0 - 0x20u;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x38u;
    COW_RET(0x10320858u);
    t1 = cow_stdcall(g, rd32(COW_IMG(0x103292c8u)), 4, 1u, COW_IMG(0x1034a454u), 1u, sp0 - 0x20u);   /* kernel32.dll!GetStringTypeW */
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(10320858)
    if (eax == 0u) goto L_10320860;
    COW_AT(1032085c)
    eax = 1u;
L_1032087d: ;
    COW_AT(1032087d)
    wr32(COW_IMG(0x109b28c4u), eax);
    esi = 1u;
    loc_30 = rd32(sp0 - 0x30u);
    loc_34 = rd32(sp0 - 0x34u);
    loc_38 = rd32(sp0 - 0x38u);
    loc_1c = rd32(sp0 - 0x1cu);
L_10320882: ;
    COW_AT(10320882)
    if (eax != 2u) goto L_103208ab;
    COW_AT(10320887)
    if (rd32(sp0 + 0x18u) != 0u)
    {
        eax = rd32(sp0 + 0x18u);
    }
    else
    {
    COW_AT(1032088e)
        eax = rd32(COW_IMG(0x109b27b8u));
    }
    COW_AT(10320893)
    t7 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x3cu, t7);
    t8 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x40u, t8);
    t9 = rd32(sp0 + 8u);
    wr32(sp0 - 0x44u, t9);
    t10 = rd32(sp0 + 4u);
    wr32(sp0 - 0x48u, t10);
    wr32(sp0 - 0x4cu, eax);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x38u;
    COW_RET(0x103208a6u);
    t11 = cow_stdcall(g, rd32(COW_IMG(0x103292c4u)), 5, eax, t10, t9, t8, t7);   /* kernel32.dll!GetStringTypeA */
    t12 = g->ecx;
    t13 = g->edx;
    eax = t11;
    ecx = t12;
    edx = t13;
    COW_AT(103208a6)
    g->esp = sp0 - 0x38u;
    g->ebx = 0u;
    g->esi = esi;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x1032094au), eax, ecx, edx);
L_10320860: ;
    COW_AT(10320860)
    wr32(sp0 - 0x3cu, sp0 - 0x20u);
    wr32(sp0 - 0x40u, 1u);
    wr32(sp0 - 0x44u, COW_IMG(0x1034a450u));
    wr32(sp0 - 0x48u, 1u);
    wr32(sp0 - 0x4cu, 0u);
    g->eax = sp0 - 0x20u;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x38u;
    COW_RET(0x10320872u);
    t4 = cow_stdcall(g, rd32(COW_IMG(0x103292c4u)), 5, 0u, 1u, COW_IMG(0x1034a450u), 1u, sp0 - 0x20u);   /* kernel32.dll!GetStringTypeA */
    t5 = g->ecx;
    t6 = g->edx;
    eax = t4;
    ecx = t5;
    edx = t6;
    COW_AT(10320872)
    if (eax == 0u)
    {
        esi = 1u;
        loc_30 = rd32(sp0 - 0x30u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_38 = rd32(sp0 - 0x38u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_24 = rd32(sp0 - 0x24u);
        goto L_10010320948;
    }
    COW_AT(1032087a)
    wr32(sp0 - 0x3cu, 2u);
    eax = 2u;
    goto L_1032087d;
L_103208ab: ;
    COW_AT(103208ab)
    if (eax != 1u)
    {
        loc_24 = rd32(sp0 - 0x24u);
        goto L_10010320948;
    }
    COW_AT(103208b4)
    t14 = rd32(sp0 + 0x14u);
    if (t14 == 0u)
    {
    COW_AT(103208b9)
        wr32(sp0 + 0x14u, rd32(COW_IMG(0x109b27c8u)));
    }
    COW_AT(103208c1)
    wr32(sp0 - 0x3cu, 0u);
    wr32(sp0 - 0x40u, 0u);
    t15 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x44u, t15);
    t16 = rd32(sp0 + 8u);
    wr32(sp0 - 0x48u, t16);
    t17 = (-(rd32(sp0 + 0x1cu) != 0u) & 8u) + 1u;
    wr32(sp0 - 0x4cu, t17);
    t18 = rd32(sp0 + 0x14u);
    wr32(sp0 - 0x50u, t18);
    g->eax = t17;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x38u;
    COW_RET(0x103208deu);
    t19 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6, t18, t17, t16, t15, 0u, 0u);   /* kernel32.dll!MultiByteToWideChar */
    t20 = g->ecx;
    t21 = g->edx;
    eax = t19;
    ecx = t20;
    edx = t21;
    COW_AT(103208de)
    wr32(sp0 - 0x24u, eax);
    if (eax == 0u)
    {
        loc_30 = rd32(sp0 - 0x30u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_38 = rd32(sp0 - 0x38u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_24 = eax;
        goto L_10010320948;
    }
    COW_AT(103208e5)
    wr32(sp0 - 8u, 0u);
    { uint32_t t_ = (eax * 2u + 3u & 0xffffff00u) | (eax * 2u + 3u & 0xfcu), c_ = sp0 - 0x38u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0x38u - ((eax * 2u + 3u & 0xffffff00u) | (eax * 2u + 3u & 0xfcu));
    edi = eax * 2u;
    COW_AT(103208f7)
    wr32(sp0 - 0x1cu, sp2);
    wr32(sp0 - 0x28u, sp2);
    wr32(sp2 - 4u, edi);
    wr32(sp2 - 8u, 0u);
    wr32(sp2 - 0xcu, sp2);
    g->eax = COW_IMG(0x103208f7u);
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x10320907u);
    t22 = cow_cdecl(g, COW_IMG(0x10316dd0u), 3, sp2, 0u, edi);
    t23 = g->ecx;
    t24 = g->edx;
    eax = t22;
    ecx = t23;
    edx = t24;
    COW_AT(10320907)
    g->esp = sp2;
    g->ebx = 0u;
    g->esi = sp2;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x10320917u), eax, ecx, edx);
L_10010320948: ;
    COW_AT(10010320948)
    wr32(sp0 - 0x38u, loc_38);
    wr32(sp0 - 0x34u, loc_34);
    wr32(sp0 - 0x30u, loc_30);
    wr32(sp0 - 0x24u, loc_24);
    wr32(sp0 - 0x1cu, loc_1c);
    g->esp = sp0 - 0x38u;
    g->ebx = 0u;
    g->esi = esi;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x10320948u), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10320813(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10320844u:
    {
        uint32_t eax;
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
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x34u);
        in_ebx = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x38u, in_edi);
        wr32(sp0 - 0x1cu, sp0 - 0x38u);
        (void)sp0;
        return 1;
    }
    case 0x10320858u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_edi = g->edi;
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        wr32(sp0 - 0x3cu, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x1032085cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_edi = g->edi;
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        wr32(sp0 - 0x3cu, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x10320860u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_edi = g->edi;
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        wr32(sp0 - 0x3cu, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x10320872u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_edi = g->edi;
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        wr32(sp0 - 0x3cu, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x1032087au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_edi = g->edi;
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        wr32(sp0 - 0x3cu, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x1032087du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_edi = g->edi;
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10320882u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_1c;
        uint32_t loc_30;
        uint32_t loc_34;
        uint32_t loc_38;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_30 = rd32(sp0 - 0x30u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10320887u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_1c;
        uint32_t loc_30;
        uint32_t loc_34;
        uint32_t loc_38;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_30 = rd32(sp0 - 0x30u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1032088eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_1c;
        uint32_t loc_30;
        uint32_t loc_34;
        uint32_t loc_38;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_30 = rd32(sp0 - 0x30u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10320893u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_1c;
        uint32_t loc_30;
        uint32_t loc_34;
        uint32_t loc_38;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_30 = rd32(sp0 - 0x30u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103208a6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103208abu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_1c;
        uint32_t loc_30;
        uint32_t loc_34;
        uint32_t loc_38;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_30 = rd32(sp0 - 0x30u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103208b4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_1c;
        uint32_t loc_30;
        uint32_t loc_34;
        uint32_t loc_38;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_30 = rd32(sp0 - 0x30u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103208b9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_1c;
        uint32_t loc_30;
        uint32_t loc_34;
        uint32_t loc_38;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_30 = rd32(sp0 - 0x30u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103208c1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_1c;
        uint32_t loc_30;
        uint32_t loc_34;
        uint32_t loc_38;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_30 = rd32(sp0 - 0x30u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103208deu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103208e5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_24;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_24 = rd32(sp0 - 0x24u);
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10010320948u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_1c;
        uint32_t loc_24;
        uint32_t loc_30;
        uint32_t loc_34;
        uint32_t loc_38;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_30 = rd32(sp0 - 0x30u);
        loc_24 = rd32(sp0 - 0x24u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x38u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     103208f7: esp rebased (sp2)
     10320907: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10320813(Guest* g)
{
    cow_fn_10320813(g);
}
/* COW_ADAPTER END */
