/* f_0x102bb630 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=5 */
uint32_t cow_fn_102bb630(Guest* g)
{
    double d1;
    double d10;
    double d11;
    double d17;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d30;
    double d36;
    double d37;
    double d38;
    double d4;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t2;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t39;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t71;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 156u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102bb66cu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_78 = rd32(sp0 - 0x78u); loc_74 = rd32(sp0 - 0x74u); goto E_102bb66c;
    case 0x102bb671u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_78 = rd32(sp0 - 0x78u); loc_74 = rd32(sp0 - 0x74u); goto E_102bb671;
    case 0x102bb693u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_78 = rd32(sp0 - 0x78u); loc_74 = rd32(sp0 - 0x74u); goto E_102bb693;
    case 0x102bb6a0u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_78 = rd32(sp0 - 0x78u); loc_74 = rd32(sp0 - 0x74u); goto E_102bb6a0;
    case 0x102bb6a5u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_78 = rd32(sp0 - 0x78u); loc_74 = rd32(sp0 - 0x74u); goto E_102bb6a5;
    case 0x102bb6b0u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_78 = rd32(sp0 - 0x78u); loc_74 = rd32(sp0 - 0x74u); goto E_102bb6b0;
    case 0x102bb6c7u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_78 = rd32(sp0 - 0x78u); loc_74 = rd32(sp0 - 0x74u); goto E_102bb6c7;
    case 0x102bb6d4u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_78 = rd32(sp0 - 0x78u); loc_74 = rd32(sp0 - 0x74u); goto E_102bb6d4;
    case 0x102bb6dfu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; loc_78 = rd32(sp0 - 0x78u); loc_74 = rd32(sp0 - 0x74u); loc_70 = rd32(sp0 - 0x70u); goto E_102bb6df;
    case 0x102bb6edu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102bb6ed;
    case 0x102bb70bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_102bb70b;
    case 0x102bb72fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_102bb72f;
    case 0x102bb74bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_102bb74b;
    case 0x102bb768u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x2 = ST(0); x1 = ST(1); x0 = ST(2); g->top = (g->top + 3u) & 7u; goto E_102bb768;
    case 0x102bb76fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x2 = ST(0); x1 = ST(1); x0 = ST(2); g->top = (g->top + 3u) & 7u; goto E_102bb76f;
    case 0x102bb77au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x2 = ST(0); x1 = ST(1); x0 = ST(2); g->top = (g->top + 3u) & 7u; goto E_102bb77a;
    case 0x102bb789u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_102bb789;
    case 0x102bb7a2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102bb7a2;
    case 0x102bb7b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102bb7b4;
    case 0x102bb7b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102bb7b9;
    case 0x102bb7ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102bb7ce;
    case 0x102bb7d3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102bb7d3;
    case 0x102bb7e5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102bb7e5;
    case 0x102bb823u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102bb823;
    case 0x102bb837u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_102bb837;
    case 0x102bb84du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x2 = ST(0); x1 = ST(1); x0 = ST(2); g->top = (g->top + 3u) & 7u; goto E_102bb84d;
    case 0x102bb860u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x2 = ST(0); x1 = ST(1); x0 = ST(2); g->top = (g->top + 3u) & 7u; goto E_102bb860;
    case 0x102bb899u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102bb899;
    default: break;
    }
