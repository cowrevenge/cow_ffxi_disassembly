/* f_0x1003de80 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=f64 stack_args=1 */
void cow_fn_1003de80(Guest* g)
{
    double d12;
    double d13;
    double d14;
    double d16;
    double d17;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1003de87u: eax = g->eax; self = g->ecx; loc_4 = rd32(sp0 - 4u); goto E_1003de87;
    case 0x1003de91u: eax = g->eax; self = g->ecx; edx = g->edx; loc_4 = rd32(sp0 - 4u); goto E_1003de91;
    case 0x1003dea7u: eax = g->eax; ecx = g->ecx; edx = g->edx; loc_4 = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1003dea7;
    case 0x1003dea9u: eax = g->eax; self = g->ecx; edx = g->edx; loc_4 = rd32(sp0 - 4u); goto E_1003dea9;
    case 0x1003debfu: eax = g->eax; ecx = g->ecx; edx = g->edx; loc_4 = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1003debf;
    case 0x1003ded2u: eax = g->eax; ecx = g->ecx; edx = g->edx; loc_4 = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1003ded2;
    case 0x1003dee7u: eax = g->eax; ecx = g->ecx; edx = g->edx; loc_4 = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1003dee7;
    case 0x1003deedu: eax = g->eax; ecx = g->ecx; edx = g->edx; loc_4 = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1003deed;
    case 0x1003defau: eax = g->eax; ecx = g->ecx; edx = g->edx; loc_4 = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1003defa;
    case 0x1003df04u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = rd32(sp0 - 4u); goto E_1003df04;
    case 0x1003df0au: eax = g->eax; ecx = g->ecx; edx = g->edx; loc_4 = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1003df0a;
    default: break;
    }
#endif

    COW_AT(1003de80)
    if (rd32(self) == 0u) goto L_1003df04;
    eax = rd32(self);
    COW_AT(1003de87)
    if ((rd8(self + 4u) & 0xfu) == 0u)
    {
        eax = rd32(eax);
    COW_AT(1003dea9)
        t7 = rd32(self + 8u);
        t8 = rd32(sp0 + 4u);
        g->eax = eax;
        g->edx = t8;
        g->esp = sp0 - 4u;
        COW_RET(0x1003debfu);
        t9 = cow_thiscall(g, COW_IMG(0x100544d0u), eax, 2, t8, t7);
        t10 = g->ecx;
        t11 = g->edx;
        d12 = cow_take_float(g);
        eax = t9;
        ecx = t10;
        edx = t11;
        loc_4 = t7;
        x0 = d12;
    }
    else
    {
        eax = rd32(eax);
    COW_AT(1003de91)
        t1 = rd32(self + 8u);
        t2 = rd32(sp0 + 4u);
        g->eax = eax;
        g->edx = t1;
        g->esp = sp0 - 4u;
        COW_RET(0x1003dea7u);
        t3 = cow_thiscall(g, COW_IMG(0x100546f0u), eax, 2, t2, t1);
        t4 = g->ecx;
        t5 = g->edx;
        d6 = cow_take_float(g);
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_4 = t1;
        x0 = d6;
    COW_AT(1003dea7)
    }
    COW_AT(1003debf)
    wrf32(sp0 + 4u, (float)x0);
    d13 = rdf64(COW_IMG(0x1032abc8u));
    d14 = (double)rdf32(sp0 + 4u);
    fpush(g, d14);
    fpush(g, d13);
    g->esp = sp0 - 4u;
    COW_RET(0x1003ded2u);
    t15 = cow_call_regs(g, COW_IMG(0x103138fau), eax, ecx, g->edx, 1, 0);
    d16 = cow_take_float(g);
    eax = t15;
    x0 = d16;
    COW_AT(1003ded2)
    d17 = fr(g, x0 * (double)rdf32(COW_IMG(0x1032a3b8u)));
    if ((cow_fsw(g, d17, (double)rdf32(COW_IMG(0x10329d30u)), 1u) & 0x4100u) != 0u)
    {
        eax = cow_fsw(g, d17, (double)rdf32(COW_IMG(0x10329d30u)), 1u) & 0x4100u;
        x0 = d17;
    }
    else
    {
        eax = cow_fsw(g, d17, (double)rdf32(COW_IMG(0x10329d30u)), 1u) & 0x4100u;
        x0 = d17;
    COW_AT(1003dee7)
        x0 = fr(g, x0 - (double)rdf32(COW_IMG(0x10329d2cu)));
    }
    COW_AT(1003deed)
    if (!(x0 < (double)rdf32(COW_IMG(0x10329d28u)))) goto L_1003df0a;
    COW_AT(1003defa)
    fpush(g, fr(g, x0 + (double)rdf32(COW_IMG(0x10329d2cu))));
    return;
L_1003df04: ;
    COW_AT(1003df04)
    loc_4 = self;
    x0 = (double)rdf32(COW_IMG(0x103295d8u));
L_1003df0a: ;
    COW_AT(1003df0a)
    fpush(g, x0);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1003de80(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1003de87u:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t loc_4;
        eax = g->eax;
        self = g->ecx;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1003de91u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_4;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1003dea7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1003dea9u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_4;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1003debfu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1003ded2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1003dee7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1003deedu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1003defau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1003df04u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1003df0au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1003de80(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1003de80(g);
    g->esp = sp0;
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
