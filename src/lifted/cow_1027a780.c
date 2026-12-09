/* f_0x1027a780 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
uint32_t cow_fn_1027a780(Guest* g)
{
    double d1;
    double d13;
    double d15;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1027a79cu: eax = g->eax; ecx = g->ecx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1027a79c;
    case 0x1027a7ddu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_4 = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1027a7dd;
    case 0x1027a7efu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_4 = rd32(sp0 - 4u); goto E_1027a7ef;
    case 0x1027a7f4u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_4 = rd32(sp0 - 4u); goto E_1027a7f4;
    case 0x1027a808u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_4 = rd32(sp0 - 4u); goto E_1027a808;
    case 0x1027a80du: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_4 = rd32(sp0 - 4u); goto E_1027a80d;
    case 0x1027a864u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x14u); in_esi = rd32(sp0 - 0x10u); in_ebp = rd32(sp0 - 0xcu); in_ebx = rd32(sp0 - 8u); loc_4 = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x10u); goto E_1027a864;
    case 0x1027a86au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x14u); in_esi = rd32(sp0 - 0x10u); in_ebp = rd32(sp0 - 0xcu); in_ebx = rd32(sp0 - 8u); loc_4 = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x10u); goto E_1027a86a;
    default: break;
    }
#endif

    COW_AT(1027a780)
    d1 = fr(g, fr(g, (double)rdf32(rd32(sp0 + 8u) + 0x10u) + (double)rdf32(rd32(sp0 + 8u))) + (double)rdf32(rd32(sp0 + 8u) + 0x20u));
    if ((cow_fsw(g, d1, (double)rdf32(COW_IMG(0x103295d8u)), 1u) & 0x4100u) != 0u)
    {
        eax = cow_fsw(g, d1, (double)rdf32(COW_IMG(0x103295d8u)), 1u) & 0x4100u;
        ecx = rd32(sp0 + 8u);
        x0 = d1;
        goto L_1027a7dd;
    }
    ecx = rd32(sp0 + 8u);
    x0 = d1;
    COW_AT(1027a79c)
    d2 = fr(g, (double)rdf32(COW_IMG(0x10329ce4u)) / fr(g, (double)rdf32(COW_IMG(0x10329a08u)) / fr(g, sqrt(fr(g, x0 + (double)rdf32(COW_IMG(0x1032961cu)))))));
    d3 = fr(g, (double)rdf32(COW_IMG(0x10329a08u)) / fr(g, sqrt(fr(g, x0 + (double)rdf32(COW_IMG(0x1032961cu))))));
    wrf32(arg1 + 0xcu, (float)d2);
    d4 = fr(g, fr(g, (double)rdf32(ecx + 0x1cu) - (double)rdf32(ecx + 0x14u)) * d3);
    wrf32(arg1, (float)d4);
    d5 = fr(g, fr(g, (double)rdf32(ecx + 8u) - (double)rdf32(ecx + 0x18u)) * d3);
    wrf32(arg1 + 4u, (float)d5);
    d6 = fr(g, fr(g, (double)rdf32(ecx + 0xcu) - (double)rdf32(ecx + 4u)) * d3);
    wrf32(arg1 + 8u, (float)d6);
    return arg1;
L_1027a7dd: ;
    COW_AT(1027a7dd)
    d7 = (double)rdf32(ecx + 0x10u);
    if ((cow_fsw(g, d7, (double)rdf32(ecx), 0u) & 0x4100u) != 0u)
    {
        edx = 0u;
    }
    else
    {
    COW_AT(1027a7ef)
        edx = 1u;
    }
    COW_AT(1027a7f4)
    d8 = (double)rdf32(ecx + 0x20u);
    d9 = (double)rdf32(ecx + edx * 0x10u);
    if ((cow_fsw(g, d8, d9, 0u) & 0x4100u) == 0u)
    {
    COW_AT(1027a808)
        edx = 2u;
    }
    COW_AT(1027a80d)
    t10 = rd32(COW_IMG(0x103b4074u) + edx * 4u);
    t11 = rd32(COW_IMG(0x103b4074u) + t10 * 4u);
    t12 = ecx + t10 * 4u + t11 * 0xcu;
    d13 = fr(g, fr(g, (double)rdf32(ecx + edx * 0x10u) - fr(g, (double)rdf32(ecx + t11 * 0x10u) + (double)rdf32(ecx + t10 * 0x10u))) + rdf64(COW_IMG(0x1032a100u)));
    wr32(sp0 + 8u, t12);
    t14 = ecx + t10 * 0xcu + t11 * 4u;
    if (!((double)rdf32(t12) < (double)rdf32(t14)))
    {
        ebx = t10 * 3u;
        esi = t10;
        edi = t11;
        loc_4 = t14;
        x0 = fr(g, sqrt(d13));
    }
    else
    {
        ebx = t10 * 3u;
        esi = t10;
        edi = t11;
        loc_4 = t14;
        x0 = fr(g, sqrt(d13));
    COW_AT(1027a864)
        x0 = fr(g, x0 * (double)rdf32(COW_IMG(0x1032a3f0u)));
    }
    COW_AT(1027a86a)
    d15 = fr(g, (double)rdf32(COW_IMG(0x10329a08u)) * x0);
    wrf32(arg1 + edx * 4u, (float)d15);
    wr32(sp0 - 0x14u, in_edi);
    wr32(sp0 - 0x10u, in_esi);
    wr32(sp0 - 0xcu, in_ebp);
    wr32(sp0 - 8u, in_ebx);
    wr32(sp0 - 4u, loc_4);
    g->esp = sp0 - 0x14u;
    g->ebx = ebx + edx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = edx * 3u + esi;
    g->edx = edx;
    fpush(g, x0);
    return cow_tailcall(g, COW_IMG(0x1027a880u), arg1, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1027a780(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1027a79cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1027a7ddu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_4;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1027a7efu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1027a7f4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1027a808u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1027a80du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1027a864u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_4;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x14u);
        in_esi = rd32(sp0 - 0x10u);
        in_ebp = rd32(sp0 - 0xcu);
        in_ebx = rd32(sp0 - 8u);
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    case 0x1027a86au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_4;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x14u);
        in_esi = rd32(sp0 - 0x10u);
        in_ebp = rd32(sp0 - 0xcu);
        in_ebx = rd32(sp0 - 8u);
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1027a780(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1027a780(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
