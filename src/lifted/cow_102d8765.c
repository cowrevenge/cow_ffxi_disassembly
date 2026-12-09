/* f_0x102d8765 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t D3DXMatrixOrthoOffCenterRH_a(Guest* g)
{
    double d1;
    double d2;
    double d3;
    uint32_t t4;
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);

    COW_AT(102d8765)
    d1 = (double)rdf32(arg2);
    wrf32(arg1, (float)-d1);
    d2 = (double)rdf32(arg2 + 4u);
    wrf32(arg1 + 4u, (float)-d2);
    d3 = (double)rdf32(arg2 + 8u);
    wrf32(arg1 + 8u, (float)-d3);
    t4 = rd32(arg2 + 0xcu);
    wr32(arg1 + 0xcu, t4);
    return arg1;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102d8765(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = D3DXMatrixOrthoOffCenterRH_a(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
