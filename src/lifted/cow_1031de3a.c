/* f_0x1031de3a - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_1031de3a(Guest* g)
{
    double d2;
    double d3;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    double xin0 = ST(0);
    cow_frame(g, sp0, 24u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031de8fu: eax = g->eax; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); goto E_1031de8f;
    case 0x1031ded5u: eax = g->eax; ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; x0 = ST(0); goto E_1031ded5;
    case 0x1031df03u: eax = g->eax; ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; x0 = ST(0); goto E_1031df03;
    case 0x1031df09u: eax = g->eax; ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; x0 = ST(0); goto E_1031df09;
    case 0x1031df21u: eax = g->eax; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); goto E_1031df21;
    case 0x1031df33u: eax = g->eax; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); goto E_1031df33;
    case 0x1031df3bu: eax = g->eax; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); goto E_1031df3b;
    case 0x1031df5eu: eax = g->eax; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1031df5e;
    default: break;
    }
#endif

    COW_AT(1031de3a)
    t1 = rd32(COW_IMG(0x109b26a0u));
    if (t1 != 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        x0 = xin0;
    }
    else
    {
    COW_AT(1031de43)
        wrf64(in_ebp - 0x2d0u, xin0);
        if (rd8(in_ebp - 0x90u) == 0u)
        {
            eax = (in_eax & 0xffffff00u) | rd8(in_ebp - 0x90u);
            goto L_1031de6d;
        }
        eax = (in_eax & 0xffffff00u) | rd8(in_ebp - 0x90u);
    COW_AT(1031de53)
        if ((uint8_t)eax == 0xffu) goto L_1031de97;
    COW_AT(1031de57)
        if ((uint8_t)eax == 0xfeu) goto L_1031de97;
    COW_AT(1031de5b)
        if ((uint8_t)eax == 0u)
        {
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            x0 = xin0;
            goto L_1031de8f;
        }
        eax = (eax & 0xffffff00u) | (uint8_t)eax;
    COW_AT(1031de5f)
        wr32(in_ebp - 0x8eu, (uint32_t)(int8_t)eax);
        x0 = xin0;
L_1031df09: ;
    COW_AT(1031df09)
        wr32(sp0 - 4u, in_esi);
        wr32(sp0 - 8u, in_edi);
        t4 = rd32(in_ebp - 0x94u) + 1u;
        wr32(in_ebp - 0x8au, t4);
        t5 = rd8(in_ebp - 0x2c8u);
        if (!(t5 & 1u))
        {
            ebx = t4;
    COW_AT(1031df21)
            g->df = 0;
            esi = in_ebp + 8u;
            edi = in_ebp - 0x86u;
            wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u);
            wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u);
            t6 = rd8(ebx + 0xcu);
            if ((uint8_t)t6 != 1u)
            {
    COW_AT(1031df33)
                esi = in_ebp + 0x10u;
                edi = in_ebp - 0x7eu;
                wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u);
                wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u);
            }
        }
    COW_AT(1031df3b)
        wrf64(in_ebp - 0x76u, x0);
        g->top = (g->top + 1u) & 7u;          /* 1031df3b fstp: depth follows the instruction */
        wr32(sp0 - 0xcu, in_ebp - 0xa4u);
        wr32(sp0 - 0x10u, in_ebp - 0x8eu);
        t7 = (uint32_t)(int8_t)rd8(rd32(in_ebp - 0x94u) + 0xeu);
        wr32(sp0 - 0x14u, t7);
        t8 = rd32(in_ebp - 0x94u);
        g->esp = sp0 - 8u;
        COW_RET(0x1031df5eu);
        cow_cdecl(g, COW_IMG(0x10324571u), 3, t7, in_ebp - 0x8eu, in_ebp - 0xa4u);
        ebx = t8;
    COW_AT(1031df5e)
        esi = rd32(sp0 - 4u);
        edi = rd32(sp0 - 8u);
        x0 = rdf64(in_ebp - 0x76u);
        fpush(g, x0);                         /* 1031df63 fld: the reload is a push */
    }
