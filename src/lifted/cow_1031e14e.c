/* f_0x1031e14e - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_1031e14e(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);

    COW_AT(1031e14e)
    rt_fatal(g, COW_IMG(0x1031e151u), "int 6 reached");
    rt_fatal(g, COW_IMG(0x1031e151u), "no way on");
    return 0;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1031e14e(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031e14e(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
