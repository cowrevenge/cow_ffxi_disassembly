/* f_0x10312cf2 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=4 */
uint32_t cow_fn_10312cf2(Guest* g)
{
    double d15;
    double d19;
    double d22;
    double d25;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t zf;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t in_ebp = g->ebp;
    double xin0 = ST(0);
    double xin1 = ST(1);
    double xin2 = ST(2);
    double xin3 = ST(3);
    double xin4 = ST(4);
    double xin5 = ST(5);
    double xin6 = ST(6);
    double xin7 = ST(7);
    double xin8 = ST(8);
    cow_frame(g, sp0, 144u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10312d46u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; x0 = ST(0); goto E_10312d46;
    case 0x10312d4bu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; x0 = ST(0); goto E_10312d4b;
    case 0x10312d4du: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; x0 = ST(0); goto E_10312d4d;
    case 0x10312d5au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; x0 = ST(0); goto E_10312d5a;
    case 0x10312d6au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; x0 = ST(0); goto E_10312d6a;
    case 0x10312d77u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; x0 = ST(0); goto E_10312d77;
    case 0x10312d87u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; zf = g->zf; x0 = ST(0); goto E_10312d87;
    case 0x10312e0au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; goto E_10312e0a;
    case 0x10312e1eu: eax = g->eax; edx = g->edx; in_ebp = g->ebp; zf = g->zf; x0 = ST(0); goto E_10312e1e;
    case 0x10312e4du: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; goto E_10312e4d;
    case 0x10312e5eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; goto E_10312e5e;
    case 0x10312e68u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; x0 = ST(0); goto E_10312e68;
    case 0x10312e6au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; x0 = ST(0); goto E_10312e6a;
    case 0x10312e74u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; goto E_10312e74;
    case 0x10312e7eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; goto E_10312e7e;
    case 0x10312e85u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; goto E_10312e85;
    case 0x10312e92u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; goto E_10312e92;
    case 0x10312e99u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; goto E_10312e99;
    case 0x10312eb1u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10312eb1;
    case 0x1001031b21eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; zf = g->zf; x0 = ST(0); goto E_1001031b21e;
    default: break;
    }
#endif

    COW_AT(10312cf2)
    wr32(sp0 - 4u, in_eax);
    wr16(sp0 - 4u, (uint16_t)g->fcw);
    t1 = rd16(sp0 - 4u);
    if ((uint16_t)t1 == 0x27fu)
    {
        eax = in_eax;
        ecx = in_eax;
    }
    else
    {
    COW_AT(10312d01)
        g->eax = in_eax;
        g->ecx = in_eax;
        g->esp = sp0;
        COW_RET(0x10312d06u);
        t2 = cow_cdecl(g, COW_IMG(0x1031b195u), 1, rd32(sp0 - 4u));
        t3 = g->ecx;
        eax = t2;
        ecx = t3;
    }
    COW_AT(10312d06)
    if ((ecx & 0x7ff00000u) == 0x7ff00000u) goto L_10312db9;
    ecx = ecx & 0x7ff00000u;
    COW_AT(10312d1c)
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 4u;
    COW_RET(0x10312d21u);
    t4 = cow_call_regs(g, COW_IMG(0x1031b1c5u), g->eax, g->ecx, sp0 + 4u, 1, 0);
    t5 = g->ecx;
    t6 = g->edx;
    d7 = cow_take_float(g);
    eax = t4;
    ecx = t5;
    edx = t6;
    zf = g->zf;
    x0 = d7;
    COW_AT(10312d21)
    if (zf) goto L_10312db5;
    COW_AT(10312d27)
    if ((eax & 0x7ff00000u) == 0u) goto L_10312e28;
L_10312d32: ;
    COW_AT(10312d32)
    if ((rd8(sp0 + 0xbu) & 0x80u) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | (rd8(sp0 + 0xbu) & 0x80u);
        goto L_10312ea0;
    }
    ecx = (ecx & 0xffffff00u) | (rd8(sp0 + 0xbu) & 0x80u);
L_10312d3f: ;
    COW_AT(10312d3f)
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    d15 = fr(g, xin0 * log2(x0));
    g->top = (g->top + 1u) & 7u;
    fpush(g, d15);
    g->esp = sp0 - 4u;
    COW_RET(0x10312d46u);
    t16 = cow_stdcall(g, COW_IMG(0x1031b180u), 0);
    t17 = g->ecx;
    t18 = g->edx;
    d19 = cow_take_float(g);
    g->top = (g->top - 1u) & 7u;
    eax = t16;
    ecx = t17;
    edx = t18;
    x0 = d19;
    COW_AT(10312d46)
    if ((uint8_t)ecx == 1u)
    {
    COW_AT(10312d4b)
        x0 = -x0;
    }
    COW_AT(10312d4d)
    t20 = rd32(COW_IMG(0x109b26a0u));
    if (t20 != 0u) goto L_1001031b21e;
    COW_AT(10312d5a)
    g->esp = sp0 - 4u;
    g->edx = 0x1du;
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    return cow_tailcall(g, COW_IMG(0x1031b269u), eax, COW_IMG(0x103cffc8u), 0x1du);
L_10312d6a: ;
    COW_AT(10312d6a)
    t33 = rd32(COW_IMG(0x109b26a0u));
    if (t33 != 0u) goto L_1001031b21e;
    COW_AT(10312d77)
    g->esp = sp0 - 4u;
    COW_RET(0x10312d87u);
    t34 = cow_call_regs(g, COW_IMG(0x1031b120u), eax, COW_IMG(0x103cffc8u), 0x1du, 1, 0);
    t35 = g->ebp;
    eax = t34;
    ebp = t35;
    COW_AT(10312d87)
    g->ebp = ebp;
    g->edx = rd32(sp0 - 4u);
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    return eax;
L_10312d89: ;
    COW_AT(10312d89)
    g->ecx = 0u;
    g->esp = sp0 - 4u;
    COW_RET(0x10312d92u);
    cow_call_regs(g, COW_IMG(0x1031b1c5u), g->eax, g->ecx, sp0 + 4u, 1, 0);
    t23 = g->ecx;
    t24 = g->edx;
    d25 = cow_take_float(g);
    ecx = t23;
    edx = t24;
    x0 = d25;
    COW_AT(10312d92)
    t26 = rd8(sp0 + 0x12u);
    if ((t26 & 8u) != 0u) goto L_10312d9c;
    COW_AT(10312d99)
    ecx = ecx + 1u;
L_10312dcf: ;
    COW_AT(10312dcf)
    t27 = rd32(sp0 + 8u);
    if ((t27 & 0x7ff00000u) != 0x7ff00000u)
    {
        eax = t27 & 0x7ff00000u;
        edx = t27 & 0xfffffu;
        goto L_10312ded;
    }
    eax = t27 & 0x7ff00000u;
    edx = t27 & 0xfffffu;
    COW_AT(10312de7)
    if ((edx | rd32(sp0 + 4u)) != 0u)
    {
        edx = edx | rd32(sp0 + 4u);
        goto L_10312da5;
    }
    edx = edx | rd32(sp0 + 4u);
L_10312ded: ;
    COW_AT(10312ded)
    if (ecx != 0u) goto L_10312dac;
    COW_AT(10312df1)
    wr32(sp0 - 0x7cu, sp0 - 0x78u);
    wrf64(sp0 - 0x8cu, x0);
    wrf64(sp0 - 0x84u, xin0);
    wr32(sp0 - 0x70u, (0xFFFF0000u | g->fcw));
    wr32(sp0 - 0x6cu, (0xFFFF0000u | cow_fsw_g(g, 4294967295u)));
    wr32(sp0 - 0x68u, 0xffffffffu);
    wr32(sp0 - 0x64u, 0u);
    wr32(sp0 - 0x60u, 0u);
    wr32(sp0 - 0x5cu, 0u);
    wr32(sp0 - 0x58u, 0u);
    wrf80(sp0 - 0x54u, xin1);
    wrf80(sp0 - 0x4au, xin2);
    wrf80(sp0 - 0x40u, xin3);
    wrf80(sp0 - 0x36u, xin4);
    wrf80(sp0 - 0x2cu, xin5);
    wrf80(sp0 - 0x22u, xin6);
    wrf80(sp0 - 0x18u, xin7);
    wrf80(sp0 - 0xeu, xin8);
    t29 = (0xFFFF0000u | g->fcw);
    t30 = (0xFFFF0000u | cow_fsw_g(g, 4294967295u));
    g->fcw = 0x037F; g->top = 0; g->c0 = g->c1 = g->c2 = g->c3 = 0;
    g->edx = edx;
    g->esp = sp0 - 0x78u;
    COW_RET(0x10312e0au);
    t31 = cow_call_regs(g, COW_IMG(0x1031b30cu), eax, sp0 - 0x78u, g->edx, 1, 5, cow_dlo(x0), cow_dhi(x0), cow_dlo(xin0), cow_dhi(xin0), sp0 - 0x78u);
    t32 = g->edx;
    eax = t31;
    edx = t32;
    COW_AT(10312e0a)
    g->fcw = rd16(sp0 - 0x70u);
    { uint16_t sw_ = rd16(sp0 - 0x6cu); g->c0 = (sw_ >> 8) & 1u; g->c1 = (sw_ >> 9) & 1u; g->c2 = (sw_ >> 10) & 1u; g->c3 = (sw_ >> 14) & 1u; g->top = ((sw_ >> 11) + 7u) & 7u; }
    if (eax == 0u)
    {
        ecx = sp0 - 0x78u;
        x0 = rdf64(sp0 - 0x78u);
        goto L_1001031b21e;
    }
    x0 = rdf64(sp0 - 0x78u);
    COW_AT(10312e1e)
    eax = 1u;
    ecx = sp0 - 0x78u;
    goto L_10312d6a;
L_10312d9c: ;
    COW_AT(10312d9c)
    eax = 1u;
    x0 = fr(g, cow_faddp(xin0, x0));
    goto L_10312d6a;
L_10312da5: ;
    COW_AT(10312da5)
    t28 = rd8(sp0 + 0xau);
    if ((t28 & 8u) != 0u) goto L_10312d9c;
L_10312dac: ;
    COW_AT(10312dac)
    eax = 7u;
    x0 = fr(g, cow_faddp(xin0, x0));
    goto L_10312d6a;
L_10312db5: ;
    COW_AT(10312db5)
    ecx = 0u;
    goto L_10312dcf;
L_10312db9: ;
    COW_AT(10312db9)
    if (((eax & 0xfffffu) | rd32(sp0 + 0xcu)) != 0u)
    {
        eax = (eax & 0xfffffu) | rd32(sp0 + 0xcu);
        goto L_10312d89;
    }
    eax = (eax & 0xfffffu) | rd32(sp0 + 0xcu);
    COW_AT(10312dc6)
    g->ecx = 0u;
    g->esp = sp0 - 4u;
    COW_RET(0x10312dcfu);
    cow_call_regs(g, COW_IMG(0x1031b1c5u), g->eax, g->ecx, sp0 + 4u, 1, 0);
    t21 = g->ecx;
    d22 = cow_take_float(g);
    ecx = t21;
    x0 = d22;
    goto L_10312dcf;
L_10312e28: ;
    COW_AT(10312e28)
    if (((rd32(sp0 + 8u) & 0xfffffu) | rd32(sp0 + 4u)) != 0u)
    {
        eax = (rd32(sp0 + 8u) & 0xfffffu) | rd32(sp0 + 4u);
        goto L_10312d32;
    }
    COW_AT(10312e3b)
    if ((rd32(sp0 + 0x10u) & 0x7ff00000u) == 0u)
    {
        eax = rd32(sp0 + 0x10u);
        goto L_10312e85;
    }
    eax = rd32(sp0 + 0x10u);
    COW_AT(10312e48)
    g->edx = edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, xin0);
    g->esp = sp0 - 4u;
    COW_RET(0x10312e4du);
    t8 = cow_call_regs(g, COW_IMG(0x10312ec5u), eax, ecx, g->edx, 1, 0);
    t9 = g->ecx;
    t10 = g->edx;
    g->top = (g->top - 1u) & 7u;
    eax = t8;
    ecx = t9;
    edx = t10;
    COW_AT(10312e4d)
    t11 = rd32(sp0 + 0x13u);
    if ((t11 & 0x80u) == 0u)
    {
        ecx = (ecx & 0xffff00ffu) | (uint32_t)rd8(sp0 + 0xbu) << 8u >> 0xfu << 8u;
        goto L_10312e74;
    }
    ecx = (ecx & 0xffff00ffu) | (uint32_t)rd8(sp0 + 0xbu) << 8u >> 0xfu << 8u;
    COW_AT(10312e5e)
    if (((uint8_t)(ecx >> 8u) & (uint8_t)ecx) == 0u)
    {
        x0 = rdf80(COW_IMG(0x103d0920u));
    }
    else
    {
        x0 = rdf80(COW_IMG(0x103d0920u));
    COW_AT(10312e68)
        x0 = -x0;
    }
    COW_AT(10312e6a)
    eax = 2u;
    goto L_10312d6a;
