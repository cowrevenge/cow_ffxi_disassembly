/* f_0x100dbeb0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_100dbeb0(Guest* g)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t sp0 = COW_ENTRY_SP0(g);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x100dbeb5u: eax = g->eax; goto E_100dbeb5;
    case 0x100dbeccu: eax = g->eax; goto E_100dbecc;
    case 0x100dbef4u: eax = g->eax; goto E_100dbef4;
    default: break;
    }
#endif

    COW_AT(100dbeb0)
    COW_RET(0x100dbeb5u);
    cow_stdcall(g, COW_IMG(0x100dbf20u), 0);
    COW_AT(100dbeb5)
    t1 = rd32(rd32(COW_IMG(0x10492e10u)) + 0x10u);
    t2 = rd32(rd32(COW_IMG(0x10492e10u)) + 4u);
    g->eax = rd32(COW_IMG(0x10492e10u));
    t3 = rd32(COW_IMG(0x10492e10u));
    g->esp = sp0;
    COW_RET(0x100dbeccu);
    t4 = cow_cdecl(g, COW_IMG(0x100dbf00u), 3, 0x3e8u, t2, t1);
    eax = t4;
    COW_AT(100dbecc)
    t5 = rd32(COW_IMG(0x10492e10u));
    wr32(t5 + 8u, eax);
    t6 = rd32(rd32(COW_IMG(0x10492e10u)) + 0x10u);
    wr32(rd32(COW_IMG(0x10492e10u)) + 4u, t6);
    t7 = rd32(COW_IMG(0x10492e10u));
    wr32(t7 + 0x54u, 1u);
    g->eax = t7;
    g->esp = sp0;
    COW_RET(0x100dbef4u);
    t8 = cow_stdcall(g, COW_IMG(0x100dc210u), 0);
    eax = t8;
    COW_AT(100dbef4)
    return (eax & 0xffffff00u) | 1u;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_100dbeb0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x100dbeb5u:
    {
        uint32_t eax;
        eax = g->eax;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x100dbeccu:
    {
        uint32_t eax;
        eax = g->eax;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x100dbef4u:
    {
        uint32_t eax;
        eax = g->eax;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_100dbeb0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_100dbeb0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
