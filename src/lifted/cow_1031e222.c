/* f_0x1031e222 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_1031e222(Guest* g)
{
    double d3;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    double x1;
    uint32_t sp0 = COW_ENTRY_SP0(g) + 0x2cu;
    uint32_t in_edx = g->edx;
    double xin0 = ST(0);
    double xin1 = ST(1);
    double xin2 = ST(2);
    cow_frame(g, sp0, 48u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031e230u: eax = g->eax; edx = g->edx; x1 = ST(0); xin1 = ST(1); goto E_1031e230;
    default: break;
    }
#endif

    COW_AT(1031e222)
    wrf80(sp0 - 0x2cu, xin0);
    wrf80(sp0 - 0x20u, xin2);
    g->edx = in_edx;
    g->esp = sp0 - 0x14u;
    COW_RET(0x1031e230u);
    t1 = cow_cdecl(g, COW_IMG(0x1031dfe0u), 6, rd32(sp0 - 0x2cu), rd32(sp0 - 0x28u), rd32(sp0 - 0x24u), rd32(sp0 - 0x20u), rd32(sp0 - 0x1cu), rd32(sp0 - 0x18u));
    t2 = g->edx;
    d3 = cow_take_float(g);
    eax = t1;
    edx = t2;
    x1 = d3;
    COW_AT(1031e230)
    g->edx = edx;
    g->top = (g->top + 3u) & 7u;
    fpush(g, x1);
    fpush(g, xin1);
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031e222(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp + 0x2cu;
    switch (at)
    {
    case 0x1031e230u:
    {
        uint32_t eax;
        uint32_t edx;
        double x1;
        double xin1;
        eax = g->eax;
        edx = g->edx;
        x1 = ST(0);
        xin1 = ST(1);
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031e222(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x2cu;
    const uint32_t r = cow_fn_1031e222(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
