/* f_0x103162e1 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
void cow_fn_103162e1(Guest* g)
{
    uint32_t t1;
    uint32_t t2;
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t in_edx = g->edx;
    const uint32_t arg1 = rd32(sp0 + 0x4u);

    COW_AT(103162e1)
    t1 = rd32(sp0 + 8u);
    t2 = rd32(sp0);
    wr32(sp0 + 8u, t2);
    g->esp = sp0 + 8u;
    cow_tailcall(g, t1, t1, arg1, in_edx);
    return;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_103162e1(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_103162e1(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
