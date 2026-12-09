/* f_0x100545a0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=f64 stack_args=2 */
uint32_t cow_fn_100545a0(Guest* g)
{
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    double x0;
    double x1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    const uint32_t arg2 = rd32(sp0 + 0x8u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x100545beu: eax = g->eax; self = g->ecx; edx = g->edx; esi = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; g->esi = rd32(sp0 - 4u); goto E_100545be;
    case 0x100545cfu: eax = g->eax; self = g->ecx; edx = g->edx; esi = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; g->esi = rd32(sp0 - 4u); goto E_100545cf;
    case 0x100545d4u: eax = g->eax; self = g->ecx; edx = g->edx; esi = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; g->esi = rd32(sp0 - 4u); goto E_100545d4;
    case 0x100545d6u: eax = g->eax; self = g->ecx; edx = g->edx; esi = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; g->esi = rd32(sp0 - 4u); goto E_100545d6;
    case 0x100545e3u: eax = g->eax; self = g->ecx; edx = g->edx; esi = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; g->esi = rd32(sp0 - 4u); goto E_100545e3;
    case 0x100545fcu: eax = g->eax; self = g->ecx; edx = g->edx; esi = g->esi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->esi = rd32(sp0 - 4u); goto E_100545fc;
    case 0x1005461fu: eax = g->eax; self = g->ecx; edx = g->edx; esi = g->esi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->esi = rd32(sp0 - 4u); goto E_1005461f;
    default: break;
    }
#endif

    COW_AT(100545a0)
    d1 = (double)rdf32(self + 0x34u);
    wr32(self + 0x34u, arg2);
    d2 = (double)rdf32(self + 0x38u);
    d3 = (double)rdf32(sp0 + 4u);
    if (!(d2 < d3))
    {
        eax = (arg2 & 0xffff0000u) | (uint16_t)cow_fsw(g, d2, d3, 1u);
        edx = self + 0x38u;
        esi = self + 0x30u;
        x0 = d1;
        goto L_100545e3;
    }
    eax = (arg2 & 0xffff0000u) | (uint16_t)cow_fsw(g, d2, d3, 1u);
    edx = self + 0x38u;
    x0 = d1;
L_100545be: ;
    COW_AT(100545be)
    if (!((double)rdf32(edx) < (double)rdf32(COW_IMG(0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(edx), (double)rdf32(COW_IMG(0x1032961cu)), 1u);
        esi = edx;
    COW_AT(100545d4)
        edx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(edx), (double)rdf32(COW_IMG(0x1032961cu)), 1u);
        esi = edx;
    COW_AT(100545cf)
        edx = edx + 8u;
    }
    COW_AT(100545d6)
    d4 = (double)rdf32(sp0 + 4u);
    if ((double)rdf32(edx) < d4)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(edx), d4, 1u);
        goto L_100545be;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)rdf32(edx), d4, 1u);
L_100545e3: ;
    COW_AT(100545e3)
    d5 = fr(g, fr(g, (double)rdf32(sp0 + 4u) - (double)rdf32(esi)) / fr(g, (double)rdf32(edx) - (double)rdf32(esi)));
    if (!(d5 < (double)rdf32(COW_IMG(0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d5, (double)rdf32(COW_IMG(0x10329a08u)), 2u);
        x1 = d5;
        goto L_1005461f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d5, (double)rdf32(COW_IMG(0x10329a08u)), 2u);
    x1 = d5;
    COW_AT(100545fc)
    d6 = fr(g, x1 * x1);
    d7 = fr(g, cow_faddp(fr(g, fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - fr(g, cow_faddp(d6, d6))) * (double)rdf32(esi + 4u)), fr(g, (double)rdf32(edx + 4u) * fr(g, cow_faddp(d6, d6)))));
    wrf32(self + 0x34u, (float)x0);
    g->edx = edx;
    fpush(g, d7);
    return eax;
L_1005461f: ;
    COW_AT(1005461f)
    d8 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - x1);
    d9 = fr(g, d8 * d8);
    d10 = fr(g, cow_faddp(fr(g, fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - fr(g, cow_faddp(d9, d9))) * (double)rdf32(edx + 4u)), fr(g, (double)rdf32(esi + 4u) * fr(g, cow_faddp(d9, d9)))));
    wrf32(self + 0x34u, (float)x0);
    g->edx = edx;
    fpush(g, d10);
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_100545a0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x100545beu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        double x0;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        esi = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100545cfu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        double x0;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        esi = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100545d4u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        double x0;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        esi = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100545d6u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        double x0;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        esi = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100545e3u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        double x0;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        esi = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100545fcu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        double x0;
        double x1;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        esi = g->esi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1005461fu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        double x0;
        double x1;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        esi = g->esi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_100545a0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_100545a0(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
