/* f_0x102cea40 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
uint32_t cow_fn_102cea40(Guest* g)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d17;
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
    uint32_t t16;
    uint32_t t18;
    double x0;
    double x1;
    double x2;
    double x3;
    uint32_t sp0 = COW_ENTRY_SP0(g);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102cea50u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 0x10u); g->edi = rd32(sp0 - 0x18u); g->esi = rd32(sp0 - 0x14u); goto E_102cea50;
    case 0x102ceaf2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; x3 = ST(0); x2 = ST(1); x1 = ST(2); x0 = ST(3); g->top = (g->top + 4u) & 7u; g->ebx = rd32(sp0 - 0x10u); g->edi = rd32(sp0 - 0x18u); g->esi = rd32(sp0 - 0x14u); goto E_102ceaf2;
    case 0x102ceb22u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; x3 = ST(0); x2 = ST(1); x1 = ST(2); x0 = ST(3); g->top = (g->top + 4u) & 7u; g->ebx = rd32(sp0 - 0x10u); g->edi = rd32(sp0 - 0x18u); g->esi = rd32(sp0 - 0x14u); goto E_102ceb22;
    case 0x102ceba3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; x3 = ST(0); x2 = ST(1); x1 = ST(2); x0 = ST(3); g->top = (g->top + 4u) & 7u; g->ebx = rd32(sp0 - 0x10u); g->edi = rd32(sp0 - 0x18u); g->esi = rd32(sp0 - 0x14u); goto E_102ceba3;
    case 0x102cebd3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; x3 = ST(0); x2 = ST(1); x1 = ST(2); x0 = ST(3); g->top = (g->top + 4u) & 7u; g->ebx = rd32(sp0 - 0x10u); g->edi = rd32(sp0 - 0x18u); g->esi = rd32(sp0 - 0x14u); goto E_102cebd3;
    case 0x102cebfbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 0x10u); g->edi = rd32(sp0 - 0x18u); g->esi = rd32(sp0 - 0x14u); goto E_102cebfb;
    default: break;
    }
#endif

    COW_AT(102cea40)
    eax = rd32(sp0 + 4u);
    ebx = rd32(sp0 + 4u) + 0x1000u;
L_102cea50: ;
    COW_AT(102cea50)
    d1 = (double)rdf32(eax + 0x228u);
    d2 = (double)(float)fr(g, d1 - (double)rdf32(eax + 0x22cu));
    d3 = fr(g, d1 - (double)rdf32(eax + 0x22cu));
    d4 = (double)rdf32(eax + 0x22cu);
    wrf32(eax + 0x228u, (float)d3);
    d5 = (double)(float)fr(g, cow_faddp(d1, d4));
    wrf32(eax + 0x22cu, (float)fr(g, cow_faddp(d1, d4)));
    d6 = (double)rdf32(eax + 0x234u);
    d7 = fr(g, d6 + (double)rdf32(eax + 0x230u));
    d8 = (double)rdf32(eax + 0x230u);
    wrf32(sp0 + 4u, (float)d7);
    wrf32(eax + 0x234u, (float)d7);
    d9 = (double)(float)fr(g, d6 - d8);
    wrf32(eax + 0x230u, (float)fr(g, d6 - d8));
    ecx = eax + 0xb8u;
    edx = eax + 0x220u;
    esi = COW_IMG(0x103449d4u);
    edi = COW_IMG(0x10344a28u);
    x3 = fr(g, fr(g, (double)rdf32(COW_IMG(0x103449d0u)) * (double)rdf32(eax + 0xc0u)) + d9);
    x2 = fr(g, fr(g, (double)rdf32(COW_IMG(0x103449d0u)) * (double)rdf32(sp0 + 4u)) + (double)rdf32(eax + 0xc4u));
    x1 = fr(g, fr(g, (double)rdf32(COW_IMG(0x103449d0u)) * d5) + (double)rdf32(eax + 0xbcu));
    x0 = fr(g, fr(g, (double)rdf32(COW_IMG(0x103449d0u)) * (double)rdf32(eax + 0xb8u)) + d2);
L_102ceaf2: ;
    COW_AT(102ceaf2)
    if ((int32_t)(esi + 4u) <= (int32_t)COW_IMG(0x10344a28u))
    {
        x3 = fr(g, cow_faddp(x3, fr(g, (double)rdf32(edx) * (double)rdf32(edi))));
        x2 = fr(g, cow_faddp(x2, fr(g, (double)rdf32(edx + 4u) * (double)rdf32(esi))));
        x1 = fr(g, cow_faddp(x1, fr(g, (double)rdf32(edx - 4u) * (double)rdf32(esi))));
        esi = esi + 4u;
        x0 = fr(g, cow_faddp(x0, fr(g, (double)rdf32(edx - 8u) * (double)rdf32(edi))));
        edx = edx - 0x10u;
        edi = edi - 4u;
        goto L_102ceaf2;
    }
    x3 = fr(g, cow_faddp(x3, fr(g, (double)rdf32(edx) * (double)rdf32(edi))));
    x2 = fr(g, cow_faddp(x2, fr(g, (double)rdf32(edx + 4u) * (double)rdf32(esi))));
    x1 = fr(g, cow_faddp(x1, fr(g, (double)rdf32(edx - 4u) * (double)rdf32(esi))));
    x0 = fr(g, cow_faddp(x0, fr(g, (double)rdf32(edx - 8u) * (double)rdf32(edi))));
    COW_AT(102ceb22)
    d10 = (double)(float)fr(g, x0 - x3);
    d11 = (double)(float)fr(g, x3 + x0);
    wr32(eax + 0xbcu, cow_f2bits(d11));
    d12 = (double)(float)fr(g, x1 - x2);
    wrf32(sp0 + 4u, (float)fr(g, x2 + x1));
    d13 = fr(g, d11 * (double)rdf32(COW_IMG(0x103449d0u)));
    wr32(ecx, cow_f2bits(d10));
    d14 = fr(g, (double)rdf32(COW_IMG(0x103449d0u)) * (double)rdf32(eax));
    d15 = fr(g, d13 + (double)rdf32(eax + 4u));
    wr32(eax + 0xc0u, cow_f2bits(d12));
    t16 = rd32(sp0 + 4u);
    d17 = fr(g, (double)rdf32(COW_IMG(0x103449d0u)) * (double)rdf32(eax + 8u));
    wr32(eax + 0xc4u, t16);
    edx = COW_IMG(0x103449d4u);
    esi = COW_IMG(0x10344a28u);
    x3 = fr(g, fr(g, (double)rdf32(sp0 + 4u) * (double)rdf32(COW_IMG(0x103449d0u))) + (double)rdf32(eax + 0xcu));
    x2 = fr(g, d17 + d12);
    x1 = fr(g, d14 + d10);
    x0 = d15;
L_102ceba3: ;
    COW_AT(102ceba3)
    if ((int32_t)(edx + 4u) <= (int32_t)COW_IMG(0x10344a28u))
    {
        x3 = fr(g, cow_faddp(x3, fr(g, (double)rdf32(ecx + 4u) * (double)rdf32(edx))));
        x2 = fr(g, cow_faddp(x2, fr(g, (double)rdf32(esi) * (double)rdf32(ecx))));
        x1 = fr(g, cow_faddp(x1, fr(g, (double)rdf32(ecx - 8u) * (double)rdf32(esi))));
        esi = esi - 4u;
        x0 = fr(g, cow_faddp(x0, fr(g, (double)rdf32(ecx - 4u) * (double)rdf32(edx))));
        ecx = ecx - 8u;
        edx = edx + 4u;
        goto L_102ceba3;
    }
    x3 = fr(g, cow_faddp(x3, fr(g, (double)rdf32(ecx + 4u) * (double)rdf32(edx))));
    x2 = fr(g, cow_faddp(x2, fr(g, (double)rdf32(esi) * (double)rdf32(ecx))));
    x1 = fr(g, cow_faddp(x1, fr(g, (double)rdf32(ecx - 8u) * (double)rdf32(esi))));
    x0 = fr(g, cow_faddp(x0, fr(g, (double)rdf32(ecx - 4u) * (double)rdf32(edx))));
    edx = edx + 4u;
    COW_AT(102cebd3)
    wrf32(sp0 + 4u, (float)x3);
    wrf32(eax, (float)x1);
    t18 = rd32(sp0 + 4u);
    wrf32(eax + 4u, (float)x0);
    wrf32(eax + 8u, (float)x2);
    wr32(eax + 0xcu, t18);
    if (eax + 0x10u < ebx)
    {
        eax = eax + 0x10u;
        goto L_102cea50;
    }
    eax = eax + 0x10u;
    COW_AT(102cebfb)
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102cea40(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102cea50u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102ceaf2u:
    {
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        x3 = ST(0);
        x2 = ST(1);
        x1 = ST(2);
        x0 = ST(3);
        g->top = (g->top + 4u) & 7u;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102ceb22u:
    {
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        x3 = ST(0);
        x2 = ST(1);
        x1 = ST(2);
        x0 = ST(3);
        g->top = (g->top + 4u) & 7u;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102ceba3u:
    {
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        x3 = ST(0);
        x2 = ST(1);
        x1 = ST(2);
        x0 = ST(3);
        g->top = (g->top + 4u) & 7u;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102cebd3u:
    {
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        x3 = ST(0);
        x2 = ST(1);
        x1 = ST(2);
        x0 = ST(3);
        g->top = (g->top + 4u) & 7u;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102cebfbu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102cea40(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102cea40(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