#endif

    COW_AT(102bb630)
    d1 = (double)rdf32(sp0 + 8u);
    t2 = rd32(sp0 + 8u);
    wr32(sp0 - 0x74u, t2);
    t3 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x78u, t3);
    d4 = (double)rdf32(sp0 + 0xcu);
    if (d1 != (double)rdf32(COW_IMG(0x103295d8u)))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)cow_fsw(g, d4, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
        ecx = t3;
        loc_74 = t2;
        loc_78 = t3;
        goto L_102bb6a0;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)cow_fsw(g, d4, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
    ecx = t3;
    loc_74 = t2;
    loc_78 = t3;
    COW_AT(102bb66c)
    if (PARITY(eax >> 8u & 0x44u)) goto L_102bb693;
    COW_AT(102bb671)
    t5 = rd32(rd32(sp0 + 0x10u));
    t6 = rd32(sp0 + 0x10u);
    t7 = rd32(sp0 + 0x14u);
    wr32(t7, t5);
    t8 = rd32(t6 + 4u);
    wr32(t7 + 4u, t8);
    t9 = rd32(t6 + 8u);
    wr32(t7 + 8u, t9);
    g->ebx = in_ebx;
    g->esi = in_esi;
    g->edi = in_edi;
    g->ebp = in_ebp;
    g->edx = t8;
    return t9;
L_102bb693: ;
    COW_AT(102bb693)
    wr32(sp0 + 8u, 0x34000000u);
L_102bb6b0: ;
    COW_AT(102bb6b0)
    d10 = (double)rdf32(sp0 + 8u);
    d11 = (double)rdf32(sp0 + 0xcu);
    if ((cow_fsw(g, d10, d11, 0u) & 0x4100u) != 0u)
    {
    COW_AT(102bb6d4)
        t13 = rd32(sp0 + 0xcu);
        wr32(sp0 - 0x70u, t13);
        edx = t13;
        loc_70 = t13;
    }
    else
    {
    COW_AT(102bb6c7)
        t12 = rd32(sp0 + 8u);
        wr32(sp0 - 0x70u, t12);
        ecx = t12;
        edx = in_edx;
        loc_70 = t12;
    }
    COW_AT(102bb6df)
    wr32(sp0 - 0x7cu, in_ebx);
    wr32(sp0 - 0x80u, in_ebp);
    wr32(sp0 - 0x84u, in_esi);
    wr32(sp0 - 0x88u, in_edi);
    wr32(sp0 - 0x8cu, loc_70);
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x88u;
    COW_RET(0x102bb6edu);
    t14 = cow_call_regs(g, COW_IMG(0x102b4470u), loc_70, g->ecx, g->edx, 1, 1, loc_70);
    t15 = g->ecx;
    t16 = g->edx;
    eax = t14;
    ecx = t15;
    edx = t16;
    COW_AT(102bb6ed)
    wr32(sp0 - 0x70u, eax);
    wrf64(sp0 - 0x68u, (double)(int32_t)eax);
    g->eax = eax;
    d17 = rdf64(COW_IMG(0x1032abc8u));
    fpush(g, d17);
    fpush(g, (double)(int32_t)eax);
    g->esp = sp0 - 0x88u;
    COW_RET(0x102bb70bu);
    t18 = cow_stdcall(g, COW_IMG(0x10312cd0u), 0);
    d19 = cow_take_float(g);
    d20 = cow_take_float(g);
    eax = t18;
    x1 = d19;
    x0 = d20;
    COW_AT(102bb70b)
    d21 = fr(g, (double)rdf32(sp0 + 8u) * x1);
    wrf32(sp0 + 8u, (float)d21);
    d22 = fr(g, x1 * (double)rdf32(sp0 + 0xcu));
    if (!(d22 < rdf64(COW_IMG(0x1032ab90u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d22, rdf64(COW_IMG(0x1032ab90u)), 2u);
        x1 = d22;
    COW_AT(102bb74b)
        d25 = (double)rdf32(sp0 + 8u);
        d26 = (double)rdf32(sp0 + 8u);
        if (!(d25 < rdf64(COW_IMG(0x1032ab90u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d25, rdf64(COW_IMG(0x1032ab90u)), 3u);
            x2 = fr(g, cow_faddp(d26, d26));
    COW_AT(102bb76f)
            edi = 1u;
            x2 = fr(g, x2 - (double)rdf32(COW_IMG(0x1032961cu)));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d25, rdf64(COW_IMG(0x1032ab90u)), 3u);
            x2 = fr(g, cow_faddp(d26, d26));
    COW_AT(102bb768)
            edi = 2u;
        }
    COW_AT(102bb77a)
        wrf32(sp0 + 8u, (float)x2);
        x1 = fr(g, fr(g, cow_faddp(x1, x1)) - (double)rdf32(COW_IMG(0x1032961cu)));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d22, rdf64(COW_IMG(0x1032ab90u)), 2u);
        x1 = d22;
    COW_AT(102bb72f)
        d23 = (double)rdf32(sp0 + 8u);
        d24 = fr(g, fr(g, cow_faddp(d23, d23)) - (double)rdf32(COW_IMG(0x1032961cu)));
        wrf32(sp0 + 8u, (float)d24);
        edi = 0u;
        x1 = fr(g, cow_faddp(x1, x1));
    }
    COW_AT(102bb789)
    t27 = rd32(sp0 + 8u);
    wrf32(sp0 + 0xcu, (float)x1);
    wr32(sp0 - 0x8cu, sp0 - 0x50u);
    wr32(sp0 - 0x90u, t27);
    g->edx = t27;
    g->esp = sp0 - 0x88u;
    COW_RET(0x102bb7a2u);
    cow_call_regs(g, COW_IMG(0x102bc2d0u), eax, g->ecx, g->edx, 1, 2, t27, sp0 - 0x50u);
    t28 = g->edx;
    edx = t28;
    COW_AT(102bb7a2)
    wr32(sp0 - 0x94u, sp0 - 0x60u);
    t29 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x98u, t29);
    g->esp = sp0 - 0x90u;
    COW_RET(0x102bb7b4u);
    cow_call_regs(g, COW_IMG(0x102bc2d0u), sp0 - 0x60u, g->ecx, g->edx, 1, 2, t29, sp0 - 0x60u);
    COW_AT(102bb7b4)
    ecx = 0u;
L_102bb7b9: ;
    COW_AT(102bb7b9)
    if ((int32_t)(ecx & 0x80000003u) >= 0)
    {
        eax = (uint32_t)((int32_t)(ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 3u)) >> 2u);
        edx = ecx & 0x80000003u;
    }
    else
    {
        eax = (uint32_t)((int32_t)(ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 3u)) >> 2u);
        edx = ecx & 0x80000003u;
    COW_AT(102bb7ce)
        edx = (edx - 1u | 0xfffffffcu) + 1u;
    }
    COW_AT(102bb7d3)
    d30 = fr(g, (double)rdf32(eax * 4u + sp0 - 0x60u) * (double)rdf32(edx * 4u + sp0 - 0x50u));
    wrf32(ecx * 4u + sp0 - 0x40u, (float)d30);
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        goto L_102bb7b9;
    }
    COW_AT(102bb7e5)
    wr32(sp0 - 0x70u, 1u);
    t31 = rd32(rd32(sp0 + 0x10u));
    t32 = rd32(sp0 + 0x10u);
    t33 = rd32(sp0 + 0x14u);
    wr32(t33, t31);
    t34 = rd32(t32 + 4u);
    wr32(t33 + 4u, t34);
    t35 = rd32(t32 + 8u);
    wr32(t33 + 8u, t35);
    wr32(sp0 - 0x6cu, rd32(COW_IMG(0x109f8244u)));
    eax = rd32(COW_IMG(0x109f8244u));
    ebx = t32;
    ebp = t32 + 0x14u;
    esi = t33;
    edi = edi * 0x3c0u + 0x40u;
    loc_6c = rd32(COW_IMG(0x109f8244u));