L_1031de8f: ;
    COW_AT(1031de8f)
    g->fcw = rd16(in_ebp - 0xa4u);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    return;                                   /* the pop and the push moved to 1031df3b and 1031df63 */
L_1031de6d: ;
    COW_AT(1031de6d)
    if ((rd16(in_ebp - 0xa4u) & 0x20u) != 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        x0 = xin0;
        goto L_1031de8f;
    }
    eax = (eax & 0xffff0000u) | (rd16(in_ebp - 0xa4u) & 0x20u);
    COW_AT(1031de7a)
    if ((cow_fsw_g(g, 0u) & 0x20u) == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        x0 = xin0;
        goto L_1031de8f;
    }
    COW_AT(1031de83)
    wr32(in_ebp - 0x8eu, 8u);
    x0 = xin0;
    goto L_1031df09;
L_1031de97: ;
    COW_AT(1031de97)
    if ((rd16(in_ebp - 0x2cau) & 0x7ff0u) == 0u)
    {
        eax = (eax & 0xffff0000u) | (rd16(in_ebp - 0x2cau) & 0x7ff0u);
        goto L_1031deaf;
    }
    eax = (eax & 0xffff0000u) | (rd16(in_ebp - 0x2cau) & 0x7ff0u);
    COW_AT(1031dea7)
    if ((uint16_t)eax == 0x7ff0u) goto L_1031dedd;
    COW_AT(1031dead)
    goto L_1031de6d;
L_1031deaf: ;
    COW_AT(1031deaf)
    wr32(in_ebp - 0x8eu, 4u);
    d3 = fr(g, cow_fscale(xin0, rdf64(COW_IMG(0x1034a438u))));
    fcom(g, fabs(d3), rdf64(COW_IMG(0x1034a428u)));
    if (fabs(d3) >= rdf64(COW_IMG(0x1034a428u)))
    {
        x0 = d3;
    }
    else
    {
        x0 = d3;
    COW_AT(1031ded5)
        x0 = fr(g, x0 * rdf64(COW_IMG(0x1034a448u)));
    }
    goto L_1031df09;
L_1031dedd: ;
    COW_AT(1031dedd)
    wr32(in_ebp - 0x8eu, 3u);
    d2 = fr(g, cow_fscale(xin0, rdf64(COW_IMG(0x1034a430u))));
    fcom(g, fabs(d2), rdf64(COW_IMG(0x1034a420u)));
    if (!(fabs(d2) > rdf64(COW_IMG(0x1034a420u))))
    {
        x0 = d2;
    }
    else
    {
        x0 = d2;
    COW_AT(1031df03)
        x0 = fr(g, x0 * rdf64(COW_IMG(0x1034a440u)));
    }
    goto L_1031df09;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031de3a(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031de8fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        double x0;
        eax = g->eax;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031ded5u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        double x0;
        eax = g->eax;
        ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        x0 = ST(0);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031df03u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        double x0;
        eax = g->eax;
        ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        x0 = ST(0);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031df09u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        double x0;
        eax = g->eax;
        ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        x0 = ST(0);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031df21u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        double x0;
        eax = g->eax;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1031df33u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        double x0;
        eax = g->eax;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1031df3bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        double x0;
        eax = g->eax;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1031df5eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     1031de43: reads xin0, which no location holds here
     1031de53: reads xin0, which no location holds here
     1031de57: reads xin0, which no location holds here
     1031de5b: reads xin0, which no location holds here
     1031de5f: reads xin0, which no location holds here
     1031de6d: reads xin0, which no location holds here
     1031de7a: reads xin0, which no location holds here
     1031de83: reads xin0, which no location holds here
     1031de97: reads xin0, which no location holds here
     1031dea7: reads xin0, which no location holds here
     1031dead: reads xin0, which no location holds here
     1031deaf: reads xin0, which no location holds here
     1031dedd: reads xin0, which no location holds here
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031de3a(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1031de3a(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
