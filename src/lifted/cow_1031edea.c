/* f_0x1031edea - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=8 */
uint32_t cow_fn_1031edea(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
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
    cow_frame(g, sp0, 88u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031ee1au: eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; esi = g->esi; in_edi = rd32(sp0 - 0x3cu); in_esi = rd32(sp0 - 0x38u); in_ebx = rd32(sp0 - 0x34u); g->ebx = rd32(sp0 - 0x34u); g->edi = rd32(sp0 - 0x3cu); g->esi = rd32(sp0 - 0x38u); goto E_1031ee1a;
    case 0x1031ee32u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031ee32;
    case 0x1031ee36u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031ee36;
    case 0x1031ee3eu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031ee3e;
    case 0x1031ee4eu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031ee4e;
    case 0x1031ee56u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031ee56;
    case 0x1031ee60u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_1031ee60;
    case 0x1031ee65u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_1031ee65;
    case 0x1031ee70u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1031ee70;
    case 0x1031ee75u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_1031ee75;
    case 0x1031ee7fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_1031ee7f;
    case 0x1031ee97u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1031ee97;
    case 0x1031ee9cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_1031ee9c;
    case 0x1031eea5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_1031eea5;
    case 0x1031eeaau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_1031eeaa;
    case 0x1031eeb2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_1031eeb2;
    case 0x1031eecfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1031eecf;
    case 0x1031eedcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_20 = rd32(sp0 - 0x20u); goto E_1031eedc;
    case 0x1001031ef78u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_20 = rd32(sp0 - 0x20u); loc_1c = rd32(sp0 - 0x1cu); goto E_1001031ef78;
    default: break;
    }
#endif

    COW_AT(1031edea)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0xcu, COW_IMG(0x1034a458u));
    wr32(sp0 - 0x10u, COW_IMG(0x1031d0acu));
    wr32(sp0 - 0x14u, rd32(g->fs_base));
    t1 = rd32(g->fs_base);
    wr32(g->fs_base, sp0 - 0x14u);
    wr32(sp0 - 0x34u, in_ebx);
    wr32(sp0 - 0x38u, in_esi);
    wr32(sp0 - 0x3cu, in_edi);
    wr32(sp0 - 0x1cu, sp0 - 0x3cu);
    t2 = rd32(COW_IMG(0x109b27d0u));
    if (t2 != 0u)
    {
        eax = t1;
        ecx = self;
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_edi;
        loc_1c = sp0 - 0x3cu;
        goto L_1031ee60;
    }
    eax = t1;
    COW_AT(1031ee1a)
    wr32(sp0 - 0x40u, 0u);
    wr32(sp0 - 0x44u, 0u);
    wr32(sp0 - 0x48u, 1u);
    wr32(sp0 - 0x48u, 1u);
    wr32(sp0 - 0x4cu, COW_IMG(0x1034a454u));
    wr32(sp0 - 0x50u, 0x100u);
    wr32(sp0 - 0x54u, 0u);
    g->eax = eax;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x3cu;
    COW_RET(0x1031ee32u);
    t3 = cow_stdcall(g, rd32(COW_IMG(0x103291b0u)), 6, 0u, 0x100u, COW_IMG(0x1034a454u), 1u, 0u, 0u);   /* kernel32.dll!LCMapStringW */
    t4 = g->ecx;
    t5 = g->edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    COW_AT(1031ee32)
    if (eax == 0u) goto L_1031ee3e;
    COW_AT(1031ee36)
    wr32(COW_IMG(0x109b27d0u), 1u);
    ebx = 1u;
    esi = 0x100u;
    loc_34 = rd32(sp0 - 0x34u);
    loc_38 = rd32(sp0 - 0x38u);
    loc_3c = rd32(sp0 - 0x3cu);
    loc_1c = rd32(sp0 - 0x1cu);