L_102bb823: ;
    COW_AT(102bb823)
    d36 = rdf64(sp0 - 0x68u);
    d37 = (double)rdf32(loc_6c + rd32(sp0 - 0x70u) * 4u);
    g->top = (g->top - 1u) & 7u;
    fpush(g, d37);
    fpush(g, d36);
    g->esp = sp0 - 0x88u;
    COW_RET(0x102bb837u);
    cow_stdcall(g, COW_IMG(0x10312cd0u), 0);
    d38 = cow_take_float(g);
    g->top = (g->top + 1u) & 7u;
    x1 = d38;
    COW_AT(102bb837)
    eax = 0u;
    ecx = edi + rd32(COW_IMG(0x109f8248u)) - (sp0 - 0x40u);
    x2 = (double)rdf32(COW_IMG(0x103295d8u));
L_102bb84d: ;
    COW_AT(102bb84d)
    if ((int32_t)(eax + 1u) < 16)
    {
        x2 = fr(g, cow_faddp(x2, fr(g, (double)rdf32(eax * 4u + ecx + sp0 - 0x40u) * (double)rdf32(eax * 4u + sp0 - 0x40u))));
        eax = eax + 1u;
        goto L_102bb84d;
    }
    edx = eax * 4u + ecx;
    x2 = fr(g, cow_faddp(x2, fr(g, (double)rdf32(eax * 4u + ecx + sp0 - 0x40u) * (double)rdf32(eax * 4u + sp0 - 0x40u))));
    COW_AT(102bb860)
    t39 = rd32(sp0 - 0x70u) + 1u;
    t40 = rd32(sp0 - 0x70u);
    d41 = fr(g, fr(g, x2 * (double)rdf32(ebp - 8u)) * x1);
    wr32(sp0 - 0x70u, t39);
    d42 = fr(g, d41 + (double)rdf32(esi));
    wrf32(esi, (float)d42);
    d43 = fr(g, fr(g, fr(g, x2 * (double)rdf32(ebp - 4u)) * x1) + (double)rdf32(esi + 4u));
    wrf32(esi + 4u, (float)d43);
    d44 = fr(g, fr(g, fr(g, x2 * (double)rdf32(ebp)) * x1) + (double)rdf32(esi + 8u));
    wrf32(esi + 8u, (float)d44);
    if ((int32_t)(t40 + 1u) < 8)
    {
        eax = t39;
        ebp = ebp + 0xcu;
        edi = edi + 0x40u;
        loc_6c = rd32(sp0 - 0x6cu);
        goto L_102bb823;
    }
    eax = t39;
    COW_AT(102bb899)
    d45 = (double)rdf32(sp0 - 0x74u);
    d46 = (double)rdf32(sp0 - 0x78u);
    d47 = fr(g, (double)rdf32(sp0 - 0x78u) * fr(g, d46 * d46));
    d48 = fr(g, (double)rdf32(sp0 - 0x74u) * fr(g, d45 * d45));
    wrf32(sp0 - 0x70u, (float)(double)(float)d47);
    d49 = fr(g, fr(g, d47 * d48) * (double)rdf32(COW_IMG(0x10340be4u)));
    d50 = fr(g, fr(g, d49 * (double)rdf32(ebx + 0x60u)) + (double)rdf32(esi));
    wrf32(esi, (float)d50);
    d51 = fr(g, fr(g, d49 * (double)rdf32(ebx + 0x64u)) + (double)rdf32(esi + 4u));
    wrf32(esi + 4u, (float)d51);
    d52 = fr(g, fr(g, d49 * (double)rdf32(ebx + 0x68u)) + (double)rdf32(esi + 8u));
    wrf32(esi + 8u, (float)d52);
    d53 = fr(g, d48 * (double)rdf32(COW_IMG(0x10337d24u)));
    d54 = fr(g, fr(g, d53 * (double)rdf32(ebx + 0x6cu)) + (double)rdf32(esi));
    wrf32(esi, (float)d54);
    d55 = fr(g, fr(g, d53 * (double)rdf32(ebx + 0x70u)) + (double)rdf32(esi + 4u));
    wrf32(esi + 4u, (float)d55);
    d56 = fr(g, fr(g, d53 * (double)rdf32(ebx + 0x74u)) + (double)rdf32(esi + 8u));
    wrf32(esi + 8u, (float)d56);
    d57 = fr(g, fr(g, d48 * (double)rdf32(sp0 - 0x78u)) * (double)rdf32(COW_IMG(0x10337d24u)));
    d58 = fr(g, fr(g, d57 * (double)rdf32(ebx + 0x78u)) + (double)rdf32(esi));
    wrf32(esi, (float)d58);
    d59 = fr(g, fr(g, d57 * (double)rdf32(ebx + 0x7cu)) + (double)rdf32(esi + 4u));
    wrf32(esi + 4u, (float)d59);
    d60 = fr(g, fr(g, d57 * (double)rdf32(ebx + 0x80u)) + (double)rdf32(esi + 8u));
    wrf32(esi + 8u, (float)d60);
    d61 = fr(g, fr(g, d48 * fr(g, d46 * d46)) * (double)rdf32(COW_IMG(0x10329a08u)));
    d62 = fr(g, fr(g, d61 * (double)rdf32(ebx + 0x84u)) + (double)rdf32(esi));
    wrf32(esi, (float)d62);
    d63 = fr(g, fr(g, d61 * (double)rdf32(ebx + 0x88u)) + (double)rdf32(esi + 4u));
    wrf32(esi + 4u, (float)d63);
    d64 = fr(g, fr(g, d61 * (double)rdf32(ebx + 0x8cu)) + (double)rdf32(esi + 8u));
    wrf32(esi + 8u, (float)d64);
    d65 = fr(g, (double)rdf32(sp0 - 0x70u) * (double)rdf32(COW_IMG(0x10337d24u)));
    d66 = fr(g, fr(g, d65 * (double)rdf32(ebx + 0x90u)) + (double)rdf32(esi));
    wrf32(esi, (float)d66);
    d67 = fr(g, fr(g, d65 * (double)rdf32(ebx + 0x94u)) + (double)rdf32(esi + 4u));
    wrf32(esi + 4u, (float)d67);
    d68 = fr(g, fr(g, d65 * (double)rdf32(ebx + 0x98u)) + (double)rdf32(esi + 8u));
    wrf32(esi + 8u, (float)d68);
    d69 = fr(g, fr(g, (double)rdf32(sp0 - 0x70u) * (double)rdf32(sp0 - 0x74u)) * (double)rdf32(COW_IMG(0x10337d24u)));
    d70 = fr(g, fr(g, d69 * (double)rdf32(ebx + 0x9cu)) + (double)rdf32(esi));
    wrf32(esi, (float)d70);
    t71 = rd32(sp0 - 0x88u);
    d72 = fr(g, fr(g, d69 * (double)rdf32(ebx + 0xa0u)) + (double)rdf32(esi + 4u));
    wrf32(esi + 4u, (float)d72);
    d73 = fr(g, fr(g, d69 * (double)rdf32(ebx + 0xa4u)) + (double)rdf32(esi + 8u));
    wrf32(esi + 8u, (float)d73);
    d74 = fr(g, fr(g, fr(g, d45 * d45) * (double)rdf32(sp0 - 0x70u)) * (double)rdf32(COW_IMG(0x10329a08u)));
    d75 = fr(g, fr(g, d74 * (double)rdf32(ebx + 0xa8u)) + (double)rdf32(esi));
    wrf32(esi, (float)d75);
    d76 = fr(g, fr(g, d74 * (double)rdf32(ebx + 0xacu)) + (double)rdf32(esi + 4u));
    wrf32(esi + 4u, (float)d76);
    d77 = fr(g, fr(g, d74 * (double)rdf32(ebx + 0xb0u)) + (double)rdf32(esi + 8u));
    wrf32(esi + 8u, (float)d77);
    g->ebx = rd32(sp0 - 0x7cu);
    g->esi = rd32(sp0 - 0x84u);
    g->edi = t71;
    g->ebp = rd32(sp0 - 0x80u);
    g->edx = edx;
    fpush(g, x0);
    return eax;
