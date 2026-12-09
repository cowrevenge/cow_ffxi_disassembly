/* f_0x1027a880 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_1027a880(Guest* g)
{
    double d1;
    double d2;
    double d4;
    double d9;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x14u;
    const uint32_t in_eax = g->eax;
    const uint32_t self = g->ecx;
    const uint32_t in_edx = g->edx;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_edi = g->edi;
    const uint32_t in_ebp = g->ebp;
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    const double xin0 = ST(0);

    COW_AT(1027a880)
    d1 = fr(g, fr(g, (double)rdf32(in_ebp * 4u + self) + (double)rdf32(in_ebx * 4u + self)) * fr(g, (double)rdf32(COW_IMG(0x10329a08u)) / xin0));
    d2 = fr(g, (double)rdf32(COW_IMG(0x10329a08u)) / xin0);
    wrf32(in_eax + in_esi * 4u, (float)d1);
    t3 = rd32(sp0 - 4u);
    d4 = fr(g, fr(g, (double)rdf32(self + in_edi * 4u + in_edx * 0xcu) + (double)rdf32(self + in_edi * 0xcu + in_edx * 4u)) * d2);
    wrf32(in_eax + in_edi * 4u, (float)d4);
    t5 = rd32(sp0 - 8u);
    t6 = rd32(sp0 - 0xcu);
    t7 = rd32(sp0 - 0x10u);
    t8 = rd32(sp0 - 0x14u);
    d9 = fr(g, fr(g, (double)rdf32(arg2) - (double)rdf32(t3)) * d2);
    wrf32(in_eax + 0xcu, (float)d9);
    g->ebx = t5;
    g->esi = t7;
    g->edi = t8;
    g->ebp = t6;
    g->edx = t3;
    g->top = (g->top + 1u) & 7u;
    return in_eax;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1027a880(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x14u;
    const uint32_t r = cow_fn_1027a880(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
