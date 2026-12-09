/* f_0x102a35b0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=4 */
uint32_t cow_fn_102a35b0(Guest* g)
{
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_194;
    uint32_t loc_1a8;
    uint32_t loc_1ac;
    uint32_t loc_1b0;
    uint32_t loc_1b4;
    uint32_t t1;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 480u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102a35ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; goto E_102a35ce;
    case 0x102a35e5u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; goto E_102a35e5;
    case 0x102a35ffu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; goto E_102a35ff;
    case 0x102a3614u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; goto E_102a3614;
    case 0x102a362eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; goto E_102a362e;
    case 0x102a364bu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; goto E_102a364b;
    case 0x102a365du: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; goto E_102a365d;
    case 0x102a3681u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_1b4 = rd32(sp0 - 0x1b4u); loc_1b0 = rd32(sp0 - 0x1b0u); loc_1ac = rd32(sp0 - 0x1acu); loc_1a8 = rd32(sp0 - 0x1a8u); loc_194 = rd32(sp0 - 0x194u); goto E_102a3681;
    case 0x102a36d3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102a36d3;
    case 0x102a3768u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102a3768;
    case 0x102a376cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_1b4 = rd32(sp0 - 0x1b4u); loc_1ac = rd32(sp0 - 0x1acu); goto E_102a376c;
    default: break;
    }