L_102bb6a0: ;
    COW_AT(102bb6a0)
    if (!PARITY(eax >> 8u & 0x44u))
    {
    COW_AT(102bb6a5)
        wr32(sp0 + 0xcu, 0x34000000u);
    }
    goto L_102bb6b0;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102bb630(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102bb66cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_74;
        uint32_t loc_78;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_78 = rd32(sp0 - 0x78u);
        loc_74 = rd32(sp0 - 0x74u);
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102bb671u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_74;
        uint32_t loc_78;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_78 = rd32(sp0 - 0x78u);
        loc_74 = rd32(sp0 - 0x74u);
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102bb693u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_74;
        uint32_t loc_78;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_78 = rd32(sp0 - 0x78u);
        loc_74 = rd32(sp0 - 0x74u);
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102bb6a0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_74;
        uint32_t loc_78;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_78 = rd32(sp0 - 0x78u);
        loc_74 = rd32(sp0 - 0x74u);
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102bb6a5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_74;
        uint32_t loc_78;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_78 = rd32(sp0 - 0x78u);
        loc_74 = rd32(sp0 - 0x74u);
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102bb6b0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_74;
        uint32_t loc_78;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_78 = rd32(sp0 - 0x78u);
        loc_74 = rd32(sp0 - 0x74u);
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102bb6c7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_74;
        uint32_t loc_78;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_78 = rd32(sp0 - 0x78u);
        loc_74 = rd32(sp0 - 0x74u);
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102bb6d4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_74;
        uint32_t loc_78;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_78 = rd32(sp0 - 0x78u);
        loc_74 = rd32(sp0 - 0x74u);
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102bb6dfu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_70;
        uint32_t loc_74;
        uint32_t loc_78;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_78 = rd32(sp0 - 0x78u);
        loc_74 = rd32(sp0 - 0x74u);
        loc_70 = rd32(sp0 - 0x70u);
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102bb6edu:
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
        g->esp = sp0 - 0x8cu;
        (void)sp0;
        return 1;
    }
    case 0x102bb70bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb72fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb74bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb768u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        double x2;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x2 = ST(0);
        x1 = ST(1);
        x0 = ST(2);
        g->top = (g->top + 3u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb76fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        double x2;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x2 = ST(0);
        x1 = ST(1);
        x0 = ST(2);
        g->top = (g->top + 3u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb77au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        double x2;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x2 = ST(0);
        x1 = ST(1);
        x0 = ST(2);
        g->top = (g->top + 3u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb789u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb7a2u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x90u;
        (void)sp0;
        return 1;
    }
    case 0x102bb7b4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x98u;
        (void)sp0;
        return 1;
    }
    case 0x102bb7b9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb7ceu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb7d3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb7e5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb823u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb837u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb84du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        double x2;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x2 = ST(0);
        x1 = ST(1);
        x0 = ST(2);
        g->top = (g->top + 3u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb860u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        double x2;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x2 = ST(0);
        x1 = ST(1);
        x0 = ST(2);
        g->top = (g->top + 3u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    case 0x102bb899u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x88u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102bb630(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102bb630(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
