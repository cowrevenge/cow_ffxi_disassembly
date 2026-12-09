/* f_0x1015bedd - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_1015bedd(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x14u;
    const uint32_t in_eax = g->eax;
    const uint32_t in_esi = g->esi;
    const uint32_t in_edi = g->edi;

    COW_AT(1015bedd)
    wr32(in_edi + 0x14ccu, in_esi);
    g->ebx = rd32(sp0 - 8u);
    g->esi = rd32(sp0 - 0x10u);
    g->edi = rd32(sp0 - 0x14u);
    g->ebp = rd32(sp0 - 0xcu);
    return in_eax;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1015bedd(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x14u;
    const uint32_t r = cow_fn_1015bedd(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
