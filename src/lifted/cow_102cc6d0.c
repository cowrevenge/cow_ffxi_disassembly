/* f_0x102cc6d0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_102cc6d0(Guest* g)
{
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d19;
    double d20;
    double d21;
    double d22;
    double d25;
    double d26;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_122c;
    uint32_t loc_1234;
    uint32_t loc_1238;
    uint32_t loc_123c;
    uint32_t loc_1240;
    uint32_t loc_1244;
    uint32_t loc_1248;
    uint32_t loc_124c;
    uint32_t loc_1250;
    uint32_t t1;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    double x3;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4712u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102cc6dau: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; goto E_102cc6da;
    case 0x102cc788u: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102cc788;
    case 0x102cc78cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_1250 = rd32(sp0 - 0x1250u); loc_124c = rd32(sp0 - 0x124cu); loc_1248 = rd32(sp0 - 0x1248u); loc_1244 = rd32(sp0 - 0x1244u); loc_1240 = rd32(sp0 - 0x1240u); loc_123c = rd32(sp0 - 0x123cu); loc_1238 = rd32(sp0 - 0x1238u); loc_1234 = rd32(sp0 - 0x1234u); loc_122c = rd32(sp0 - 0x122cu); goto E_102cc78c;
    case 0x102cc7f2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x3 = ST(0); x2 = ST(1); x1 = ST(2); x0 = ST(3); g->top = (g->top + 4u) & 7u; goto E_102cc7f2;
    case 0x102cc822u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x3 = ST(0); x2 = ST(1); x1 = ST(2); x0 = ST(3); g->top = (g->top + 4u) & 7u; goto E_102cc822;
    case 0x102cc894u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x3 = ST(0); x2 = ST(1); x1 = ST(2); x0 = ST(3); g->top = (g->top + 4u) & 7u; goto E_102cc894;
    case 0x102cc8c4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x3 = ST(0); x2 = ST(1); x1 = ST(2); x0 = ST(3); g->top = (g->top + 4u) & 7u; goto E_102cc8c4;
    case 0x102cc914u: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102cc914;
    default: break;
    }
#endif

    COW_AT(102cc6d0)
    COW_AT(102cc6da)
    wr32(sp0 - 0x1258u, in_ebx);
    wr32(sp0 - 0x125cu, in_ebp);
    wr32(sp0 - 0x1260u, in_esi);
    wr32(sp0 - 0x1264u, in_edi);
    t1 = rd32(sp0 + 8u) + 0x2800u;
    wr32(sp0 - 0x1230u, t1);
    t2 = rd32(sp0 + 8u);
    esi = t1;
    edi = sp0 - 0x1228u;
    ecx = 0x8au;
    while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    wr32(sp0 - 0x1248u, t2 + 8u);
    t3 = sp0 - 0x1000u - rd32(sp0 + 4u);
    wr32(sp0 - 0x122cu, t3);
    t4 = sp0 - 0x1004u - rd32(sp0 + 4u);
    wr32(sp0 - 0x1234u, t4);
    t5 = sp0 - 0x1008u - rd32(sp0 + 4u);
    wr32(sp0 - 0x1244u, t5);
    t6 = sp0 - 0x10b8u - rd32(sp0 + 4u);
    wr32(sp0 - 0x124cu, t6);
    t7 = sp0 - 0x1228u - rd32(sp0 + 4u);
    wr32(sp0 - 0x1240u, t7);
    wr32(sp0 - 0x1250u, sp0 - 0x1228u);
    t8 = sp0 - 0x100cu - rd32(sp0 + 4u);
    wr32(sp0 - 0x123cu, t8);
    t9 = sp0 - 0x10c8u - rd32(sp0 + 4u);
    wr32(sp0 - 0x1238u, t9);
    eax = rd32(sp0 + 4u) + 0xcu;
    edx = t8;
    ebx = sp0 - 0x10bcu - rd32(sp0 + 4u);
    ebp = sp0 - 0x10c4u - rd32(sp0 + 4u);
    esi = sp0 - 0x10c0u - rd32(sp0 + 4u);
    loc_1248 = t2 + 8u;
    loc_122c = t3;
    loc_1234 = t4;
    loc_1244 = t5;
    loc_124c = t6;
    loc_1240 = t7;
    loc_1250 = sp0 - 0x1228u;
    loc_123c = t8;
    loc_1238 = t9;
L_102cc78c: ;
    COW_AT(102cc78c)
    d10 = (double)rdf32(eax - 8u);
    wrf32(eax + loc_1244, (float)d10);
    d11 = (double)rdf32(eax - 0xcu);
    d12 = fr(g, cow_faddp(d10, fr(g, (double)rdf32(COW_IMG(0x10343d20u)) * (double)rdf32(eax + esi))));
    wrf32(eax + edx, (float)d11);
    d13 = fr(g, fr(g, d11 * (double)rdf32(COW_IMG(0x10343d20u))) + (double)rdf32(eax + ebp));
    wrf32(sp0 - 0x1254u, (float)(double)(float)d13);
    d14 = (double)rdf32(eax);
    wrf32(eax + rd32(sp0 - 0x122cu), (float)d14);
    d15 = (double)rdf32(eax - 4u);
    d16 = fr(g, cow_faddp(d14, fr(g, (double)rdf32(COW_IMG(0x10343d20u)) * (double)rdf32(eax + rd32(sp0 - 0x124cu)))));
    wrf32(eax + rd32(sp0 - 0x1234u), (float)d15);
    ecx = eax + loc_1244;
    edx = COW_IMG(0x10343d24u);
    edi = COW_IMG(0x10343d78u);
    x3 = (double)rdf32(sp0 - 0x1254u);
    x2 = fr(g, fr(g, d15 * (double)rdf32(COW_IMG(0x10343d20u))) + (double)rdf32(eax + ebx));
    x1 = d16;
    x0 = d12;
L_102cc7f2: ;
    COW_AT(102cc7f2)
    if (edx + 4u != COW_IMG(0x10343d7cu))
    {
        x3 = fr(g, cow_faddp(x3, fr(g, (double)rdf32(ecx - 0xcu) * (double)rdf32(edx))));
        x2 = fr(g, cow_faddp(x2, fr(g, (double)rdf32(ecx - 4u) * (double)rdf32(edx))));
        edx = edx + 4u;
        x1 = fr(g, cow_faddp(x1, fr(g, (double)rdf32(ecx) * (double)rdf32(edi))));
        x0 = fr(g, cow_faddp(x0, fr(g, (double)rdf32(ecx - 8u) * (double)rdf32(edi))));
        ecx = ecx - 8u;
        edi = edi - 4u;
        goto L_102cc7f2;
    }
    x3 = fr(g, cow_faddp(x3, fr(g, (double)rdf32(ecx - 0xcu) * (double)rdf32(edx))));
    x2 = fr(g, cow_faddp(x2, fr(g, (double)rdf32(ecx - 4u) * (double)rdf32(edx))));
    x1 = fr(g, cow_faddp(x1, fr(g, (double)rdf32(ecx) * (double)rdf32(edi))));
    x0 = fr(g, cow_faddp(x0, fr(g, (double)rdf32(ecx - 8u) * (double)rdf32(edi))));
    COW_AT(102cc822)
    t17 = rd32(sp0 - 0x124cu);
    t18 = rd32(sp0 - 0x1240u);
    wrf32(eax + ebp, (float)fr(g, x3 + x0));
    wrf32(eax + esi, (float)fr(g, x0 - x3));
    wrf32(eax + ebx, (float)fr(g, x2 + x1));
    d19 = fr(g, x1 - x2);
    wrf32(eax + t17, (float)d19);
    d20 = fr(g, fr(g, (double)rdf32(COW_IMG(0x10343d20u)) * (double)rdf32(eax + esi)) + (double)rdf32(rd32(sp0 - 0x1250u) + 4u));
    d21 = fr(g, fr(g, (double)rdf32(COW_IMG(0x10343d20u)) * (double)rdf32(rd32(sp0 - 0x1250u) + 8u)) + (double)rdf32(eax + ebx));
    d22 = fr(g, cow_faddp(d19, fr(g, (double)rdf32(COW_IMG(0x10343d20u)) * (double)rdf32(eax + t18))));
    wrf32(sp0 - 0x1254u, (float)(double)(float)d20);
    ecx = eax + rd32(sp0 - 0x1238u);
    edx = COW_IMG(0x10343d24u);
    edi = COW_IMG(0x10343d78u);
    x3 = (double)(float)d20;
    x2 = fr(g, fr(g, (double)rdf32(COW_IMG(0x10343d20u)) * (double)rdf32(eax + ebp)) + (double)rdf32(rd32(sp0 - 0x1250u)));
    x1 = d21;
    x0 = d22;
L_102cc894: ;
    COW_AT(102cc894)
    if (edx + 4u != COW_IMG(0x10343d7cu))
    {
        x3 = fr(g, cow_faddp(x3, fr(g, (double)rdf32(ecx - 8u) * (double)rdf32(edx))));
        x2 = fr(g, cow_faddp(x2, fr(g, (double)rdf32(ecx - 0xcu) * (double)rdf32(edx))));
        edx = edx + 4u;
        x1 = fr(g, cow_faddp(x1, fr(g, (double)rdf32(ecx - 4u) * (double)rdf32(edi))));
        x0 = fr(g, cow_faddp(x0, fr(g, (double)rdf32(ecx) * (double)rdf32(edi))));
        ecx = ecx - 0x10u;
        edi = edi - 4u;
        goto L_102cc894;
    }
    x3 = fr(g, cow_faddp(x3, fr(g, (double)rdf32(ecx - 8u) * (double)rdf32(edx))));
    x2 = fr(g, cow_faddp(x2, fr(g, (double)rdf32(ecx - 0xcu) * (double)rdf32(edx))));
    x1 = fr(g, cow_faddp(x1, fr(g, (double)rdf32(ecx - 4u) * (double)rdf32(edi))));
    x0 = fr(g, cow_faddp(x0, fr(g, (double)rdf32(ecx) * (double)rdf32(edi))));
    COW_AT(102cc8c4)
    wrf32(sp0 - 0x1254u, (float)(double)(float)x3);
    t23 = rd32(sp0 - 0x1248u) + 0x10u;
    wr32(sp0 - 0x1248u, t23);
    t24 = rd32(sp0 - 0x1250u) + 0x10u;
    wr32(sp0 - 0x1250u, t24);
    wrf32(t23 - 0x18u, (float)fr(g, x2 + x1));
    wrf32(t23 - 0x14u, (float)fr(g, x1 - x2));
    d25 = fr(g, x0 - (double)rdf32(sp0 - 0x1254u));
    wrf32(t23 - 0x10u, (float)d25);
    d26 = fr(g, (double)rdf32(sp0 - 0x1254u) + x0);
    wrf32(t23 - 0xcu, (float)d26);
    if (t24 != sp0 - 0x228u)
    {
        eax = eax + 0x10u;
        goto L_102cc788;
    }
    eax = eax + 0x10u;
    edx = t24;
    COW_AT(102cc914)
    esi = edx;
    edi = rd32(sp0 - 0x1230u);
    ecx = 0x8au;
    while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    g->ebx = rd32(sp0 - 0x1258u);
    g->esi = rd32(sp0 - 0x1260u);
    g->edi = rd32(sp0 - 0x1264u);
    g->ebp = rd32(sp0 - 0x125cu);
    g->edx = edx;
    return eax;
L_102cc788: ;
    COW_AT(102cc788)
    edx = rd32(sp0 - 0x123cu);
    loc_1248 = rd32(sp0 - 0x1248u);
    loc_122c = rd32(sp0 - 0x122cu);
    loc_1234 = rd32(sp0 - 0x1234u);
    loc_1244 = rd32(sp0 - 0x1244u);
    loc_124c = rd32(sp0 - 0x124cu);
    loc_1240 = rd32(sp0 - 0x1240u);
    loc_1250 = rd32(sp0 - 0x1250u);
    loc_123c = rd32(sp0 - 0x123cu);
    loc_1238 = rd32(sp0 - 0x1238u);
    goto L_102cc78c;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102cc6d0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102cc6dau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x1254u;
        (void)sp0;
        return 1;
    }
    case 0x102cc788u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1264u;
        g->ecx = sp0 - 0x228u;
        g->ecx = sp0 - 0x228u;
        (void)sp0;
        return 1;
    }
    case 0x102cc78cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_122c;
        uint32_t loc_1234;
        uint32_t loc_1238;
        uint32_t loc_123c;
        uint32_t loc_1240;
        uint32_t loc_1244;
        uint32_t loc_1248;
        uint32_t loc_124c;
        uint32_t loc_1250;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_1250 = rd32(sp0 - 0x1250u);
        loc_124c = rd32(sp0 - 0x124cu);
        loc_1248 = rd32(sp0 - 0x1248u);
        loc_1244 = rd32(sp0 - 0x1244u);
        loc_1240 = rd32(sp0 - 0x1240u);
        loc_123c = rd32(sp0 - 0x123cu);
        loc_1238 = rd32(sp0 - 0x1238u);
        loc_1234 = rd32(sp0 - 0x1234u);
        loc_122c = rd32(sp0 - 0x122cu);
        g->esp = sp0 - 0x1264u;
        (void)sp0;
        return 1;
    }
    case 0x102cc7f2u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        double x2;
        double x3;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x3 = ST(0);
        x2 = ST(1);
        x1 = ST(2);
        x0 = ST(3);
        g->top = (g->top + 4u) & 7u;
        g->esp = sp0 - 0x1264u;
        (void)sp0;
        return 1;
    }
    case 0x102cc822u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        double x2;
        double x3;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x3 = ST(0);
        x2 = ST(1);
        x1 = ST(2);
        x0 = ST(3);
        g->top = (g->top + 4u) & 7u;
        g->esp = sp0 - 0x1264u;
        (void)sp0;
        return 1;
    }
    case 0x102cc894u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        double x2;
        double x3;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x3 = ST(0);
        x2 = ST(1);
        x1 = ST(2);
        x0 = ST(3);
        g->top = (g->top + 4u) & 7u;
        g->esp = sp0 - 0x1264u;
        (void)sp0;
        return 1;
    }
    case 0x102cc8c4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        double x2;
        double x3;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x3 = ST(0);
        x2 = ST(1);
        x1 = ST(2);
        x0 = ST(3);
        g->top = (g->top + 4u) & 7u;
        g->esp = sp0 - 0x1264u;
        (void)sp0;
        return 1;
    }
    case 0x102cc914u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1264u;
        g->ecx = sp0 - 0x228u;
        g->ecx = sp0 - 0x228u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102cc6d0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102cc6d0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
