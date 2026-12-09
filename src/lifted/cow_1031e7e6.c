/* f_0x1031e7e6 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=3 */
uint32_t cow_fn_1031e7e6(Guest* g)
{
    double d13;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t in_edx = g->edx;
    const uint32_t arg2 = rd32(sp0 + 0x8u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031e7fdu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e7fd;
    case 0x1031e810u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e810;
    case 0x1031e824u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e824;
    case 0x1031e833u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e833;
    case 0x1031e83eu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e83e;
    case 0x1031e84au: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e84a;
    case 0x1031e856u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e856;
    case 0x1031e870u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e870;
    case 0x1031e88eu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e88e;
    case 0x1031e8ceu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e8ce;
    case 0x1031e8d6u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e8d6;
    case 0x1031e8deu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e8de;
    case 0x1031e938u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031e938;
    case 0x1031e943u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031e943;
    case 0x1031e945u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031e945;
    case 0x1031e954u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031e954;
    case 0x1031e97cu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031e97c;
    case 0x1031e980u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031e980;
    case 0x1031e98au: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031e98a;
    case 0x1031e992u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031e992;
    case 0x1031e99eu: eax = g->eax; ecx = g->ecx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031e99e;
    case 0x1031e9bdu: eax = g->eax; ecx = g->ecx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031e9bd;
    case 0x1031e9e8u: eax = g->eax; ecx = g->ecx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031e9e8;
    default: break;
    }
#endif

    COW_AT(1031e7e6)
    if (((rd32(sp0 + 0xau) ^ 0x700u) & 0x700u) != 0u) goto L_1031e980;
    eax = rd32(sp0 + 0xau) ^ 0x700u;
    COW_AT(1031e7fd)
    t1 = rd8(COW_IMG(0x103d2accu) + (eax >> 0xbu & 0xfu));
    if ((uint8_t)t1 == 0u) goto L_1031e980;
    COW_AT(1031e810)
    if ((rd32(sp0 + 0xau) & 0x7fff0000u) == 0x7fff0000u) goto L_1031e980;
    COW_AT(1031e824)
    if ((rd32(sp0 + 0x22u) & 0x7fff0000u) == 0u) goto L_1031e980;
    eax = rd32(sp0 + 0x22u) & 0x7fff0000u;
    COW_AT(1031e833)
    if (eax == 0x7fff0000u) goto L_1031e980;
    COW_AT(1031e83e)
    if (rd32(sp0 + 0x20u) * 2u != 0u) goto L_1031e980;
    COW_AT(1031e84a)
    if (arg2 * 2u != 0u) goto L_1031e980;
    COW_AT(1031e856)
    if ((rd32(sp0 + 0x24u) & 0x7fffu) > (rd32(sp0 + 0xcu) & 0x7fffu) + 0x3fu) goto L_1031e8ce;
L_1031e870: ;
    COW_AT(1031e870)
    if ((int32_t)((rd32(sp0 + 0x24u) & 0x7fffu) - ((rd32(sp0 + 0xcu) & 0x7fffu) + 0xau)) < 0) goto L_1031e980;
    COW_AT(1031e88e)
    t2 = rd32(sp0 + 0x24u) & 0x7fffu;
    t3 = rd32(sp0 + 0xcu);
    t4 = t2 - ((t2 - rd32(sp0 + 0xcu) & 7u) | 4u) | (t3 & 0x8000u);
    d5 = rdf80(sp0 + 0x1cu);
    wr32(sp0 + 0xcu, t4);
    d6 = rdf80(sp0 + 4u);
    wr32(sp0 + 0xcu, t3);
    g->c2 = 0;
    wrf80(sp0 + 0x1cu, fr(g, fmod(d5, d6)));
    goto L_1031e870;
L_1031e8ce: ;
    COW_AT(1031e8ce)
    if ((in_edx & 2u) == 0u)
    {
    COW_AT(1031e8d6)
        wrf80(sp0 + 0x10u, rdf80(sp0 + 4u));
    }
    COW_AT(1031e8de)
    wr16(sp0 + 0x28u, (uint16_t)g->fcw);
    t7 = rd32(sp0 + 0x28u) | 0x33fu;
    wr32(sp0 + 0x2cu, t7);
    g->fcw = rd16(sp0 + 0x2cu);
    t8 = (((rd32(sp0 + 0x24u) & 0x7fffu) - (rd32(sp0 + 0xcu) & 0x7fffu) & 0x3fu) | 0x20u) + 1u;
    t9 = (rd32(sp0 + 0x24u) & 0x7fffu) | (rd32(sp0 + 0xcu) & 0x8000u);
    t10 = rd32(sp0 + 0xcu);
    wr32(sp0 + 0xcu, t9);
    eax = t10 & 0x8000u;
    ecx = t8;
    x1 = fabs(rdf80(sp0 + 0x1cu));
    x0 = fabs(rdf80(sp0 + 4u));
L_1031e938: ;
    COW_AT(1031e938)
    fcom(g, x1, x0);
    if ((cow_fsw(g, x1, x0, 2u) & 0x100u) != 0u)
    {
        eax = cow_fsw(g, x1, x0, 2u) & 0x100u;
    }
    else
    {
        eax = cow_fsw(g, x1, x0, 2u) & 0x100u;
    COW_AT(1031e943)
        x1 = fr(g, x1 - x0);
    }
    COW_AT(1031e945)
    if (ecx != 1u)
    {
        ecx = ecx - 1u;
        x0 = fr(g, x0 * rdf64(COW_IMG(0x103d2afcu)));
        goto L_1031e938;
    }
    x0 = fr(g, x0 * rdf64(COW_IMG(0x103d2afcu)));
    COW_AT(1031e954)
    t11 = rd32(sp0 + 0x24u);
    wrf80(sp0 + 0x1cu, x1);
    g->c2 = 0;
    g->fcw = rd16(sp0 + 0x28u);
    if ((t11 & 0x8000u) == 0u)
    {
        x1 = rdf80(sp0 + 0x1cu);
        x0 = rdf80(sp0 + 0x10u);
    }
    else
    {
        x1 = rdf80(sp0 + 0x1cu);
        x0 = rdf80(sp0 + 0x10u);
    COW_AT(1031e97c)
        x1 = -x1;
    }
L_1031e98a: ;
    COW_AT(1031e98a)
    if ((in_edx & 3u) != 0u)
    {
    COW_AT(1031e992)
        wr16(sp0 + 0x30u, (uint16_t)cow_fsw_g(g, 2u));
        if (in_edx & 1u)
        {
    COW_AT(1031e99e)
            wr16(sp0 + 0x28u, (uint16_t)g->fcw);
            t12 = rd32(sp0 + 0x28u) | 0x300u;
            wr32(sp0 + 0x2cu, t12);
            g->fcw = rd16(sp0 + 0x2cu);
            d13 = fr(g, x1 * rdf64(COW_IMG(0x103d2aecu)));
            g->fcw = rd16(sp0 + 0x28u);
            x1 = d13;
        }
    COW_AT(1031e9bd)
        t14 = ((0xFFFF0000u | cow_fsw_g(g, 2u)) & 0xbcffu) | (rd32(sp0 + 0x30u) & 0x4300u);
        g->fcw = (uint16_t)(0xFFFF0000u | g->fcw);
        { uint16_t sw_ = (uint16_t)t14; g->c0 = (sw_ >> 8) & 1u; g->c1 = (sw_ >> 9) & 1u; g->c2 = (sw_ >> 10) & 1u; g->c3 = (sw_ >> 14) & 1u; }
        x0 = rdf80(sp0 + 0x10u);
    }
    COW_AT(1031e9e8)
    fpush(g, x0);
    fpush(g, x1);
    return in_eax;
L_1031e980: ;
    COW_AT(1031e980)
    g->c2 = 0;
    x1 = fr(g, fmod(rdf80(sp0 + 0x1cu), rdf80(sp0 + 4u)));
    x0 = rdf80(sp0 + 4u);
    goto L_1031e98a;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031e7e6(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031e7fdu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e810u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e824u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e833u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e83eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e84au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e856u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e870u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e88eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e8ceu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e8d6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e8deu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e938u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e943u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e945u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e954u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e97cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e980u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e98au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e992u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e99eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e9bdu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031e9e8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_eax;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031e7e6(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031e7e6(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
