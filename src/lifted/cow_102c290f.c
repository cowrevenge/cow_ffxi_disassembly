/* f_0x102c290f - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t png_get_offsets_group(Guest* g)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102c2916u:  goto E_102c2916;
    case 0x102c291eu:  goto E_102c291e;
    case 0x102c2924u:  goto E_102c2924;
    case 0x102c292au:  goto E_102c292a;
    case 0x102c292eu:  goto E_102c292e;
    default: break;
    }
#endif

    COW_AT(102c290f)
    if (arg1 == 0u) goto L_102c292e;
    COW_AT(102c2916)
    if (arg2 == 0u) goto L_102c292e;
    COW_AT(102c291e)
    t1 = rd8(arg2 + 9u);
    if (!(t1 & 1u)) goto L_102c292e;
    COW_AT(102c2924)
    t2 = rd8(arg2 + 0x6cu);
    if ((uint8_t)t2 != 1u) goto L_102c292e;
    COW_AT(102c292a)
    return rd32(arg2 + 0x64u);
L_102c292e: ;
    COW_AT(102c292e)
    return 0u;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102c290f(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102c2916u:
    {
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102c291eu:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        g->esp = sp0;
        g->eax = arg2;
        g->eax = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c2924u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        g->esp = sp0;
        g->eax = arg2;
        g->eax = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c292au:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        g->esp = sp0;
        g->eax = arg2;
        g->eax = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c292eu:
    {
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102c290f(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = png_get_offsets_group(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
