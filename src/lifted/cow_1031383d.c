/* f_0x1031383d - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=f64 stack_args=2 */
uint32_t cow_fn_1031383d(Guest* g)
{
    uint32_t cf;
    double d11;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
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
    case 0x10313868u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_10313868;
    case 0x10313875u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_10313875;
    case 0x10313885u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); goto E_10313885;
    case 0x10313887u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); goto E_10313887;
    case 0x10313898u: edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); goto E_10313898;
    case 0x103138a2u: edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); goto E_103138a2;
    case 0x103138a6u: edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); goto E_103138a6;
    case 0x103138afu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_103138af;
    case 0x103138bfu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); goto E_103138bf;
    case 0x103138ccu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_103138cc;
    case 0x103138d9u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_103138d9;
    case 0x103138e9u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_103138e9;
    case 0x1001031b21eu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; zf = g->zf; loc_4 = rd32(sp0 - 4u); x0 = ST(0); goto E_1001031b21e;
    default: break;
    }
#endif

    COW_AT(1031383d)
    if (in_zf)
    {
        loc_4 = (in_edx & 0xffff0000u) | (uint16_t)g->fcw;
        goto L_103138b1;
    }
    loc_4 = (in_edx & 0xffff0000u) | (uint16_t)g->fcw;
    COW_AT(10313844)
    if ((uint16_t)loc_4 == 0x27fu)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
    }
    else
    {
    COW_AT(1031384c)
        g->eax = in_eax;
        g->ecx = self;
        g->edx = in_edx;
        g->esp = sp0;
        COW_RET(0x10313851u);
        t1 = cow_cdecl(g, COW_IMG(0x1031b195u), 1, loc_4);
        t2 = g->ecx;
        t3 = g->edx;
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_4 = rd32(sp0 - 4u);
    }
    COW_AT(10313851)
    if (eax >= 0x3ff00000u)
    {
        cf = eax < 0x3ff00000u;
        zf = eax == 0x3ff00000u;
        goto L_10313885;
    }
    COW_AT(10313858)
    x0 = fr(g, atan2(fr(g, sqrt(fr(g, fr(g, 1.0 + xin0) * fr(g, 1.0 - xin0)))), xin0));
L_10313868: ;
    COW_AT(10313868)
    t4 = rd32(COW_IMG(0x109b26a0u));
    if (t4 != 0u) goto L_1001031b21e;
    COW_AT(10313875)
    wr32(sp0 - 4u, loc_4);
    g->esp = sp0 - 4u;
    g->edx = 0xdu;
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    return cow_tailcall(g, COW_IMG(0x1031b22bu), eax, COW_IMG(0x103cffd0u), 0xdu);
L_10313885: ;
    COW_AT(10313885)
    if (!cf && !zf) goto L_103138bf;
    COW_AT(10313887)
    if (((arg2 & 0xfffffu) | arg1) != 0u)
    {
        ecx = arg2;
        goto L_103138bf;
    }
    COW_AT(10313898)
    if ((arg2 & 0x80000000u) == 0u)
    {
    COW_AT(103138a6)
        eax = (arg2 & 0xfffffu) | arg1;
        ecx = arg2 & 0x80000000u;
        x0 = 0.0;
    }
    else
    {
    COW_AT(103138a2)
        eax = (arg2 & 0xfffffu) | arg1;
        ecx = arg2 & 0x80000000u;
        x0 = 3.141592653589793;
    }
    goto L_10313868;
L_103138aa: ;
    COW_AT(103138aa)
    g->ecx = self;
    g->edx = in_edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, xin0);
    g->esp = sp0 - 4u;
    COW_RET(0x103138afu);
    t5 = cow_call_regs(g, COW_IMG(0x1031b1acu), in_eax, g->ecx, g->edx, 1, 0);
    t6 = g->ecx;
    t7 = g->edx;
    d8 = cow_take_float(g);
    g->top = (g->top - 1u) & 7u;
    eax = t5;
    ecx = t6;
    edx = t7;
    x0 = d8;
    COW_AT(103138af)
L_103138cc: ;
    COW_AT(103138cc)
    t9 = rd32(COW_IMG(0x109b26a0u));
    if (t9 != 0u) goto L_1001031b21e;
    COW_AT(103138d9)
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    wr32(sp0 - 4u, loc_4);
    g->esp = sp0 - 4u;
    COW_RET(0x103138e9u);
    t10 = cow_call_regs(g, COW_IMG(0x1031b137u), eax, COW_IMG(0x103cffd0u), 0xdu, 1, 0);
    d11 = cow_take_float(g);
    g->top = (g->top - 1u) & 7u;
    eax = t10;
    x0 = d11;
    COW_AT(103138e9)
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    return eax;
L_103138b1: ;
    COW_AT(103138b1)
    if ((in_eax & 0xfffffu) != 0u) goto L_103138aa;
    COW_AT(103138b8)
    if (arg1 != 0u) goto L_103138aa;
    ecx = self;
    edx = in_edx;
L_103138bf: ;
    COW_AT(103138bf)
    eax = 1u;
    x0 = rdf80(COW_IMG(0x103d0980u));
    goto L_103138cc;
L_1001031b21e: ;
    COW_AT(1001031b21e)
    wr32(sp0 - 4u, loc_4);
    g->esp = sp0 - 4u;
    g->edx = edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    return cow_tailcall(g, COW_IMG(0x1031b21eu), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031383d(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10313868u:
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
    case 0x10313875u:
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
    case 0x10313885u:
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
    case 0x10313887u:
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
    case 0x10313898u:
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
    case 0x103138a2u:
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
        g->ecx = arg2 & 0x80000000u;
        (void)sp0;
        return 1;
    }
    case 0x103138a6u:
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
        g->ecx = arg2 & 0x80000000u;
        (void)sp0;
        return 1;
    }
    case 0x103138afu:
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
    case 0x103138bfu:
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
    case 0x103138ccu:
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
    case 0x103138d9u:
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
    case 0x103138e9u:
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
     10313844: reads xin0, which no location holds here
     1031384c: reads xin0, which no location holds here
     10313851: reads xin0, which no location holds here
     10313858: reads xin0, which no location holds here
     103138aa: reads xin0, which no location holds here
     103138b1: reads xin0, which no location holds here
     103138b8: reads xin0, which no location holds here
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031383d(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031383d(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
