/* f_0x1031ad51 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=f64 stack_args=0 */
uint32_t cow_fn_1031ad51(Guest* g)
{
    double d1;
    double d12;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    double xin0 = ST(0);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031ad63u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; x1 = ST(0); x0 = ST(1); g->top = (g->top + 1u) & 7u; goto E_1031ad63;
    case 0x1031ad70u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; x1 = ST(0); x0 = ST(1); g->top = (g->top + 1u) & 7u; goto E_1031ad70;
    case 0x1031ad7bu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; x1 = ST(1); x0 = ST(2); g->top = (g->top + 2u) & 7u; goto E_1031ad7b;
    case 0x1031ad7fu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; x1 = ST(1); x0 = ST(2); g->top = (g->top + 2u) & 7u; goto E_1031ad7f;
    case 0x1031ad84u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; x1 = ST(0); x0 = ST(1); g->top = (g->top + 1u) & 7u; goto E_1031ad84;
    case 0x1031ad89u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; x1 = ST(0); x0 = ST(1); g->top = (g->top + 1u) & 7u; goto E_1031ad89;
    case 0x1031ad8bu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; x1 = ST(0); x0 = ST(1); g->top = (g->top + 1u) & 7u; goto E_1031ad8b;
    case 0x1031ad8fu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; x1 = ST(0); x0 = ST(1); g->top = (g->top + 1u) & 7u; goto E_1031ad8f;
    case 0x1031ad91u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; x1 = ST(0); x0 = ST(1); g->top = (g->top + 1u) & 7u; goto E_1031ad91;
    case 0x1031b048u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; x1 = ST(0); x0 = ST(1); g->top = (g->top + 1u) & 7u; goto E_1031b048;
    default: break;
    }
#endif

    COW_AT(1031ad51)
    wr8(in_ebp - 0x90u, 0xfeu);
    g->ecx = self & 0xffff00ffu;
    d1 = fr(g, xin0 * 1.4426950408889634);
    g->top = (g->top + 1u) & 7u;
    fpush(g, d1);
    COW_RET(0x1031ad63u);
    t2 = cow_call_regs(g, COW_IMG(0x1031ae9eu), g->eax, g->ecx, in_edx, 1, 0);
    t3 = g->ecx;
    t4 = g->edx;
    d5 = cow_take_float(g);
    d6 = cow_take_float(g);
    g->top = (g->top - 1u) & 7u;
    eax = t2;
    ecx = t3;
    edx = t4;
    x1 = d5;
    x0 = d6;
    COW_AT(1031ad63)
    t7 = rd8(in_ebp - 0x9fu);
    if (!(t7 & 1u))
    {
        x1 = fr(g, cow_faddp(x1, 1.0));
    }
    else
    {
        x1 = fr(g, cow_faddp(x1, 1.0));
    COW_AT(1031ad70)
        t8 = rd32(COW_IMG(0x109b26a4u));
        if (t8 == 1u)
        {
    COW_AT(1031ad7f)
            g->ecx = ecx;
            g->edx = edx;
            fpush(g, x1);
            fpush(g, 1.0);
            g->esp = sp0;
            COW_RET(0x1031ad84u);
            t9 = cow_call_regs(g, COW_IMG(0x1031e7d1u), eax, g->ecx, g->edx, 1, 0);
            t10 = g->ecx;
            t11 = g->edx;
            d12 = cow_take_float(g);
            eax = t9;
            ecx = t10;
            edx = t11;
            x1 = d12;
        }
        else
        {
    COW_AT(1031ad7b)
            x1 = fr(g, 1.0 / x1);
        }
    }
    COW_AT(1031ad84)
    if ((edx & 0x40u) == 0u)
    {
    COW_AT(1031ad89)
        x1 = fr(g, cow_fscale(x1, x0));
    }
    COW_AT(1031ad8b)
    if ((uint8_t)(ecx >> 8u) != 0u)
    {
    COW_AT(1031ad8f)
        x1 = -x1;
    }
    COW_AT(1031ad91)
    COW_AT(1031b048)
    g->edx = edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, x1);
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031ad51(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031ad63u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031ad70u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031ad7bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        x1 = ST(1);
        x0 = ST(2);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0;
        ST(0) = 1.0;
        (void)sp0;
        return 1;
    }
    case 0x1031ad7fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        x1 = ST(1);
        x0 = ST(2);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0;
        ST(0) = 1.0;
        (void)sp0;
        return 1;
    }
    case 0x1031ad84u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031ad89u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031ad8bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031ad8fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031ad91u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031b048u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        x1 = ST(0);
        x0 = ST(1);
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
void cow_adapter_1031ad51(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031ad51(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
