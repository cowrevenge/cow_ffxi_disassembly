/* f_0x102bca45 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
void cow_fn_102bca45(Guest* g)
{
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 112u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102bca5au: ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102bca5a;
    case 0x102bca66u: ecx = g->ecx; edx = g->edx; goto E_102bca66;
    default: break;
    }
#endif

    COW_AT(102bca45)
    wr32(sp0 - 4u, in_ebp);
    t1 = rd32(sp0 + 8u);
    wr32(sp0 - 0x5cu, t1);
    wr32(sp0 - 0x60u, sp0 - 0x58u);
    t2 = rd32(sp0 + 4u);
    wr32(sp0 - 0x64u, t2);
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x58u;
    COW_RET(0x102bca5au);
    cow_cdecl(g, COW_IMG(0x102bca6bu), 3, t2, sp0 - 0x58u, t1);
    t3 = g->ecx;
    t4 = g->edx;
    ecx = t3;
    edx = t4;
    COW_AT(102bca5a)
    wr32(sp0 - 0x68u, sp0 - 0x58u);
    t5 = rd32(sp0 + 4u);
    wr32(sp0 - 0x6cu, t5);
    g->esp = sp0 - 0x64u;
    COW_RET(0x102bca66u);
    cow_call_regs(g, COW_IMG(0x102bc97eu), g->eax, g->ecx, edx, 1, 2, t5, sp0 - 0x58u);
    t6 = g->edx;
    edx = t6;
    COW_AT(102bca66)
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102bca45(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102bca5au:
    {
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x64u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x60u, sp0 - 0x58u);
        (void)sp0;
        return 1;
    }
    case 0x102bca66u:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x6cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x68u, sp0 - 0x58u);
        wr32(sp0 - 0x60u, sp0 - 0x58u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102bca45(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_102bca45(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
