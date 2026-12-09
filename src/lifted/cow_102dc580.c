/* f_0x102dc580 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
uint32_t cow_fn_102dc580(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t self = g->ecx;
    const uint32_t in_edx = g->edx;
    const uint32_t arg1 = rd32(sp0 + 0x4u);

    COW_AT(102dc580)
    COW_RET(0x102dc58bu);
    cow_fastcall(g, COW_IMG(0x103161a8u), self, in_edx, 2, arg1, 1u);
    rt_fatal(g, COW_IMG(0x102dc586u), "no way on");
    return 0;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102dc580(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102dc580(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
