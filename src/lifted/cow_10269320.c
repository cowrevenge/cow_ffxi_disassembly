/* f_0x10269320 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_10269320(Guest* g)
{
    uint32_t al_m1c;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 64u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10269354u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; sf = g->sf; of = g->of; in_edi = rd32(sp1 - 0x28u); in_esi = rd32(sp1 - 0x24u); g->edi = rd32(sp1 - 0x28u); g->esi = rd32(sp1 - 0x24u); goto E_10269354;
    case 0x10269369u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_10269369;
    case 0x10269370u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_10269370;
    case 0x10269375u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_10269375;
    case 0x10269378u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_10269378;
    case 0x10269382u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; al_m1c = rd32(sp1 - 0x1cu); goto E_10269382;
    case 0x1026938au: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_1026938a;
    case 0x10269394u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_10269394;
    case 0x10269396u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_10269396;
    case 0x102693a0u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_102693a0;
    case 0x102693acu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_102693ac;
    case 0x102693b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_102693b4;
    case 0x102693bcu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_102693bc;
    case 0x102693beu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_102693be;
    case 0x102693c6u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; al_m1c = rd32(sp1 - 0x1cu); goto E_102693c6;
    case 0x102693ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_102693ce;
    case 0x102693d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_102693d0;
    case 0x102693d9u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_102693d9;
    case 0x102693e2u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_102693e2;
    case 0x102693edu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; sf = g->sf; of = g->of; goto E_102693ed;
    default: break;
    }
#endif

    COW_AT(10269320)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp1 - 4u, 0xffffffffu);
    wr32(sp1 - 8u, COW_IMG(0x10327ff8u));
    wr32(sp1 - 0xcu, rd32(g->fs_base));
    wr32(g->fs_base, sp1 - 0xcu);
    wr32(sp1 - 0x24u, in_esi);
    wr32(sp1 - 0x28u, in_edi);
    wr32(sp1 - 0x18u, self);
    wr32(sp1 - 0x2cu, self + 8u);
    wr32(sp1 - 0x14u, self + 8u);
    g->edx = in_edx;
    g->esp = sp1 - 0x28u;
    COW_RET(0x10269354u);
    cow_stdcall(g, rd32(COW_IMG(0x1032918cu)), 1, self + 8u);   /* kernel32.dll!EnterCriticalSection */
    t1 = g->edx;
    edx = t1;
    COW_AT(10269354)
    wr32(sp1 - 4u, 0u);
    t2 = rd32(sp0 + 4u) + 0xcu;
    wr32(sp1 - 0x2cu, t2);
    g->edx = edx;
    t3 = rd32(sp0 + 4u);
    g->esp = sp1 - 0x28u;
    COW_RET(0x10269369u);
    cow_thiscall(g, rd32(rd32(t3 + 0xcu) + 4u), rd32(t3 + 0xcu), 1, t2);
    t4 = g->edx;
    edx = t4;
    edi = t3;
    COW_AT(10269369)
    if (rd32(edi + 0x30u) == 0u)
    {
    COW_AT(10269375)
        esi = self + 0x20u;
    }
    else
    {
    COW_AT(10269370)
        esi = self + 0x38u;
    }
    COW_AT(10269378)
    wr32(sp1 - 0x1cu, rd32(esi));
    if (rd32(esi) == 0u)
    {
        eax = rd32(esi);
        goto L_102693c6;
    }
    eax = rd32(esi);
    al_m1c = rd32(esi);
L_10269382: ;
    COW_AT(10269382)
    wr32(sp1 - 0x2cu, eax);
    g->eax = eax;
    g->esp = sp1 - 0x28u;
    COW_RET(0x1026938au);
    t5 = cow_stdcall(g, COW_IMG(0x10269bb0u), 1, eax);
    eax = t5;
    COW_AT(1026938a)
    if ((int32_t)rd32(eax + 0x1cu) > (int32_t)rd32(edi + 0x1cu))
    {
        edx = rd32(eax + 0x1cu);
        goto L_102693be;
    }
    edx = rd32(eax + 0x1cu);
    sf = (int32_t)(rd32(eax + 0x1cu) - rd32(edi + 0x1cu)) < 0;
    of = ((rd32(eax + 0x1cu) ^ rd32(edi + 0x1cu)) & (rd32(eax + 0x1cu) ^ rd32(eax + 0x1cu) - rd32(edi + 0x1cu))) >> 0x1fu;
    COW_AT(10269394)
    if (sf != of) goto L_102693a0;
    COW_AT(10269396)
    if (rd32(eax + 0x18u) > rd32(edi + 0x18u)) goto L_102693be;
    eax = rd32(eax + 0x18u);
