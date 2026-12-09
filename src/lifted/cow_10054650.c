/* f_0x10054650 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=f64 stack_args=1 */
uint32_t cow_fn_10054650(Guest* g)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10054664u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10054664;
    case 0x10054675u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10054675;
    case 0x1005467au: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1005467a;
    case 0x1005467cu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1005467c;
    case 0x10054689u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10054689;
    case 0x100546a2u: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_100546a2;
    case 0x100546bfu: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_100546bf;
    default: break;
    }
#endif

    COW_AT(10054650)
    d1 = (double)rdf32(self + 0x38u);
    d2 = (double)rdf32(sp0 + 4u);
    if (!(d1 < d2))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d1, d2, 0u);
        ecx = self + 0x38u;
        edx = self + 0x30u;
        goto L_10054689;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d1, d2, 0u);
    ecx = self + 0x38u;
L_10054664: ;
    COW_AT(10054664)
    if (!((double)rdf32(ecx) < (double)rdf32(COW_IMG(0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(ecx), (double)rdf32(COW_IMG(0x1032961cu)), 0u);
        edx = ecx;
    COW_AT(1005467a)
        ecx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(ecx), (double)rdf32(COW_IMG(0x1032961cu)), 0u);
        edx = ecx;
    COW_AT(10054675)
        ecx = ecx + 8u;
    }
    COW_AT(1005467c)
    d3 = (double)rdf32(sp0 + 4u);
    if ((double)rdf32(ecx) < d3)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(ecx), d3, 0u);
        goto L_10054664;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(ecx), d3, 0u);
L_10054689: ;
    COW_AT(10054689)
    d4 = fr(g, fr(g, (double)rdf32(sp0 + 4u) - (double)rdf32(edx)) / fr(g, (double)rdf32(ecx) - (double)rdf32(edx)));
    if (!(d4 < (double)rdf32(COW_IMG(0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d4, (double)rdf32(COW_IMG(0x10329a08u)), 1u);
        x0 = d4;
        goto L_100546bf;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d4, (double)rdf32(COW_IMG(0x10329a08u)), 1u);
    x0 = d4;
    COW_AT(100546a2)
    d5 = fr(g, x0 * x0);
    g->edx = edx;
    fpush(g, fr(g, cow_faddp(fr(g, fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - fr(g, cow_faddp(d5, d5))) * (double)rdf32(edx + 4u)), fr(g, (double)rdf32(ecx + 4u) * fr(g, cow_faddp(d5, d5))))));
    return eax;
L_100546bf: ;
    COW_AT(100546bf)
    d6 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - x0);
    d7 = fr(g, d6 * d6);
    g->edx = edx;
    fpush(g, fr(g, cow_faddp(fr(g, fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - fr(g, cow_faddp(d7, d7))) * (double)rdf32(ecx + 4u)), fr(g, (double)rdf32(edx + 4u) * fr(g, cow_faddp(d7, d7))))));
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10054650(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10054664u:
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
    case 0x10054675u:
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
    case 0x1005467au:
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
    case 0x1005467cu:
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
    case 0x10054689u:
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
    case 0x100546a2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x100546bfu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10054650(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10054650(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
