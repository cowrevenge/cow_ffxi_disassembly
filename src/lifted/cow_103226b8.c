/* f_0x103226b8 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
void cow_fn_103226b8(Guest* g)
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
    case 0x103226c2u: eax = g->eax; in_edx = g->edx; goto E_103226c2;
    case 0x103226c3u: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103226c3;
    case 0x103226c7u: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103226c7;
    case 0x103226cbu: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103226cb;
    case 0x103226cfu: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103226cf;
    case 0x103226d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103226d0;
    case 0x103226d6u: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103226d6;
    case 0x103226d7u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103226d7;
    case 0x103226d8u: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103226d8;
    case 0x103226dcu: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103226dc;
    case 0x103226deu: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103226de;
    case 0x103226edu: eax = g->eax; ecx = g->ecx; edx = g->edx; g->esi = rd32(sp0 - 4u); goto E_103226ed;
    default: break;
    }
#endif

    COW_AT(103226b8)
    if (rd8(arg1) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | rd8(arg1);
    COW_AT(103226c2)
        ecx = arg1;
        edx = in_edx;
L_103226c3: ;
    COW_AT(103226c3)
        if ((int8_t)eax < 48) goto L_103226d8;
    COW_AT(103226c7)
        if ((int8_t)eax > 57) goto L_103226d8;
    COW_AT(103226cb)
        wr8(ecx, (uint8_t)((uint8_t)eax - 0x30u));
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x30u);
L_103226cf: ;
    COW_AT(103226cf)
        ecx = ecx + 1u;
L_103226d0: ;
    COW_AT(103226d0)
        if (rd8(ecx) != 0u)
        {
            eax = (eax & 0xffffff00u) | rd8(ecx);
            goto L_103226c3;
        }
    COW_AT(103226d6)
    }
    COW_AT(103226d7)
    return;
L_103226d8: ;
    COW_AT(103226d8)
    if ((uint8_t)eax != 0x3bu) goto L_103226cf;
    COW_AT(103226dc)
    eax = ecx;
L_103226de: ;
    COW_AT(103226de)
    t1 = rd8(eax + 1u);
    wr8(eax, (uint8_t)t1);
    t2 = rd8(eax + 1u);
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t1;
        goto L_103226de;
    }
    eax = eax + 1u;
    edx = (edx & 0xffffff00u) | t1;
    COW_AT(103226ed)
    goto L_103226d0;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_103226b8(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x103226c2u:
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
    case 0x103226c3u:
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
    case 0x103226c7u:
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
    case 0x103226cbu:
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
    case 0x103226cfu:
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
    case 0x103226d0u:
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
    case 0x103226d6u:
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
    case 0x103226d7u:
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
    case 0x103226d8u:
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
    case 0x103226dcu:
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
    case 0x103226deu:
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
    case 0x103226edu:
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
void cow_adapter_103226b8(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_103226b8(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
