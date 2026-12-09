/* f_0x10313904 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=f64 stack_args=0 */
uint32_t cow_fn_10313904(Guest* g)
{
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    double x0;
    double x1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    double xin0 = ST(0);
    double xin1 = ST(1);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10313906u: eax = g->eax; ecx = g->ecx; edx = g->edx; x1 = ST(0); x0 = ST(1); goto E_10313906;
    case 0x1031390fu: eax = g->eax; ecx = g->ecx; edx = g->edx; x1 = ST(0); x0 = ST(1); goto E_1031390f;
    case 0x10313913u: eax = g->eax; ecx = g->ecx; edx = g->edx; x1 = ST(0); x0 = ST(1); goto E_10313913;
    case 0x1031391fu: eax = g->eax; ecx = g->ecx; edx = g->edx; x1 = ST(0); x0 = ST(1); goto E_1031391f;
    default: break;
    }
#endif

    COW_AT(10313904)
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    x1 = xin1;
    x0 = xin0;
L_10313906: ;
    COW_AT(10313906)
    t1 = rd32(COW_IMG(0x109b26a4u));
    if (t1 == 1u) goto L_10313913;
    COW_AT(1031390f)
    g->c2 = 0;
    if (cow_fsw_g(g, 0u) >> 0xau & 1u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw_g(g, 0u);
        x1 = fr(g, fmod(x1, x0));
        goto L_10313906;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw_g(g, 0u);
    x1 = fr(g, fmod(x1, x0));
L_1031391f: ;
    COW_AT(1031391f)
    g->edx = edx;
    g->top = (g->top + 2u) & 7u;
    fpush(g, x1);
    return eax;
L_10313913: ;
    COW_AT(10313913)
    g->eax = eax;
    g->top = (g->top + 2u) & 7u;
    fpush(g, x0);
    fpush(g, x1);
    g->esp = sp0;
    COW_RET(0x10313918u);
    t2 = cow_fastcall(g, COW_IMG(0x1031e9ecu), ecx, edx, 0);
    t3 = g->ecx;
    t4 = g->edx;
    d5 = cow_take_float(g);
    d6 = cow_take_float(g);
    g->top = (g->top - 2u) & 7u;
    if (cow_fsw_g(g, 0u) >> 0xau & 1u)
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)cow_fsw_g(g, 0u);
        ecx = t3;
        edx = t4;
        x1 = d5;
        x0 = d6;
        goto L_10313906;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)cow_fsw_g(g, 0u);
    edx = t4;
    x1 = d5;
    x0 = d6;
    goto L_1031391f;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10313904(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10313906u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x1 = ST(0);
        x0 = ST(1);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031390fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x1 = ST(0);
        x0 = ST(1);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10313913u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x1 = ST(0);
        x0 = ST(1);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031391fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x1 = ST(0);
        x0 = ST(1);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10313904(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10313904(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