L_10312e74: ;
    COW_AT(10312e74)
    if (((uint8_t)(ecx >> 8u) & (uint8_t)ecx) == 0u)
    {
        x0 = 0.0;
        goto L_1001031b21e;
    }
    COW_AT(10312e7e)
    g->esp = sp0 - 4u;
    g->edx = edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, -0.0);
    return cow_tailcall(g, COW_IMG(0x1031b21eu), eax, ecx, edx);
L_10312e85: ;
    COW_AT(10312e85)
    if (((eax & 0xfffffu) | rd32(sp0 + 0xcu)) != 0u)
    {
        eax = (eax & 0xfffffu) | rd32(sp0 + 0xcu);
        goto L_10312e99;
    }
    eax = (eax & 0xfffffu) | rd32(sp0 + 0xcu);
    COW_AT(10312e92)
    g->esp = sp0 - 4u;
    g->edx = edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, 1.0);
    return cow_tailcall(g, COW_IMG(0x1031b21eu), eax, ecx, edx);
L_10312e99: ;
    COW_AT(10312e99)
    g->esp = sp0 - 4u;
    g->edx = edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, 0.0);
    return cow_tailcall(g, COW_IMG(0x1031b21eu), eax, ecx, edx);
L_10312ea0: ;
    COW_AT(10312ea0)
    g->edx = edx;
    g->top = (g->top - 1u) & 7u;
    fpush(g, xin0);
    g->esp = sp0 - 4u;
    COW_RET(0x10312ea7u);
    t12 = cow_call_regs(g, COW_IMG(0x10312ec5u), eax, ecx, g->edx, 1, 0);
    t13 = g->ecx;
    t14 = g->edx;
    g->top = (g->top + 1u) & 7u;
    eax = t12;
    ecx = t13;
    edx = t14;
    COW_AT(10312ea7)
    if ((uint8_t)ecx != 0u)
    {
        x0 = -x0;
        goto L_10312d3f;
    }
    x0 = -x0;
    COW_AT(10312eb1)
    eax = 1u;
    x0 = rdf80(COW_IMG(0x103d0980u));
    goto L_10312d6a;