L_102693a0: ;
    COW_AT(102693a0)
    wr32(sp1 - 0x2cu, sp1 - 0x1cu);
    g->edx = edx;
    g->esp = sp1 - 0x28u;
    COW_RET(0x102693acu);
    cow_stdcall(g, COW_IMG(0x10269b90u), 1, sp1 - 0x1cu);
    t6 = g->edx;
    edx = t6;
    COW_AT(102693ac)
    if (rd32(sp1 - 0x1cu) != 0u)
    {
        eax = rd32(sp1 - 0x1cu);
        al_m1c = rd32(sp1 - 0x1cu);
        goto L_10269382;
    }
    eax = rd32(sp1 - 0x1cu);
    COW_AT(102693b4)
    wr32(sp1 - 0x2cu, edi);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp1 - 0x28u;
    COW_RET(0x102693bcu);
    t7 = cow_thiscall(g, COW_IMG(0x10269cb0u), esi, 1, edi);
    t8 = g->edx;
    eax = t7;
    edx = t8;
    COW_AT(102693bc)
L_102693d9: ;
    COW_AT(102693d9)
    g->eax = eax;
    t13 = rd32(sp1 - 0x18u);
    g->esp = sp1 - 0x28u;
    COW_RET(0x102693e2u);
    t14 = cow_fastcall(g, COW_IMG(0x10269570u), t13, edx, 0);
    t15 = g->ecx;
    eax = t14;
    ecx = t15;
    COW_AT(102693e2)
    t16 = rd32(sp1 - 0x14u);
    wr32(sp1 - 0x2cu, t16);
    g->edx = t16;
    g->esp = sp1 - 0x28u;
    COW_RET(0x102693edu);
    cow_stdcall(g, rd32(COW_IMG(0x10329188u)), 1, t16);   /* kernel32.dll!LeaveCriticalSection */
    t17 = g->edx;
    edx = t17;
    COW_AT(102693ed)
    t18 = rd32(sp1 - 0xcu);
    t19 = rd32(sp1 - 0x28u);
    wr32(g->fs_base, t18);
    g->esi = rd32(sp1 - 0x24u);
    g->edi = t19;
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return 0u;
L_102693be: ;
    COW_AT(102693be)
    if (rd32(sp1 - 0x1cu) != 0u)
    {
        eax = rd32(sp1 - 0x1cu);
        goto L_102693d0;
    }
    eax = rd32(sp1 - 0x1cu);
L_102693c6: ;
    COW_AT(102693c6)
    wr32(sp1 - 0x2cu, edi);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp1 - 0x28u;
    COW_RET(0x102693ceu);
    t11 = cow_thiscall(g, COW_IMG(0x10269cb0u), esi, 1, edi);
    t12 = g->edx;
    eax = t11;
    edx = t12;
    COW_AT(102693ce)
    goto L_102693d9;
L_102693d0: ;
    COW_AT(102693d0)
    wr32(sp1 - 0x2cu, edi);
    wr32(sp1 - 0x30u, eax);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp1 - 0x28u;
    COW_RET(0x102693d9u);
    t9 = cow_thiscall(g, COW_IMG(0x10269f10u), esi, 2, eax, edi);
    t10 = g->edx;
    eax = t9;
    edx = t10;
    goto L_102693d9;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10269320(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    const uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;
    switch (at)
    {
    case 0x10269354u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        in_edi = rd32(sp1 - 0x28u);
        in_esi = rd32(sp1 - 0x24u);
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        wr32(sp1 - 0x18u, self);
        (void)sp0;
        return 1;
    }
    case 0x10269369u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10269370u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10269375u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10269378u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10269382u:
    {
        uint32_t al_m1c;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        al_m1c = rd32(sp1 - 0x1cu);
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1026938au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10269394u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10269396u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102693a0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102693acu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102693b4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102693bcu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102693beu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102693c6u:
    {
        uint32_t al_m1c;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        al_m1c = rd32(sp1 - 0x1cu);
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102693ceu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102693d0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102693d9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102693e2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102693edu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t of;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        of = g->of;
        g->esp = sp1 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10269320(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10269320(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
