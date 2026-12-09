/* f_0x10327123 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_10327123(Guest* g)
{
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 44u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10327132u: ecx = g->ecx; edx = g->edx; goto E_10327132;
    default: break;
    }
#endif

    COW_AT(10327123)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x24u, self);
    g->ebp = sp0 - 4u;
    g->edx = in_edx;
    g->esp = sp0 - 0x20u;
    COW_RET(0x10327132u);
    cow_thiscall(g, COW_IMG(0x1032715cu), sp0 - 0x20u, 1, self);
    t1 = g->ecx;
    t2 = g->edx;
    ecx = t1;
    edx = t2;
    COW_AT(10327132)
    wr32(sp0 - 0x24u, COW_IMG(0x1034cb90u));
    wr32(sp0 - 0x28u, sp0 - 0x20u);
    g->eax = sp0 - 0x20u;
    g->ecx = ecx;
    g->esp = sp0 - 0x20u;
    COW_RET(0x10327140u);
    t3 = cow_call_regs(g, COW_IMG(0x10315aaeu), g->eax, g->ecx, edx, 0, 2, sp0 - 0x20u, COW_IMG(0x1034cb90u));
    t4 = g->ecx;
    t5 = g->edx;
    g->ebp = sp0 - 4u;
    g->edx = t5;
    return cow_tailcall(g, COW_IMG(0x10327140u), t3, t4, t5);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10327123(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10327132u:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x20u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10327123(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_away = 0;
    const uint32_t r = cow_fn_10327123(g);
    if (cow_away)
    {
        cow_away = 0;
        return; /* left on the stack it jumped to */
    }
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
