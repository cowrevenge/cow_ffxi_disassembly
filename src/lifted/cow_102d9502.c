/* f_0x102d9502 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=4 */
uint32_t cow_fn_102d9502(Guest* g)
{
    double d1;
    double d10;
    double d11;
    double d2;
    double d20;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t3;
    uint32_t t5;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 52u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102d9581u: edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102d9581;
    default: break;
    }
#endif

    COW_AT(102d9502)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x20u, in_ebx);
    wr32(sp0 - 0x24u, in_esi);
    d1 = fr(g, (double)rdf32(rd32(sp0 + 8u)) - (double)rdf32(rd32(sp0 + 0xcu)));
    wr32(sp0 - 0x28u, in_edi);
    d2 = fr(g, (double)rdf32(rd32(sp0 + 8u) + 4u) - (double)rdf32(rd32(sp0 + 0xcu) + 4u));
    t3 = rd32(sp0 + 4u);
    wr32(sp0 - 0x2cu, t3);
    d4 = fr(g, (double)rdf32(rd32(sp0 + 8u) + 8u) - (double)rdf32(rd32(sp0 + 0xcu) + 8u));
    t5 = rd32(sp0 + 4u);
    wr32(sp0 - 0x30u, t5);
    d6 = fr(g, (double)rdf32(rd32(sp0 + 8u)) - (double)rdf32(rd32(sp0 + 0x10u)));
    wrf32(sp0 - 0x10u, (float)(double)(float)d6);
    d7 = fr(g, (double)rdf32(rd32(sp0 + 8u) + 4u) - (double)rdf32(rd32(sp0 + 0x10u) + 4u));
    wrf32(sp0 - 0xcu, (float)(double)(float)d7);
    d8 = fr(g, (double)rdf32(rd32(sp0 + 8u) + 8u) - (double)rdf32(rd32(sp0 + 0x10u) + 8u));
    d9 = (double)(float)fr(g, fr(g, d8 * d2) - fr(g, (double)(float)d7 * d4));
    wrf32(sp0 - 0x1cu, (float)d9);
    d10 = (double)(float)fr(g, fr(g, d4 * (double)(float)d6) - fr(g, d8 * d1));
    wrf32(sp0 - 0x18u, (float)d10);
    d11 = (double)(float)fr(g, fr(g, (double)(float)d7 * d1) - fr(g, (double)(float)d6 * d2));
    wrf32(sp0 - 0x14u, (float)d11);
    t12 = rd32(sp0 + 0x10u);
    t13 = rd32(sp0 + 8u);
    t14 = rd32(sp0 + 4u);
    esi = sp0 - 0x1cu;
    edi = t14;
    wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u);
    wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u);
    wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u);
    g->edx = in_edx;
    g->esp = sp0 - 0x28u;
    COW_RET(0x102d9581u);
    cow_call_regs(g, COW_IMG(0x102d64b1u), t12, self, g->edx, 0, 2, rd32(sp0 - 0x30u), rd32(sp0 - 0x2cu));
    t15 = g->edx;
    edx = t15;
    ebx = t13;
    COW_AT(102d9581)
    t16 = rd32(sp0 + 4u);
    t17 = rd32(sp0 - 0x20u);
    t18 = rd32(sp0 - 0x24u);
    t19 = rd32(sp0 - 0x28u);
    d20 = fr(g, cow_faddp(fr(g, cow_faddp(fr(g, (double)rdf32(rd32(sp0 + 4u) + 8u) * (double)rdf32(ebx + 8u)), fr(g, (double)rdf32(rd32(sp0 + 4u) + 4u) * (double)rdf32(ebx + 4u)))), fr(g, (double)rdf32(rd32(sp0 + 4u)) * (double)rdf32(ebx))));
    wrf32(t16 + 0xcu, (float)-d20);
    g->ebx = t17;
    g->esi = t18;
    g->edi = t19;
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return t16;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102d9502(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102d9581u:
    {
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x28u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102d9502(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102d9502(g);
    g->esp = sp0;
    rt_return(g, r, 16u);
}
/* COW_ADAPTER END */
