/* f_0x103218d6 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_103218d6(Guest* g)
{
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103218e6u: sp2 = sp0 - 0x18000u; in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebp = g->ebp; goto E_103218e6;
    default: break;
    }
#endif

    COW_AT(103218d6)
    sp2 = rd32(in_ebp - 0x18u);
    t1 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0u);
    t2 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    wr32(sp2 - 4u, COW_IMG(0x103218e6u));
    COW_AT(103218e6)
    g->esp = sp2 - 4u;
    return cow_tailcall_away(g, COW_IMG(0x1032181cu), in_eax, self, in_edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_103218d6(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    uint32_t sp2;
    switch (at)
    {
    case 0x103218e6u:
    {
        uint32_t in_eax;
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edx;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18004u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_103218d6(Guest* g)
{
    cow_fn_103218d6(g);
}
/* COW_ADAPTER END */
