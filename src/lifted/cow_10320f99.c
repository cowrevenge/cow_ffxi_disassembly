/* f_0x10320f99 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_10320f99(Guest* g)
{
    uint32_t sp2;
    uint32_t sp2_10320faf;
    uint32_t t1;
    uint32_t t2;
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4u);

    COW_AT(10320f99)
    sp2 = rd32(in_ebp - 0x18u);
    t1 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    t2 = rd32(in_ebp - 0x10u);
    wr32(g->fs_base, t2);
    sp2_10320faf = sp2;
    sp2 = in_ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x10320fb0u), "returns from another frame");
    g->ebx = rd32(sp2_10320faf + 8u);
    g->esi = rd32(sp2_10320faf + 4u);
    g->edi = rd32(sp2_10320faf);
    g->ebp = rd32(sp2);
    return 0u;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10320f99(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10320f99(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
