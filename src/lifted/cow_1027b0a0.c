/* f_0x1027b0a0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=3 */
void cow_fn_1027b0a0(Guest* g)
{
    double d10;
    double d11;
    double d12;
    double d13;
    double d4;
    double d5;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    cow_frame(g, sp0, 36u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1027b0b3u: eax = g->eax; edx = g->edx; esi = g->esi; in_esi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x14u); goto E_1027b0b3;
    case 0x1027b0bdu: eax = g->eax; edx = g->edx; esi = g->esi; goto E_1027b0bd;
    default: break;
    }
#endif

    COW_AT(1027b0a0)
    wr32(sp0 - 0x14u, in_esi);
    t1 = rd32(sp0 + 8u);
    wr32(sp0 - 0x18u, t1);
    wr32(sp0 - 0x1cu, sp0 - 0x10u);
    g->eax = sp0 - 0x10u;
    g->edx = in_edx;
    g->esp = sp0 - 0x14u;
    COW_RET(0x1027b0b3u);
    t2 = cow_cdecl(g, COW_IMG(0x1027a720u), 2, sp0 - 0x10u, t1);
    t3 = g->edx;
    eax = t2;
    edx = t3;
    esi = t1;
    COW_AT(1027b0b3)
    wr32(sp0 - 0x20u, sp0 - 0x10u);
    g->esp = sp0 - 0x1cu;
    COW_RET(0x1027b0bdu);
    cow_cdecl(g, COW_IMG(0x1027b080u), 1, sp0 - 0x10u);
    COW_AT(1027b0bd)
    d4 = fr(g, cow_faddp(fr(g, (double)rdf32(sp0 - 0x10u) * fr(g, fr(g, -fr(g, (double)rdf32(esi) * (double)rdf32(rd32(sp0 + 0xcu))) - fr(g, (double)rdf32(rd32(sp0 + 0xcu) + 4u) * (double)rdf32(esi + 4u))) - fr(g, (double)rdf32(esi + 8u) * (double)rdf32(rd32(sp0 + 0xcu) + 8u)))), fr(g, (double)rdf32(sp0 - 8u) * fr(g, fr(g, cow_faddp(fr(g, (double)rdf32(esi + 8u) * (double)rdf32(rd32(sp0 + 0xcu))), fr(g, (double)rdf32(esi + 0xcu) * (double)rdf32(rd32(sp0 + 0xcu) + 4u)))) - fr(g, (double)rdf32(rd32(sp0 + 0xcu) + 8u) * (double)rdf32(esi))))));
    d5 = fr(g, cow_faddp(d4, fr(g, (double)rdf32(sp0 - 4u) * fr(g, fr(g, cow_faddp(fr(g, (double)rdf32(rd32(sp0 + 0xcu) + 8u) * (double)rdf32(esi + 4u)), fr(g, (double)rdf32(esi + 0xcu) * (double)rdf32(rd32(sp0 + 0xcu))))) - fr(g, (double)rdf32(rd32(sp0 + 0xcu) + 4u) * (double)rdf32(esi + 8u))))));
    t6 = rd32(sp0 + 4u);
    d7 = fr(g, d5 - fr(g, (double)rdf32(sp0 - 0xcu) * fr(g, fr(g, cow_faddp(fr(g, (double)rdf32(esi + 0xcu) * (double)rdf32(rd32(sp0 + 0xcu) + 8u)), fr(g, (double)rdf32(rd32(sp0 + 0xcu) + 4u) * (double)rdf32(esi)))) - fr(g, (double)rdf32(rd32(sp0 + 0xcu)) * (double)rdf32(esi + 4u)))));
    d8 = fr(g, fr(g, -fr(g, (double)rdf32(esi) * (double)rdf32(rd32(sp0 + 0xcu))) - fr(g, (double)rdf32(rd32(sp0 + 0xcu) + 4u) * (double)rdf32(esi + 4u))) - fr(g, (double)rdf32(esi + 8u) * (double)rdf32(rd32(sp0 + 0xcu) + 8u)));
    d9 = fr(g, fr(g, cow_faddp(fr(g, (double)rdf32(esi + 0xcu) * (double)rdf32(rd32(sp0 + 0xcu) + 8u)), fr(g, (double)rdf32(rd32(sp0 + 0xcu) + 4u) * (double)rdf32(esi)))) - fr(g, (double)rdf32(rd32(sp0 + 0xcu)) * (double)rdf32(esi + 4u)));
    d10 = fr(g, fr(g, cow_faddp(fr(g, (double)rdf32(esi + 8u) * (double)rdf32(rd32(sp0 + 0xcu))), fr(g, (double)rdf32(esi + 0xcu) * (double)rdf32(rd32(sp0 + 0xcu) + 4u)))) - fr(g, (double)rdf32(rd32(sp0 + 0xcu) + 8u) * (double)rdf32(esi)));
    d11 = fr(g, fr(g, cow_faddp(fr(g, (double)rdf32(rd32(sp0 + 0xcu) + 8u) * (double)rdf32(esi + 4u)), fr(g, (double)rdf32(esi + 0xcu) * (double)rdf32(rd32(sp0 + 0xcu))))) - fr(g, (double)rdf32(rd32(sp0 + 0xcu) + 4u) * (double)rdf32(esi + 8u)));
    wrf32(t6, (float)d7);
    d12 = fr(g, fr(g, cow_faddp(fr(g, cow_faddp(fr(g, (double)rdf32(sp0 - 0xcu) * d8), fr(g, (double)rdf32(sp0 - 0x10u) * d9))), fr(g, (double)rdf32(sp0 - 4u) * d10))) - fr(g, (double)rdf32(sp0 - 8u) * d11));
    wrf32(t6 + 4u, (float)d12);
    d13 = fr(g, fr(g, cow_faddp(fr(g, cow_faddp(fr(g, (double)rdf32(sp0 - 8u) * d8), fr(g, (double)rdf32(sp0 - 4u) * d9))), fr(g, (double)rdf32(sp0 - 0xcu) * d11))) - fr(g, (double)rdf32(sp0 - 0x10u) * d10));
    wrf32(t6 + 8u, (float)d13);
    g->esi = rd32(sp0 - 0x14u);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1027b0a0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1027b0b3u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x1cu;
        wr32(sp0 - 0x1cu, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x1027b0bdu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x20u;
        wr32(sp0 - 0x20u, sp0 - 0x10u);
        wr32(sp0 - 0x1cu, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1027b0a0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1027b0a0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
