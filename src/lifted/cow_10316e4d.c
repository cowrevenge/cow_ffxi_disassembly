/* f_0x10316e4d - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=f64 stack_args=2 */
void cow_fn_10316e4d(Guest* g)
{
    uint32_t cf;
    double d10;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    double x0;
    uint32_t zf;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_zf = g->zf;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    double xin0 = ST(0);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10316e76u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_10316e76;
    case 0x10316e83u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_10316e83;
    case 0x10316e93u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); goto E_10316e93;
    case 0x10316e95u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); goto E_10316e95;
    case 0x10316ea6u: edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); goto E_10316ea6;
    case 0x10316eb6u: edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_10316eb6;
    case 0x10316ebfu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_10316ebf;
    case 0x10316ecfu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); goto E_10316ecf;
    case 0x10316edcu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_10316edc;
    case 0x10316ee9u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_10316ee9;
    case 0x10316ef9u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_10316ef9;
    case 0x1001031b21eu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_1001031b21e;
    default: break;
    }
#endif

    COW_AT(10316e4d)
    if (in_zf)
    {
        loc_4 = (in_edx & 0xffff0000u) | (uint16_t)g->fcw;
        goto L_10316ec1;
    }
    loc_4 = (in_edx & 0xffff0000u) | (uint16_t)g->fcw;
    COW_AT(10316e54)
    if ((uint16_t)loc_4 == 0x27fu)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
    }
    else
    {
    COW_AT(10316e5c)
        g->eax = in_eax;
        g->ecx = self;
        g->edx = in_edx;
        g->esp = sp0;
        COW_RET(0x10316e61u);
        t1 = cow_cdecl(g, COW_IMG(0x1031b195u), 1, loc_4);
        t2 = g->ecx;
        t3 = g->edx;
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_4 = rd32(sp0 - 4u);
    }
    COW_AT(10316e61)
    if (eax >= 0x3ff00000u)
    {
        cf = eax < 0x3ff00000u;
        zf = eax == 0x3ff00000u;
        goto L_10316e93;
    }
    COW_AT(10316e68)
    x0 = fr(g, atan2(xin0, fr(g, sqrt(fr(g, fr(g, 1.0 + xin0) * fr(g, 1.0 - xin0))))));
L_10316e76: ;
    COW_AT(10316e76)
    t4 = rd32(COW_IMG(0x109b26a0u));
    if (t4 != 0u) goto L_1001031b21e;
    COW_AT(10316e83)
    wr32(sp0 - 4u, loc_4);
    g->esp = sp0 - 4u;
    g->edx = 0xeu;
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    cow_tailcall(g, COW_IMG(0x1031b22bu), eax, COW_IMG(0x103d0390u), 0xeu);
    return;
L_10316e93: ;
    COW_AT(10316e93)
    if (!cf && !zf) goto L_10316ecf;
    COW_AT(10316e95)
    if (((arg2 & 0xfffffu) | arg1) != 0u)
    {
        ecx = arg2;
        goto L_10316ecf;
    }
    COW_AT(10316ea6)
    if ((arg2 & 0x80000000u) == 0u)
    {
        eax = (arg2 & 0xfffffu) | arg1;
        ecx = arg2 & 0x80000000u;
        x0 = rdf80(COW_IMG(0x103d098au));
    }
    else
    {
        x0 = rdf80(COW_IMG(0x103d098au));
    COW_AT(10316eb6)
        eax = (arg2 & 0xfffffu) | arg1;
        ecx = arg2 & 0x80000000u;
        x0 = -x0;
    }
    goto L_10316e76;
L_10316eba: ;
    COW_AT(10316eba)
    g->ecx = self;
    g->edx = in_edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, xin0);
    g->esp = sp0 - 4u;
    COW_RET(0x10316ebfu);
    t5 = cow_call_regs(g, COW_IMG(0x1031b1acu), in_eax, g->ecx, g->edx, 1, 0);
    t6 = g->ecx;
    t7 = g->edx;
    d8 = cow_take_float(g);
    g->top = (g->top - 1u) & 7u;
    eax = t5;
    ecx = t6;
    edx = t7;
    x0 = d8;
    COW_AT(10316ebf)
L_10316edc: ;
    COW_AT(10316edc)
    t9 = rd32(COW_IMG(0x109b26a0u));
    if (t9 != 0u) goto L_1001031b21e;
    COW_AT(10316ee9)
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    wr32(sp0 - 4u, loc_4);
    g->esp = sp0 - 4u;
    COW_RET(0x10316ef9u);
    cow_call_regs(g, COW_IMG(0x1031b137u), eax, COW_IMG(0x103d0390u), 0xeu, 1, 0);
    d10 = cow_take_float(g);
    g->top = (g->top - 1u) & 7u;
    x0 = d10;
    COW_AT(10316ef9)
    g->edx = loc_4;
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    return;
L_10316ec1: ;
    COW_AT(10316ec1)
    if ((in_eax & 0xfffffu) != 0u) goto L_10316eba;
    COW_AT(10316ec8)
    if (arg1 != 0u) goto L_10316eba;
    ecx = self;
    edx = in_edx;
L_10316ecf: ;
    COW_AT(10316ecf)
    eax = 1u;
    x0 = rdf80(COW_IMG(0x103d0980u));
    goto L_10316edc;
L_1001031b21e: ;
    COW_AT(1001031b21e)
    wr32(sp0 - 4u, loc_4);
    g->esp = sp0 - 4u;
    g->edx = edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    cow_tailcall(g, COW_IMG(0x1031b21eu), eax, ecx, edx);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10316e4d(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10316e76u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10316e83u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10316e93u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10316e95u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10316ea6u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t cf;
        uint32_t edx;
        uint32_t loc_4;
        uint32_t zf;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->eax = (arg2 & 0xfffffu) | arg1;
        g->ecx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x10316eb6u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t cf;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        uint32_t zf;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->esp = sp0 - 4u;
        g->eax = (arg2 & 0xfffffu) | arg1;
        g->ecx = arg2 & 0x80000000u;
        (void)sp0;
        return 1;
    }
    case 0x10316ebfu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10316ecfu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10316edcu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10316ee9u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10316ef9u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1001031b21eu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_4;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        zf = g->zf;
        loc_4 = rd32(sp0 - 4u);
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     10316e54: reads xin0, which no location holds here
     10316e5c: reads xin0, which no location holds here
     10316e61: reads xin0, which no location holds here
     10316e68: reads xin0, which no location holds here
     10316eba: reads xin0, which no location holds here
     10316ec1: reads xin0, which no location holds here
     10316ec8: reads xin0, which no location holds here
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10316e4d(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10316e4d(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