L_1001031b21e: ;
    COW_AT(1001031b21e)
    g->esp = sp0 - 4u;
    g->ebp = in_ebp;
    g->edx = edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    return cow_tailcall(g, COW_IMG(0x1031b21eu), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10312cf2(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10312d46u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312d4bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312d4du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312d5au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312d6au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312d77u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312d87u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312e0au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        g->esp = sp0 - 0x8cu;
        wr32(sp0 - 0x7cu, sp0 - 0x78u);
        (void)sp0;
        return 1;
    }
    case 0x10312e1eu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        uint32_t zf;
        eax = g->eax;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        g->ecx = sp0 - 0x78u;
        wr32(sp0 - 0x7cu, sp0 - 0x78u);
        (void)sp0;
        return 1;
    }
    case 0x10312e4du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312e5eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312e68u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312e6au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312e74u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312e7eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        g->esp = sp0 - 4u;
        ST(0) = 0.0;
        (void)sp0;
        return 1;
    }
    case 0x10312e85u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312e92u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312e99u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10312eb1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1001031b21eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        double x0;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        zf = g->zf;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     10312d01: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312d06: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312d1c: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312d21: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312d27: reads xin0, which no location holds here
     10312d32: reads xin0, which no location holds here
     10312d3f: reads xin0, which no location holds here
     10312d89: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312d92: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312d99: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312d9c: reads xin0, which no location holds here
     10312da5: reads xin0, which no location holds here
     10312dac: reads xin0, which no location holds here
     10312db5: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312db9: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312dc6: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312dcf: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312de7: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312ded: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312df1: reads xin0, xin1, xin2, xin3, xin4, xin5, xin6, xin7, xin8, which no location holds here
     10312e28: reads xin0, which no location holds here
     10312e3b: reads xin0, which no location holds here
     10312e48: reads xin0, which no location holds here
     10312ea0: reads xin0, which no location holds here
     10312ea7: reads xin0, which no location holds here
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10312cf2(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10312cf2(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
