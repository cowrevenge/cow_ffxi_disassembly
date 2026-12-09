/* f_0x102a5a90 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_102a5a90(Guest* g)
{
    double al_m10_d;
    double al_m18_d;
    double al_m20_d;
    double al_m8_d;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    double x0;
    double x1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    cow_frame(g, sp0, 48u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102a5ab2u: eax = g->eax; in_edx = g->edx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5ab2;
    case 0x102a5ac6u: eax = g->eax; edx = g->edx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5ac6;
    case 0x102a5ad8u: eax = g->eax; edx = g->edx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5ad8;
    case 0x102a5ae8u: eax = g->eax; edx = g->edx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5ae8;
    case 0x102a5afau: eax = g->eax; edx = g->edx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5afa;
    case 0x102a5b0au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5b0a;
    case 0x102a5b10u: eax = g->eax; edx = g->edx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5b10;
    case 0x102a5b25u: eax = g->eax; edx = g->edx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5b25;
    case 0x102a5b46u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 4u); goto E_102a5b46;
    case 0x102a5b4eu: eax = g->eax; edx = g->edx; in_ebp = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 4u); goto E_102a5b4e;
    case 0x102a5b7du: eax = g->eax; in_edx = g->edx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5b7d;
    case 0x102a5bfbu: eax = g->eax; in_edx = g->edx; al_m20_d = rdf64(sp1 - 0x20u); al_m18_d = rdf64(sp1 - 0x18u); al_m10_d = rdf64(sp1 - 0x10u); al_m8_d = rdf64(sp1 - 8u); in_ebp = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 4u); goto E_102a5bfb;
    case 0x102a5c08u: eax = g->eax; in_edx = g->edx; al_m20_d = rdf64(sp1 - 0x20u); al_m18_d = rdf64(sp1 - 0x18u); al_m10_d = rdf64(sp1 - 0x10u); al_m8_d = rdf64(sp1 - 8u); in_ebp = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 4u); goto E_102a5c08;
    case 0x102a5c1du: eax = g->eax; in_edx = g->edx; al_m20_d = rdf64(sp1 - 0x20u); al_m18_d = rdf64(sp1 - 0x18u); al_m10_d = rdf64(sp1 - 0x10u); al_m8_d = rdf64(sp1 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5c1d;
    case 0x102a5c2eu: eax = g->eax; ecx = g->ecx; edx = g->edx; al_m20_d = rdf64(sp1 - 0x20u); al_m18_d = rdf64(sp1 - 0x18u); al_m10_d = rdf64(sp1 - 0x10u); al_m8_d = rdf64(sp1 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5c2e;
    case 0x102a5c43u: eax = g->eax; in_edx = g->edx; al_m20_d = rdf64(sp1 - 0x20u); al_m18_d = rdf64(sp1 - 0x18u); al_m10_d = rdf64(sp1 - 0x10u); al_m8_d = rdf64(sp1 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102a5c43;
    case 0x102a5c54u: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102a5c54;
    case 0x102a5c6cu: eax = g->eax; in_edx = g->edx; al_m20_d = rdf64(sp1 - 0x20u); al_m18_d = rdf64(sp1 - 0x18u); al_m10_d = rdf64(sp1 - 0x10u); al_m8_d = rdf64(sp1 - 8u); in_ebp = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 4u); goto E_102a5c6c;
    case 0x102a5c79u: eax = g->eax; in_edx = g->edx; al_m20_d = rdf64(sp1 - 0x20u); al_m18_d = rdf64(sp1 - 0x18u); al_m10_d = rdf64(sp1 - 0x10u); al_m8_d = rdf64(sp1 - 8u); in_ebp = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 4u); goto E_102a5c79;
    case 0x102a5c8eu: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102a5c8e;
    case 0x102a5cd4u: eax = g->eax; in_edx = g->edx; al_m20_d = rdf64(sp1 - 0x20u); al_m18_d = rdf64(sp1 - 0x18u); al_m10_d = rdf64(sp1 - 0x10u); al_m8_d = rdf64(sp1 - 8u); in_ebp = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 4u); goto E_102a5cd4;
    case 0x102a5ce9u: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102a5ce9;
    case 0x102a5d02u: eax = g->eax; ecx = g->ecx; edx = g->edx; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_102a5d02;
    case 0x102a5d0du: eax = g->eax; edx = g->edx; goto E_102a5d0d;
    case 0x102a5d12u: eax = g->eax; edx = g->edx; goto E_102a5d12;
    case 0x102a5d22u: eax = g->eax; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102a5d22;
    case 0x102a5d30u: eax = g->eax; ecx = g->ecx; edx = g->edx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102a5d30;
    default: break;
    }
#endif

    COW_AT(102a5a90)
    wr32(sp0 - 4u, in_ebp);
    d1 = rdf64(arg1 + 0x18u);
    if ((cow_fsw(g, d1, rdf64(COW_IMG(0x10340bb0u)), 0u) & 0x4100u) != 0u)
    {
        eax = cow_fsw(g, d1, rdf64(COW_IMG(0x10340bb0u)), 0u) & 0x4100u;
        goto L_102a5b7d;
    }
    eax = cow_fsw(g, d1, rdf64(COW_IMG(0x10340bb0u)), 0u) & 0x4100u;
    COW_AT(102a5ab2)
    d2 = rdf64(arg1 + 0x18u);
    if (!(d2 < rdf64(COW_IMG(0x10340bd8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d2, rdf64(COW_IMG(0x10340bd8u)), 0u);
        goto L_102a5b7d;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d2, rdf64(COW_IMG(0x10340bd8u)), 0u);
    COW_AT(102a5ac6)
    d3 = rdf64(arg1 + 0x10u);
    if ((cow_fsw(g, d3, rdf64(COW_IMG(0x10340bb0u)), 0u) & 0x4100u) != 0u)
    {
        eax = cow_fsw(g, d3, rdf64(COW_IMG(0x10340bb0u)), 0u) & 0x4100u;
        goto L_102a5b25;
    }
    eax = cow_fsw(g, d3, rdf64(COW_IMG(0x10340bb0u)), 0u) & 0x4100u;
    COW_AT(102a5ad8)
    d4 = rdf64(arg1 + 0x10u);
    if (!(d4 < rdf64(COW_IMG(0x10340bd8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d4, rdf64(COW_IMG(0x10340bd8u)), 0u);
        goto L_102a5b25;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d4, rdf64(COW_IMG(0x10340bd8u)), 0u);
    COW_AT(102a5ae8)
    d5 = rdf64(arg1 + 8u);
    if ((cow_fsw(g, d5, rdf64(COW_IMG(0x10340bb0u)), 0u) & 0x4100u) != 0u) goto L_102a5b10;
    eax = cow_fsw(g, d5, rdf64(COW_IMG(0x10340bb0u)), 0u) & 0x4100u;
    COW_AT(102a5afa)
    d6 = rdf64(arg1 + 8u);
    if (!(d6 < rdf64(COW_IMG(0x10340bd8u)))) goto L_102a5b10;
    COW_AT(102a5b0a)
    g->ebp = in_ebp;
    return 0u;
L_102a5b10: ;
    COW_AT(102a5b10)
    d7 = fr(g, rdf64(arg1) / rdf64(arg1 + 8u));
    wrf64(arg2, -d7);
    g->ebp = rd32(sp0 - 4u);
    return 1u;
L_102a5b25: ;
    COW_AT(102a5b25)
    d8 = rdf64(arg1 + 8u);
    d9 = fr(g, fr(g, d8 * d8) - fr(g, fr(g, rdf64(arg1 + 0x10u) * rdf64(arg1)) * rdf64(COW_IMG(0x10340bd0u))));
    if (!(d9 < rdf64(COW_IMG(0x1032a108u))))
    {
        x0 = d9;
        goto L_102a5b4e;
    }
    x0 = d9;
    COW_AT(102a5b46)
    g->ebp = in_ebp;
    return 0u;
L_102a5b4e: ;
    COW_AT(102a5b4e)
    d10 = rdf64(arg1 + 0x10u);
    d11 = fr(g, fr(g, fr(g, sqrt(x0)) - rdf64(arg1 + 8u)) / fr(g, cow_faddp(d10, d10)));
    wrf64(arg2, d11);
    d12 = rdf64(arg1 + 0x10u);
    d13 = fr(g, fr(g, -rdf64(arg1 + 8u) - fr(g, sqrt(x0))) / fr(g, cow_faddp(d12, d12)));
    wrf64(arg2 + 8u, d13);
    g->ebp = rd32(sp0 - 4u);
    return 2u;
L_102a5b7d: ;
    COW_AT(102a5b7d)
    d14 = fr(g, rdf64(COW_IMG(0x1032a100u)) / rdf64(arg1 + 0x18u));
    d15 = fr(g, d14 * rdf64(arg1 + 0x10u));
    wrf64(sp1 - 0x10u, d15);
    d16 = fr(g, fr(g, fr(g, d14 * rdf64(arg1 + 8u)) - fr(g, rdf64(COW_IMG(0x10340bc8u)) * fr(g, d15 * d15))) * rdf64(COW_IMG(0x10340bc8u)));
    d17 = fr(g, d14 * rdf64(arg1 + 8u));
    wrf64(sp1 - 0x20u, d16);
    d18 = fr(g, fr(g, cow_faddp(fr(g, fr(g, fr(g, fr(g, d15 * d15) * d15) * rdf64(COW_IMG(0x10340bc0u))) - fr(g, fr(g, d17 * d15) * rdf64(COW_IMG(0x10340bc8u)))), fr(g, d14 * rdf64(arg1)))) * rdf64(COW_IMG(0x1032ab90u)));
    wrf64(sp1 - 0x18u, d18);
    d19 = fr(g, d16 * fr(g, d16 * d16));
    wrf64(sp1 - 8u, d19);
    d20 = fr(g, cow_faddp(fr(g, d18 * d18), fr(g, d16 * fr(g, d16 * d16))));
    if ((cow_fsw(g, d20, rdf64(COW_IMG(0x10340bb0u)), 1u) & 0x4100u) != 0u)
    {
        eax = cow_fsw(g, d20, rdf64(COW_IMG(0x10340bb0u)), 1u) & 0x4100u;
        al_m10_d = d15;
        al_m20_d = d16;
        al_m18_d = d18;
        al_m8_d = d19;
        x0 = d20;
        goto L_102a5c6c;
    }
    eax = cow_fsw(g, d20, rdf64(COW_IMG(0x10340bb0u)), 1u) & 0x4100u;
    al_m10_d = d15;
    al_m20_d = d16;
    al_m18_d = d18;
    al_m8_d = d19;
    x0 = d20;
    COW_AT(102a5bfb)
    if (!(x0 < rdf64(COW_IMG(0x10340bd8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, x0, rdf64(COW_IMG(0x10340bd8u)), 1u);
        goto L_102a5c6c;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, x0, rdf64(COW_IMG(0x10340bd8u)), 1u);
    COW_AT(102a5c08)
    if ((cow_fsw(g, al_m18_d, rdf64(COW_IMG(0x10340bb0u)), 0u) & 0x4100u) != 0u)
    {
        eax = cow_fsw(g, al_m18_d, rdf64(COW_IMG(0x10340bb0u)), 0u) & 0x4100u;
        goto L_102a5c43;
    }
    eax = cow_fsw(g, al_m18_d, rdf64(COW_IMG(0x10340bb0u)), 0u) & 0x4100u;
    COW_AT(102a5c1d)
    if (!(al_m18_d < rdf64(COW_IMG(0x10340bd8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, al_m18_d, rdf64(COW_IMG(0x10340bd8u)), 0u);
        goto L_102a5c43;
    }
    COW_AT(102a5c2e)
    wr32(arg2, 0u);
    wr32(arg2 + 4u, 0u);
L_102a5d0d: ;
    COW_AT(102a5d0d)
    eax = 1u;
L_102a5d12: ;
    COW_AT(102a5d12)
    if ((int32_t)eax <= 0)
    {
        x0 = fr(g, rdf64(sp1 - 0x10u) * rdf64(COW_IMG(0x10340bc8u)));
        goto L_102a5d30;
    }
    edx = 0u;
    x0 = fr(g, rdf64(sp1 - 0x10u) * rdf64(COW_IMG(0x10340bc8u)));
L_102a5d22: ;
    COW_AT(102a5d22)
    d39 = fr(g, rdf64(arg2 + edx * 8u) - x0);
    wrf64(arg2 + edx * 8u, d39);
    if ((int32_t)(edx + 1u) < (int32_t)eax)
    {
        edx = edx + 1u;
        goto L_102a5d22;
    }
L_102a5d30: ;
    COW_AT(102a5d30)
    g->ebp = rd32(sp0 - 4u);
    return eax;
L_102a5c43: ;
    COW_AT(102a5c43)
    d21 = rdf64(COW_IMG(0x10340bb8u));
    fpush(g, -al_m18_d);
    fpush(g, d21);
    g->esp = sp1 - 0x20u;
    COW_RET(0x102a5c54u);
    cow_stdcall(g, COW_IMG(0x10312cd0u), 0);
    d22 = cow_take_float(g);
    x0 = d22;
    COW_AT(102a5c54)
    wrf64(arg2, fr(g, x0 + x0));
    wrf64(arg2 + 8u, -x0);
    eax = 2u;
    goto L_102a5d12;
L_102a5c6c: ;
    COW_AT(102a5c6c)
    if (!(x0 < rdf64(COW_IMG(0x1032a108u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, x0, rdf64(COW_IMG(0x1032a108u)), 1u);
        goto L_102a5cd4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, x0, rdf64(COW_IMG(0x1032a108u)), 1u);
    COW_AT(102a5c79)
    d23 = fr(g, al_m18_d / fr(g, sqrt(-al_m8_d)));
    fpush(g, -d23);
    g->esp = sp1 - 0x20u;
    COW_RET(0x102a5c8eu);
    cow_call_regs(g, COW_IMG(0x10313820u), g->eax, g->ecx, in_edx, 1, 0);
    d24 = cow_take_float(g);
    x0 = d24;
    COW_AT(102a5c8e)
    d25 = fr(g, sqrt(-rdf64(sp1 - 0x20u)));
    d26 = fr(g, x0 * rdf64(COW_IMG(0x10340bc8u)));
    wrf64(arg2, fr(g, fr(g, cos(d26)) * fr(g, cow_faddp(d25, d25))));
    d27 = fr(g, fr(g, cos(fr(g, d26 + rdf64(COW_IMG(0x1032a850u))))) * fr(g, cow_faddp(d25, d25)));
    wrf64(arg2 + 8u, -d27);
    d28 = fr(g, fr(g, cos(fr(g, d26 - rdf64(COW_IMG(0x1032a850u))))) * fr(g, cow_faddp(d25, d25)));
    wrf64(arg2 + 0x10u, -d28);
    eax = 3u;
    goto L_102a5d12;
L_102a5cd4: ;
    COW_AT(102a5cd4)
    wrf64(sp1 - 8u, fr(g, sqrt(x0)));
    g->eax = eax;
    g->ecx = arg1;
    g->edx = in_edx;
    d29 = fr(g, sqrt(x0));
    d30 = rdf64(COW_IMG(0x10340bb8u));
    d31 = fr(g, fr(g, sqrt(x0)) + al_m18_d);
    fpush(g, d31);
    fpush(g, d30);
    g->esp = sp1 - 0x20u;
    COW_RET(0x102a5ce9u);
    t32 = cow_stdcall(g, COW_IMG(0x10312cd0u), 0);
    t33 = g->ecx;
    t34 = g->edx;
    d35 = cow_take_float(g);
    eax = t32;
    ecx = t33;
    edx = t34;
    x0 = d35;
    COW_AT(102a5ce9)
    wrf32(sp1 - 0x20u, (float)(double)(float)x0);
    d36 = rdf64(COW_IMG(0x10340bb8u));
    d37 = fr(g, rdf64(sp1 - 8u) - rdf64(sp1 - 0x18u));
    g->top = (g->top - 1u) & 7u;
    fpush(g, d37);
    fpush(g, d36);
    g->esp = sp1 - 0x1cu;
    COW_RET(0x102a5d02u);
    cow_cdecl(g, COW_IMG(0x10312cd0u), 1, cow_f2bits((double)(float)x0));
    d38 = cow_take_float(g);
    g->top = (g->top + 1u) & 7u;
    x1 = d38;
    x0 = -x0;
    COW_AT(102a5d02)
    wrf32(sp1 - 0x20u, (float)(double)(float)x1);
    wrf64(arg2, fr(g, cow_faddp(x0, x1)));
    goto L_102a5d0d;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102a5a90(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    const uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;
    switch (at)
    {
    case 0x102a5ab2u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5ac6u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5ad8u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5ae8u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5afau:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5b0au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5b10u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5b25u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5b46u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp1 - 0x20u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5b4eu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        eax = g->eax;
        edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5b7du:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5bfbu:
    {
        double al_m10_d;
        double al_m18_d;
        double al_m20_d;
        double al_m8_d;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        double x0;
        eax = g->eax;
        in_edx = g->edx;
        al_m20_d = rdf64(sp1 - 0x20u);
        al_m18_d = rdf64(sp1 - 0x18u);
        al_m10_d = rdf64(sp1 - 0x10u);
        al_m8_d = rdf64(sp1 - 8u);
        in_ebp = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5c08u:
    {
        double al_m10_d;
        double al_m18_d;
        double al_m20_d;
        double al_m8_d;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        double x0;
        eax = g->eax;
        in_edx = g->edx;
        al_m20_d = rdf64(sp1 - 0x20u);
        al_m18_d = rdf64(sp1 - 0x18u);
        al_m10_d = rdf64(sp1 - 0x10u);
        al_m8_d = rdf64(sp1 - 8u);
        in_ebp = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5c1du:
    {
        double al_m10_d;
        double al_m18_d;
        double al_m20_d;
        double al_m8_d;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        al_m20_d = rdf64(sp1 - 0x20u);
        al_m18_d = rdf64(sp1 - 0x18u);
        al_m10_d = rdf64(sp1 - 0x10u);
        al_m8_d = rdf64(sp1 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5c2eu:
    {
        double al_m10_d;
        double al_m18_d;
        double al_m20_d;
        double al_m8_d;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        al_m20_d = rdf64(sp1 - 0x20u);
        al_m18_d = rdf64(sp1 - 0x18u);
        al_m10_d = rdf64(sp1 - 0x10u);
        al_m8_d = rdf64(sp1 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5c43u:
    {
        double al_m10_d;
        double al_m18_d;
        double al_m20_d;
        double al_m8_d;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        al_m20_d = rdf64(sp1 - 0x20u);
        al_m18_d = rdf64(sp1 - 0x18u);
        al_m10_d = rdf64(sp1 - 0x10u);
        al_m8_d = rdf64(sp1 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5c54u:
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
        g->esp = sp1 - 0x20u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5c6cu:
    {
        double al_m10_d;
        double al_m18_d;
        double al_m20_d;
        double al_m8_d;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        double x0;
        eax = g->eax;
        in_edx = g->edx;
        al_m20_d = rdf64(sp1 - 0x20u);
        al_m18_d = rdf64(sp1 - 0x18u);
        al_m10_d = rdf64(sp1 - 0x10u);
        al_m8_d = rdf64(sp1 - 8u);
        in_ebp = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5c79u:
    {
        double al_m10_d;
        double al_m18_d;
        double al_m20_d;
        double al_m8_d;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        double x0;
        eax = g->eax;
        in_edx = g->edx;
        al_m20_d = rdf64(sp1 - 0x20u);
        al_m18_d = rdf64(sp1 - 0x18u);
        al_m10_d = rdf64(sp1 - 0x10u);
        al_m8_d = rdf64(sp1 - 8u);
        in_ebp = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5c8eu:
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
        g->esp = sp1 - 0x20u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5cd4u:
    {
        double al_m10_d;
        double al_m18_d;
        double al_m20_d;
        double al_m8_d;
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        double x0;
        eax = g->eax;
        in_edx = g->edx;
        al_m20_d = rdf64(sp1 - 0x20u);
        al_m18_d = rdf64(sp1 - 0x18u);
        al_m10_d = rdf64(sp1 - 0x10u);
        al_m8_d = rdf64(sp1 - 8u);
        in_ebp = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp1 - 0x20u;
        g->ecx = arg1;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5ce9u:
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
        g->esp = sp1 - 0x20u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5d02u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp1 - 0x20u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5d0du:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp1 - 0x20u;
        g->ecx = arg2;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5d12u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp1 - 0x20u;
        g->ecx = arg2;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5d22u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t edx;
        double x0;
        eax = g->eax;
        edx = g->edx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp1 - 0x20u;
        g->ecx = arg2;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102a5d30u:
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
        g->esp = sp1 - 0x20u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102a5a90(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102a5a90(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
