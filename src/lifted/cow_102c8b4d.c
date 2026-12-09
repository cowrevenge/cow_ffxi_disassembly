/* f_0x102c8b4d - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t png_set_unknown_chunk_location(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t in_edx = g->edx;
    const uint32_t arg4 = rd32(sp0 + 0x10u);
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    const uint32_t arg3 = rd32(sp0 + 0xcu);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102c8b54u: in_eax = g->eax; in_edx = g->edx; goto E_102c8b54;
    case 0x102c8b5cu: eax = g->eax; in_edx = g->edx; goto E_102c8b5c;
    case 0x102c8b64u: in_edx = g->edx; goto E_102c8b64;
    case 0x102c8b6cu: in_edx = g->edx; goto E_102c8b6c;
    case 0x102c8b7du: eax = g->eax; edx = g->edx; goto E_102c8b7d;
    default: break;
    }
#endif

    COW_AT(102c8b4d)
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    COW_AT(102c8b54)
        if (arg2 == 0u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
    COW_AT(102c8b5c)
            if ((int32_t)arg3 < 0)
            {
                eax = arg3;
                edx = in_edx;
            }
            else
            {
    COW_AT(102c8b64)
                if ((int32_t)arg3 >= (int32_t)rd32(arg2 + 0xc0u))
                {
                    eax = arg3;
                    edx = in_edx;
                }
                else
                {
    COW_AT(102c8b6c)
                    wr8(arg3 * 0x14u + rd32(arg2 + 0xbcu) + 0x10u, (uint8_t)arg4);
                    eax = arg3 * 5u;
                    edx = (in_edx & 0xffffff00u) | (uint8_t)arg4;
                }
            }
        }
    }
    COW_AT(102c8b7d)
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102c8b4d(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102c8b54u:
    {
        uint32_t in_eax;
        uint32_t in_edx;
        in_eax = g->eax;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102c8b5cu:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        g->esp = sp0;
        g->ecx = arg2;
        g->ecx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c8b64u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t in_edx;
        in_edx = g->edx;
        g->esp = sp0;
        g->eax = arg3;
        g->eax = arg3;
        g->ecx = arg2;
        g->ecx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c8b6cu:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t in_edx;
        in_edx = g->edx;
        g->esp = sp0;
        g->eax = arg3;
        g->eax = arg3;
        g->ecx = arg2;
        g->ecx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c8b7du:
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
void cow_adapter_102c8b4d(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = png_set_unknown_chunk_location(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
