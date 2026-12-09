/* f_0x1031ae9e - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1031ae9e(Guest* g)
{
    double d1;
    double d3;
    uint32_t t2;
    uint32_t t4;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    double xin0 = ST(0);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1001031ae50u: in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebp = g->ebp; goto E_1001031ae50;
    default: break;
    }
#endif

    COW_AT(1031ae9e)
    d1 = rdf80(COW_IMG(0x103d093eu));
    wr16(in_ebp - 0xa0u, (uint16_t)cow_fsw(g, d1, fabs(xin0), 0u));
    t2 = rd8(in_ebp - 0x9fu);
    if ((t2 & 0x41u) != 0u) goto L_1001031ae50;
    COW_AT(1031aebb)
    wr16(in_ebp - 0xa0u, (uint16_t)cow_fsw(g, frnd(g, xin0), 0.0, 1u));
    d3 = fr(g, xin0 - frnd(g, xin0));
    t4 = rd8(in_ebp - 0x9fu);
    wr16(in_ebp - 0xa0u, (uint16_t)cow_fsw(g, d3, 0.0, 1u));
    g->edx = (in_edx & 0xffffff00u) | t4;
    g->top = (g->top + 1u) & 7u;
    fpush(g, frnd(g, xin0));
    fpush(g, fr(g, exp2(fabs(d3)) - 1.0));
    return in_eax;
L_1001031ae50: ;
    COW_AT(1001031ae50)
    g->esp = sp0;
    return cow_tailcall(g, COW_IMG(0x1031ae50u), in_eax, self, in_edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031ae9e(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1001031ae50u:
    {
        uint32_t in_eax;
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edx;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     1031aebb: reads xin0, which no location holds here
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031ae9e(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031ae9e(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
