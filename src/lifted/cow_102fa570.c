/* f_0x102fa570 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
uint32_t cow_fn_102fa570(Guest* g)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d2;
    double d3;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t4;
    uint32_t t5;
    double x0;
    double x1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 32u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102fa5a0u: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; in_ebx = rd32(sp0 - 0x10u); in_ebp = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_edi = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0x10u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102fa5a0;
    case 0x102fa63du: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; in_ebx = rd32(sp0 - 0x10u); in_ebp = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_edi = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0x10u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102fa63d;
    case 0x102fa67au: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102fa67a;
    default: break;
    }
#endif

    COW_AT(102fa570)
    wr32(sp0 - 4u, in_edi);
    wr32(sp0 - 8u, in_esi);
    wr32(sp0 - 0xcu, in_ebp);
    wr32(sp0 - 0x10u, in_ebx);
    if (!((double)rdf32(COW_IMG(0x109fa11cu)) >= fr(g, fr(g, (double)rdf32(rd32(sp0 + 8u)) + (double)rdf32(rd32(sp0 + 8u) + 0x14u)) + (double)rdf32(rd32(sp0 + 8u) + 0x28u))))
    {
        eax = rd32(sp0 + 4u);
        edx = rd32(sp0 + 8u);
        x1 = (double)rdf32(rd32(sp0 + 8u) + 0x28u);
        x0 = fr(g, fr(g, (double)rdf32(rd32(sp0 + 8u)) + (double)rdf32(rd32(sp0 + 8u) + 0x14u)) + (double)rdf32(rd32(sp0 + 8u) + 0x28u));
    COW_AT(102fa63d)
        d10 = fr(g, fr(g, sqrt(fr(g, x0 + (double)rdf32(COW_IMG(0x109fa120u))))) * (double)rdf32(COW_IMG(0x109fa124u)));
        d11 = fr(g, (double)rdf32(COW_IMG(0x109fa128u)) / fr(g, fr(g, sqrt(fr(g, x0 + (double)rdf32(COW_IMG(0x109fa120u))))) * (double)rdf32(COW_IMG(0x109fa124u))));
        wrf32(eax + 0xcu, (float)d10);
        d12 = fr(g, fr(g, (double)rdf32(edx + 0x18u) - (double)rdf32(edx + 0x24u)) * d11);
        wrf32(eax, (float)d12);
        d13 = fr(g, fr(g, (double)rdf32(edx + 0x20u) - (double)rdf32(edx + 8u)) * d11);
        wrf32(eax + 4u, (float)d13);
        d14 = fr(g, d11 * fr(g, (double)rdf32(edx + 4u) - (double)rdf32(edx + 0x10u)));
        wrf32(eax + 8u, (float)d14);
    }
    else
    {
        eax = rd32(sp0 + 4u);
        edx = rd32(sp0 + 8u);
        ebp = rd32(rd32(sp0 + 8u) + 0x28u);
        esi = rd32(rd32(sp0 + 8u) + 0x14u);
        edi = rd32(rd32(sp0 + 8u));
        x1 = (double)rdf32(rd32(sp0 + 8u) + 0x28u);
        x0 = fr(g, fr(g, (double)rdf32(rd32(sp0 + 8u)) + (double)rdf32(rd32(sp0 + 8u) + 0x14u)) + (double)rdf32(rd32(sp0 + 8u) + 0x28u));
    COW_AT(102fa5a0)
        wr32(sp0 - 0x1cu, edi);
        wr32(sp0 - 0x18u, esi);
        wr32(sp0 - 0x14u, ebp);
        d1 = fr(g, fr(g, (double)rdf32(COW_IMG(0x109fa130u)) + (double)rdf32(sp0 + ((double)rdf32(sp0 + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u - 0x1cu)) - (double)rdf32(sp0 + rd32(COW_IMG(0x109fa110u) + ((double)rdf32(sp0 + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u) * 4u - 0x1cu));
        d2 = fr(g, fr(g, sqrt(fr(g, d1 - (double)rdf32(sp0 + rd32(COW_IMG(0x109fa110u) + rd32(COW_IMG(0x109fa110u) + ((double)rdf32(sp0 + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u) * 4u) * 4u - 0x1cu)))) * (double)rdf32(COW_IMG(0x109fa134u)));
        d3 = (double)rdf32(sp0 + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu);
        t4 = rd32(COW_IMG(0x109fa110u) + ((double)rdf32(sp0 + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u);
        t5 = rd32(COW_IMG(0x109fa110u) + rd32(COW_IMG(0x109fa110u) + ((double)rdf32(sp0 + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u) * 4u);
        d6 = fr(g, (double)rdf32(COW_IMG(0x109fa138u)) / d2);
        wrf32(eax + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u, (float)d2);
        d7 = fr(g, fr(g, (double)rdf32(edx + t4 * 4u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 0x10u) + (double)rdf32(edx + t4 * 0x10u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u)) * d6);
        wrf32(eax + t4 * 4u, (float)d7);
        d8 = fr(g, fr(g, (double)rdf32(edx + t5 * 0x10u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u) + (double)rdf32(edx + t5 * 4u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 0x10u)) * d6);
        wrf32(eax + t5 * 4u, (float)d8);
        d9 = fr(g, d6 * fr(g, (double)rdf32(edx + t4 * 0x10u + t5 * 4u) - (double)rdf32(edx + t4 * 4u + t5 * 0x10u)));
        wrf32(eax + 0xcu, (float)d9);
        edx = edx + t4 * 4u;
    }
    COW_AT(102fa67a)
    g->ebx = rd32(sp0 - 0x10u);
    g->esi = rd32(sp0 - 8u);
    g->edi = rd32(sp0 - 4u);
    g->ebp = rd32(sp0 - 0xcu);
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102fa570(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102fa5a0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        double x0;
        double x1;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_ebx = rd32(sp0 - 0x10u);
        in_ebp = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_edi = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x102fa63du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        double x0;
        double x1;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_ebx = rd32(sp0 - 0x10u);
        in_ebp = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_edi = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x102fa67au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102fa570(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102fa570(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
