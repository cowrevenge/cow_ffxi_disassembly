/* f_0x1031ea9e - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t _fltin_parse_core(Guest* g)
{
    double d13;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ebx;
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
    case 0x1031eab5u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eab5;
    case 0x1031eac8u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eac8;
    case 0x1031eadcu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eadc;
    case 0x1031eaebu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eaeb;
    case 0x1031eaf6u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eaf6;
    case 0x1031eb02u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eb02;
    case 0x1031eb0eu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eb0e;
    case 0x1031eb28u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eb28;
    case 0x1031eb46u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eb46;
    case 0x1031eb86u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eb86;
    case 0x1031eb8eu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eb8e;
    case 0x1031eb96u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031eb96;
    case 0x1031ebf0u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031ebf0;
    case 0x1031ebfbu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031ebfb;
    case 0x1031ebfdu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031ebfd;
    case 0x1031ec0cu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031ec0c;
    case 0x1031ec34u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031ec34;
    case 0x1031ec38u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); goto E_1031ec38;
    case 0x1031ec42u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031ec42;
    case 0x1031ec4au: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031ec4a;
    case 0x1031ec56u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031ec56;
    case 0x1031ec75u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031ec75;
    case 0x1031eca0u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; in_eax = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; g->ebx = rd32(sp0 - 8u); goto E_1031eca0;
    default: break;
    }
#endif

    COW_AT(1031ea9e)
    if (((rd32(sp0 + 0xau) ^ 0x700u) & 0x700u) != 0u) goto L_1031ec38;
    eax = rd32(sp0 + 0xau) ^ 0x700u;
    COW_AT(1031eab5)
    t1 = rd8(COW_IMG(0x103d2accu) + (eax >> 0xbu & 0xfu));
    if ((uint8_t)t1 == 0u) goto L_1031ec38;
    COW_AT(1031eac8)
    if ((rd32(sp0 + 0xau) & 0x7fff0000u) == 0x7fff0000u) goto L_1031ec38;
    COW_AT(1031eadc)
    if ((rd32(sp0 + 0x22u) & 0x7fff0000u) == 0u) goto L_1031ec38;
    eax = rd32(sp0 + 0x22u) & 0x7fff0000u;
    COW_AT(1031eaeb)
    if (eax == 0x7fff0000u) goto L_1031ec38;
    COW_AT(1031eaf6)
    if (rd32(sp0 + 0x20u) * 2u != 0u) goto L_1031ec38;
    COW_AT(1031eb02)
    if (arg2 * 2u != 0u) goto L_1031ec38;
    COW_AT(1031eb0e)
    if ((rd32(sp0 + 0x24u) & 0x7fffu) > (rd32(sp0 + 0xcu) & 0x7fffu) + 0x3fu)
    {
        ebx = (rd32(sp0 + 0x24u) & 0x7fffu) - ((rd32(sp0 + 0xcu) & 0x7fffu) + 0x3fu);
        goto L_1031eb86;
    }
L_1031eb28: ;
    COW_AT(1031eb28)
    if ((int32_t)((rd32(sp0 + 0x24u) & 0x7fffu) - ((rd32(sp0 + 0xcu) & 0x7fffu) + 0xau)) < 0) goto L_1031ec38;
    COW_AT(1031eb46)
    t2 = rd32(sp0 + 0x24u) & 0x7fffu;
    t3 = rd32(sp0 + 0xcu);
    t4 = t2 - ((t2 - rd32(sp0 + 0xcu) & 7u) | 4u) | (t3 & 0x8000u);
    d5 = rdf80(sp0 + 0x1cu);
    wr32(sp0 + 0xcu, t4);
    d6 = rdf80(sp0 + 4u);
    wr32(sp0 + 0xcu, t3);
    g->c2 = 0;
    wrf80(sp0 + 0x1cu, fr(g, fmod(d5, d6)));
    goto L_1031eb28;
L_1031eb86: ;
    COW_AT(1031eb86)
    if ((ebx & 2u) == 0u)
    {
    COW_AT(1031eb8e)
        wrf80(sp0 + 0x10u, rdf80(sp0 + 4u));
    }
    COW_AT(1031eb96)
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
L_1031ebf0: ;
    COW_AT(1031ebf0)
    fcom(g, x1, x0);
    if ((cow_fsw(g, x1, x0, 2u) & 0x100u) != 0u)
    {
        eax = cow_fsw(g, x1, x0, 2u) & 0x100u;
    }
    else
    {
        eax = cow_fsw(g, x1, x0, 2u) & 0x100u;
    COW_AT(1031ebfb)
        x1 = fr(g, x1 - x0);
    }
    COW_AT(1031ebfd)
    if (ecx != 1u)
    {
        ecx = ecx - 1u;
        x0 = fr(g, x0 * rdf64(COW_IMG(0x103d2afcu)));
        goto L_1031ebf0;
    }
    x0 = fr(g, x0 * rdf64(COW_IMG(0x103d2afcu)));
    COW_AT(1031ec0c)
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
    COW_AT(1031ec34)
        x1 = -x1;
    }
L_1031ec42: ;
    COW_AT(1031ec42)
    if ((in_edx & 3u) != 0u)
    {
    COW_AT(1031ec4a)
        wr16(sp0 + 0x30u, (uint16_t)cow_fsw_g(g, 2u));
        if (in_edx & 1u)
        {
    COW_AT(1031ec56)
            wr16(sp0 + 0x28u, (uint16_t)g->fcw);
            t12 = rd32(sp0 + 0x28u) | 0x300u;
            wr32(sp0 + 0x2cu, t12);
            g->fcw = rd16(sp0 + 0x2cu);
            d13 = fr(g, x1 * rdf64(COW_IMG(0x103d2aecu)));
            g->fcw = rd16(sp0 + 0x28u);
            x1 = d13;
        }
    COW_AT(1031ec75)
        t14 = ((0xFFFF0000u | cow_fsw_g(g, 2u)) & 0xbcffu) | (rd32(sp0 + 0x30u) & 0x4300u);
        g->fcw = (uint16_t)(0xFFFF0000u | g->fcw);
        { uint16_t sw_ = (uint16_t)t14; g->c0 = (sw_ >> 8) & 1u; g->c1 = (sw_ >> 9) & 1u; g->c2 = (sw_ >> 10) & 1u; g->c3 = (sw_ >> 14) & 1u; }
        x0 = rdf80(sp0 + 0x10u);
    }
    COW_AT(1031eca0)
    fpush(g, x0);
    fpush(g, x1);
    return in_eax;
L_1031ec38: ;
    COW_AT(1031ec38)
    g->c2 = 0;
    x1 = fr(g, remainder(rdf80(sp0 + 0x1cu), rdf80(sp0 + 4u)));
    x0 = rdf80(sp0 + 4u);
    goto L_1031ec42;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031ea9e(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031eab5u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eac8u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eadcu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eaebu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eaf6u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eb02u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eb0eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eb28u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eb46u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eb86u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eb8eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eb96u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031ebf0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031ebfbu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031ebfdu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031ec0cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031ec34u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031ec38u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031ec42u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031ec4au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031ec56u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031ec75u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_eax = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031eca0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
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
void cow_adapter_1031ea9e(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = _fltin_parse_core(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