L_1031ee60: ;
    COW_AT(1031ee60)
    t9 = rd32(sp0 + 0x10u);
    if ((int32_t)t9 > 0)
    {
    COW_AT(1031ee65)
        t10 = rd32(sp0 + 0x10u);
        wr32(sp0 - 0x40u, t10);
        t11 = rd32(sp0 + 0xcu);
        wr32(sp0 - 0x44u, t11);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x3cu;
        COW_RET(0x1031ee70u);
        t12 = cow_cdecl(g, COW_IMG(0x1031f00eu), 2, t11, t10);
        t13 = g->edx;
        eax = t12;
        edx = t13;
    COW_AT(1031ee70)
        t14 = rd32(sp0 - 0x40u);
        wr32(sp0 + 0x10u, eax);
        ecx = t14;
        loc_34 = rd32(sp0 - 0x34u);
        loc_38 = rd32(sp0 - 0x38u);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_1c = rd32(sp0 - 0x1cu);
    }
    COW_AT(1031ee75)
    if (rd32(COW_IMG(0x109b27d0u)) != 2u)
    {
        eax = rd32(COW_IMG(0x109b27d0u));
        goto L_1031ee9c;
    }
    eax = rd32(COW_IMG(0x109b27d0u));
    COW_AT(1031ee7f)
    t15 = rd32(sp0 + 0x18u);
    wr32(sp0 - 0x40u, t15);
    t16 = rd32(sp0 + 0x14u);
    wr32(sp0 - 0x44u, t16);
    t17 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x48u, t17);
    t18 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x4cu, t18);
    t19 = rd32(sp0 + 8u);
    wr32(sp0 - 0x50u, t19);
    t20 = rd32(sp0 + 4u);
    wr32(sp0 - 0x54u, t20);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x3cu;
    COW_RET(0x1031ee97u);
    t21 = cow_stdcall(g, rd32(COW_IMG(0x103290acu)), 6, t20, t19, t18, t17, t16, t15);   /* kernel32.dll!LCMapStringA */
    t22 = g->ecx;
    t23 = g->edx;
    eax = t21;
    ecx = t22;
    edx = t23;
    COW_AT(1031ee97)
    g->esp = sp0 - 0x3cu;
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x1031ef7au), eax, ecx, edx);
L_1031ee3e: ;
    COW_AT(1031ee3e)
    wr32(sp0 - 0x40u, 0u);
    wr32(sp0 - 0x44u, 0u);
    wr32(sp0 - 0x48u, 1u);
    wr32(sp0 - 0x4cu, COW_IMG(0x1034a450u));
    wr32(sp0 - 0x50u, 0x100u);
    wr32(sp0 - 0x54u, 0u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x3cu;
    COW_RET(0x1031ee4eu);
    t6 = cow_stdcall(g, rd32(COW_IMG(0x103290acu)), 6, 0u, 0x100u, COW_IMG(0x1034a450u), 1u, 0u, 0u);   /* kernel32.dll!LCMapStringA */
    t7 = g->ecx;
    t8 = g->edx;
    eax = t6;
    ecx = t7;
    edx = t8;
    COW_AT(1031ee4e)
    if (eax == 0u)
    {
        ebx = 1u;
        esi = 0x100u;
        loc_34 = rd32(sp0 - 0x34u);
        loc_38 = rd32(sp0 - 0x38u);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_20 = rd32(sp0 - 0x20u);
        goto L_1001031ef78;
    }
    COW_AT(1031ee56)
    wr32(COW_IMG(0x109b27d0u), 2u);
    ebx = 1u;
    esi = 0x100u;
    loc_34 = rd32(sp0 - 0x34u);
    loc_38 = rd32(sp0 - 0x38u);
    loc_3c = rd32(sp0 - 0x3cu);
    loc_1c = rd32(sp0 - 0x1cu);
    goto L_1031ee60;
L_1031ee9c: ;
    COW_AT(1031ee9c)
    if (eax != 1u)
    {
        loc_20 = rd32(sp0 - 0x20u);
        goto L_1001031ef78;
    }
    COW_AT(1031eea5)
    t24 = rd32(sp0 + 0x1cu);
    if (t24 == 0u)
    {
    COW_AT(1031eeaa)
        wr32(sp0 + 0x1cu, rd32(COW_IMG(0x109b27c8u)));
    }
    COW_AT(1031eeb2)
    wr32(sp0 - 0x40u, 0u);
    wr32(sp0 - 0x44u, 0u);
    t25 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x48u, t25);
    t26 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x4cu, t26);
    t27 = (-(rd32(sp0 + 0x20u) != 0u) & 8u) + 1u;
    wr32(sp0 - 0x50u, t27);
    t28 = rd32(sp0 + 0x1cu);
    wr32(sp0 - 0x54u, t28);
    g->eax = t27;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x3cu;
    COW_RET(0x1031eecfu);
    t29 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6, t28, t27, t26, t25, 0u, 0u);   /* kernel32.dll!MultiByteToWideChar */
    t30 = g->ecx;
    t31 = g->edx;
    eax = t29;
    ecx = t30;
    edx = t31;
    COW_AT(1031eecf)
    wr32(sp0 - 0x20u, eax);
    if (eax == 0u)
    {
        ebx = eax;
        loc_34 = rd32(sp0 - 0x34u);
        loc_38 = rd32(sp0 - 0x38u);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_20 = eax;
        goto L_1001031ef78;
    }
    ebx = eax;
    loc_20 = eax;
    COW_AT(1031eedc)
    wr32(sp0 - 8u, 0u);
    { uint32_t t_ = (ebx * 2u + 3u & 0xffffff00u) | (ebx * 2u + 3u & 0xfcu), c_ = sp0 - 0x3cu; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0x3cu - ((ebx * 2u + 3u & 0xffffff00u) | (ebx * 2u + 3u & 0xfcu));
    COW_AT(1031eeec)
    wr32(sp0 - 0x1cu, sp2);
    wr32(sp0 - 0x28u, sp2);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0x28u, sp2);
    wr32(sp0 - 0x20u, loc_20);
    wr32(sp0 - 0x1cu, sp2);
    wr32(sp0 - 8u, 0xffffffffu);
    g->esp = sp2;
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x1031ef0du), sp2, ecx, edx);
L_1001031ef78: ;
    COW_AT(1001031ef78)
    wr32(sp0 - 0x3cu, loc_3c);
    wr32(sp0 - 0x38u, loc_38);
    wr32(sp0 - 0x34u, loc_34);
    wr32(sp0 - 0x20u, loc_20);
    wr32(sp0 - 0x1cu, loc_1c);
    g->esp = sp0 - 0x3cu;
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x1031ef78u), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031edea(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031ee1au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x3cu);
        in_esi = rd32(sp0 - 0x38u);
        in_ebx = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x1cu, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x1031ee32u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x3cu;
        g->ebx = 1u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ee36u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x3cu;
        g->ebx = 1u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ee3eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x3cu;
        g->ebx = 1u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ee4eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x3cu;
        g->ebx = 1u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ee56u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x3cu;
        g->ebx = 1u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ee60u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_3c = rd32(sp0 - 0x3cu);
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ee65u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_3c = rd32(sp0 - 0x3cu);
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ee70u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x44u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ee75u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_3c = rd32(sp0 - 0x3cu);
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ee7fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_3c = rd32(sp0 - 0x3cu);
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ee97u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ee9cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_3c = rd32(sp0 - 0x3cu);
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031eea5u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_3c = rd32(sp0 - 0x3cu);
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031eeaau:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_3c = rd32(sp0 - 0x3cu);
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031eeb2u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_3c = rd32(sp0 - 0x3cu);
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031eecfu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031eedcu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_20;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_20 = rd32(sp0 - 0x20u);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1001031ef78u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_20;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_3c = rd32(sp0 - 0x3cu);
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     1031eeec: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031edea(Guest* g)
{
    cow_fn_1031edea(g);
}
/* COW_ADAPTER END */
