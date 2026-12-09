/* f_0x102153a0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_102153a0(Guest* g)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 184u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102153ddu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102153dd;
    case 0x102153eeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_102153ee;
    case 0x10215417u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10215417;
    case 0x10215425u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_10215425;
    case 0x1021542au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_1021542a;
    case 0x1021542eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_1021542e;
    case 0x10215435u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10215435;
    default: break;
    }
#endif

    COW_AT(102153a0)
    wr32(sp0 - 0x98u, in_ebx);
    wr32(sp0 - 0x9cu, in_ebp);
    wr32(sp0 - 0xa0u, in_esi);
    wr32(sp0 - 0xa4u, in_edi);
    t1 = rd32(self + 0x138u);
    t2 = rd32(self + 0xcu);
    wr32(self + 0x148u, 0u);
    wr8(self + 0x14cu, 1u);
    wr16(self + 0x17au, 0u);
    g->eax = rd32(self + 0x8cu);
    g->edx = rd32(rd32(self + t1 * 4u + 0x10u));
    t3 = rd32(self + 0x8cu);
    t4 = rd32(self + t1 * 4u + 0x10u);
    t5 = rd32(rd32(self + t1 * 4u + 0x10u));
    t6 = rd32(rd32(self + 0x8cu) + 0x24u);
    g->esp = sp0 - 0xa4u;
    COW_RET(0x102153ddu);
    t7 = cow_thiscall(g, rd32(t5 + 8u), t4, 0);
    t8 = g->ecx;
    t9 = g->edx;
    eax = t7;
    ecx = t8;
    edx = t9;
    ebx = t2;
    esi = t6;
    COW_AT(102153dd)
    wr32(sp0 - 0xa8u, eax);
    wr32(sp0 - 0xacu, esi);
    wr32(sp0 - 0xb0u, COW_IMG(0x10385c84u));
    wr32(sp0 - 0xb4u, sp0 - 0x94u);
    g->ebx = ebx;
    g->esp = sp0 - 0xa4u;
    COW_RET(0x102153eeu);
    cow_cdecl(g, COW_IMG(0x10312031u), 4, sp0 - 0x94u, COW_IMG(0x10385c84u), esi, eax);
    COW_AT(102153ee)
    t10 = rd32(ebx + 0xcu) - 1u;
    t11 = rd32(ebx + 8u);
    esi = sp0 - 0x94u;
    edi = t11;
    ecx = t10 >> 2u;
    while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t10 & 3u;
    while (ecx) { wr8(edi, rd8(esi)); esi += (g->df ? (uint32_t)-1 : 1u); edi += (g->df ? (uint32_t)-1 : 1u); ecx--; }
    wr8(rd32(ebx + 0xcu) + rd32(ebx + 8u) - 1u, 0u);
    eax = 0u;
L_10215417: ;
    COW_AT(10215417)
    if (rd32(self + (uint32_t)(int16_t)eax * 4u + 0x8cu) != 0u)
    {
        ecx = rd32(self + (uint32_t)(int16_t)eax * 4u + 0x8cu);
    COW_AT(10215425)
        if ((uint16_t)eax == 0u)
        {
    COW_AT(1021542a)
            t12 = rd8(ecx + 0x28u);
            wr8(ecx + 0x28u, (uint8_t)(t12 | 1u));
        }
    }
    COW_AT(1021542e)
    if ((int16_t)(eax + 1u) < 31)
    {
        eax = eax + 1u;
        goto L_10215417;
    }
    COW_AT(10215435)
    g->ebx = rd32(sp0 - 0x98u);
    g->esi = rd32(sp0 - 0xa0u);
    g->edi = rd32(sp0 - 0xa4u);
    g->ebp = rd32(sp0 - 0x9cu);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102153a0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102153ddu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xa4u;
        (void)sp0;
        return 1;
    }
    case 0x102153eeu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xb4u;
        wr32(sp0 - 0xb4u, sp0 - 0x94u);
        (void)sp0;
        return 1;
    }
    case 0x10215417u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xa4u;
        (void)sp0;
        return 1;
    }
    case 0x10215425u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xa4u;
        (void)sp0;
        return 1;
    }
    case 0x1021542au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xa4u;
        (void)sp0;
        return 1;
    }
    case 0x1021542eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xa4u;
        (void)sp0;
        return 1;
    }
    case 0x10215435u:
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
        g->esp = sp0 - 0xa4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102153a0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_102153a0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
