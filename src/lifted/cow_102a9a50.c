/* f_0x102a9a50 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_102a9a50(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t arg1 = rd32(sp0 + 0x4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102a9a5cu: eax = g->eax; ecx = g->ecx; goto E_102a9a5c;
    case 0x102a9a61u: eax = g->eax; ecx = g->ecx; goto E_102a9a61;
    case 0x102a9a6au: eax = g->eax; ecx = g->ecx; goto E_102a9a6a;
    case 0x102a9a6du: eax = g->eax; ecx = g->ecx; goto E_102a9a6d;
    default: break;
    }
#endif

    COW_AT(102a9a50)
    eax = 0xau;
    ecx = arg1 + 0x40u;
L_102a9a5c: ;
    COW_AT(102a9a5c)
    t1 = rd32(ecx);
    if (t1 == 0u) goto L_102a9a6d;
    COW_AT(102a9a61)
    if ((int32_t)(eax + 1u) < 12)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_102a9a5c;
    }
    eax = eax + 1u;
    COW_AT(102a9a6a)
    eax = 0xffffffffu;
L_102a9a6d: ;
    COW_AT(102a9a6d)
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102a9a50(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102a9a5cu:
    {
        uint32_t eax;
        uint32_t ecx;
        eax = g->eax;
        ecx = g->ecx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102a9a61u:
    {
        uint32_t eax;
        uint32_t ecx;
        eax = g->eax;
        ecx = g->ecx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102a9a6au:
    {
        uint32_t eax;
        uint32_t ecx;
        eax = g->eax;
        ecx = g->ecx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102a9a6du:
    {
        uint32_t eax;
        uint32_t ecx;
        eax = g->eax;
        ecx = g->ecx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102a9a50(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102a9a50(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
