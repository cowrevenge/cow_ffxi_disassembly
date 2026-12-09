/* f_0x10307387 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=3 */
void cow_fn_10307387(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t in_eax = g->eax;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 452u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10307423u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10307423;
    case 0x1030742du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1030742d;
    case 0x10307434u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10307434;
    case 0x10307442u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10307442;
    case 0x1030744au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1030744a;
    case 0x10307452u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10307452;
    default: break;
    }
#endif

    COW_AT(10307387)
    wr32(sp0 - 4u, in_ebp);
    t1 = rd32(sp0 + 0xcu);
    wr32(sp0 + 0xcu, (uint32_t)((int32_t)t1 >> 2u));
    t2 = rd32(sp0 + 8u);
    wr32(sp0 + 8u, (uint32_t)((int32_t)t2 >> 2u));
    wr32(sp0 - 0x190u, in_ebx);
    wr32(sp0 - 0x194u, in_esi);
    wr32(sp0 - 0x198u, in_edi);
    t3 = rd32(rd32(rd32(sp0 + 4u) + 0x1a4u) + 0x18u);
    wr32(sp0 - 8u, t3);
    wr32(sp0 - 0x19cu, sp0 - 0x18cu);
    t4 = (rd32(sp0 + 0xcu) << 5u) + 4u;
    wr32(sp0 - 0x1a0u, t4);
    t5 = (rd32(sp0 + 8u) << 5u) + 4u;
    wr32(sp0 - 0x1a4u, t5);
    wr32(sp0 - 0xcu, t4);
    g->edi = ((uint32_t)((int32_t)in_eax >> 3u) << 5u) + 2u;
    g->edx = sp0 - 0x18cu;
    t6 = rd32(sp0 + 4u);
    g->esp = sp0 - 0x198u;
    COW_RET(0x103073d9u);
    t7 = cow_call_regs(g, COW_IMG(0x103070edu), t6, g->ecx, g->edx, 1, 3, t5, t4, sp0 - 0x18cu);
    t8 = g->edx;
    eax = t7;
    edx = t8;
    ebx = t5;
    COW_AT(103073d9)
    wr32(sp0 - 0x1a8u, sp0 - 0x8cu);
    wr32(sp0 - 0x1acu, sp0 - 0x18cu);
    wr32(sp0 - 0x1b0u, eax);
    t9 = rd32(sp0 - 0xcu);
    wr32(sp0 - 0x1b4u, t9);
    t10 = ((uint32_t)((int32_t)in_eax >> 3u) << 5u) + 2u;
    wr32(sp0 - 0x1b8u, t10);
    wr32(sp0 - 0x1bcu, ebx);
    t11 = rd32(sp0 + 4u);
    wr32(sp0 - 0x1c0u, t11);
    g->esp = sp0 - 0x1a4u;
    COW_RET(0x103073f5u);
    cow_cdecl(g, COW_IMG(0x1030726du), 7, t11, ebx, t10, t9, eax, sp0 - 0x18cu, sp0 - 0x8cu);
    COW_AT(103073f5)
    t12 = rd32(sp0 + 0xcu);
    wr32(sp0 + 0xcu, t12 << 2u);
    t13 = (uint32_t)((int32_t)in_eax >> 3u) * 0x200u + rd32(sp0 + 0xcu) * 2u;
    t14 = rd32(sp0 + 8u);
    t15 = rd32(sp0 - 8u);
    wr32(sp0 + 4u, t13);
    wr32(sp0 + 8u, 4u);
    ecx = t14 * 0x10u + t15;
    edx = sp0 - 0x8cu;
    esi = t13;
L_10307423: ;
    COW_AT(10307423)
    t16 = rd32(sp0 + 4u);
    wr32(sp0 + 0xcu, 8u);
    ebx = t16;
L_1030742d: ;
    COW_AT(1030742d)
    wr32(sp0 - 0x19cu, 4u);
    eax = ebx + rd32(ecx);
    edi = 4u;
L_10307434: ;
    COW_AT(10307434)
    t17 = rd8(edx);
    wr16(eax, (uint16_t)(((esi & 0xffff0000u) | t17) + 1u));
    if (edi != 1u)
    {
        eax = eax + 2u;
        edx = edx + 1u;
        esi = ((esi & 0xffff0000u) | t17) + 1u;
        edi = edi - 1u;
        goto L_10307434;
    }
    edx = edx + 1u;
    esi = ((esi & 0xffff0000u) | t17) + 1u;
    COW_AT(10307442)
    t18 = rd32(sp0 + 0xcu);
    wr32(sp0 + 0xcu, t18 - 1u);
    if (t18 != 1u)
    {
        ebx = ebx + 0x40u;
        goto L_1030742d;
    }
    COW_AT(1030744a)
    t19 = rd32(sp0 + 8u);
    wr32(sp0 + 8u, t19 - 1u);
    if (t19 != 1u)
    {
        ecx = ecx + 4u;
        goto L_10307423;
    }
    COW_AT(10307452)
    g->ebx = rd32(sp0 - 0x190u);
    g->esi = rd32(sp0 - 0x194u);
    g->edi = rd32(sp0 - 0x198u);
    g->ebp = rd32(sp0 - 4u);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10307387(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10307423u:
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
        g->esp = sp0 - 0x198u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030742du:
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
        g->esp = sp0 - 0x198u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10307434u:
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
        g->esp = sp0 - 0x198u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10307442u:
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
        g->esp = sp0 - 0x198u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030744au:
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
        g->esp = sp0 - 0x198u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10307452u:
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
        g->esp = sp0 - 0x198u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     103073d9: holds in_eax, which no location here says
     103073f5: holds in_eax, which no location here says
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10307387(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10307387(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
