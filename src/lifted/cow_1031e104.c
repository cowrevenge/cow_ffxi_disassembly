/* f_0x1031e104 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=f64 stack_args=0 */
uint32_t cow_fn_1031e104(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x2cu;
    const uint32_t in_eax = g->eax;
    const double xin0 = ST(0);

    COW_AT(1031e104)
    g->top = (g->top + 1u) & 7u;
    fpush(g, fr(g, xin0 / xin0));
    return in_eax;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1031e104(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x2cu;
    const uint32_t r = cow_fn_1031e104(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
