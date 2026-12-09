/* f_0x10317251 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_10317251(Guest* g)
{
    uint32_t eax;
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
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10317258u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10317258;
    case 0x1031725fu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031725f;
    default: break;
    }
#endif

    COW_AT(10317251)
    g->ecx = self;
    g->edx = in_edx;
    COW_RET(0x10317258u);
    t1 = cow_cdecl(g, COW_IMG(0x10321d5cu), 1, 0xau);
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(10317258)
    g->eax = eax;
    g->esp = sp0 - 4u;
    COW_RET(0x1031725fu);
    t4 = cow_call_regs(g, COW_IMG(0x103185ecu), g->eax, ecx, edx, 1, 1, 0x16u);
    t5 = g->edx;
    eax = t4;
    edx = t5;
    COW_AT(1031725f)
    g->esp = sp0;
    COW_RET(0x10317268u);
    cow_cdecl(g, COW_IMG(0x103158ffu), 1, 3u);
    rt_fatal(g, COW_IMG(0x10317263u), "no way on");
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10317251(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10317258u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        wr32(sp0 - 4u, 0xau);
        wr32(sp0 - 4u, 0xau);
        (void)sp0;
        return 1;
    }
    case 0x1031725fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        wr32(sp0 - 8u, 0x16u);
        wr32(sp0 - 8u, 0x16u);
        wr32(sp0 - 4u, 0xau);
        wr32(sp0 - 4u, 0xau);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10317251(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10317251(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
