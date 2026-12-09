/* f_0x100a1eb2 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=4 */
uint32_t cow_fn_100a1eb2(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1a0;
    uint32_t loc_1a4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g) + 0x190u;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 444u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x100a1edeu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1ede;
    case 0x100a1eedu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1eed;
    case 0x100a1ef2u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1ef2;
    case 0x100a1ef4u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1ef4;
    case 0x100a1f05u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1f05;
    case 0x100a1f10u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1f10;
    case 0x100a1f20u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1f20;
    case 0x100a1f2du: eax = g->eax; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1f2d;
    case 0x100a1f33u: eax = g->eax; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1f33;
    case 0x100a1f40u: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; in_ebp = g->ecx - 0x40u; goto E_100a1f40;
    case 0x100a1f44u: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; in_ebp = g->ecx - 0x40u; goto E_100a1f44;
    case 0x100a1f4cu: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; in_ebp = g->ecx - 0x40u; goto E_100a1f4c;
    case 0x100a1f52u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; in_ebp = g->ebx - 0x20u; goto E_100a1f52;
    case 0x100a1f5du: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; in_ebp = g->ecx - 0x40u; goto E_100a1f5d;
    case 0x100a1f63u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; in_ebp = g->ebx - 0x20u; goto E_100a1f63;
    case 0x100a1f6cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_1a4 = rd32(sp0 - 0x1a4u); loc_1a0 = rd32(sp0 - 0x1a0u); in_ebp = g->ebx - 0x20u; goto E_100a1f6c;
    case 0x100a1f71u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; in_ebp = g->ebx - 0x20u; goto E_100a1f71;
    case 0x100a1f8au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1f8a;
    case 0x100a1f94u: ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1f94;
    case 0x100a1f9au: ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; in_ebp = g->eax - 0x40u; goto E_100a1f9a;
    case 0x100a1fa5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_1a0 = rd32(sp0 - 0x1a0u); in_ebp = g->ebx - 0x20u; goto E_100a1fa5;
    case 0x100a1faau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1faa;
    case 0x100a1fadu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1fad;
    case 0x100a1fc9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_100a1fc9;
    default: break;
    }
#endif

    COW_AT(100a1eb2)
    wr32(sp0 - 0x194u, in_ebx);
    wr32(sp0 - 0x198u, in_esi);
    wr32(sp0 - 0x19cu, in_edi);
    esi = COW_IMG(0x10488d08u);
    edi = sp0 - 0x100u;
    ecx = 0x40u;
    while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    esi = in_ebp + 0x20u;
    edi = COW_IMG(0x10488d08u);
    ecx = 8u;
    while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    eax = 0u;
    ecx = in_ebp + 0x50u;
L_100a1ede: ;
    COW_AT(100a1ede)
    t1 = rd32(COW_IMG(0x10488800u) + eax);
    wr32(eax + sp0 - 0x120u, t1);
    if ((int32_t)eax >= 16)
    {
    COW_AT(100a1ef2)
        edx = rd32(ecx);
    }
    else
    {
    COW_AT(100a1eed)
        edx = rd32(ecx - 0x40u);
    }
    COW_AT(100a1ef4)
    wr32(COW_IMG(0x10488800u) + eax, edx);
    if ((int32_t)(eax + 4u) < 32)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100a1ede;
    }
    ecx = ecx + 4u;
    COW_AT(100a1f05)
    t2 = rd8(in_ebp + 0xbu);
    wr8(sp0 - 0x160u, 0u);
    if ((t2 & 0x80u) != 0u) goto L_100a1f8a;
    COW_AT(100a1f10)
    wr32(sp0 - 0x1a0u, in_ebp + 0x20u);
    wr32(sp0 - 0x1a4u, COW_IMG(0x1035bb48u));
    wr32(sp0 - 0x1a8u, sp0 - 0x160u);
    g->ebx = in_ebp + 0x20u;
    g->eax = sp0 - 0x160u;
    g->edx = edx;
    g->esp = sp0 - 0x19cu;
    COW_RET(0x100a1f20u);
    t3 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x160u, COW_IMG(0x1035bb48u), in_ebp + 0x20u);
    t4 = g->edx;
    eax = t3;
    edx = t4;
    COW_AT(100a1f20)
    if (rd8(in_ebp + 0x40u) != 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(in_ebp + 0x40u);
        goto L_100a1f33;
    }
    eax = (eax & 0xffffff00u) | rd8(in_ebp + 0x40u);
    COW_AT(100a1f2d)
    t5 = rd8(in_ebp + 0xeu);
    if (!(t5 & 1u)) goto L_100a1fad;
