/* f_0x10315da2 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_10315da2(Guest* g)
{
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t self = g->ecx;
    const uint32_t in_edx = g->edx;
    const uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4u);

    COW_AT(10315da2)
    sp2 = rd32(in_ebp - 0x18u);
    t1 = rd32(in_ebp - 0x20u);
    wr32(sp2 - 4u, t1);
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp2;
    COW_RET(0x10315dadu);
    t2 = cow_cdecl(g, COW_IMG(0x103158ffu), 1, t1);
    t3 = g->ecx;
    t4 = g->edx;
    g->esp = sp2 - 4u;
    g->edx = t4;
    return cow_tailcall_away(g, COW_IMG(0x10315dadu), t2, t3, t4);
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10315da2(Guest* g)
{
    cow_fn_10315da2(g);
}
/* COW_ADAPTER END */