#endif

    COW_AT(102a35b0)
    t1 = rd32(COW_IMG(0x1099d200u)) + 0x188u;
    wr32(sp0 - 0x1a8u, t1);
    wr32(sp0 - 0x1acu, sp0 - 0x100u);
    g->ecx = sp0 - 0x100u;
    g->esp = sp0 - 0x1a4u;
    COW_RET(0x102a35ceu);
    cow_cdecl(g, COW_IMG(0x1027f090u), 2, sp0 - 0x100u, t1);
    t2 = g->ecx;
    ecx = t2;
    COW_AT(102a35ce)
    t3 = rd32(COW_IMG(0x1099d200u)) + 0x1c8u;
    wr32(sp0 - 0x1b0u, t3);
    wr32(sp0 - 0x1b4u, sp0 - 0x180u);
    g->eax = sp0 - 0x180u;
    g->esp = sp0 - 0x1acu;
    COW_RET(0x102a35e5u);
    t4 = cow_cdecl(g, COW_IMG(0x1027f090u), 2, sp0 - 0x180u, t3);
    eax = t4;
    COW_AT(102a35e5)
    t5 = rd32(COW_IMG(0x1099d200u)) + 0x2ecu;
    wr32(sp0 - 0x1b8u, t5);
    wr32(sp0 - 0x1bcu, sp0 - 0xc0u);
    g->edx = sp0 - 0xc0u;
    g->esp = sp0 - 0x1b4u;
    COW_RET(0x102a35ffu);
    cow_cdecl(g, COW_IMG(0x1027f090u), 2, sp0 - 0xc0u, t5);
    t6 = g->edx;
    edx = t6;
    COW_AT(102a35ff)
    wr32(sp0 - 0x1c0u, sp0 - 0x100u);
    wr32(sp0 - 0x1c4u, sp0 - 0x80u);
    g->esp = sp0 - 0x1bcu;
    COW_RET(0x102a3614u);
    cow_cdecl(g, COW_IMG(0x1027f100u), 2, sp0 - 0x80u, sp0 - 0x100u);
    COW_AT(102a3614)
    wr32(sp0 - 0x1c8u, sp0 - 0x180u);
    wr32(sp0 - 0x1ccu, sp0 - 0x80u);
    wr32(sp0 - 0x1d0u, sp0 - 0x140u);
    g->esp = sp0 - 0x1c4u;
    COW_RET(0x102a362eu);
    cow_cdecl(g, COW_IMG(0x10280160u), 3, sp0 - 0x140u, sp0 - 0x80u, sp0 - 0x180u);
    COW_AT(102a362e)
    wr32(sp0 - 0x1d4u, sp0 - 0x140u);
    wr32(sp0 - 0x1d8u, sp0 - 0xc0u);
    wr32(sp0 - 0x1dcu, sp0 - 0x40u);
    g->eax = sp0 - 0xc0u;
    g->edx = sp0 - 0x140u;
    g->esp = sp0 - 0x1d0u;
    COW_RET(0x102a364bu);
    t7 = cow_cdecl(g, COW_IMG(0x10280160u), 3, sp0 - 0x40u, sp0 - 0xc0u, sp0 - 0x140u);
    t8 = g->edx;
    eax = t7;
    edx = t8;
    COW_AT(102a364b)
    if ((int32_t)rd32(sp0 + 4u) <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ecx = rd32(sp0 + 4u);
    COW_AT(102a365d)
        wr32(sp0 - 0x1a8u, in_ebx);
        wr32(sp0 - 0x1acu, in_ebp);
        wr32(sp0 - 0x1b0u, in_esi);
        wr32(sp0 - 0x1b4u, in_edi);
        t9 = rd32(sp0 + 8u);
        wr32(sp0 - 0x194u, ecx);
        ebx = rd32(sp0 + 0x10u);
        ebp = t9 - rd32(sp0 + 0xcu);
        esi = rd32(sp0 + 0xcu) + 4u;
        edi = t9;
        loc_1ac = in_ebp;
        loc_1b4 = in_edi;
        loc_1a8 = in_ebx;
        loc_1b0 = in_esi;
        loc_194 = ecx;
L_102a3681: ;
    COW_AT(102a3681)
        d10 = fr(g, (double)rdf32(esi - 4u) * (double)rdf32(rd32(COW_IMG(0x1099d200u)) + 0x9ccu));
        wr32(sp0 - 0x1b8u, sp0 - 0x190u);
        d11 = fr(g, (double)rdf32(edi) - d10);
        wrf32(sp0 - 0x190u, (float)(double)(float)d11);
        d12 = fr(g, (double)rdf32(ebp + esi) - fr(g, (double)rdf32(esi) * (double)rdf32(rd32(COW_IMG(0x1099d200u)) + 0x9ccu)));
        wrf32(sp0 - 0x18cu, (float)(double)(float)d12);
        d13 = fr(g, (double)rdf32(esi + 4u) * (double)rdf32(rd32(COW_IMG(0x1099d200u)) + 0x9ccu));
        wr32(sp0 - 0x1bcu, sp0 - 0x40u);
        wr32(sp0 - 0x1c0u, sp0 - 0x1a4u);
        d14 = fr(g, (double)rdf32(edi + 8u) - d13);
        wr32(sp0 - 0x184u, 0x3f800000u);
        wrf32(sp0 - 0x188u, (float)(double)(float)d14);
        g->esp = sp0 - 0x1b4u;
        COW_RET(0x102a36d3u);
        cow_cdecl(g, COW_IMG(0x1027f000u), 3, sp0 - 0x1a4u, sp0 - 0x40u, sp0 - 0x190u);
    COW_AT(102a36d3)
        t15 = rd32(sp0 - 0x194u) - 1u;
        t16 = rd32(sp0 - 0x194u);
        d17 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) / (double)rdf32(sp0 - 0x198u));
        wr32(sp0 - 0x194u, t15);
        d18 = fr(g, d17 * (double)rdf32(sp0 - 0x1a0u));
        d19 = fr(g, (double)rdf32(sp0 - 0x1a4u) * d17);
        wrf32(sp0 - 0x1a0u, (float)(double)(float)d18);
        d20 = fr(g, d17 * (double)rdf32(sp0 - 0x19cu));
        wrf32(sp0 - 0x19cu, (float)(double)(float)d20);
        d21 = fr(g, d17 * (double)rdf32(sp0 - 0x198u));
        wrf32(sp0 - 0x198u, (float)(double)(float)d21);
        d22 = fr(g, (double)(float)d20 * rdf64(COW_IMG(0x1032ab90u)));
        d23 = fr(g, (double)(float)d18 * rdf64(COW_IMG(0x1032ab90u)));
        d24 = fr(g, d19 * rdf64(COW_IMG(0x1032ab90u)));
        wrf32(sp0 - 0x19cu, (float)(double)(float)d22);
        d25 = fr(g, d24 + rdf64(COW_IMG(0x1032ab90u)));
        wrf32(sp0 - 0x1a4u, (float)(double)(float)d25);
        d26 = fr(g, d23 + rdf64(COW_IMG(0x1032ab90u)));
        wr32(ebx, cow_f2bits((double)(float)d25));
        wrf32(sp0 - 0x1a0u, (float)(double)(float)d26);
        d27 = fr(g, (double)rdf32(sp0 - 0x19cu) + rdf64(COW_IMG(0x1032ab90u)));
        wrf32(sp0 - 0x19cu, (float)(double)(float)d27);
        wrf32(ebx + 4u, (float)d26);
        if (t16 != 1u)
        {
            ebx = ebx + 8u;
            esi = esi + 0xcu;
            edi = edi + 0xcu;
            loc_1ac = rd32(sp0 - 0x1acu);
            loc_1b4 = rd32(sp0 - 0x1b4u);
            loc_1a8 = rd32(sp0 - 0x1a8u);
            loc_1b0 = rd32(sp0 - 0x1b0u);
            loc_194 = rd32(sp0 - 0x194u);
            goto L_102a3681;
        }
        eax = t15;
        edx = cow_f2bits((double)(float)d25);
    COW_AT(102a3768)
        ebx = rd32(sp0 - 0x1a8u);
        ebp = rd32(sp0 - 0x1acu);
        esi = rd32(sp0 - 0x1b0u);
        edi = rd32(sp0 - 0x1b4u);
    }
    COW_AT(102a376c)
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = ebp;
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102a35b0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102a35ceu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x1acu;
        wr32(sp0 - 0x1acu, sp0 - 0x100u);
        (void)sp0;
        return 1;
    }
    case 0x102a35e5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x1b4u;
        wr32(sp0 - 0x1b4u, sp0 - 0x180u);
        wr32(sp0 - 0x1acu, sp0 - 0x100u);
        (void)sp0;
        return 1;
    }
    case 0x102a35ffu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x1bcu;
        wr32(sp0 - 0x1bcu, sp0 - 0xc0u);
        wr32(sp0 - 0x1b4u, sp0 - 0x180u);
        wr32(sp0 - 0x1acu, sp0 - 0x100u);
        (void)sp0;
        return 1;
    }
    case 0x102a3614u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x1c4u;
        wr32(sp0 - 0x1c4u, sp0 - 0x80u);
        wr32(sp0 - 0x1c0u, sp0 - 0x100u);
        wr32(sp0 - 0x1bcu, sp0 - 0xc0u);
        wr32(sp0 - 0x1b4u, sp0 - 0x180u);
        wr32(sp0 - 0x1acu, sp0 - 0x100u);
        (void)sp0;
        return 1;
    }
    case 0x102a362eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x1d0u;
        wr32(sp0 - 0x1d0u, sp0 - 0x140u);
        wr32(sp0 - 0x1ccu, sp0 - 0x80u);
        wr32(sp0 - 0x1c8u, sp0 - 0x180u);
        wr32(sp0 - 0x1c4u, sp0 - 0x80u);
        wr32(sp0 - 0x1c0u, sp0 - 0x100u);
        wr32(sp0 - 0x1bcu, sp0 - 0xc0u);
        wr32(sp0 - 0x1b4u, sp0 - 0x180u);
        wr32(sp0 - 0x1acu, sp0 - 0x100u);
        (void)sp0;
        return 1;
    }
    case 0x102a364bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x1dcu;
        wr32(sp0 - 0x1dcu, sp0 - 0x40u);
        wr32(sp0 - 0x1d8u, sp0 - 0xc0u);
        wr32(sp0 - 0x1d4u, sp0 - 0x140u);
        wr32(sp0 - 0x1d0u, sp0 - 0x140u);
        wr32(sp0 - 0x1ccu, sp0 - 0x80u);
        wr32(sp0 - 0x1c8u, sp0 - 0x180u);
        wr32(sp0 - 0x1c4u, sp0 - 0x80u);
        wr32(sp0 - 0x1c0u, sp0 - 0x100u);
        wr32(sp0 - 0x1bcu, sp0 - 0xc0u);
        wr32(sp0 - 0x1b4u, sp0 - 0x180u);
        wr32(sp0 - 0x1acu, sp0 - 0x100u);
        (void)sp0;
        return 1;
    }
    case 0x102a365du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x1a4u;
        wr32(sp0 - 0x1dcu, sp0 - 0x40u);
        wr32(sp0 - 0x1d8u, sp0 - 0xc0u);
        wr32(sp0 - 0x1d4u, sp0 - 0x140u);
        wr32(sp0 - 0x1d0u, sp0 - 0x140u);
        wr32(sp0 - 0x1ccu, sp0 - 0x80u);
        wr32(sp0 - 0x1c8u, sp0 - 0x180u);
        wr32(sp0 - 0x1c4u, sp0 - 0x80u);
        wr32(sp0 - 0x1c0u, sp0 - 0x100u);
        wr32(sp0 - 0x1bcu, sp0 - 0xc0u);
        wr32(sp0 - 0x1b4u, sp0 - 0x180u);
        wr32(sp0 - 0x1acu, sp0 - 0x100u);
        (void)sp0;
        return 1;
    }
    case 0x102a3681u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_194;
        uint32_t loc_1a8;
        uint32_t loc_1ac;
        uint32_t loc_1b0;
        uint32_t loc_1b4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_1b4 = rd32(sp0 - 0x1b4u);
        loc_1b0 = rd32(sp0 - 0x1b0u);
        loc_1ac = rd32(sp0 - 0x1acu);
        loc_1a8 = rd32(sp0 - 0x1a8u);
        loc_194 = rd32(sp0 - 0x194u);
        g->esp = sp0 - 0x1b4u;
        (void)sp0;
        return 1;
    }
    case 0x102a36d3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1c0u;
        wr32(sp0 - 0x1c0u, sp0 - 0x1a4u);
        wr32(sp0 - 0x1bcu, sp0 - 0x40u);
        wr32(sp0 - 0x1b8u, sp0 - 0x190u);
        (void)sp0;
        return 1;
    }
    case 0x102a3768u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1b4u;
        (void)sp0;
        return 1;
    }
    case 0x102a376cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1ac;
        uint32_t loc_1b4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_1b4 = rd32(sp0 - 0x1b4u);
        loc_1ac = rd32(sp0 - 0x1acu);
        g->esp = sp0 - 0x1a4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102a35b0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102a35b0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