L_100a1f33: ;
    COW_AT(100a1f33)
    wr32(sp0 - 0x1a0u, 0x20u);
    if ((rd32(in_ebp + 4u) & 0xff000000u) != 0u)
    {
        ebp = rd32(in_ebp + 4u);
    COW_AT(100a1f5d)
        wr32(sp0 - 0x1a4u, ebp);
        g->eax = eax;
        g->ecx = in_ebp + 0x40u;
        g->edx = edx;
        g->esp = sp0 - 0x1a0u;
        COW_RET(0x100a1f63u);
        t8 = cow_cdecl(g, COW_IMG(0x100a1d50u), 1, ebp);
        t9 = g->ecx;
        t10 = g->edx;
        eax = t8;
        ecx = t9;
        edx = t10;
    COW_AT(100a1f63)
        wr32(sp0 - 0x1a4u, eax);
        wr32(sp0 - 0x1a8u, sp0 - 0x180u);
        loc_1a0 = rd32(sp0 - 0x1a0u);
        loc_1a4 = eax;
        eax = sp0 - 0x180u;
    }
    else
    {
        ebp = rd32(in_ebp + 4u);
    COW_AT(100a1f40)
        if ((uint8_t)eax == 0u)
        {
    COW_AT(100a1f4c)
            wr32(sp0 - 0x1a4u, ebp);
            g->eax = eax;
            g->esp = sp0 - 0x1a0u;
            COW_RET(0x100a1f52u);
            t6 = cow_thiscall_cdecl(g, COW_IMG(0x100a1770u), in_ebp + 0x40u, 1, ebp);
            t7 = g->ecx;
            eax = t6;
            ecx = t7;
    COW_AT(100a1f52)
            wr32(sp0 - 0x1a4u, eax);
            wr32(sp0 - 0x1a8u, sp0 - 0x180u);
            edx = sp0 - 0x180u;
            loc_1a0 = rd32(sp0 - 0x1a0u);
            loc_1a4 = eax;
        }
        else
        {
    COW_AT(100a1f44)
            wr32(sp0 - 0x1a4u, in_ebp + 0x40u);
            wr32(sp0 - 0x1a8u, sp0 - 0x180u);
            ecx = sp0 - 0x180u;
            loc_1a0 = 0x20u;
            loc_1a4 = in_ebp + 0x40u;
        }
    }
    COW_AT(100a1f6c)
    g->esp = sp0 - 0x19cu;
    COW_RET(0x100a1f71u);
    t11 = cow_call_regs(g, COW_IMG(0x10312090u), eax, g->ecx, g->edx, 1, 3, sp0 - 0x180u, loc_1a4, loc_1a0);
    eax = t11;
    COW_AT(100a1f71)
    wr8(sp0 - 0x161u, 0u);
    wr32(sp0 - 0x1a0u, sp0 - 0x180u);
    wr32(sp0 - 0x1a4u, COW_IMG(0x1035bb48u));
    wr32(sp0 - 0x1a8u, sp0 - 0x160u);
    ecx = sp0 - 0x180u;
    edx = sp0 - 0x160u;
    loc_1a0 = sp0 - 0x180u;
L_100a1fa5: ;
    COW_AT(100a1fa5)
    g->ebx = in_ebp + 0x20u;
    g->esp = sp0 - 0x19cu;
    COW_RET(0x100a1faau);
    cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x160u, COW_IMG(0x1035bb48u), loc_1a0);
    COW_AT(100a1faa)
