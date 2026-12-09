/* f_0x10297400 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=f64 stack_args=1 */
uint32_t cow_fn_10297400(Guest* g)
{
    double d1;
    double d11;
    double d2;
    double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_frame(g, sp0, 480u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10297455u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10297455;
    case 0x1029746fu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1029746f;
    case 0x10297489u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10297489;
    case 0x1029749bu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1029749b;
    case 0x102974b5u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_102974b5;
    case 0x102974cfu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_102974cf;
    case 0x102974e6u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_102974e6;
    case 0x10297504u: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10297504;
    case 0x1029750cu: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1029750c;
    default: break;
    }
#endif

    COW_AT(10297400)
    d1 = fr(g, fr(g, (double)rdf32(rd32(sp0 + 4u) + 0x20u) + (double)rdf32(rd32(sp0 + 4u) + 0x14u)) * (double)rdf32(COW_IMG(0x10329a08u)));
    wrf32(sp0 - 0x198u, (float)(double)(float)d1);
    d2 = fr(g, fr(g, (double)rdf32(rd32(sp0 + 4u) + 0x24u) + (double)rdf32(rd32(sp0 + 4u) + 0x18u)) * (double)rdf32(COW_IMG(0x10329a08u)));
    wrf32(sp0 - 0x194u, (float)(double)(float)d2);
    t3 = rd32(COW_IMG(0x1099d200u)) + 0x188u;
    d4 = fr(g, fr(g, (double)rdf32(rd32(sp0 + 4u) + 0x28u) + (double)rdf32(rd32(sp0 + 4u) + 0x1cu)) * (double)rdf32(COW_IMG(0x10329a08u)));
    wr32(sp0 - 0x19cu, t3);
    wr32(sp0 - 0x1a0u, sp0 - 0x80u);
    wrf32(sp0 - 0x190u, (float)(double)(float)d4);
    g->ecx = sp0 - 0x80u;
    g->esp = sp0 - 0x198u;
    COW_RET(0x10297455u);
    cow_cdecl(g, COW_IMG(0x1027f090u), 2, sp0 - 0x80u, t3);
    t5 = g->ecx;
    ecx = t5;
    COW_AT(10297455)
    t6 = rd32(COW_IMG(0x1099d200u)) + 0x1c8u;
    wr32(sp0 - 0x1a4u, t6);
    wr32(sp0 - 0x1a8u, sp0 - 0x100u);
    g->eax = sp0 - 0x100u;
    g->esp = sp0 - 0x1a0u;
    COW_RET(0x1029746fu);
    t7 = cow_cdecl(g, COW_IMG(0x1027f090u), 2, sp0 - 0x100u, t6);
    eax = t7;
    COW_AT(1029746f)
    t8 = rd32(COW_IMG(0x1099d200u)) + 0x32cu;
    wr32(sp0 - 0x1acu, t8);
    wr32(sp0 - 0x1b0u, sp0 - 0xc0u);
    g->edx = sp0 - 0xc0u;
    g->esp = sp0 - 0x1a8u;
    COW_RET(0x10297489u);
    cow_cdecl(g, COW_IMG(0x1027f090u), 2, sp0 - 0xc0u, t8);
    t9 = g->edx;
    edx = t9;
    COW_AT(10297489)
    wr32(sp0 - 0x1b4u, sp0 - 0x80u);
    wr32(sp0 - 0x1b8u, sp0 - 0x140u);
    g->esp = sp0 - 0x1b0u;
    COW_RET(0x1029749bu);
    cow_cdecl(g, COW_IMG(0x1027f100u), 2, sp0 - 0x140u, sp0 - 0x80u);
    COW_AT(1029749b)
    wr32(sp0 - 0x1bcu, sp0 - 0x100u);
    wr32(sp0 - 0x1c0u, sp0 - 0x140u);
    wr32(sp0 - 0x1c4u, sp0 - 0x40u);
    g->esp = sp0 - 0x1b8u;
    COW_RET(0x102974b5u);
    cow_cdecl(g, COW_IMG(0x10280160u), 3, sp0 - 0x40u, sp0 - 0x140u, sp0 - 0x100u);
    COW_AT(102974b5)
    wr32(sp0 - 0x1c8u, sp0 - 0xc0u);
    wr32(sp0 - 0x1ccu, sp0 - 0x140u);
    wr32(sp0 - 0x1d0u, sp0 - 0x180u);
    g->esp = sp0 - 0x1c4u;
    COW_RET(0x102974cfu);
    cow_cdecl(g, COW_IMG(0x10280160u), 3, sp0 - 0x180u, sp0 - 0x140u, sp0 - 0xc0u);
    COW_AT(102974cf)
    wr32(sp0 - 0x1d4u, sp0 - 0x198u);
    wr32(sp0 - 0x1d8u, sp0 - 0x40u);
    wr32(sp0 - 0x1dcu, sp0 - 0x18cu);
    g->eax = sp0 - 0x40u;
    g->esp = sp0 - 0x1d0u;
    COW_RET(0x102974e6u);
    t10 = cow_cdecl(g, COW_IMG(0x1027ef40u), 3, sp0 - 0x18cu, sp0 - 0x40u, sp0 - 0x198u);
    eax = t10;
    COW_AT(102974e6)
    d11 = (double)rdf32(sp0 - 0x158u);
    if (!(d11 < (double)rdf32(COW_IMG(0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d11, (double)rdf32(COW_IMG(0x103295d8u)), 1u);
        x0 = (double)rdf32(sp0 - 0x158u);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d11, (double)rdf32(COW_IMG(0x103295d8u)), 1u);
        x0 = (double)rdf32(sp0 - 0x158u);
    COW_AT(10297504)
        x0 = (double)rdf32(COW_IMG(0x103295d8u));
    }
    COW_AT(1029750c)
    g->edx = rd32(COW_IMG(0x1099d200u));
    fpush(g, -fr(g, fr(g, fr(g, fr(g, x0 * (double)rdf32(COW_IMG(0x1032a40cu))) + (double)rdf32(COW_IMG(0x10329990u))) * (double)rdf32(rd32(COW_IMG(0x1099d200u)) + 0x2c4u)) * (double)rdf32(sp0 - 0x184u)));
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10297400(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10297455u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x1a0u;
        wr32(sp0 - 0x1a0u, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x1029746fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x1a8u;
        wr32(sp0 - 0x1a8u, sp0 - 0x100u);
        wr32(sp0 - 0x1a0u, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10297489u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x1b0u;
        wr32(sp0 - 0x1b0u, sp0 - 0xc0u);
        wr32(sp0 - 0x1a8u, sp0 - 0x100u);
        wr32(sp0 - 0x1a0u, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x1029749bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x1b8u;
        wr32(sp0 - 0x1b8u, sp0 - 0x140u);
        wr32(sp0 - 0x1b4u, sp0 - 0x80u);
        wr32(sp0 - 0x1b0u, sp0 - 0xc0u);
        wr32(sp0 - 0x1a8u, sp0 - 0x100u);
        wr32(sp0 - 0x1a0u, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x102974b5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x1c4u;
        wr32(sp0 - 0x1c4u, sp0 - 0x40u);
        wr32(sp0 - 0x1c0u, sp0 - 0x140u);
        wr32(sp0 - 0x1bcu, sp0 - 0x100u);
        wr32(sp0 - 0x1b8u, sp0 - 0x140u);
        wr32(sp0 - 0x1b4u, sp0 - 0x80u);
        wr32(sp0 - 0x1b0u, sp0 - 0xc0u);
        wr32(sp0 - 0x1a8u, sp0 - 0x100u);
        wr32(sp0 - 0x1a0u, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x102974cfu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x1d0u;
        wr32(sp0 - 0x1d0u, sp0 - 0x180u);
        wr32(sp0 - 0x1ccu, sp0 - 0x140u);
        wr32(sp0 - 0x1c8u, sp0 - 0xc0u);
        wr32(sp0 - 0x1c4u, sp0 - 0x40u);
        wr32(sp0 - 0x1c0u, sp0 - 0x140u);
        wr32(sp0 - 0x1bcu, sp0 - 0x100u);
        wr32(sp0 - 0x1b8u, sp0 - 0x140u);
        wr32(sp0 - 0x1b4u, sp0 - 0x80u);
        wr32(sp0 - 0x1b0u, sp0 - 0xc0u);
        wr32(sp0 - 0x1a8u, sp0 - 0x100u);
        wr32(sp0 - 0x1a0u, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x102974e6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x1dcu;
        wr32(sp0 - 0x1dcu, sp0 - 0x18cu);
        wr32(sp0 - 0x1d8u, sp0 - 0x40u);
        wr32(sp0 - 0x1d4u, sp0 - 0x198u);
        wr32(sp0 - 0x1d0u, sp0 - 0x180u);
        wr32(sp0 - 0x1ccu, sp0 - 0x140u);
        wr32(sp0 - 0x1c8u, sp0 - 0xc0u);
        wr32(sp0 - 0x1c4u, sp0 - 0x40u);
        wr32(sp0 - 0x1c0u, sp0 - 0x140u);
        wr32(sp0 - 0x1bcu, sp0 - 0x100u);
        wr32(sp0 - 0x1b8u, sp0 - 0x140u);
        wr32(sp0 - 0x1b4u, sp0 - 0x80u);
        wr32(sp0 - 0x1b0u, sp0 - 0xc0u);
        wr32(sp0 - 0x1a8u, sp0 - 0x100u);
        wr32(sp0 - 0x1a0u, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10297504u:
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
        g->esp = sp0 - 0x198u;
        wr32(sp0 - 0x1dcu, sp0 - 0x18cu);
        wr32(sp0 - 0x1d8u, sp0 - 0x40u);
        wr32(sp0 - 0x1d4u, sp0 - 0x198u);
        wr32(sp0 - 0x1d0u, sp0 - 0x180u);
        wr32(sp0 - 0x1ccu, sp0 - 0x140u);
        wr32(sp0 - 0x1c8u, sp0 - 0xc0u);
        wr32(sp0 - 0x1c4u, sp0 - 0x40u);
        wr32(sp0 - 0x1c0u, sp0 - 0x140u);
        wr32(sp0 - 0x1bcu, sp0 - 0x100u);
        wr32(sp0 - 0x1b8u, sp0 - 0x140u);
        wr32(sp0 - 0x1b4u, sp0 - 0x80u);
        wr32(sp0 - 0x1b0u, sp0 - 0xc0u);
        wr32(sp0 - 0x1a8u, sp0 - 0x100u);
        wr32(sp0 - 0x1a0u, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x1029750cu:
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
        g->esp = sp0 - 0x198u;
        wr32(sp0 - 0x1dcu, sp0 - 0x18cu);
        wr32(sp0 - 0x1d8u, sp0 - 0x40u);
        wr32(sp0 - 0x1d4u, sp0 - 0x198u);
        wr32(sp0 - 0x1d0u, sp0 - 0x180u);
        wr32(sp0 - 0x1ccu, sp0 - 0x140u);
        wr32(sp0 - 0x1c8u, sp0 - 0xc0u);
        wr32(sp0 - 0x1c4u, sp0 - 0x40u);
        wr32(sp0 - 0x1c0u, sp0 - 0x140u);
        wr32(sp0 - 0x1bcu, sp0 - 0x100u);
        wr32(sp0 - 0x1b8u, sp0 - 0x140u);
        wr32(sp0 - 0x1b4u, sp0 - 0x80u);
        wr32(sp0 - 0x1b0u, sp0 - 0xc0u);
        wr32(sp0 - 0x1a8u, sp0 - 0x100u);
        wr32(sp0 - 0x1a0u, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10297400(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10297400(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
