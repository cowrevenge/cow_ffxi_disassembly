/* f_0x1028ded0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=6 */
void cow_fn_1028ded0(Guest* g)
{
    double d14;
    double d20;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_e8;
    uint32_t loc_ec;
    uint32_t loc_f0;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 328u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1028deeeu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028deee;
    case 0x1028def4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028def4;
    case 0x1028defbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); loc_e8 = rd32(sp0 - 0xe8u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028defb;
    case 0x1028deffu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); loc_e8 = rd32(sp0 - 0xe8u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028deff;
    case 0x1028df05u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); loc_e8 = rd32(sp0 - 0xe8u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028df05;
    case 0x1028df0cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_e8 = rd32(sp0 - 0xe8u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028df0c;
    case 0x1028df10u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_e8 = rd32(sp0 - 0xe8u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028df10;
    case 0x1028df14u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_e8 = rd32(sp0 - 0xe8u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028df14;
    case 0x1028df17u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_e8 = rd32(sp0 - 0xe8u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028df17;
    case 0x1028df1bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_e8 = rd32(sp0 - 0xe8u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028df1b;
    case 0x1028df1fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_e8 = rd32(sp0 - 0xe8u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028df1f;
    case 0x1028df22u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = rd32(sp0 - 0x100u); in_esi = rd32(sp0 - 0xfcu); in_ebp = rd32(sp0 - 0xf8u); in_ebx = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_e8 = rd32(sp0 - 0xe8u); g->ebp = rd32(sp0 - 0xf8u); g->ebx = rd32(sp0 - 0xf4u); g->edi = rd32(sp0 - 0x100u); g->esi = rd32(sp0 - 0xfcu); goto E_1028df22;
    case 0x1028df34u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; goto E_1028df34;
    case 0x1028df46u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; goto E_1028df46;
    case 0x1028df54u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; goto E_1028df54;
    case 0x1028df66u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1028df66;
    case 0x1028df7au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_ec = rd32(sp0 - 0xecu); goto E_1028df7a;
    case 0x1028df99u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1028df99;
    case 0x1028dfb1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1028dfb1;
    case 0x1028dfcdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1028dfcd;
    case 0x1028dfe6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1028dfe6;
    case 0x1028dff0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1028dff0;
    case 0x1028e006u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1028e006;
    case 0x1028e022u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1028e022;
    case 0x1028e03eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1028e03e;
    case 0x1028e048u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1028e048;
    case 0x1028e05eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1028e05e;
    case 0x1028e073u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_ec = rd32(sp0 - 0xecu); goto E_1028e073;
    default: break;
    }
#endif

    COW_AT(1028ded0)
    wr32(sp0 - 0xf4u, in_ebx);
    wr32(sp0 - 0xf8u, in_ebp);
    wr32(sp0 - 0xfcu, in_esi);
    wr32(sp0 - 0x100u, in_edi);
    if (rd32(rd32(sp0 + 0xcu) + 0x34u) != 0u)
    {
        eax = rd32(rd32(sp0 + 0xcu) + 0x34u);
        ecx = rd32(rd32(sp0 + 8u) + 0x34u);
    COW_AT(1028def4)
        t1 = rd32(eax + 0x54u);
        wr32(sp0 - 0xe8u, t1);
        edx = t1;
        loc_e8 = t1;
    }
    else
    {
        eax = rd32(rd32(sp0 + 0xcu) + 0x34u);
        ecx = rd32(rd32(sp0 + 8u) + 0x34u);
    COW_AT(1028deee)
        wr32(sp0 - 0xe8u, 0u);
        edx = in_edx;
        loc_e8 = 0u;
    }
    COW_AT(1028defb)
    if (ecx != 0u)
    {
    COW_AT(1028df05)
        t2 = rd32(ecx + 0x54u);
        wr32(sp0 - 0xf0u, t2);
        edx = t2;
        loc_f0 = t2;
    }
    else
    {
    COW_AT(1028deff)
        wr32(sp0 - 0xf0u, 0u);
        loc_f0 = 0u;
    }
    COW_AT(1028df0c)
    if (eax != 0u)
    {
    COW_AT(1028df14)
        ebp = rd32(eax + 0x58u);
    }
    else
    {
    COW_AT(1028df10)
        ebp = 0u;
    }
    COW_AT(1028df17)
    if (ecx != 0u)
    {
    COW_AT(1028df1f)
        ebx = rd32(ecx + 0x58u);
    }
    else
    {
    COW_AT(1028df1b)
        ebx = 0u;
    }
    COW_AT(1028df22)
    t3 = rd32(sp0 + 0x18u);
    wr32(sp0 - 0x104u, t3);
    wr32(sp0 - 0x108u, sp0 - 0xc0u);
    g->eax = sp0 - 0xc0u;
    g->esp = sp0 - 0x100u;
    COW_RET(0x1028df34u);
    t4 = cow_cdecl(g, COW_IMG(0x1027f100u), 2, sp0 - 0xc0u, t3);
    eax = t4;
    esi = t3;
    COW_AT(1028df34)
    wr32(sp0 - 0x10cu, sp0 - 0xc0u);
    wr32(sp0 - 0x110u, sp0 - 0x80u);
    g->ecx = sp0 - 0xc0u;
    g->edx = sp0 - 0x80u;
    g->esp = sp0 - 0x108u;
    COW_RET(0x1028df46u);
    cow_cdecl(g, COW_IMG(0x1027f090u), 2, sp0 - 0x80u, sp0 - 0xc0u);
    t5 = g->ecx;
    t6 = g->edx;
    ecx = t5;
    edx = t6;
    COW_AT(1028df46)
    wr32(sp0 - 0x114u, esi);
    wr32(sp0 - 0x118u, sp0 - 0x40u);
    g->esp = sp0 - 0x110u;
    COW_RET(0x1028df54u);
    cow_cdecl(g, COW_IMG(0x1027f090u), 2, sp0 - 0x40u, esi);
    COW_AT(1028df54)
    if ((int32_t)rd32(sp0 + 4u) > 0)
    {
        eax = rd32(sp0 + 4u);
    COW_AT(1028df66)
        wr32(sp0 - 0xecu, eax);
        esi = rd32(sp0 + 0x14u);
        edi = rd32(sp0 + 0x10u) - rd32(sp0 + 0x14u);
        loc_ec = eax;
L_1028df7a: ;
    COW_AT(1028df7a)
        t7 = rd32(esi) * 0xcu + rd32(sp0 - 0xe8u);
        wr32(sp0 - 0x104u, t7);
        t8 = rd32(sp0 + 0x18u);
        wr32(sp0 - 0x108u, t8);
        wr32(sp0 - 0x10cu, sp0 - 0xccu);
        g->esp = sp0 - 0x100u;
        COW_RET(0x1028df99u);
        cow_cdecl(g, COW_IMG(0x1027ef40u), 3, sp0 - 0xccu, t8, t7);
    COW_AT(1028df99)
        wr32(sp0 - 0x110u, sp0 - 0xccu);
        t9 = rd32(edi + esi) * 0xcu + rd32(sp0 - 0xf0u);
        wr32(sp0 - 0x114u, t9);
        g->esp = sp0 - 0x10cu;
        COW_RET(0x1028dfb1u);
        cow_cdecl(g, COW_IMG(0x10274670u), 2, t9, sp0 - 0xccu);
    COW_AT(1028dfb1)
        t10 = ebp + rd32(esi) * 0xcu;
        wr32(sp0 - 0x118u, t10);
        wr32(sp0 - 0x11cu, sp0 - 0x80u);
        wr32(sp0 - 0x120u, sp0 - 0xd8u);
        g->esp = sp0 - 0x114u;
        COW_RET(0x1028dfcdu);
        cow_cdecl(g, COW_IMG(0x1027ef40u), 3, sp0 - 0xd8u, sp0 - 0x80u, t10);
    COW_AT(1028dfcd)
        t11 = ebx + rd32(edi + esi) * 0xcu;
        wr32(sp0 - 0x124u, t11);
        wr32(sp0 - 0x128u, sp0 - 0xd8u);
        wr32(sp0 - 0x12cu, sp0 - 0xe4u);
        g->ecx = sp0 - 0xd8u;
        g->edx = sp0 - 0xe4u;
        g->esp = sp0 - 0x120u;
        COW_RET(0x1028dfe6u);
        cow_cdecl(g, COW_IMG(0x10274980u), 3, sp0 - 0xe4u, sp0 - 0xd8u, t11);
        t12 = g->ecx;
        t13 = g->edx;
        ecx = t12;
        edx = t13;
    COW_AT(1028dfe6)
        wr32(sp0 - 0x130u, sp0 - 0xe4u);
        g->esp = sp0 - 0x12cu;
        COW_RET(0x1028dff0u);
        cow_cdecl(g, COW_IMG(0x10274910u), 1, sp0 - 0xe4u);
        d14 = cow_take_float(g);
        x0 = d14;
    COW_AT(1028dff0)
        wr32(sp0 - 0x134u, sp0 - 0xe4u);
        t15 = ebx + rd32(edi + esi) * 0xcu;
        wr32(sp0 - 0x138u, t15);
        g->esp = sp0 - 0x130u;
        COW_RET(0x1028e006u);
        cow_cdecl(g, COW_IMG(0x10274670u), 2, t15, sp0 - 0xe4u);
    COW_AT(1028e006)
        t16 = ebx + rd32(edi + esi) * 0xcu;
        wr32(sp0 - 0x13cu, t16);
        wr32(sp0 - 0x140u, sp0 - 0x40u);
        wr32(sp0 - 0x144u, sp0 - 0xd8u);
        g->esp = sp0 - 0x138u;
        COW_RET(0x1028e022u);
        cow_cdecl(g, COW_IMG(0x1027ef40u), 3, sp0 - 0xd8u, sp0 - 0x40u, t16);
    COW_AT(1028e022)
        t17 = ebp + rd32(esi) * 0xcu;
        wr32(sp0 - 0x104u, t17);
        wr32(sp0 - 0x108u, sp0 - 0xd8u);
        wr32(sp0 - 0x10cu, sp0 - 0xe4u);
        g->ecx = sp0 - 0xd8u;
        g->edx = sp0 - 0xe4u;
        g->esp = sp0 - 0x100u;
        COW_RET(0x1028e03eu);
        cow_cdecl(g, COW_IMG(0x10274980u), 3, sp0 - 0xe4u, sp0 - 0xd8u, t17);
        t18 = g->ecx;
        t19 = g->edx;
        ecx = t18;
        edx = t19;
    COW_AT(1028e03e)
        wr32(sp0 - 0x110u, sp0 - 0xe4u);
        g->esp = sp0 - 0x10cu;
        COW_RET(0x1028e048u);
        cow_cdecl(g, COW_IMG(0x10274910u), 1, sp0 - 0xe4u);
        d20 = cow_take_float(g);
        x0 = d20;
    COW_AT(1028e048)
        wr32(sp0 - 0x114u, sp0 - 0xe4u);
        t21 = ebp + rd32(esi) * 0xcu;
        wr32(sp0 - 0x118u, t21);
        g->esp = sp0 - 0x110u;
        COW_RET(0x1028e05eu);
        cow_cdecl(g, COW_IMG(0x10274670u), 2, t21, sp0 - 0xe4u);
    COW_AT(1028e05e)
        t22 = rd32(sp0 - 0xecu) - 1u;
        t23 = rd32(sp0 - 0xecu);
        wr32(sp0 - 0xecu, t22);
        if (t23 != 1u)
        {
            esi = esi + 4u;
            loc_ec = t22;
            goto L_1028df7a;
        }
    }
    COW_AT(1028e073)
    g->ebx = rd32(sp0 - 0xf4u);
    g->esi = rd32(sp0 - 0xfcu);
    g->edi = rd32(sp0 - 0x100u);
    g->ebp = rd32(sp0 - 0xf8u);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1028ded0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1028deeeu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028def4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028defbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028deffu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028df05u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028df0cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_e8;
        uint32_t loc_f0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028df10u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_e8;
        uint32_t loc_f0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028df14u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_e8;
        uint32_t loc_f0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028df17u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_e8;
        uint32_t loc_f0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028df1bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_e8;
        uint32_t loc_f0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028df1fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_e8;
        uint32_t loc_f0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028df22u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_e8;
        uint32_t loc_f0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x100u);
        in_esi = rd32(sp0 - 0xfcu);
        in_ebp = rd32(sp0 - 0xf8u);
        in_ebx = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0x100u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1028df34u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x108u;
        g->edi = 0u;
        wr32(sp0 - 0x108u, sp0 - 0xc0u);
        (void)sp0;
        return 1;
    }
    case 0x1028df46u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x110u;
        g->edi = 0u;
        wr32(sp0 - 0x110u, sp0 - 0x80u);
        wr32(sp0 - 0x10cu, sp0 - 0xc0u);
        wr32(sp0 - 0x108u, sp0 - 0xc0u);
        (void)sp0;
        return 1;
    }
    case 0x1028df54u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x118u;
        g->edi = 0u;
        wr32(sp0 - 0x118u, sp0 - 0x40u);
        wr32(sp0 - 0x110u, sp0 - 0x80u);
        wr32(sp0 - 0x10cu, sp0 - 0xc0u);
        wr32(sp0 - 0x108u, sp0 - 0xc0u);
        (void)sp0;
        return 1;
    }
    case 0x1028df66u:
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
        g->esp = sp0 - 0x100u;
        wr32(sp0 - 0x118u, sp0 - 0x40u);
        wr32(sp0 - 0x110u, sp0 - 0x80u);
        wr32(sp0 - 0x10cu, sp0 - 0xc0u);
        wr32(sp0 - 0x108u, sp0 - 0xc0u);
        (void)sp0;
        return 1;
    }
    case 0x1028df7au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x1028df99u:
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
        g->esp = sp0 - 0x10cu;
        wr32(sp0 - 0x10cu, sp0 - 0xccu);
        (void)sp0;
        return 1;
    }
    case 0x1028dfb1u:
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
        g->esp = sp0 - 0x114u;
        wr32(sp0 - 0x110u, sp0 - 0xccu);
        wr32(sp0 - 0x10cu, sp0 - 0xccu);
        (void)sp0;
        return 1;
    }
    case 0x1028dfcdu:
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
        g->esp = sp0 - 0x120u;
        wr32(sp0 - 0x120u, sp0 - 0xd8u);
        wr32(sp0 - 0x11cu, sp0 - 0x80u);
        wr32(sp0 - 0x110u, sp0 - 0xccu);
        wr32(sp0 - 0x10cu, sp0 - 0xccu);
        (void)sp0;
        return 1;
    }
    case 0x1028dfe6u:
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
        g->esp = sp0 - 0x12cu;
        wr32(sp0 - 0x12cu, sp0 - 0xe4u);
        wr32(sp0 - 0x128u, sp0 - 0xd8u);
        wr32(sp0 - 0x120u, sp0 - 0xd8u);
        wr32(sp0 - 0x11cu, sp0 - 0x80u);
        wr32(sp0 - 0x110u, sp0 - 0xccu);
        wr32(sp0 - 0x10cu, sp0 - 0xccu);
        (void)sp0;
        return 1;
    }
    case 0x1028dff0u:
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
        g->esp = sp0 - 0x130u;
        wr32(sp0 - 0x130u, sp0 - 0xe4u);
        wr32(sp0 - 0x12cu, sp0 - 0xe4u);
        wr32(sp0 - 0x128u, sp0 - 0xd8u);
        wr32(sp0 - 0x120u, sp0 - 0xd8u);
        wr32(sp0 - 0x11cu, sp0 - 0x80u);
        wr32(sp0 - 0x110u, sp0 - 0xccu);
        wr32(sp0 - 0x10cu, sp0 - 0xccu);
        (void)sp0;
        return 1;
    }
    case 0x1028e006u:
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
        g->esp = sp0 - 0x138u;
        wr32(sp0 - 0x134u, sp0 - 0xe4u);
        wr32(sp0 - 0x130u, sp0 - 0xe4u);
        wr32(sp0 - 0x12cu, sp0 - 0xe4u);
        wr32(sp0 - 0x128u, sp0 - 0xd8u);
        wr32(sp0 - 0x120u, sp0 - 0xd8u);
        wr32(sp0 - 0x11cu, sp0 - 0x80u);
        wr32(sp0 - 0x110u, sp0 - 0xccu);
        wr32(sp0 - 0x10cu, sp0 - 0xccu);
        (void)sp0;
        return 1;
    }
    case 0x1028e022u:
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
        g->esp = sp0 - 0x144u;
        wr32(sp0 - 0x144u, sp0 - 0xd8u);
        wr32(sp0 - 0x140u, sp0 - 0x40u);
        wr32(sp0 - 0x134u, sp0 - 0xe4u);
        wr32(sp0 - 0x130u, sp0 - 0xe4u);
        wr32(sp0 - 0x12cu, sp0 - 0xe4u);
        wr32(sp0 - 0x128u, sp0 - 0xd8u);
        wr32(sp0 - 0x120u, sp0 - 0xd8u);
        wr32(sp0 - 0x11cu, sp0 - 0x80u);
        wr32(sp0 - 0x110u, sp0 - 0xccu);
        wr32(sp0 - 0x10cu, sp0 - 0xccu);
        (void)sp0;
        return 1;
    }
    case 0x1028e03eu:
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
        g->esp = sp0 - 0x10cu;
        wr32(sp0 - 0x144u, sp0 - 0xd8u);
        wr32(sp0 - 0x140u, sp0 - 0x40u);
        wr32(sp0 - 0x134u, sp0 - 0xe4u);
        wr32(sp0 - 0x130u, sp0 - 0xe4u);
        wr32(sp0 - 0x12cu, sp0 - 0xe4u);
        wr32(sp0 - 0x128u, sp0 - 0xd8u);
        wr32(sp0 - 0x120u, sp0 - 0xd8u);
        wr32(sp0 - 0x11cu, sp0 - 0x80u);
        wr32(sp0 - 0x110u, sp0 - 0xccu);
        wr32(sp0 - 0x10cu, sp0 - 0xe4u);
        wr32(sp0 - 0x108u, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x1028e048u:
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
        g->esp = sp0 - 0x110u;
        wr32(sp0 - 0x144u, sp0 - 0xd8u);
        wr32(sp0 - 0x140u, sp0 - 0x40u);
        wr32(sp0 - 0x134u, sp0 - 0xe4u);
        wr32(sp0 - 0x130u, sp0 - 0xe4u);
        wr32(sp0 - 0x12cu, sp0 - 0xe4u);
        wr32(sp0 - 0x128u, sp0 - 0xd8u);
        wr32(sp0 - 0x120u, sp0 - 0xd8u);
        wr32(sp0 - 0x11cu, sp0 - 0x80u);
        wr32(sp0 - 0x110u, sp0 - 0xe4u);
        wr32(sp0 - 0x10cu, sp0 - 0xe4u);
        wr32(sp0 - 0x108u, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x1028e05eu:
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
        g->esp = sp0 - 0x118u;
        wr32(sp0 - 0x144u, sp0 - 0xd8u);
        wr32(sp0 - 0x140u, sp0 - 0x40u);
        wr32(sp0 - 0x134u, sp0 - 0xe4u);
        wr32(sp0 - 0x130u, sp0 - 0xe4u);
        wr32(sp0 - 0x12cu, sp0 - 0xe4u);
        wr32(sp0 - 0x128u, sp0 - 0xd8u);
        wr32(sp0 - 0x120u, sp0 - 0xd8u);
        wr32(sp0 - 0x11cu, sp0 - 0x80u);
        wr32(sp0 - 0x114u, sp0 - 0xe4u);
        wr32(sp0 - 0x110u, sp0 - 0xe4u);
        wr32(sp0 - 0x10cu, sp0 - 0xe4u);
        wr32(sp0 - 0x108u, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x1028e073u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0x100u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1028ded0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1028ded0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
