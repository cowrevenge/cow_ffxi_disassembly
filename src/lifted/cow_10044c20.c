/* f_0x10044c20 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
uint32_t cow_fn_10044c20(Guest* g)
{
    uint32_t t1;
    uint32_t t2;
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t self = g->ecx;

    COW_AT(10044c20)
    t1 = rd32(sp0 + 4u);
    wr32(sp0 + 4u, self);
    t2 = rd32(t1 + 0x14u);
    wr32(self + 0x100u, t2);
    g->edx = t2;
    return cow_tailcall(g, COW_IMG(0x10048190u), self, t1, t2);
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10044c20(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10044c20(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
