/* f_0x1031343f - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_1031343f(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);

    COW_AT(1031343f)
    COW_RET(0x10313446u);
    cow_stdcall(g, COW_IMG(0x1031680cu), 1, 0x19u);
    rt_fatal(g, COW_IMG(0x10313441u), "no way on");
    return 0;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1031343f(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031343f(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
