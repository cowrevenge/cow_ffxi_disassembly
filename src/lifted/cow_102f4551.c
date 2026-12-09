/* f_0x102f4551 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_102f4551(Guest* g)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d3;
    double d4;
    double d9;
    uint32_t eax;
    uint32_t loc_10;
    uint32_t loc_4;
    double loc_c_f;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    cow_frame(g, sp0, 20u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102f457du: eax = g->eax; in_edi = rd32(sp0 - 0x10u); loc_c_f = rdf32(sp0 - 0xcu); in_ebp = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0x10u); goto E_102f457d;
    case 0x102f458cu: eax = g->eax; in_edi = rd32(sp0 - 0x10u); loc_c_f = rdf32(sp0 - 0xcu); in_ebp = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0x10u); goto E_102f458c;
    case 0x102f45a2u: eax = g->eax; in_edi = rd32(sp0 - 0x10u); loc_c_f = rdf32(sp0 - 0xcu); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0x10u); goto E_102f45a2;
    case 0x102f45a6u: eax = g->eax; in_edi = rd32(sp0 - 0x10u); loc_c_f = rdf32(sp0 - 0xcu); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0x10u); goto E_102f45a6;
    case 0x102f45b8u: eax = g->eax; in_edi = rd32(sp0 - 0x10u); loc_c_f = rdf32(sp0 - 0xcu); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0x10u); goto E_102f45b8;
    case 0x102f4613u: eax = g->eax; loc_10 = rd32(sp0 - 0x10u); loc_c_f = rdf32(sp0 - 0xcu); loc_4 = rd32(sp0 - 4u); goto E_102f4613;
    default: break;
    }
#endif

    COW_AT(102f4551)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, self);
    wr32(sp0 - 0xcu, self);
    wr32(sp0 - 0x10u, in_edi);
    d1 = (double)rdf32(arg2 + 4u);
    d2 = (double)rdf32(arg2 + 8u);
    d3 = fr(g, cow_faddp(fr(g, d2 * d2), fr(g, cow_faddp(fr(g, d1 * d1), fr(g, (double)rdf32(arg2) * (double)rdf32(arg2))))));
    wrf32(sp0 - 0xcu, (float)(double)(float)d3);
    if (cow_f2bits((double)(float)d3) != 0u)
    {
        loc_c_f = (double)(float)d3;
        x0 = d3;
    COW_AT(102f458c)
        d4 = (double)(float)fr(g, x0 - 1.0);
        wrf32(sp0 - 8u, (float)d4);
        if ((int32_t)(cow_f2bits(d4) & 0x7fffffffu) > 925353388)
        {
    COW_AT(102f45b8)
            t7 = (cow_f2bits(loc_c_f) & 0xffffffu) | 0x3f000000u;
            wr32(sp0 - 8u, t7);
            t8 = (0xbeffffffu - cow_f2bits(loc_c_f)) >> 1u & 0xff800000u;
            d9 = fr(g, fr(g, cow_bits2f(t7) * (double)rdf32(COW_IMG(0x103cd440u) + (cow_f2bits(loc_c_f) >> 0xcu & 0xff8u))) + (double)rdf32(COW_IMG(0x103cd444u) + (cow_f2bits(loc_c_f) >> 0xcu & 0xff8u)));
            wr32(sp0 - 8u, t8);
            d10 = fr(g, (double)rdf32(arg2) * fr(g, d9 * cow_bits2f(t8)));
            d11 = fr(g, (double)rdf32(arg2 + 4u) * fr(g, d9 * cow_bits2f(t8)));
            d12 = fr(g, (double)rdf32(arg2 + 8u) * fr(g, d9 * cow_bits2f(t8)));
            wrf32(arg1, (float)d10);
            wrf32(arg1 + 4u, (float)d11);
            wrf32(arg1 + 8u, (float)d12);
            loc_4 = rd32(sp0 - 4u);
            loc_10 = rd32(sp0 - 0x10u);
        }
        else
        {
    COW_AT(102f45a2)
            if (arg1 == arg2)
            {
                loc_4 = in_ebp;
                loc_10 = in_edi;
            }
            else
            {
    COW_AT(102f45a6)
                wr32(arg1, rd32(arg2));
                t5 = rd32(arg2 + 4u);
                wr32(arg1 + 4u, t5);
                t6 = rd32(arg2 + 8u);
                wr32(arg1 + 8u, t6);
                loc_4 = rd32(sp0 - 4u);
                loc_10 = rd32(sp0 - 0x10u);
            }
        }
    }
    else
    {
        eax = cow_f2bits((double)(float)d3);
        x0 = d3;
    COW_AT(102f457d)
        fpush(g, x0);
        wr32(arg1, eax);
        wr32(arg1 + 4u, eax);
        wr32(arg1 + 8u, eax);
        loc_4 = rd32(sp0 - 4u);
        loc_10 = rd32(sp0 - 0x10u);
    }
    COW_AT(102f4613)
    g->edi = loc_10;
    g->ebp = loc_4;
    g->edx = arg2;
    return arg1;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102f4551(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102f457du:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edi;
        double loc_c_f;
        double x0;
        eax = g->eax;
        in_edi = rd32(sp0 - 0x10u);
        loc_c_f = rdf32(sp0 - 0xcu);
        in_ebp = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x10u;
        g->ecx = arg1;
        g->edx = arg2;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102f458cu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edi;
        double loc_c_f;
        double x0;
        eax = g->eax;
        in_edi = rd32(sp0 - 0x10u);
        loc_c_f = rdf32(sp0 - 0xcu);
        in_ebp = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x10u;
        g->ecx = arg1;
        g->edx = arg2;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102f45a2u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edi;
        double loc_c_f;
        eax = g->eax;
        in_edi = rd32(sp0 - 0x10u);
        loc_c_f = rdf32(sp0 - 0xcu);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ecx = arg1;
        g->edx = arg2;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102f45a6u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edi;
        double loc_c_f;
        eax = g->eax;
        in_edi = rd32(sp0 - 0x10u);
        loc_c_f = rdf32(sp0 - 0xcu);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ecx = arg1;
        g->edx = arg2;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102f45b8u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edi;
        double loc_c_f;
        eax = g->eax;
        in_edi = rd32(sp0 - 0x10u);
        loc_c_f = rdf32(sp0 - 0xcu);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ecx = arg1;
        g->edx = arg2;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102f4613u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t loc_10;
        uint32_t loc_4;
        double loc_c_f;
        eax = g->eax;
        loc_10 = rd32(sp0 - 0x10u);
        loc_c_f = rdf32(sp0 - 0xcu);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->edx = arg2;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102f4551(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102f4551(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
