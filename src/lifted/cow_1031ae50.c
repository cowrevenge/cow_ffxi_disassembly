/* f_0x1031ae50 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1031ae50(Guest* g)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g) + 0x4u;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    double xin0 = ST(0);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031ae64u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebp = g->ebp; goto E_1031ae64;
    case 0x1031ae70u: eax = g->eax; in_edx = g->edx; in_ebp = g->ebp; x0 = ST(0); goto E_1031ae70;
    case 0x1031ae72u: eax = g->eax; in_edx = g->edx; in_ebp = g->ebp; x0 = ST(0); goto E_1031ae72;
    case 0x1031ae73u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebp = g->ebp; goto E_1031ae73;
    default: break;
    }
#endif

    COW_AT(1031ae50)
    t1 = rd32(sp0 - 4u);
    wr16(in_ebp - 0xa0u, (uint16_t)cow_fsw(g, xin0, 0.0, 0u));
    t2 = rd8(in_ebp - 0x9fu);
    if (t2 & 1u)
    {
        eax = t1;
        goto L_1031ae73;
    }
    eax = t1;
    COW_AT(1031ae64)
    if ((uint8_t)(self >> 8u) == 0u)
    {
        x0 = rdf80(COW_IMG(0x103d0920u));
    }
    else
    {
        x0 = rdf80(COW_IMG(0x103d0920u));
    COW_AT(1031ae70)
        x0 = -x0;
    }
    COW_AT(1031ae72)
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    return eax;
L_1031ae73: ;
    COW_AT(1031ae73)
    wr8(in_ebp - 0x90u, 4u);
    g->esp = sp0;
    return cow_tailcall(g, COW_IMG(0x1031b056u), eax, self, in_edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031ae50(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp + 0x4u;
    switch (at)
    {
    case 0x1031ae64u:
    {
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031ae70u:
    {
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        double x0;
        eax = g->eax;
        in_edx = g->edx;
        in_ebp = g->ebp;
        x0 = ST(0);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031ae72u:
    {
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        double x0;
        eax = g->eax;
        in_edx = g->edx;
        in_ebp = g->ebp;
        x0 = ST(0);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031ae73u:
    {
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031ae50(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x4u;
    cow_away = 0;
    const uint32_t r = cow_fn_1031ae50(g);
    if (cow_away)
    {
        cow_away = 0;
        return; /* left on the stack it jumped to */
    }
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
