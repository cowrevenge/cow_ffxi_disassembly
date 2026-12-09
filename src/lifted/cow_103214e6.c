/* f_0x103214e6 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_103214e6(Guest* g)
{
    uint32_t edx;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103214f8u: sp2 = sp0 - 0x18000u; edx = g->edx; in_ebp = g->ebp; goto E_103214f8;
    default: break;
    }
#endif

    COW_AT(103214e6)
    sp2 = rd32(in_ebp - 0x18u);
    t1 = rd32(in_ebp - 0x2cu);
    wr32(in_ebp - 0x2cu, 0u);
    wr32(sp2 - 4u, 0xffffffffu);
    wr32(sp2 - 8u, in_ebp - 0x10u);
    g->esp = sp2 - 4u;
    COW_RET(0x103214f8u);
    cow_call_regs(g, COW_IMG(0x103165eau), g->eax, g->ecx, in_edx, 1, 1, in_ebp - 0x10u);
    t2 = g->edx;
    edx = t2;
    COW_AT(103214f8)
    g->esp = sp2;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x103214cdu), 0u, 0xffffffffu, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_103214e6(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    uint32_t sp2;
    switch (at)
    {
    case 0x103214f8u:
    {
        uint32_t edx;
        uint32_t in_ebp;
        edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18008u;
        wr32(sp0 - 0x18008u, in_ebp - 0x10u);
        wr32(sp0 - 0x18004u, 0xffffffffu);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_103214e6(Guest* g)
{
    cow_fn_103214e6(g);
}
/* COW_ADAPTER END */
