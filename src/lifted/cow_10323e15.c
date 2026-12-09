/* f_0x10323e15 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=6 */
uint32_t cow_fn_10323e15(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_2c;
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
    cow_frame(g, sp0, 96u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10323e46u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = rd32(sp0 - 0x3cu); in_esi = rd32(sp0 - 0x38u); g->edi = rd32(sp0 - 0x3cu); g->esi = rd32(sp0 - 0x38u); goto E_10323e46;
    case 0x10323e5au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; goto E_10323e5a;
    case 0x10323e5eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; goto E_10323e5e;
    case 0x10323e62u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; goto E_10323e62;
    case 0x10323e74u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; goto E_10323e74;
    case 0x10323e7cu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; goto E_10323e7c;
    case 0x10323e7fu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; goto E_10323e7f;
    case 0x10323e84u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_10323e84;
    case 0x10323e89u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_10323e89;
    case 0x10323e9bu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_10323e9b;
    case 0x10323ea0u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_10323ea0;
    case 0x10323ea9u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_10323ea9;
    case 0x10323eaeu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_10323eae;
    case 0x10323eb6u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_1c = rd32(sp0 - 0x1cu); goto E_10323eb6;
    case 0x10323eceu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_10323ece;
    case 0x10323edbu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_2c = rd32(sp0 - 0x2cu); goto E_10323edb;
    case 0x10010323fc6u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_2c = rd32(sp0 - 0x2cu); loc_1c = rd32(sp0 - 0x1cu); goto E_10010323fc6;
    default: break;
    }
#endif

    COW_AT(10323e15)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0xcu, COW_IMG(0x1034b290u));
    wr32(sp0 - 0x10u, COW_IMG(0x1031d0acu));
    wr32(sp0 - 0x14u, rd32(g->fs_base));
    wr32(g->fs_base, sp0 - 0x14u);
    wr32(sp0 - 0x34u, in_ebx);
    wr32(sp0 - 0x38u, in_esi);
    wr32(sp0 - 0x3cu, in_edi);
    wr32(sp0 - 0x1cu, sp0 - 0x3cu);
    if (rd32(COW_IMG(0x109b2a44u)) != 0u)
    {
        eax = rd32(COW_IMG(0x109b2a44u));
        ecx = self;
        edx = in_edx;
        esi = in_esi;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_edi;
        loc_1c = sp0 - 0x3cu;
        goto L_10323e84;
    }
    COW_AT(10323e46)
    wr32(sp0 - 0x40u, sp0 - 0x20u);
    wr32(sp0 - 0x44u, 1u);
    wr32(sp0 - 0x44u, 1u);
    wr32(sp0 - 0x48u, COW_IMG(0x1034a454u));
    wr32(sp0 - 0x4cu, 1u);
    g->eax = sp0 - 0x20u;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x3cu;
    COW_RET(0x10323e5au);
    t1 = cow_stdcall(g, rd32(COW_IMG(0x103292c8u)), 4, 1u, COW_IMG(0x1034a454u), 1u, sp0 - 0x20u);   /* kernel32.dll!GetStringTypeW */
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(10323e5a)
    if (eax == 0u) goto L_10323e62;
    COW_AT(10323e5e)
    eax = 1u;
L_10323e7f: ;
    COW_AT(10323e7f)
    wr32(COW_IMG(0x109b2a44u), eax);
    esi = 1u;
    loc_34 = rd32(sp0 - 0x34u);
    loc_38 = rd32(sp0 - 0x38u);
    loc_3c = rd32(sp0 - 0x3cu);
    loc_1c = rd32(sp0 - 0x1cu);
L_10323e84: ;
    COW_AT(10323e84)
    if (eax != 1u) goto L_10323ea0;
    COW_AT(10323e89)
    t7 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x40u, t7);
    t8 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x44u, t8);
    t9 = rd32(sp0 + 8u);
    wr32(sp0 - 0x48u, t9);
    t10 = rd32(sp0 + 4u);
    wr32(sp0 - 0x4cu, t10);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x3cu;
    COW_RET(0x10323e9bu);
    t11 = cow_stdcall(g, rd32(COW_IMG(0x103292c8u)), 4, t10, t9, t8, t7);   /* kernel32.dll!GetStringTypeW */
    t12 = g->ecx;
    t13 = g->edx;
    eax = t11;
    ecx = t12;
    edx = t13;
    COW_AT(10323e9b)
    g->esp = sp0 - 0x3cu;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x10323fc8u), eax, ecx, edx);
L_10323e62: ;
    COW_AT(10323e62)
    wr32(sp0 - 0x40u, sp0 - 0x20u);
    wr32(sp0 - 0x44u, 1u);
    wr32(sp0 - 0x48u, COW_IMG(0x1034a450u));
    wr32(sp0 - 0x4cu, 1u);
    wr32(sp0 - 0x50u, 0u);
    g->eax = sp0 - 0x20u;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x3cu;
    COW_RET(0x10323e74u);
    t4 = cow_stdcall(g, rd32(COW_IMG(0x103292c4u)), 5, 0u, 1u, COW_IMG(0x1034a450u), 1u, sp0 - 0x20u);   /* kernel32.dll!GetStringTypeA */
    t5 = g->ecx;
    t6 = g->edx;
    eax = t4;
    ecx = t5;
    edx = t6;
    COW_AT(10323e74)
    if (eax == 0u)
    {
        esi = 1u;
        loc_34 = rd32(sp0 - 0x34u);
        loc_38 = rd32(sp0 - 0x38u);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_2c = rd32(sp0 - 0x2cu);
        goto L_10010323fc6;
    }
    COW_AT(10323e7c)
    wr32(sp0 - 0x40u, 2u);
    eax = 2u;
    goto L_10323e7f;
