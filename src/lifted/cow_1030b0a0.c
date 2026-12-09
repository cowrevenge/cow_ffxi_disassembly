/* f_0x1030b0a0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=5 */
uint32_t cow_fn_1030b0a0(Guest* g)
{
    double d10;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d21;
    double d24;
    double d25;
    double d26;
    double d27;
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
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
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
    double d68;
    double d7;
    double d73;
    double d78;
    double d8;
    double d83;
    double d88;
    double d93;
    double d98;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    double loc_10_f;
    uint32_t loc_120;
    uint32_t loc_124;
    uint32_t loc_128;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t11;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t4;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t69;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t79;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t99;
    double x0;
    double x1;
    double x2;
    double x3;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 300u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1030b0dfu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_128 = rd32(sp0 - 0x128u); loc_124 = rd32(sp0 - 0x124u); loc_120 = rd32(sp0 - 0x120u); loc_1c = rd32(sp0 - 0x1cu); loc_14 = rd32(sp0 - 0x14u); loc_10_f = rdf32(sp0 - 0x10u); loc_4 = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1030b0df;
    case 0x1030b118u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_128 = rd32(sp0 - 0x128u); loc_124 = rd32(sp0 - 0x124u); loc_120 = rd32(sp0 - 0x120u); loc_1c = rd32(sp0 - 0x1cu); loc_14 = rd32(sp0 - 0x14u); loc_10_f = rdf32(sp0 - 0x10u); loc_4 = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1030b118;
    case 0x1030b14bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_128 = rd32(sp0 - 0x128u); loc_124 = rd32(sp0 - 0x124u); loc_120 = rd32(sp0 - 0x120u); loc_1c = rd32(sp0 - 0x1cu); loc_14 = rd32(sp0 - 0x14u); loc_10_f = rdf32(sp0 - 0x10u); loc_4 = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1030b14b;
    case 0x1030b2c1u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_128 = rd32(sp0 - 0x128u); loc_124 = rd32(sp0 - 0x124u); loc_120 = rd32(sp0 - 0x120u); loc_1c = rd32(sp0 - 0x1cu); loc_14 = rd32(sp0 - 0x14u); loc_10_f = rdf32(sp0 - 0x10u); loc_4 = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1030b2c1;
    case 0x1030b2d2u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_128 = rd32(sp0 - 0x128u); loc_124 = rd32(sp0 - 0x124u); loc_120 = rd32(sp0 - 0x120u); loc_1c = rd32(sp0 - 0x1cu); loc_14 = rd32(sp0 - 0x14u); loc_10_f = rdf32(sp0 - 0x10u); loc_4 = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1030b2d2;
    case 0x1030b2e1u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_128 = rd32(sp0 - 0x128u); loc_124 = rd32(sp0 - 0x124u); loc_120 = rd32(sp0 - 0x120u); loc_1c = rd32(sp0 - 0x1cu); loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_4 = rd32(sp0 - 4u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1030b2e1;
    case 0x1030b397u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; x3 = ST(0); x2 = ST(1); x1 = ST(2); x0 = ST(3); g->top = (g->top + 4u) & 7u; goto E_1030b397;
    case 0x1030b3b1u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; x3 = ST(0); x2 = ST(1); x1 = ST(2); x0 = ST(3); g->top = (g->top + 4u) & 7u; goto E_1030b3b1;
    case 0x1030b3cfu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; x2 = ST(0); x1 = ST(1); x0 = ST(2); g->top = (g->top + 3u) & 7u; goto E_1030b3cf;
    case 0x1030b3ebu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; x2 = ST(0); x1 = ST(1); x0 = ST(2); g->top = (g->top + 3u) & 7u; goto E_1030b3eb;
    case 0x1030b406u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; x2 = ST(0); x1 = ST(1); x0 = ST(2); g->top = (g->top + 3u) & 7u; goto E_1030b406;
    case 0x1030b41fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1030b41f;
    case 0x1030b43bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1030b43b;
    case 0x1030b457u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1030b457;
    case 0x1030b478u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1030b478;
    default: break;
    }
#endif

    COW_AT(1030b0a0)
    wr32(sp0 - 4u, in_ebp);
    t1 = rd32(rd32(sp0 + 4u) + 0x11cu) + 0x80u;
    wr32(sp0 - 0x14u, t1);
    wr32(sp0 - 0x120u, in_ebx);
    wr32(sp0 - 0x124u, in_esi);
    wr32(sp0 - 0x1cu, 8u);
    wr32(sp0 - 0x128u, in_edi);
    eax = sp0 - 0x11cu;
    ecx = rd32(rd32(sp0 + 8u) + 0x50u);
    edx = rd32(sp0 + 0xcu);
    esi = in_esi;
    loc_4 = in_ebp;
    loc_14 = t1;
    loc_120 = in_ebx;
    loc_124 = in_esi;
    loc_1c = 8u;
    loc_128 = in_edi;
    loc_10_f = (double)rdf32(sp0 - 0x10u);
    x1 = (double)rdf32(COW_IMG(0x103496a8u));
    x0 = (double)rdf32(COW_IMG(0x103456e8u));
L_1030b0df: ;
    COW_AT(1030b0df)
    if ((rd16(edx + 0x10u) | rd16(edx + 0x20u) | rd16(edx + 0x30u) | rd16(edx + 0x40u) | rd16(edx + 0x50u) | rd16(edx + 0x60u) | rd16(edx + 0x70u)) != 0u)
    {
        esi = (esi & 0xffff0000u) | rd16(edx + 0x70u);
        edi = rd16(edx + 0x60u);
    COW_AT(1030b14b)
        wr32(sp0 + 4u, (uint32_t)(int16_t)rd16(edx));
        t4 = (uint32_t)(int16_t)rd16(edx + 0x20u);
        t5 = rd32(sp0 + 4u);
        wr32(sp0 + 4u, t4);
        t6 = (uint32_t)(int16_t)rd16(edx + 0x40u);
        wr32(sp0 + 0xcu, t6);
        d7 = fr(g, (double)rdf32(ecx + 0x40u) * (double)(int32_t)rd32(sp0 + 4u));
        d8 = fr(g, (double)(int32_t)t5 * (double)rdf32(ecx));
        wrf32(sp0 + 4u, (float)d7);
        t9 = rd32(sp0 + 0xcu);
        d10 = (double)rdf32(ecx + 0x80u);
        wr32(sp0 + 0xcu, (uint32_t)(int16_t)edi);
        t11 = rd16(edx + 0x10u);
        d12 = fr(g, (double)rdf32(ecx + 0xc0u) * (double)(int32_t)rd32(sp0 + 0xcu));
        wrf32(sp0 + 0xcu, (float)d12);
        d13 = fr(g, d10 * (double)(int32_t)t9);
        wrf32(sp0 + 8u, (float)fr(g, d13 + d8));
        d14 = fr(g, (double)rdf32(sp0 + 0xcu) + (double)rdf32(sp0 + 4u));
        d15 = fr(g, d14 + (double)rdf32(sp0 + 8u));
        d16 = fr(g, fr(g, fr(g, (double)rdf32(sp0 + 4u) - (double)rdf32(sp0 + 0xcu)) * x0) - fr(g, (double)rdf32(sp0 + 0xcu) + (double)rdf32(sp0 + 4u)));
        wrf32(sp0 - 0x18u, (float)(double)(float)d15);
        d17 = (double)rdf32(sp0 + 8u);
        wr32(sp0 + 8u, (uint32_t)(int16_t)t11);
        t18 = rd16(edx + 0x30u);
        wrf32(sp0 + 0xcu, (float)fr(g, d17 - d14));
        wrf32(sp0 + 4u, (float)fr(g, d16 + fr(g, d8 - d13)));
        d19 = fr(g, d8 - d13);
        t20 = rd32(sp0 + 8u);
        d21 = (double)rdf32(ecx + 0x20u);
        wr32(sp0 + 8u, (uint32_t)(int16_t)t18);
        t22 = (uint32_t)(int16_t)rd16(edx + 0x50u);
        t23 = rd32(sp0 + 8u);
        d24 = (double)rdf32(ecx + 0x60u);
        wr32(sp0 + 8u, t22);
        d25 = fr(g, (double)rdf32(ecx + 0xa0u) * (double)(int32_t)rd32(sp0 + 8u));
        wr32(sp0 - 0x10u, (uint32_t)(int16_t)esi);
        wrf32(sp0 + 8u, (float)d25);
        d26 = fr(g, (double)rdf32(sp0 + 8u) + fr(g, d24 * (double)(int32_t)t23));
        d27 = fr(g, (double)rdf32(ecx + 0xe0u) * (double)(int32_t)(uint32_t)(int16_t)esi);
        wrf32(sp0 - 0xcu, (float)(double)(float)d26);
        d28 = fr(g, (double)rdf32(sp0 + 8u) - fr(g, d24 * (double)(int32_t)t23));
        wrf32(sp0 + 8u, (float)d28);
        d29 = (double)(float)fr(g, d27 + fr(g, d21 * (double)(int32_t)t20));
        wrf32(sp0 - 8u, (float)d29);
        d30 = fr(g, d21 * (double)(int32_t)t20);
        d31 = fr(g, d30 - d27);
        d32 = fr(g, fr(g, d31 + (double)rdf32(sp0 + 8u)) * x1);
        wrf32(sp0 - 0x10u, (float)(double)(float)d32);
        d33 = fr(g, fr(g, fr(g, d29 - (double)(float)d26) * x0) - fr(g, fr(g, (double)(float)d32 - fr(g, (double)rdf32(sp0 + 8u) * (double)rdf32(COW_IMG(0x103496a4u)))) - fr(g, d29 + (double)(float)d26)));
        d34 = fr(g, fr(g, (double)(float)d32 - fr(g, (double)rdf32(sp0 + 8u) * (double)rdf32(COW_IMG(0x103496a4u)))) - fr(g, d29 + (double)(float)d26));
        wrf32(sp0 - 8u, (float)(double)(float)d33);
        d35 = fr(g, fr(g, fr(g, d31 * (double)rdf32(COW_IMG(0x103496a0u))) - (double)(float)d32) + d33);
        wrf32(sp0 - 0xcu, (float)(double)(float)d35);
        g->st[g->top & 7u] = d35;
        d36 = fr(g, d29 + (double)(float)d26);
        wrf32(eax, (float)fr(g, d36 + (double)(float)d15));
        d37 = fr(g, (double)rdf32(sp0 - 0x18u) - d36);
        wrf32(eax + 0xe0u, (float)d37);
        d38 = fr(g, (double)rdf32(sp0 + 4u) + d34);
        wrf32(eax + 0x20u, (float)d38);
        d39 = fr(g, (double)rdf32(sp0 + 4u) - d34);
        wrf32(eax + 0xc0u, (float)d39);
        d40 = fr(g, (double)rdf32(sp0 - 8u) + fr(g, d19 - d16));
        wrf32(eax + 0x40u, (float)d40);
        d41 = fr(g, fr(g, d19 - d16) - (double)rdf32(sp0 - 8u));
        wrf32(eax + 0xa0u, (float)d41);
        d42 = fr(g, (double)rdf32(sp0 - 0xcu) + (double)rdf32(sp0 + 0xcu));
        wrf32(eax + 0x80u, (float)d42);
        d43 = fr(g, (double)rdf32(sp0 + 0xcu) - (double)rdf32(sp0 - 0xcu));
        wrf32(eax + 0x60u, (float)d43);
        esi = (uint32_t)(int16_t)esi;
        loc_4 = rd32(sp0 - 4u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_128 = rd32(sp0 - 0x128u);
        loc_10_f = (double)rdf32(sp0 - 0x10u);
    }
    else
    {
    COW_AT(1030b118)
        t2 = rd16(edx);
        wr32(sp0 + 4u, (uint32_t)(int16_t)t2);
        d3 = fr(g, (double)(int32_t)rd32(sp0 + 4u) * (double)rdf32(ecx));
        wrf32(eax, (float)d3);
        wrf32(eax + 0x20u, (float)d3);
        wrf32(eax + 0x40u, (float)d3);
        wrf32(eax + 0x60u, (float)d3);
        wrf32(eax + 0x80u, (float)d3);
        wrf32(eax + 0xa0u, (float)d3);
        wrf32(eax + 0xc0u, (float)d3);
        wrf32(eax + 0xe0u, (float)d3);
        esi = (uint32_t)(int16_t)t2;
        loc_4 = rd32(sp0 - 4u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_128 = rd32(sp0 - 0x128u);
        loc_10_f = (double)rdf32(sp0 - 0x10u);
    }
    COW_AT(1030b2c1)
    wr32(sp0 - 0x1cu, loc_1c - 1u);
    if (loc_1c != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = edx + 2u;
        loc_1c = loc_1c - 1u;
        goto L_1030b0df;
    }
    edx = edx + 2u;
    COW_AT(1030b2d2)
    wr32(sp0 - 0x10u, 0u);
    esi = sp0 - 0x114u;
    loc_10 = 0u;
L_1030b2e1: ;
    COW_AT(1030b2e1)
    t44 = rd32(sp0 + 0x10u);
    t45 = rd32(sp0 + 0x14u);
    t46 = rd32(loc_10 * 4u + rd32(sp0 + 0x10u));
    d47 = fr(g, (double)rdf32(esi + 8u) + (double)rdf32(esi - 8u));
    wrf32(sp0 + 8u, (float)d47);
    d48 = fr(g, (double)rdf32(esi) + (double)rdf32(esi + 0x10u));
    d49 = fr(g, d48 + (double)rdf32(sp0 + 8u));
    d50 = fr(g, fr(g, fr(g, (double)rdf32(esi) - (double)rdf32(esi + 0x10u)) * x0) - fr(g, (double)rdf32(esi) + (double)rdf32(esi + 0x10u)));
    d51 = fr(g, (double)rdf32(esi - 8u) - (double)rdf32(esi + 8u));
    wrf32(sp0 - 0x18u, (float)(double)(float)d49);
    d52 = fr(g, (double)rdf32(sp0 + 8u) - d48);
    wrf32(sp0 + 0xcu, (float)d52);
    wrf32(sp0 + 4u, (float)fr(g, d50 + d51));
    d53 = fr(g, (double)rdf32(esi + 0xcu) + (double)rdf32(esi + 4u));
    wrf32(sp0 - 0xcu, (float)(double)(float)d53);
    d54 = fr(g, (double)rdf32(esi + 0xcu) - (double)rdf32(esi + 4u));
    wrf32(sp0 + 8u, (float)d54);
    d55 = fr(g, (double)rdf32(esi + 0x14u) + (double)rdf32(esi - 4u));
    wrf32(sp0 - 8u, (float)(double)(float)d55);
    d56 = fr(g, (double)rdf32(esi - 4u) - (double)rdf32(esi + 0x14u));
    wrf32(sp0 - 0x1cu, (float)(double)(float)d56);
    d57 = fr(g, fr(g, fr(g, fr(g, (double)(float)d56 + (double)rdf32(sp0 + 8u)) * x1) - fr(g, (double)rdf32(sp0 + 8u) * (double)rdf32(COW_IMG(0x103496a4u)))) - fr(g, d53 + (double)(float)d55));
    d58 = fr(g, fr(g, (double)(float)d56 + (double)rdf32(sp0 + 8u)) * x1);
    wrf32(sp0 + 8u, (float)d57);
    d59 = (double)(float)fr(g, fr(g, fr(g, (double)(float)d55 - (double)(float)d53) * x0) - d57);
    wrf32(sp0 - 8u, (float)d59);
    d60 = fr(g, fr(g, fr(g, (double)(float)d56 * (double)rdf32(COW_IMG(0x103496a0u))) - d58) + fr(g, fr(g, fr(g, (double)(float)d55 - (double)(float)d53) * x0) - d57));
    wrf32(sp0 - 0xcu, (float)(double)(float)d60);
    g->edx = edx;
    d61 = fr(g, (double)(float)d49 + fr(g, d53 + (double)(float)d55));
    d62 = fr(g, d53 + (double)(float)d55);
    d63 = fr(g, d51 - d50);
    g->top = (g->top - 4u) & 7u;
    fpush(g, d61);
    g->esp = sp0 - 0x128u;
    COW_RET(0x1030b397u);
    t64 = cow_call_regs(g, COW_IMG(0x10311c6cu), t44, g->ecx, g->edx, 1, 0);
    t65 = g->edx;
    g->top = (g->top + 4u) & 7u;
    eax = t64;
    edx = t65;
    edi = t45 + t46;
    x3 = d62;
    x2 = d63;
    COW_AT(1030b397)
    t66 = rd8(rd32(sp0 - 0x14u) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu));
    t67 = rd32(sp0 - 0x14u);
    d68 = fr(g, (double)rdf32(sp0 - 0x18u) - x3);
    wr8(edi, (uint8_t)t66);
    g->edx = edx;
    g->top = (g->top - 4u) & 7u;
    fpush(g, d68);
    g->esp = sp0 - 0x128u;
    COW_RET(0x1030b3b1u);
    t69 = cow_call_regs(g, COW_IMG(0x10311c6cu), ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x300u) | t66, g->ecx, g->edx, 1, 0);
    t70 = g->edx;
    g->top = (g->top + 4u) & 7u;
    eax = t69;
    edx = t70;
    COW_AT(1030b3b1)
    t71 = rd8(rd32(sp0 - 0x14u) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu));
    t72 = rd32(sp0 - 0x14u);
    d73 = fr(g, (double)rdf32(sp0 + 8u) + (double)rdf32(sp0 + 4u));
    wr8(edi + 7u, (uint8_t)t71);
    g->edx = edx;
    g->top = (g->top - 3u) & 7u;
    fpush(g, d73);
    g->esp = sp0 - 0x128u;
    COW_RET(0x1030b3cfu);
    t74 = cow_call_regs(g, COW_IMG(0x10311c6cu), ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x300u) | t71, g->ecx, g->edx, 1, 0);
    t75 = g->edx;
    g->top = (g->top + 3u) & 7u;
    eax = t74;
    edx = t75;
    COW_AT(1030b3cf)
    t76 = rd8(rd32(sp0 - 0x14u) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu));
    t77 = rd32(sp0 - 0x14u);
    d78 = fr(g, (double)rdf32(sp0 + 4u) - (double)rdf32(sp0 + 8u));
    wr8(edi + 1u, (uint8_t)t76);
    g->edx = edx;
    g->top = (g->top - 3u) & 7u;
    fpush(g, d78);
    g->esp = sp0 - 0x128u;
    COW_RET(0x1030b3ebu);
    t79 = cow_call_regs(g, COW_IMG(0x10311c6cu), ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x300u) | t76, g->ecx, g->edx, 1, 0);
    t80 = g->edx;
    g->top = (g->top + 3u) & 7u;
    eax = t79;
    edx = t80;
    COW_AT(1030b3eb)
    t81 = rd8(rd32(sp0 - 0x14u) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu));
    t82 = rd32(sp0 - 0x14u);
    d83 = fr(g, (double)rdf32(sp0 - 8u) + x2);
    wr8(edi + 6u, (uint8_t)t81);
    g->edx = edx;
    g->top = (g->top - 3u) & 7u;
    fpush(g, d83);
    g->esp = sp0 - 0x128u;
    COW_RET(0x1030b406u);
    t84 = cow_call_regs(g, COW_IMG(0x10311c6cu), ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x300u) | t81, g->ecx, g->edx, 1, 0);
    t85 = g->edx;
    g->top = (g->top + 3u) & 7u;
    eax = t84;
    edx = t85;
    COW_AT(1030b406)
    t86 = rd8(rd32(sp0 - 0x14u) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu));
    t87 = rd32(sp0 - 0x14u);
    d88 = fr(g, x2 - (double)rdf32(sp0 - 8u));
    wr8(edi + 2u, (uint8_t)t86);
    g->edx = edx;
    g->top = (g->top - 2u) & 7u;
    fpush(g, d88);
    g->esp = sp0 - 0x128u;
    COW_RET(0x1030b41fu);
    t89 = cow_call_regs(g, COW_IMG(0x10311c6cu), ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x300u) | t86, g->ecx, g->edx, 1, 0);
    t90 = g->edx;
    g->top = (g->top + 2u) & 7u;
    eax = t89;
    edx = t90;
    COW_AT(1030b41f)
    t91 = rd8(rd32(sp0 - 0x14u) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu));
    t92 = rd32(sp0 - 0x14u);
    d93 = fr(g, (double)rdf32(sp0 - 0xcu) + (double)rdf32(sp0 + 0xcu));
    wr8(edi + 5u, (uint8_t)t91);
    g->edx = edx;
    g->top = (g->top - 2u) & 7u;
    fpush(g, d93);
    g->esp = sp0 - 0x128u;
    COW_RET(0x1030b43bu);
    t94 = cow_call_regs(g, COW_IMG(0x10311c6cu), ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x300u) | t91, g->ecx, g->edx, 1, 0);
    t95 = g->edx;
    g->top = (g->top + 2u) & 7u;
    eax = t94;
    edx = t95;
    COW_AT(1030b43b)
    t96 = rd8(rd32(sp0 - 0x14u) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu));
    t97 = rd32(sp0 - 0x14u);
    d98 = fr(g, (double)rdf32(sp0 + 0xcu) - (double)rdf32(sp0 - 0xcu));
    wr8(edi + 4u, (uint8_t)t96);
    g->edx = edx;
    g->top = (g->top - 2u) & 7u;
    fpush(g, d98);
    g->esp = sp0 - 0x128u;
    COW_RET(0x1030b457u);
    t99 = cow_call_regs(g, COW_IMG(0x10311c6cu), ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x300u) | t96, g->ecx, g->edx, 1, 0);
    t100 = g->edx;
    g->top = (g->top + 2u) & 7u;
    eax = t99;
    edx = t100;
    COW_AT(1030b457)
    t101 = rd32(sp0 - 0x10u);
    wr32(sp0 - 0x10u, t101 + 1u);
    t102 = rd8(rd32(sp0 - 0x14u) + ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x3ffu));
    wr8(edi + 3u, (uint8_t)t102);
    if ((int32_t)(t101 + 1u) < 8)
    {
        esi = esi + 0x20u;
        loc_4 = rd32(sp0 - 4u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_128 = rd32(sp0 - 0x128u);
        loc_10 = rd32(sp0 - 0x10u);
        goto L_1030b2e1;
    }
    eax = ((uint32_t)((int32_t)(eax + 4u) >> 3u) & 0x300u) | t102;
    COW_AT(1030b478)
    g->ebx = rd32(sp0 - 0x120u);
    g->esi = rd32(sp0 - 0x124u);
    g->edi = rd32(sp0 - 0x128u);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1030b0a0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1030b0dfu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double loc_10_f;
        uint32_t loc_120;
        uint32_t loc_124;
        uint32_t loc_128;
        uint32_t loc_14;
        uint32_t loc_1c;
        uint32_t loc_4;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_128 = rd32(sp0 - 0x128u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10_f = rdf32(sp0 - 0x10u);
        loc_4 = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b118u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double loc_10_f;
        uint32_t loc_120;
        uint32_t loc_124;
        uint32_t loc_128;
        uint32_t loc_14;
        uint32_t loc_1c;
        uint32_t loc_4;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_128 = rd32(sp0 - 0x128u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10_f = rdf32(sp0 - 0x10u);
        loc_4 = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b14bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double loc_10_f;
        uint32_t loc_120;
        uint32_t loc_124;
        uint32_t loc_128;
        uint32_t loc_14;
        uint32_t loc_1c;
        uint32_t loc_4;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_128 = rd32(sp0 - 0x128u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10_f = rdf32(sp0 - 0x10u);
        loc_4 = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b2c1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double loc_10_f;
        uint32_t loc_120;
        uint32_t loc_124;
        uint32_t loc_128;
        uint32_t loc_14;
        uint32_t loc_1c;
        uint32_t loc_4;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_128 = rd32(sp0 - 0x128u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10_f = rdf32(sp0 - 0x10u);
        loc_4 = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b2d2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double loc_10_f;
        uint32_t loc_120;
        uint32_t loc_124;
        uint32_t loc_128;
        uint32_t loc_14;
        uint32_t loc_1c;
        uint32_t loc_4;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_128 = rd32(sp0 - 0x128u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10_f = rdf32(sp0 - 0x10u);
        loc_4 = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b2e1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_120;
        uint32_t loc_124;
        uint32_t loc_128;
        uint32_t loc_14;
        uint32_t loc_1c;
        uint32_t loc_4;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_128 = rd32(sp0 - 0x128u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_4 = rd32(sp0 - 4u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebx = 0x3ffu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b397u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        double x2;
        double x3;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        x3 = ST(0);
        x2 = ST(1);
        x1 = ST(2);
        x0 = ST(3);
        g->top = (g->top + 4u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebx = 0x3ffu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b3b1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        double x2;
        double x3;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        x3 = ST(0);
        x2 = ST(1);
        x1 = ST(2);
        x0 = ST(3);
        g->top = (g->top + 4u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebx = 0x3ffu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b3cfu:
    {
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        x2 = ST(0);
        x1 = ST(1);
        x0 = ST(2);
        g->top = (g->top + 3u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebx = 0x3ffu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b3ebu:
    {
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        x2 = ST(0);
        x1 = ST(1);
        x0 = ST(2);
        g->top = (g->top + 3u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebx = 0x3ffu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b406u:
    {
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        x2 = ST(0);
        x1 = ST(1);
        x0 = ST(2);
        g->top = (g->top + 3u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebx = 0x3ffu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b41fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebx = 0x3ffu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b43bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebx = 0x3ffu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b457u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebx = 0x3ffu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1030b478u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x128u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1030b0a0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1030b0a0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
