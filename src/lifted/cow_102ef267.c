/* f_0x102ef267 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
void cow_fn_102ef267(Guest* g)
{
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 104u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102ef27bu: ecx = g->ecx; edx = g->edx; goto E_102ef27b;
    default: break;
    }
#endif

    COW_AT(102ef267)
    wr32(sp0 - 4u, in_ebp);
    t1 = rd32(sp0 + 8u);
    wr32(sp0 - 0x58u, t1);
    t2 = rd32(sp0 + 4u);
    wr32(sp0 - 0x5cu, t2);
    g->edx = in_edx;
    g->esp = sp0 - 0x54u;
    COW_RET(0x102ef27bu);
    cow_thiscall_cdecl(g, COW_IMG(0x102ef17eu), sp0 - 0x54u, 2, t2, t1);
    t3 = g->ecx;
    t4 = g->edx;
    ecx = t3;
    edx = t4;
    COW_AT(102ef27b)
    wr32(sp0 - 0x60u, sp0 - 0x54u);
    t5 = rd32(sp0 + 4u);
    wr32(sp0 - 0x64u, t5);
    g->esp = sp0 - 0x5cu;
    COW_RET(0x102ef287u);
    cow_fastcall(g, COW_IMG(0x102ef234u), ecx, edx, 2, t5, sp0 - 0x54u);
    rt_fatal(g, COW_IMG(0x102ef282u), "no way on");
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102ef267(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102ef27bu:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x5cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102ef267(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_102ef267(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
