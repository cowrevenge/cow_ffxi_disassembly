/* f_0x1031b22b - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1031b22b(Guest* g)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t sp0 = COW_ENTRY_SP0(g) + 0x4u;
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031b235u: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_1031b235;
    case 0x1031b23bu: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_1031b23b;
    case 0x1031b244u: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_1031b244;
    case 0x1031b24eu: eax = g->eax; goto E_1031b24e;
    case 0x1031b250u: eax = g->eax; goto E_1031b250;
    case 0x1031b253u: eax = g->eax; goto E_1031b253;
    default: break;
    }
#endif

    COW_AT(1031b22b)
    if (rd16(sp0 - 4u) == 0x27fu)
    {
        eax = (in_eax & 0xffff0000u) | rd16(sp0 - 4u);
        goto L_1031b253;
    }
    eax = (in_eax & 0xffff0000u) | rd16(sp0 - 4u);
    COW_AT(1031b235)
    if ((eax & 0x20u) == 0u)
    {
        eax = (eax & 0xffff0000u) | (eax & 0x20u);
        goto L_1031b250;
    }
    eax = (eax & 0xffff0000u) | (eax & 0x20u);
    COW_AT(1031b23b)
    if ((cow_fsw_g(g, 0u) & 0x20u) == 0u)
    {
        eax = (eax & 0xffff0000u) | (cow_fsw_g(g, 0u) & 0x20u);
        goto L_1031b250;
    }
    COW_AT(1031b244)
    g->esp = sp0 - 4u;
    COW_RET(0x1031b24eu);
    t1 = cow_call_regs(g, COW_IMG(0x1031b137u), 8u, self, in_edx, 1, 0);
    eax = t1;
    COW_AT(1031b24e)
    g->edx = rd32(sp0 - 4u);
    return eax;
L_1031b250: ;
    COW_AT(1031b250)
    g->fcw = rd16(sp0 - 4u);
L_1031b253: ;
    COW_AT(1031b253)
    g->edx = rd32(sp0 - 4u);
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031b22b(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp + 0x4u;
    switch (at)
    {
    case 0x1031b235u:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b23bu:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b244u:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b24eu:
    {
        uint32_t eax;
        eax = g->eax;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b250u:
    {
        uint32_t eax;
        eax = g->eax;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b253u:
    {
        uint32_t eax;
        eax = g->eax;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031b22b(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x4u;
    const uint32_t r = cow_fn_1031b22b(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
