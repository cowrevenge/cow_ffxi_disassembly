/* f_0x103228dc - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
void cow_fn_103228dc(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t in_edx = g->edx;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103228e6u: eax = g->eax; in_edx = g->edx; goto E_103228e6;
    case 0x103228e7u: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103228e7;
    case 0x103228ebu: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103228eb;
    case 0x103228efu: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103228ef;
    case 0x103228f3u: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103228f3;
    case 0x103228f4u: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103228f4;
    case 0x103228fau: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103228fa;
    case 0x103228fbu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103228fb;
    case 0x103228fcu: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103228fc;
    case 0x10322900u: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_10322900;
    case 0x10322902u: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_10322902;
    case 0x10322911u: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_10322911;
    default: break;
    }
#endif

    COW_AT(103228dc)
    if (rd8(arg1) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | rd8(arg1);
    COW_AT(103228e6)
        ecx = arg1;
        edx = in_edx;
L_103228e7: ;
    COW_AT(103228e7)
        if ((int8_t)eax < 48) goto L_103228fc;
    COW_AT(103228eb)
        if ((int8_t)eax > 57) goto L_103228fc;
    COW_AT(103228ef)
        wr8(ecx, (uint8_t)((uint8_t)eax - 0x30u));
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x30u);
L_103228f3: ;
    COW_AT(103228f3)
        ecx = ecx + 1u;
L_103228f4: ;
    COW_AT(103228f4)
        if (rd8(ecx) != 0u)
        {
            eax = (eax & 0xffffff00u) | rd8(ecx);
            goto L_103228e7;
        }
    COW_AT(103228fa)
    }
    COW_AT(103228fb)
    return;
L_103228fc: ;
    COW_AT(103228fc)
    if ((uint8_t)eax != 0x3bu) goto L_103228f3;
    COW_AT(10322900)
    eax = ecx;
L_10322902: ;
    COW_AT(10322902)
    t1 = rd8(eax + 1u);
    wr8(eax, (uint8_t)t1);
    t2 = rd8(eax + 1u);
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t1;
        goto L_10322902;
    }
    eax = eax + 1u;
    edx = (edx & 0xffffff00u) | t1;
    COW_AT(10322911)
    goto L_103228f4;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_103228dc(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x103228e6u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        g->esp = sp0;
        g->ecx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103228e7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103228ebu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103228efu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103228f3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103228f4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103228fau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103228fbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x103228fcu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10322900u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10322902u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10322911u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_103228dc(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_103228dc(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
