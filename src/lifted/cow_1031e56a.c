/* f_0x1031e56a - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1031e56a(Guest* g)
{
    double d3;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    double x6;
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x2cu;
    const uint32_t in_edx = g->edx;
    const double xin0 = ST(0);
    const double xin1 = ST(1);
    const double xin2 = ST(2);
    const double xin3 = ST(3);
    const double xin4 = ST(4);
    const double xin5 = ST(5);
    const double xin6 = ST(6);
    const double xin7 = ST(7);
    cow_frame(g, sp0, 48u);

    COW_AT(1031e56a)
    wrf80(sp0 - 0x20u, xin0);
    wrf80(sp0 - 0x2cu, xin7);
    g->edx = in_edx;
    g->esp = sp0 - 0x14u;
    COW_RET(0x1031e578u);
    t1 = cow_cdecl(g, COW_IMG(0x1031dfe0u), 6, rd32(sp0 - 0x2cu), rd32(sp0 - 0x28u), rd32(sp0 - 0x24u), rd32(sp0 - 0x20u), rd32(sp0 - 0x1cu), rd32(sp0 - 0x18u));
    t2 = g->edx;
    d3 = cow_take_float(g);
    eax = t1;
    edx = t2;
    x6 = d3;
    COW_AT(1031e578)
    g->edx = edx;
    g->top = (g->top + 8u) & 7u;
    fpush(g, x6);
    fpush(g, xin6);
    fpush(g, xin5);
    fpush(g, xin4);
    fpush(g, xin3);
    fpush(g, xin2);
    fpush(g, xin1);
    fpush(g, xin0);
    return eax;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1031e56a(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x2cu;
    const uint32_t r = cow_fn_1031e56a(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