L_10323ea0: ;
    COW_AT(10323ea0)
    if (eax != 2u)
    {
        loc_2c = rd32(sp0 - 0x2cu);
        goto L_10010323fc6;
    }
    COW_AT(10323ea9)
    t14 = rd32(sp0 + 0x14u);
    if (t14 == 0u)
    {
    COW_AT(10323eae)
        t15 = rd32(COW_IMG(0x109b27c8u));
        wr32(sp0 + 0x14u, t15);
        eax = t15;
    }
    COW_AT(10323eb6)
    wr32(sp0 - 0x40u, 0u);
    wr32(sp0 - 0x44u, 0u);
    wr32(sp0 - 0x48u, 0u);
    wr32(sp0 - 0x4cu, 0u);
    t16 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x50u, t16);
    t17 = rd32(sp0 + 8u);
    wr32(sp0 - 0x54u, t17);
    wr32(sp0 - 0x58u, 0x220u);
    t18 = rd32(sp0 + 0x14u);
    wr32(sp0 - 0x5cu, t18);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x3cu;
    COW_RET(0x10323eceu);
    t19 = cow_stdcall(g, rd32(COW_IMG(0x10329154u)), 8, t18, 0x220u, t17, t16, 0u, 0u, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
    t20 = g->ecx;
    t21 = g->edx;
    eax = t19;
    ecx = t20;
    edx = t21;
    COW_AT(10323ece)
    wr32(sp0 - 0x2cu, eax);
    if (eax == 0u)
    {
        esi = eax;
        loc_34 = rd32(sp0 - 0x34u);
        loc_38 = rd32(sp0 - 0x38u);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_2c = eax;
        goto L_10010323fc6;
    }
    esi = eax;
    COW_AT(10323edb)
    wr32(sp0 - 8u, 0u);
    { uint32_t t_ = (eax + 3u & 0xffffff00u) | (eax + 3u & 0xfcu), c_ = sp0 - 0x3cu; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0x3cu - ((eax + 3u & 0xffffff00u) | (eax + 3u & 0xfcu));
    COW_AT(10323ee8)
    wr32(sp0 - 0x1cu, sp2);
    wr32(sp0 - 0x30u, sp2);
    wr32(sp2 - 4u, esi);
    wr32(sp2 - 8u, 0u);
    wr32(sp2 - 0xcu, sp2);
    g->eax = sp2;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x10323ef8u);
    t22 = cow_cdecl(g, COW_IMG(0x10316dd0u), 3, sp2, 0u, esi);
    t23 = g->ecx;
    t24 = g->edx;
    eax = t22;
    ecx = t23;
    edx = t24;
    COW_AT(10323ef8)
    t25 = rd32(sp0 - 8u);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 8u, 0xffffffffu);
    g->esp = sp2;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x10323f14u), eax, ecx, edx);
L_10010323fc6: ;
    COW_AT(10010323fc6)
    wr32(sp0 - 0x3cu, loc_3c);
    wr32(sp0 - 0x38u, loc_38);
    wr32(sp0 - 0x34u, loc_34);
    wr32(sp0 - 0x2cu, loc_2c);
    wr32(sp0 - 0x1cu, loc_1c);
    g->esp = sp0 - 0x3cu;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x10323fc6u), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10323e15(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10323e46u:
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
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x3cu);
        in_esi = rd32(sp0 - 0x38u);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x34u, in_ebx);
        wr32(sp0 - 0x1cu, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x10323e5au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0u;
        wr32(sp0 - 0x40u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x10323e5eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0u;
        wr32(sp0 - 0x40u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x10323e62u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0u;
        wr32(sp0 - 0x40u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x10323e74u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0u;
        wr32(sp0 - 0x40u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x10323e7cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0u;
        wr32(sp0 - 0x40u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x10323e7fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323e84u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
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
    case 0x10323e89u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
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
    case 0x10323e9bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323ea0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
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
    case 0x10323ea9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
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
    case 0x10323eaeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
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
    case 0x10323eb6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_1c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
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
    case 0x10323eceu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323edbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_2c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        loc_2c = rd32(sp0 - 0x2cu);
        g->esp = sp0 - 0x3cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10010323fc6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_1c;
        uint32_t loc_2c;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        loc_3c = rd32(sp0 - 0x3cu);
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_2c = rd32(sp0 - 0x2cu);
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
     10323ee8: esp rebased (sp2)
     10323ef8: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10323e15(Guest* g)
{
    cow_fn_10323e15(g);
}
/* COW_ADAPTER END */
