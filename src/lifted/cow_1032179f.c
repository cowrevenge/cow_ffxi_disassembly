/* f_0x1032179f - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_1032179f(Guest* g)
{
    uint32_t sp2;
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t in_eax = g->eax;
    const uint32_t self = g->ecx;
    const uint32_t in_edx = g->edx;
    const uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4u);

    COW_AT(1032179f)
    sp2 = rd32(in_ebp - 0x18u);
    g->esp = sp2;
    return cow_tailcall_away(g, COW_IMG(0x1032181cu), in_eax, self, in_edx);
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1032179f(Guest* g)
{
    cow_fn_1032179f(g);
}
/* COW_ADAPTER END */
