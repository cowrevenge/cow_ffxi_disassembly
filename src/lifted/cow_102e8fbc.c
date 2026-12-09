/* f_0x102e8fbc - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t CD3DXRenderToEnvMap_OnLostDevice_a(Guest* g)
{
    double d1;
    double d2;
    double d3;
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t self = g->ecx;

    COW_AT(102e8fbc)
    d1 = fr(g, (double)rdf32(sp0 + 4u) * (double)rdf32(self));
    wrf32(self, (float)d1);
    d2 = fr(g, (double)rdf32(sp0 + 4u) * (double)rdf32(self + 4u));
    wrf32(self + 4u, (float)d2);
    d3 = fr(g, (double)rdf32(sp0 + 4u) * (double)rdf32(self + 8u));
    wrf32(self + 8u, (float)d3);
    return self;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102e8fbc(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = CD3DXRenderToEnvMap_OnLostDevice_a(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
