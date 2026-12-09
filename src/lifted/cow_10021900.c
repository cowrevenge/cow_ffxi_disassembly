/* f_0x10021900 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t OnMove_15YmCameraManagerFv(Guest* g)
{
    double d10;
    double d11;
    double d16;
    double d2;
    double d20;
    double d24;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d39;
    double d4;
    double d40;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t38;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    cow_frame(g, sp0, 32u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10021911u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_esi = rd32(sp0 - 0x18u); in_ebx = rd32(sp0 - 0x14u); g->ebx = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x18u); goto E_10021911;
    case 0x10021939u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; goto E_10021939;
    case 0x1002193fu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); goto E_1002193f;
    case 0x10021947u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); goto E_10021947;
    case 0x10021971u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; goto E_10021971;
    case 0x10021977u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); goto E_10021977;
    case 0x1002197fu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); goto E_1002197f;
    case 0x1002198eu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); goto E_1002198e;
    case 0x10021993u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10021993;
    case 0x100219a0u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; goto E_100219a0;
    case 0x100219a5u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_100219a5;
    case 0x100219a7u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; goto E_100219a7;
    case 0x100219adu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_100219ad;
    case 0x100219b2u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; goto E_100219b2;
    case 0x100219c6u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; loc_10 = rd32(sp0 - 0x10u); goto E_100219c6;
    case 0x100219ddu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; loc_10 = rd32(sp0 - 0x10u); goto E_100219dd;
    case 0x100219f9u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; loc_10 = rd32(sp0 - 0x10u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_100219f9;
    case 0x10021a10u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; goto E_10021a10;
    case 0x10021a12u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; loc_10 = rd32(sp0 - 0x10u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10021a12;
    case 0x10021a2bu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; goto E_10021a2b;
    case 0x10021a3eu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10021a3e;
    case 0x10021a40u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10021a40;
    case 0x10021a4du: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; goto E_10021a4d;
    case 0x10021a66u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10021a66;
    case 0x10021a68u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10021a68;
    case 0x10021a75u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; goto E_10021a75;
    case 0x10021a86u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; goto E_10021a86;
    case 0x10021aabu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10021aab;
    case 0x10021ab5u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10021ab5;
    case 0x10021ab7u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; goto E_10021ab7;
    case 0x10021ac1u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10021ac1;
    case 0x10021ad6u: eax = g->eax; ecx = g->ecx; edx = g->edx; loc_10 = rd32(sp0 - 0x10u); goto E_10021ad6;
    default: break;
    }
#endif

    COW_AT(10021900)
    wr32(sp0 - 0x14u, in_ebx);
    wr32(sp0 - 0x18u, in_esi);
    t1 = rd8(self + 0x88u);
    if ((uint8_t)t1 == 0u)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        loc_14 = in_ebx;
        loc_18 = in_esi;
    }
    else
    {
    COW_AT(10021911)
        d2 = (double)(float)(double)rdf32(self + 0x8cu);
        wrf32(sp0 - 0xcu, (float)d2);
        d3 = (double)(float)(double)rdf32(self + 0x90u);
        wrf32(sp0 - 8u, (float)d3);
        d4 = (double)(float)(double)rdf32(self + 0x94u);
        wrf32(sp0 - 4u, (float)d4);
        wr32(sp0 - 0x1cu, sp0 - 0xcu);
        g->eax = sp0 - 0xcu;
        g->edx = in_edx;
        g->esp = sp0 - 0x18u;
        COW_RET(0x10021939u);
        t5 = cow_thiscall(g, COW_IMG(0x1001e760u), self, 1, sp0 - 0xcu);
        t6 = g->ecx;
        t7 = g->edx;
        eax = t5;
        ecx = t6;
        edx = t7;
    COW_AT(10021939)
        wr8(self + 0x88u, 0u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_18 = rd32(sp0 - 0x18u);
    }
    COW_AT(1002193f)
    t8 = rd8(self + 0x89u);
    if ((uint8_t)t8 != 0u)
    {
    COW_AT(10021947)
        d9 = (double)(float)(double)rdf32(self + 0x98u);
        wrf32(sp0 - 0xcu, (float)d9);
        d10 = (double)(float)(double)rdf32(self + 0x9cu);
        wrf32(sp0 - 8u, (float)d10);
        wr32(sp0 - 0x1cu, sp0 - 0xcu);
        d11 = (double)(float)(double)rdf32(self + 0xa0u);
        wrf32(sp0 - 4u, (float)d11);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x18u;
        COW_RET(0x10021971u);
        t12 = cow_thiscall(g, COW_IMG(0x1001e780u), self, 1, sp0 - 0xcu);
        t13 = g->ecx;
        t14 = g->edx;
        eax = t12;
        ecx = t13;
        edx = t14;
    COW_AT(10021971)
        wr8(self + 0x89u, 0u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_18 = rd32(sp0 - 0x18u);
    }
    COW_AT(10021977)
    t15 = rd8(self + 0x8au);
    if ((uint8_t)t15 != 0u)
    {
    COW_AT(1002197f)
        d16 = (double)rdf32(self + 0xa4u);
        wrf32(self + 0x5cu, (float)d16);
        wr8(self + 0x8au, 0u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_18 = rd32(sp0 - 0x18u);
    }
    COW_AT(1002198e)
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x18u;
    COW_RET(0x10021993u);
    t17 = cow_call_regs(g, COW_IMG(0x10014cf0u), eax, g->ecx, g->edx, 1, 0);
    t18 = g->ecx;
    t19 = g->edx;
    d20 = cow_take_float(g);
    eax = t17;
    ecx = t18;
    edx = t19;
    x0 = d20;
    COW_AT(10021993)
    if (!(x0 < (double)rdf32(COW_IMG(0x1032a40cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, x0, (double)rdf32(COW_IMG(0x1032a40cu)), 0u);
    COW_AT(100219a7)
        x0 = (double)rdf32(COW_IMG(0x1032a40cu));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, x0, (double)rdf32(COW_IMG(0x1032a40cu)), 0u);
    COW_AT(100219a0)
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x18u;
        COW_RET(0x100219a5u);
        t21 = cow_call_regs(g, COW_IMG(0x10014cf0u), eax, g->ecx, g->edx, 1, 0);
        t22 = g->ecx;
        t23 = g->edx;
        d24 = cow_take_float(g);
        eax = t21;
        ecx = t22;
        edx = t23;
        x0 = d24;
    COW_AT(100219a5)
    }
    COW_AT(100219ad)
    g->ecx = ecx;
    g->edx = edx;
    fpush(g, x0);
    g->esp = sp0 - 0x18u;
    COW_RET(0x100219b2u);
    t25 = cow_call_regs(g, COW_IMG(0x10311c6cu), eax, g->ecx, g->edx, 1, 0);
    t26 = g->ecx;
    t27 = g->edx;
    eax = t25;
    ecx = t26;
    edx = t27;
    COW_AT(100219b2)
    d28 = (double)rdf32(self + 0x7cu);
    wr32(sp0 - 0x10u, eax);
    if (d28 != (double)rdf32(COW_IMG(0x103295d8u)))
    {
        loc_10 = eax;
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d28, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
        goto L_100219dd;
    }
    loc_10 = eax;
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d28, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
    COW_AT(100219c6)
    d29 = (double)rdf32(self + 0x80u);
    if (d29 == (double)rdf32(COW_IMG(0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d29, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
        goto L_10021ad6;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d29, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
L_100219dd: ;
    COW_AT(100219dd)
    d30 = (double)rdf32(self + 0x7cu);
    if ((cow_fsw(g, d30, (double)rdf32(COW_IMG(0x103295d8u)), 1u) & 0x4100u) != 0u)
    {
        eax = cow_fsw(g, d30, (double)rdf32(COW_IMG(0x103295d8u)), 1u) & 0x4100u;
        x0 = fr(g, (double)(int32_t)loc_10 * (double)rdf32(self + 0x80u));
        goto L_10021a12;
    }
    eax = cow_fsw(g, d30, (double)rdf32(COW_IMG(0x103295d8u)), 1u) & 0x4100u;
    x0 = fr(g, (double)(int32_t)loc_10 * (double)rdf32(self + 0x80u));
    COW_AT(100219f9)
    d31 = fr(g, (double)rdf32(self + 0x7cu) - x0);
    wrf32(self + 0x7cu, (float)d31);
    if (!(d31 < (double)rdf32(COW_IMG(0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d31, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
        goto L_10021ad6;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d31, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
    COW_AT(10021a10)
L_10021a2b: ;
    COW_AT(10021a2b)
    d33 = (double)rdf32(self + 0x7cu);
    if (!(d33 < (double)rdf32(COW_IMG(0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d33, (double)rdf32(COW_IMG(0x103295d8u)), 1u);
        x0 = (double)rdf32(self + 0x7cu);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d33, (double)rdf32(COW_IMG(0x103295d8u)), 1u);
        x0 = (double)rdf32(self + 0x7cu);
    COW_AT(10021a3e)
        x0 = -x0;
    }
    COW_AT(10021a40)
    if (!(x0 < (double)rdf32(COW_IMG(0x1032a1a8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, x0, (double)rdf32(COW_IMG(0x1032a1a8u)), 0u);
        goto L_10021a86;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, x0, (double)rdf32(COW_IMG(0x1032a1a8u)), 0u);
    COW_AT(10021a4d)
    d34 = (double)rdf32(self + 0x80u);
    if (!(d34 < (double)rdf32(COW_IMG(0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d34, (double)rdf32(COW_IMG(0x103295d8u)), 1u);
        x0 = (double)rdf32(self + 0x80u);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d34, (double)rdf32(COW_IMG(0x103295d8u)), 1u);
        x0 = (double)rdf32(self + 0x80u);
    COW_AT(10021a66)
        x0 = -x0;
    }
    COW_AT(10021a68)
    if (!(x0 < (double)rdf32(COW_IMG(0x1032a1a8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, x0, (double)rdf32(COW_IMG(0x1032a1a8u)), 0u);
        goto L_10021a86;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, x0, (double)rdf32(COW_IMG(0x1032a1a8u)), 0u);
    COW_AT(10021a75)
    wr32(self + 0x80u, 0u);
    wr32(self + 0x7cu, 0u);
    g->ebx = rd32(sp0 - 0x14u);
    g->esi = rd32(sp0 - 0x18u);
    return eax & 0xffffff00u;
L_10021a12: ;
    COW_AT(10021a12)
    d32 = fr(g, x0 + (double)rdf32(self + 0x7cu));
    wrf32(self + 0x7cu, (float)d32);
    if ((cow_fsw(g, d32, (double)rdf32(COW_IMG(0x103295d8u)), 0u) & 0x4100u) != 0u)
    {
        eax = cow_fsw(g, d32, (double)rdf32(COW_IMG(0x103295d8u)), 0u) & 0x4100u;
        goto L_10021ad6;
    }
    eax = cow_fsw(g, d32, (double)rdf32(COW_IMG(0x103295d8u)), 0u) & 0x4100u;
    goto L_10021a2b;
L_10021a86: ;
    COW_AT(10021a86)
    d35 = fr(g, (double)rdf32(self + 0x7cu) * (double)rdf32(COW_IMG(0x1032a408u)));
    wrf32(self + 0x7cu, (float)d35);
    d36 = fr(g, d35 * (double)rdf32(COW_IMG(0x1032a3bcu)));
    d37 = (double)rdf32(COW_IMG(0x103295d8u));
    wrf32(self + 0x80u, (float)d36);
    if (!(d36 < d37))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d36, d37, 1u);
        x0 = d36;
    COW_AT(10021ab5)
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d36, d37, 1u);
        x0 = d36;
    COW_AT(10021aab)
        wrf32(self + 0x80u, (float)-x0);
    }
    COW_AT(10021ab7)
    wr32(sp0 - 0x1cu, 0x41200000u);
    g->esp = sp0 - 0x18u;
    COW_RET(0x10021ac1u);
    t38 = cow_call_regs(g, COW_IMG(0x1006bfd0u), eax, g->ecx, g->edx, 1, 1, 0x41200000u);
    d39 = cow_take_float(g);
    eax = t38;
    x0 = d39;
    COW_AT(10021ac1)
    d40 = fr(g, fr(g, x0 * (double)rdf32(COW_IMG(0x1032a378u))) + (double)rdf32(COW_IMG(0x1032961cu)));
    wrf32(self + 0x84u, (float)d40);
L_10021ad6: ;
    COW_AT(10021ad6)
    g->ebx = rd32(sp0 - 0x14u);
    g->esi = rd32(sp0 - 0x18u);
    return eax & 0xffffff00u;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10021900(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10021911u:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_esi = rd32(sp0 - 0x18u);
        in_ebx = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        g->esi = self;
        (void)sp0;
        return 1;
    }
    case 0x10021939u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        wr32(sp0 - 0x1cu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1002193fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_14;
        uint32_t loc_18;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021947u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_14;
        uint32_t loc_18;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021971u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        wr32(sp0 - 0x1cu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x10021977u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_14;
        uint32_t loc_18;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1002197fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_14;
        uint32_t loc_18;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1002198eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_14;
        uint32_t loc_18;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021993u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x100219a0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x100219a5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x100219a7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x100219adu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x100219b2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x100219c6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x100219ddu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x100219f9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_10;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        loc_10 = rd32(sp0 - 0x10u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021a10u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021a12u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_10;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        loc_10 = rd32(sp0 - 0x10u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021a2bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021a3eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021a40u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021a4du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021a66u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021a68u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021a75u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10021a86u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10021aabu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10021ab5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10021ab7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10021ac1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10021ad6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10021900(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = OnMove_15YmCameraManagerFv(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
