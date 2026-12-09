/* f_0x10253850 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
void cow_fn_10253850(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1025385bu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; goto E_1025385b;
    case 0x10253861u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; goto E_10253861;
    case 0x1025386cu: eax = g->eax; ecx = g->ecx; goto E_1025386c;
    default: break;
    }
#endif

    COW_AT(10253850)
    if (rd32(rd32(sp0 + 4u) + 0x50u) == 0u)
    {
        eax = rd32(rd32(sp0 + 4u) + 0x50u);
        ecx = rd32(sp0 + 4u);
        goto L_10253861;
    }
    eax = rd32(rd32(sp0 + 4u) + 0x50u);
    ecx = rd32(sp0 + 4u);
    COW_AT(1025385b)
    wr32(sp0 + 4u, ecx);
    g->esp = sp0;
    cow_tailcall(g, eax, eax, ecx, in_edx);
    return;
L_10253861: ;
    COW_AT(10253861)
    g->esp = sp0;
    COW_RET(0x1025386cu);
    cow_call_regs(g, COW_IMG(0x102bc97eu), g->eax, g->ecx, in_edx, 1, 2, ecx, COW_IMG(0x10389d70u));
    COW_AT(1025386c)
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10253850(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1025385bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10253861u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1025386cu:
    {
        uint32_t eax;
        uint32_t ecx;
        eax = g->eax;
        ecx = g->ecx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10253850(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10253850(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
