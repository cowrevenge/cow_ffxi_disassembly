/* f_0x10047bb0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=f64 stack_args=1 */
void cow_fn_10047bb0(Guest* g)
{
    double d10;
    double d11;
    double d12;
    double d14;
    double d15;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10047bb6u: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_10047bb6;
    case 0x10047bc0u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10047bc0;
    case 0x10047bccu: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10047bcc;
    case 0x10047bceu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10047bce;
    case 0x10047bdau: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10047bda;
    case 0x10047bedu: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10047bed;
    case 0x10047c02u: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10047c02;
    case 0x10047c08u: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10047c08;
    case 0x10047c15u: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10047c15;
    case 0x10047c1eu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10047c1e;
    case 0x10047c24u: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10047c24;
    default: break;
    }
#endif

    COW_AT(10047bb0)
    if (rd32(self) == 0u) goto L_10047c1e;
    eax = rd32(self);
    COW_AT(10047bb6)
    if ((rd8(self + 4u) & 0xfu) == 0u)
    {
        eax = rd32(eax);
    COW_AT(10047bce)
        t6 = rd32(sp0 + 4u);
        g->edx = t6;
        g->esp = sp0;
        COW_RET(0x10047bdau);
        t7 = cow_call_regs(g, COW_IMG(0x10054500u), eax, eax, g->edx, 0, 1, t6);
        t8 = g->ecx;
        t9 = g->edx;
        d10 = cow_take_float(g);
        eax = t7;
        ecx = t8;
        edx = t9;
        x0 = d10;
    }
    else
    {
        eax = rd32(eax);
        edx = (in_edx & 0xffffff00u) | rd8(self + 4u);
    COW_AT(10047bc0)
        t1 = rd32(sp0 + 4u);
        g->edx = edx;
        g->esp = sp0;
        COW_RET(0x10047bccu);
        t2 = cow_call_regs(g, COW_IMG(0x100547a0u), eax, eax, g->edx, 0, 1, t1);
        t3 = g->ecx;
        t4 = g->edx;
        d5 = cow_take_float(g);
        eax = t2;
        ecx = t3;
        edx = t4;
        x0 = d5;
    COW_AT(10047bcc)
    }
    COW_AT(10047bda)
    wrf32(sp0 + 4u, (float)x0);
    d11 = rdf64(COW_IMG(0x1032abc8u));
    d12 = (double)rdf32(sp0 + 4u);
    fpush(g, d12);
    fpush(g, d11);
    g->esp = sp0;
    COW_RET(0x10047bedu);
    t13 = cow_call_regs(g, COW_IMG(0x103138fau), eax, ecx, g->edx, 1, 0);
    d14 = cow_take_float(g);
    eax = t13;
    x0 = d14;
    COW_AT(10047bed)
    d15 = fr(g, x0 * (double)rdf32(COW_IMG(0x1032a3b8u)));
    if ((cow_fsw(g, d15, (double)rdf32(COW_IMG(0x1032a3b8u)), 1u) & 0x4100u) != 0u)
    {
        eax = cow_fsw(g, d15, (double)rdf32(COW_IMG(0x1032a3b8u)), 1u) & 0x4100u;
        x0 = d15;
    }
    else
    {
        eax = cow_fsw(g, d15, (double)rdf32(COW_IMG(0x1032a3b8u)), 1u) & 0x4100u;
        x0 = d15;
    COW_AT(10047c02)
        x0 = fr(g, x0 - (double)rdf32(COW_IMG(0x1032a3b0u)));
    }
    COW_AT(10047c08)
    if (!(x0 < (double)rdf32(COW_IMG(0x1032a3b4u)))) goto L_10047c24;
    COW_AT(10047c15)
    fpush(g, fr(g, x0 + (double)rdf32(COW_IMG(0x1032a3b0u))));
    return;
L_10047c1e: ;
    COW_AT(10047c1e)
    x0 = (double)rdf32(COW_IMG(0x103295d8u));
L_10047c24: ;
    COW_AT(10047c24)
    fpush(g, x0);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10047bb0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10047bb6u:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10047bc0u:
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
    case 0x10047bccu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10047bceu:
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
    case 0x10047bdau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10047bedu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10047c02u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10047c08u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10047c15u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10047c1eu:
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
    case 0x10047c24u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10047bb0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10047bb0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
