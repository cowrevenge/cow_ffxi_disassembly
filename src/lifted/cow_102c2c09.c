/* f_0x102c2c09 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t cow_fn_102c2c09(Guest* g)
{
    uint32_t edx;
    uint32_t t1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    const uint32_t arg3 = rd32(sp0 + 0xcu);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102c2c14u: in_edx = g->edx; goto E_102c2c14;
    case 0x102c2c18u: in_edx = g->edx; goto E_102c2c18;
    case 0x102c2c20u: edx = g->edx; goto E_102c2c20;
    case 0x102c2c28u: edx = g->edx; goto E_102c2c28;
    default: break;
    }
#endif

    COW_AT(102c2c09)
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
    COW_AT(102c2c14)
        if (arg2 == 0u)
        {
            edx = in_edx;
        }
        else
        {
    COW_AT(102c2c18)
            if (arg3 == 0u)
            {
                edx = in_edx;
            }
            else
            {
    COW_AT(102c2c20)
                t1 = rd32(arg2 + 0xd4u);
                wr32(arg3, t1);
                edx = t1;
            }
        }
    }
    COW_AT(102c2c28)
    g->edx = edx;
    return rd32(arg2 + 0xd8u);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102c2c09(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102c2c14u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edx;
        in_edx = g->edx;
        g->esp = sp0;
        g->eax = arg2;
        g->eax = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c2c18u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edx;
        in_edx = g->edx;
        g->esp = sp0;
        g->eax = arg2;
        g->eax = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c2c20u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t edx;
        edx = g->edx;
        g->esp = sp0;
        g->eax = arg2;
        g->eax = arg2;
        g->ecx = arg3;
        g->ecx = arg3;
        (void)sp0;
        return 1;
    }
    case 0x102c2c28u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t edx;
        edx = g->edx;
        g->esp = sp0;
        g->eax = arg2;
        g->eax = arg2;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102c2c09(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102c2c09(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
