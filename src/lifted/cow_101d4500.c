/* f_0x101d4500 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
void cow_fn_101d4500(Guest* g)
{
    double d10;
    double d11;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    double loc_1c_f;
    double loc_28_f;
    double loc_30_f;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t t1;
    uint32_t t12;
    uint32_t t2;
    uint32_t t22;
    uint32_t t3;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    double x1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 72u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x101d4515u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x40u); in_esi = rd32(sp0 - 0x3cu); in_ebp = rd32(sp0 - 0x38u); in_ebx = rd32(sp0 - 0x34u); g->ebp = rd32(sp0 - 0x38u); g->ebx = rd32(sp0 - 0x34u); g->edi = rd32(sp0 - 0x40u); g->esi = rd32(sp0 - 0x3cu); goto E_101d4515;
    case 0x101d453au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x40u); in_esi = rd32(sp0 - 0x3cu); in_ebp = rd32(sp0 - 0x38u); in_ebx = rd32(sp0 - 0x34u); g->ebp = rd32(sp0 - 0x38u); g->ebx = rd32(sp0 - 0x34u); g->edi = rd32(sp0 - 0x40u); g->esi = rd32(sp0 - 0x3cu); goto E_101d453a;
    case 0x101d453fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_101d453f;
    case 0x101d4552u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_101d4552;
    case 0x101d455cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_101d455c;
    case 0x101d456cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_101d456c;
    case 0x101d457du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_101d457d;
    case 0x101d45d3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; loc_30_f = rdf32(sp0 - 0x30u); loc_28_f = rdf32(sp0 - 0x28u); loc_1c_f = rdf32(sp0 - 0x1cu); loc_18 = rd32(sp0 - 0x18u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_101d45d3;
    case 0x101d4717u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_101d4717;
    case 0x101d4723u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; goto E_101d4723;
    case 0x101d473au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_101d473a;
    case 0x101d4744u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30_f = rdf32(sp0 - 0x30u); loc_28_f = rdf32(sp0 - 0x28u); loc_1c_f = rdf32(sp0 - 0x1cu); loc_18 = rd32(sp0 - 0x18u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_101d4744;
    case 0x101d4748u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); loc_38 = rd32(sp0 - 0x38u); loc_34 = rd32(sp0 - 0x34u); loc_30_f = rdf32(sp0 - 0x30u); loc_28_f = rdf32(sp0 - 0x28u); loc_1c_f = rdf32(sp0 - 0x1cu); loc_18 = rd32(sp0 - 0x18u); goto E_101d4748;
    default: break;
    }
#endif

    COW_AT(101d4500)
    wr32(sp0 - 0x34u, in_ebx);
    wr32(sp0 - 0x38u, in_ebp);
    wr32(sp0 - 0x3cu, in_esi);
    wr32(sp0 - 0x40u, in_edi);
    if (rd32(sp0 + 4u) == 0u)
    {
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_101d4748;
    }
    ecx = rd32(sp0 + 4u);
    COW_AT(101d4515)
    if (rd32(self + rd8(ecx + 2u) * 4u + (rd32(sp0 + 8u) == 9u) * 0x144u + 0x4cu) == 0u)
    {
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_101d4748;
    }
    eax = rd8(ecx + 2u) + (rd32(sp0 + 8u) == 9u) * 0x51u;
    ecx = rd32(self + rd8(ecx + 2u) * 4u + (rd32(sp0 + 8u) == 9u) * 0x144u + 0x4cu);
    edx = rd32(sp0 + 8u);
    ebx = (rd32(sp0 + 8u) == 9u) * 0x51u;
    COW_AT(101d453a)
    g->esp = sp0 - 0x40u;
    COW_RET(0x101d453fu);
    t1 = cow_call_regs(g, COW_IMG(0x101cd9a0u), eax, ecx, g->edx, 1, 0);
    eax = t1;
    COW_AT(101d453f)
    if (eax == 0u) goto L_101d4723;
    esi = eax;
    edi = rd32(rd32(COW_IMG(0x104568fcu)) + 0x50u);
    COW_AT(101d4552)
    g->eax = eax;
    g->esp = sp0 - 0x40u;
    COW_RET(0x101d455cu);
    t2 = cow_thiscall(g, rd32(rd32(esi) + 0x1bcu), esi, 0);
    eax = t2;
    COW_AT(101d455c)
    wr32(sp0 - 0x20u, rd32(eax));
    g->eax = rd32(eax);
    t3 = rd32(eax);
    g->esp = sp0 - 0x40u;
    COW_RET(0x101d456cu);
    t4 = cow_thiscall(g, rd32(rd32(esi) + 0x1bcu), esi, 0);
    eax = t4;
    COW_AT(101d456c)
    t5 = rd32(eax + 4u);
    wr32(sp0 - 0x1cu, t5);
    g->eax = t5;
    g->esp = sp0 - 0x40u;
    COW_RET(0x101d457du);
    t6 = cow_thiscall(g, rd32(rd32(esi) + 0x1bcu), esi, 0);
    eax = t6;
    COW_AT(101d457d)
    t7 = rd32(eax + 8u);
    d8 = fr(g, (double)rdf32(sp0 - 0x1cu) - (double)rdf32(COW_IMG(0x1032df40u)));
    wr32(sp0 - 0x18u, t7);
    wrf32(sp0 - 0x1cu, (float)(double)(float)d8);
    d9 = (double)(float)-(double)rdf32(sp0 - 0x20u);
    wrf32(sp0 - 0x30u, (float)d9);
    d10 = (double)(float)-cow_bits2f(t7);
    wrf32(sp0 - 0x28u, (float)d10);
    d11 = fr(g, sqrt(fr(g, cow_faddp(fr(g, cow_faddp(fr(g, -cow_bits2f(t7) * d10), fr(g, (double)rdf32(COW_IMG(0x103295d8u)) * (double)rdf32(COW_IMG(0x103295d8u))))), fr(g, d9 * d9)))));
    if (d11 == (double)rdf32(COW_IMG(0x103295d8u)))
    {
        x1 = d11;
        x0 = (double)rdf32(COW_IMG(0x103295d8u));
        goto L_101d4744;
    }
    loc_18 = t7;
    loc_1c_f = (double)(float)d8;
    loc_30_f = d9;
    loc_28_f = d10;
    x1 = d11;
    x0 = (double)rdf32(COW_IMG(0x103295d8u));
    COW_AT(101d45d3)
    t12 = rd32(edi + 0x58u);
    d13 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) / x1);
    wr32(sp0 - 8u, t12);
    d14 = (double)(float)fr(g, d13 * x0);
    wrf32(sp0 - 0x2cu, (float)d14);
    d15 = (double)(float)fr(g, d13 * loc_28_f);
    wrf32(sp0 - 0x28u, (float)d15);
    d16 = fr(g, d15 * (double)rdf32(COW_IMG(0x1032a3acu)));
    d17 = fr(g, d14 * (double)rdf32(COW_IMG(0x1032a3acu)));
    d18 = fr(g, fr(g, loc_30_f * d13) * (double)rdf32(COW_IMG(0x1032a3acu)));
    wrf32(sp0 - 0x28u, (float)(double)(float)d16);
    d19 = fr(g, d18 + (double)rdf32(sp0 - 0x20u));
    wrf32(sp0 - 0x30u, (float)(double)(float)d19);
    d20 = fr(g, (double)rdf32(sp0 - 0x20u) - (double)rdf32(edi + 0x50u));
    wrf32(sp0 - 0x20u, (float)(double)(float)d20);
    d21 = fr(g, loc_1c_f - (double)rdf32(edi + 0x54u));
    wrf32(sp0 - 0x1cu, (float)(double)(float)d21);
    t22 = rd32(edi + 0x4cu);
    wr32(sp0 - 8u, t22);
    d23 = (double)(float)fr(g, cow_bits2f(loc_18) - cow_bits2f(t12));
    wrf32(sp0 - 0x18u, (float)d23);
    d24 = fr(g, (double)(float)d19 - (double)rdf32(edi + 0x44u));
    wrf32(sp0 - 0x30u, (float)(double)(float)d24);
    d25 = fr(g, fr(g, d17 + loc_1c_f) - (double)rdf32(edi + 0x48u));
    wrf32(sp0 - 0x2cu, (float)(double)(float)d25);
    d26 = fr(g, (double)(float)d21 * (double)rdf32(COW_IMG(0x1032b15cu)));
    d27 = fr(g, (double)(float)d20 * (double)rdf32(COW_IMG(0x1032b15cu)));
    wrf32(sp0 - 0x1cu, (float)(double)(float)d26);
    d28 = fr(g, d23 * (double)rdf32(COW_IMG(0x1032b15cu)));
    wrf32(sp0 - 0x18u, (float)(double)(float)d28);
    d29 = fr(g, (double)(float)d24 * (double)rdf32(COW_IMG(0x1032b15cu)));
    wrf32(sp0 - 0x30u, (float)(double)(float)d29);
    d30 = fr(g, (double)(float)d25 * (double)rdf32(COW_IMG(0x1032b15cu)));
    wrf32(sp0 - 0x2cu, (float)(double)(float)d30);
    d31 = fr(g, fr(g, fr(g, (double)(float)d16 + cow_bits2f(loc_18)) - cow_bits2f(t22)) * (double)rdf32(COW_IMG(0x1032b15cu)));
    wrf32(sp0 - 0x28u, (float)(double)(float)d31);
    d32 = fr(g, d27 + (double)rdf32(edi + 0x50u));
    wrf32(sp0 - 0x20u, (float)(double)(float)d32);
    d33 = fr(g, (double)(float)d26 + (double)rdf32(edi + 0x54u));
    wrf32(sp0 - 0x1cu, (float)(double)(float)d33);
    d34 = fr(g, (double)(float)d28 + (double)rdf32(edi + 0x58u));
    wrf32(sp0 - 0x18u, (float)(double)(float)d34);
    d35 = fr(g, (double)(float)d29 + (double)rdf32(edi + 0x44u));
    wrf32(sp0 - 0x30u, (float)(double)(float)d35);
    d36 = fr(g, (double)(float)d30 + (double)rdf32(edi + 0x48u));
    wrf32(sp0 - 0x2cu, (float)(double)(float)d36);
    d37 = fr(g, (double)(float)d31 + (double)rdf32(edi + 0x4cu));
    wr32(sp0 - 0x44u, sp0 - 0x20u);
    wrf32(sp0 - 0x28u, (float)(double)(float)d37);
    g->eax = sp0 - 0x20u;
    g->edx = t22;
    g->esp = sp0 - 0x40u;
    COW_RET(0x101d4717u);
    t38 = cow_thiscall(g, COW_IMG(0x1001e780u), edi, 1, sp0 - 0x20u);
    t39 = g->edx;
    eax = t38;
    edx = t39;
    COW_AT(101d4717)
    wr32(sp0 - 0x44u, sp0 - 0x30u);
    g->esp = sp0 - 0x40u;
    COW_RET(0x101d4723u);
    cow_thiscall(g, COW_IMG(0x1001e760u), edi, 1, sp0 - 0x30u);
L_101d4723: ;
    COW_AT(101d4723)
    t40 = rd32(ebx * 4u + self + rd8(rd32(sp0 + 4u) + 2u) * 4u + 0x4cu);
    wr32(sp0 - 0x44u, t40);
    g->esp = sp0 - 0x40u;
    COW_RET(0x101d473au);
    cow_thiscall(g, COW_IMG(0x101d4310u), self, 1, t40);
    COW_AT(101d473a)
    g->ebx = rd32(sp0 - 0x34u);
    g->esi = rd32(sp0 - 0x3cu);
    g->edi = rd32(sp0 - 0x40u);
    g->ebp = rd32(sp0 - 0x38u);
    return;
L_101d4744: ;
    COW_AT(101d4744)
    loc_34 = rd32(sp0 - 0x34u);
    loc_38 = rd32(sp0 - 0x38u);
    loc_3c = rd32(sp0 - 0x3cu);
    loc_40 = rd32(sp0 - 0x40u);
L_101d4748: ;
    COW_AT(101d4748)
    g->ebx = loc_34;
    g->esi = loc_3c;
    g->edi = loc_40;
    g->ebp = loc_38;
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_101d4500(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x101d4515u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x40u);
        in_esi = rd32(sp0 - 0x3cu);
        in_ebp = rd32(sp0 - 0x38u);
        in_ebx = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    case 0x101d453au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x40u);
        in_esi = rd32(sp0 - 0x3cu);
        in_ebp = rd32(sp0 - 0x38u);
        in_ebx = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    case 0x101d453fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    case 0x101d4552u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    case 0x101d455cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    case 0x101d456cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    case 0x101d457du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    case 0x101d45d3u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_18;
        double loc_1c_f;
        double loc_28_f;
        double loc_30_f;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_30_f = rdf32(sp0 - 0x30u);
        loc_28_f = rdf32(sp0 - 0x28u);
        loc_1c_f = rdf32(sp0 - 0x1cu);
        loc_18 = rd32(sp0 - 0x18u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    case 0x101d4717u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x40u;
        wr32(sp0 - 0x44u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x101d4723u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    case 0x101d473au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    case 0x101d4744u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_18;
        double loc_1c_f;
        double loc_28_f;
        double loc_30_f;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30_f = rdf32(sp0 - 0x30u);
        loc_28_f = rdf32(sp0 - 0x28u);
        loc_1c_f = rdf32(sp0 - 0x1cu);
        loc_18 = rd32(sp0 - 0x18u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    case 0x101d4748u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_18;
        double loc_1c_f;
        double loc_28_f;
        double loc_30_f;
        uint32_t loc_34;
        uint32_t loc_38;
        uint32_t loc_3c;
        uint32_t loc_40;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_38 = rd32(sp0 - 0x38u);
        loc_34 = rd32(sp0 - 0x34u);
        loc_30_f = rdf32(sp0 - 0x30u);
        loc_28_f = rdf32(sp0 - 0x28u);
        loc_1c_f = rdf32(sp0 - 0x1cu);
        loc_18 = rd32(sp0 - 0x18u);
        g->esp = sp0 - 0x40u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_101d4500(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_101d4500(g);
    g->esp = sp0;
    rt_return(g, g->eax, 8u);
}
/* COW_ADAPTER END */
