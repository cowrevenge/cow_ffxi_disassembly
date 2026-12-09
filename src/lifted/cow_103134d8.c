/* f_0x103134d8 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_103134d8(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103134e2u: eax = g->eax; edx = g->edx; goto E_103134e2;
    case 0x103134ecu: eax = g->eax; edx = g->edx; goto E_103134ec;
    case 0x103134f9u: eax = g->eax; edx = g->edx; goto E_103134f9;
    default: break;
    }
#endif

    COW_AT(103134d8)
    COW_RET(0x103134e2u);
    t1 = cow_call_regs(g, COW_IMG(0x10312fd6u), g->eax, self, in_edx, 1, 1, 0x80u);
    t2 = g->edx;
    eax = t1;
    edx = t2;
    COW_AT(103134e2)
    wr32(COW_IMG(0x109f943cu), eax);
    if (eax != 0u) goto L_103134f9;
    COW_AT(103134ec)
    g->esp = sp0;
    COW_RET(0x103134f3u);
    cow_stdcall(g, COW_IMG(0x1031680cu), 1, 0x18u);
    rt_fatal(g, COW_IMG(0x103134eeu), "no way on");
    return 0;
L_103134f9: ;
    COW_AT(103134f9)
    t3 = rd32(eax);
    wr32(eax, 0u);
    t4 = rd32(COW_IMG(0x109f943cu));
    wr32(COW_IMG(0x109f9438u), t4);
    g->edx = edx;
    return t4;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_103134d8(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x103134e2u:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0 - 4u;
        wr32(sp0 - 4u, 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x103134ecu:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0;
        g->ecx = 0x80u;
        (void)sp0;
        return 1;
    }
    case 0x103134f9u:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_103134d8(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_103134d8(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
