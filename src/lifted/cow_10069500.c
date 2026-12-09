/* f_0x10069500 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_10069500(Guest* g)
{
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_cf = g->cf;
    uint32_t in_zf = g->zf;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10069502u:  goto E_10069502;
    case 0x10010069496u:  goto E_10010069496;
    default: break;
    }
#endif

    COW_AT(10069500)
    if (!in_cf && !in_zf) goto L_10010069496;
    COW_AT(10069502)
    rt_fatal(g, COW_IMG(0x10069502u), "unimplemented: push es");
    rt_fatal(g, COW_IMG(0x10069502u), "no way on");
    return 0;
L_10010069496: ;
    COW_AT(10010069496)
    rt_fatal(g, COW_IMG(0x10069496u), "jump to an address with no translation");
    return 0;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10069500(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10069502u:
    {
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10010069496u:
    {
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10069500(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10069500(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
