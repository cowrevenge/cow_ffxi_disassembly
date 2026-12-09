/* f_0x102f450c - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t x86_D3DXVec2Normalize(Guest* g)
{
    uint32_t t1;
    uint32_t t2;
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t arg1 = rd32(sp0 + 0x4u);

    COW_AT(102f450c)
    t1 = (arg1 & 0xffffffu) | 0x3f000000u;
    t2 = (0xbeffffffu - arg1) >> 1u & 0xff800000u;
    fpush(g, fr(g, fr(g, fr(g, cow_bits2f(t1) * (double)rdf32(COW_IMG(0x103cd440u) + (arg1 >> 0xcu & 0xff8u))) + (double)rdf32(COW_IMG(0x103cd444u) + (arg1 >> 0xcu & 0xff8u))) * cow_bits2f(t2)));
    return t2;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102f450c(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = x86_D3DXVec2Normalize(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
