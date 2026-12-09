/* f_0x10054500 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=f64 stack_args=1 */
void cow_fn_10054500(Guest* g)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10054519u: eax = g->eax; self = g->ecx - 0x38u; goto E_10054519;
    case 0x10054523u: eax = g->eax; self = g->ecx - 0x38u; goto E_10054523;
    case 0x10054534u: eax = g->eax; self = g->ecx - 0x38u; goto E_10054534;
    case 0x1005453cu: eax = g->eax; self = g->ecx - 0x38u; goto E_1005453c;
    case 0x10054549u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10054549;
    case 0x1005455au: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1005455a;
    case 0x1005455fu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1005455f;
    case 0x10054561u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10054561;
    case 0x1005456eu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1005456e;
    case 0x1005457bu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1005457b;
    case 0x10054581u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10054581;
    default: break;
    }
#endif

    COW_AT(10054500)
    d1 = (double)rdf32(sp0 + 4u);
    if ((cow_fsw(g, d1, (double)rdf32(COW_IMG(0x1032961cu)), 0u) & 0x4100u) != 0u)
    {
        eax = cow_fsw(g, d1, (double)rdf32(COW_IMG(0x1032961cu)), 0u) & 0x4100u;
    COW_AT(10054523)
        d2 = (double)rdf32(sp0 + 4u);
        if (!(d2 < (double)rdf32(COW_IMG(0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d2, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d2, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
    COW_AT(10054534)
            wr32(sp0 + 4u, 0u);
        }
    }
    else
    {
        eax = cow_fsw(g, d1, (double)rdf32(COW_IMG(0x1032961cu)), 0u) & 0x4100u;
    COW_AT(10054519)
        wr32(sp0 + 4u, 0x3f800000u);
    }
    COW_AT(1005453c)
    d3 = (double)rdf32(self + 0x38u);
    d4 = (double)rdf32(sp0 + 4u);
    if (!(d3 < d4))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d3, d4, 0u);
        ecx = self + 0x38u;
        edx = self + 0x30u;
        goto L_1005456e;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d3, d4, 0u);
    ecx = self + 0x38u;
L_10054549: ;
    COW_AT(10054549)
    if (!((double)rdf32(ecx) < (double)rdf32(COW_IMG(0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(ecx), (double)rdf32(COW_IMG(0x1032961cu)), 0u);
        edx = ecx;
    COW_AT(1005455f)
        ecx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(ecx), (double)rdf32(COW_IMG(0x1032961cu)), 0u);
        edx = ecx;
    COW_AT(1005455a)
        ecx = ecx + 8u;
    }
    COW_AT(10054561)
    d5 = (double)rdf32(sp0 + 4u);
    if ((double)rdf32(ecx) < d5)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(ecx), d5, 0u);
        goto L_10054549;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(ecx), d5, 0u);
L_1005456e: ;
    COW_AT(1005456e)
    if ((double)rdf32(edx) != (double)rdf32(ecx)) goto L_10054581;
    COW_AT(1005457b)
    g->edx = edx;
    fpush(g, (double)rdf32(ecx + 4u));
    return;
L_10054581: ;
    COW_AT(10054581)
    g->edx = edx;
    fpush(g, fr(g, fr(g, fr(g, fr(g, (double)rdf32(sp0 + 4u) - (double)rdf32(edx)) / fr(g, (double)rdf32(ecx) - (double)rdf32(edx))) * fr(g, (double)rdf32(ecx + 4u) - (double)rdf32(edx + 4u))) + (double)rdf32(edx + 4u)));
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10054500(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10054519u:
    {
        uint32_t eax;
        uint32_t self;
        eax = g->eax;
        self = g->ecx - 0x38u;
        g->esp = sp0;
        g->edx = self + 0x30u;
        (void)sp0;
        return 1;
    }
    case 0x10054523u:
    {
        uint32_t eax;
        uint32_t self;
        eax = g->eax;
        self = g->ecx - 0x38u;
        g->esp = sp0;
        g->edx = self + 0x30u;
        (void)sp0;
        return 1;
    }
    case 0x10054534u:
    {
        uint32_t eax;
        uint32_t self;
        eax = g->eax;
        self = g->ecx - 0x38u;
        g->esp = sp0;
        g->edx = self + 0x30u;
        (void)sp0;
        return 1;
    }
    case 0x1005453cu:
    {
        uint32_t eax;
        uint32_t self;
        eax = g->eax;
        self = g->ecx - 0x38u;
        g->esp = sp0;
        g->edx = self + 0x30u;
        (void)sp0;
        return 1;
    }
    case 0x10054549u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1005455au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1005455fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10054561u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1005456eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1005457bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10054581u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10054500(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10054500(g);
    g->esp = sp0;
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
