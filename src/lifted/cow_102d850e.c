/* f_0x102d850e - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t D3DXMatrixPerspectiveFovLH_tail(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t arg1 = rd32(sp0 + 0x4u);

    COW_AT(102d850e)
    wrf32(arg1 + 0x38u, (float)0.0);
    wrf32(arg1 + 0x34u, (float)0.0);
    wrf32(arg1 + 0x30u, (float)0.0);
    wrf32(arg1 + 0x2cu, (float)0.0);
    wrf32(arg1 + 0x24u, (float)0.0);
    wrf32(arg1 + 0x20u, (float)0.0);
    wrf32(arg1 + 0x1cu, (float)0.0);
    wrf32(arg1 + 0x18u, (float)0.0);
    wrf32(arg1 + 0x10u, (float)0.0);
    wrf32(arg1 + 0xcu, (float)0.0);
    wrf32(arg1 + 8u, (float)0.0);
    wrf32(arg1 + 4u, (float)0.0);
    wrf32(arg1 + 0x3cu, (float)1.0);
    wrf32(arg1 + 0x28u, (float)1.0);
    wrf32(arg1 + 0x14u, (float)1.0);
    wrf32(arg1, (float)1.0);
    return arg1;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102d850e(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = D3DXMatrixPerspectiveFovLH_tail(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