L_100a1fad: ;
    COW_AT(100a1fad)
    wr32(sp0 - 0x1a0u, 0u);
    wr32(sp0 - 0x1a4u, 0u);
    wr32(sp0 - 0x1a8u, 0u);
    wr32(sp0 - 0x1acu, sp0 - 0x18cu);
    wr32(sp0 - 0x1b0u, 1u);
    t13 = rd32(sp0 - 0x188u);
    wr32(sp0 - 0x1b4u, t13);
    wr32(sp0 - 0x1b8u, sp0 - 0x160u);
    g->esp = sp0 - 0x19cu;
    COW_RET(0x100a1fc9u);
    t14 = cow_call_regs(g, COW_IMG(0x100ad660u), sp0 - 0x160u, sp0 - 0x18cu, t13, 1, 7, sp0 - 0x160u, t13, 1u, sp0 - 0x18cu, 0u, 0u, 0u);
    t15 = g->edx;
    eax = t14;
    edx = t15;
    COW_AT(100a1fc9)
    esi = sp0 - 0x120u;
    edi = COW_IMG(0x10488800u);
    ecx = 8u;
    while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    esi = sp0 - 0x100u;
    edi = COW_IMG(0x10488d08u);
    ecx = 0x40u;
    while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    g->ebx = rd32(sp0 - 0x194u);
    g->esi = rd32(sp0 - 0x198u);
    g->edi = rd32(sp0 - 0x19cu);
    g->ebp = rd32(sp0 - 0x190u);
    g->edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a1f8a: ;
    COW_AT(100a1f8a)
    if (rd8(in_ebp + 0x40u) == 0u) goto L_100a1fad;
    ecx = (ecx & 0xffffff00u) | rd8(in_ebp + 0x40u);
    COW_AT(100a1f94)
    t12 = rd8(in_ebp + 0xeu);
    if ((t12 & 2u) == 0u) goto L_100a1fad;
    COW_AT(100a1f9a)
    wr32(sp0 - 0x1a0u, in_ebp + 0x40u);
    wr32(sp0 - 0x1a4u, COW_IMG(0x1035bb48u));
    wr32(sp0 - 0x1a8u, sp0 - 0x160u);
    eax = sp0 - 0x160u;
    loc_1a0 = in_ebp + 0x40u;
    goto L_100a1fa5;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_100a1eb2(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp + 0x190u;
    switch (at)
    {
    case 0x100a1edeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x19cu;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1eedu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x19cu;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1ef2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x19cu;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1ef4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x19cu;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1f05u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x19cu;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1f10u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x19cu;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1f20u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1a8u;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1f2du:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x19cu;
        g->ecx = in_ebp + 0x40u;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1f33u:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x19cu;
        g->ecx = in_ebp + 0x40u;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1f40u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_ebp = g->ecx - 0x40u;
        g->esp = sp0 - 0x1a0u;
        g->ebx = in_ebp + 0x20u;
        wr32(sp0 - 0x1a0u, 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x100a1f44u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_ebp = g->ecx - 0x40u;
        g->esp = sp0 - 0x1a0u;
        g->ebx = in_ebp + 0x20u;
        wr32(sp0 - 0x1a0u, 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x100a1f4cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_ebp = g->ecx - 0x40u;
        g->esp = sp0 - 0x1a0u;
        g->ebx = in_ebp + 0x20u;
        wr32(sp0 - 0x1a0u, 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x100a1f52u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_ebp = g->ebx - 0x20u;
        g->esp = sp0 - 0x1a4u;
        (void)sp0;
        return 1;
    }
    case 0x100a1f5du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_ebp = g->ecx - 0x40u;
        g->esp = sp0 - 0x1a0u;
        g->ebx = in_ebp + 0x20u;
        wr32(sp0 - 0x1a0u, 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x100a1f63u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_ebp = g->ebx - 0x20u;
        g->esp = sp0 - 0x1a4u;
        (void)sp0;
        return 1;
    }
    case 0x100a1f6cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_1a0;
        uint32_t loc_1a4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_1a4 = rd32(sp0 - 0x1a4u);
        loc_1a0 = rd32(sp0 - 0x1a0u);
        in_ebp = g->ebx - 0x20u;
        g->esp = sp0 - 0x1a8u;
        wr32(sp0 - 0x1a8u, sp0 - 0x180u);
        (void)sp0;
        return 1;
    }
    case 0x100a1f71u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_ebp = g->ebx - 0x20u;
        g->esp = sp0 - 0x1a8u;
        (void)sp0;
        return 1;
    }
    case 0x100a1f8au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x19cu;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1f94u:
    {
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x19cu;
        g->eax = in_ebp + 0x40u;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1f9au:
    {
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_ebp = g->eax - 0x40u;
        g->esp = sp0 - 0x19cu;
        g->ebx = in_ebp + 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x100a1fa5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_1a0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_1a0 = rd32(sp0 - 0x1a0u);
        in_ebp = g->ebx - 0x20u;
        g->esp = sp0 - 0x1a8u;
        wr32(sp0 - 0x1a8u, sp0 - 0x160u);
        wr32(sp0 - 0x1a4u, COW_IMG(0x1035bb48u));
        (void)sp0;
        return 1;
    }
    case 0x100a1faau:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1a8u;
        (void)sp0;
        return 1;
    }
    case 0x100a1fadu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x19cu;
        (void)sp0;
        return 1;
    }
    case 0x100a1fc9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1b8u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_100a1eb2(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x190u;
    const uint32_t r = cow_fn_100a1eb2(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
