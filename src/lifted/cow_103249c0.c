/* f_0x103249c0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_103249c0(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    cow_frame(g, sp0, 16u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10324a50u: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324a50;
    case 0x10324a5fu: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324a5f;
    case 0x10324a67u: in_edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324a67;
    case 0x10324a6du: in_edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324a6d;
    case 0x10324a70u: in_edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324a70;
    case 0x10324a7cu: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324a7c;
    case 0x10324a7fu: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324a7f;
    case 0x10324a89u: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324a89;
    case 0x10324a8fu: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324a8f;
    case 0x10324a97u: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324a97;
    case 0x10324aa7u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324aa7;
    case 0x10324ab4u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324ab4;
    case 0x10324ab6u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324ab6;
    case 0x10324abeu: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324abe;
    case 0x10324ac1u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324ac1;
    case 0x10324ac6u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324ac6;
    case 0x10324ac9u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324ac9;
    case 0x10324ad0u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324ad0;
    case 0x10324ad7u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324ad7;
    case 0x10324ae3u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324ae3;
    case 0x10324ae9u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324ae9;
    case 0x10324b00u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324b00;
    case 0x10324b07u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324b07;
    case 0x10324b10u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324b10;
    case 0x10324b1du: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324b1d;
    case 0x10324b2eu: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324b2e;
    case 0x10324b38u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324b38;
    case 0x10324b49u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324b49;
    case 0x10324b4fu: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324b4f;
    case 0x10324b5eu: eax = g->eax; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10324b5e;
    default: break;
    }
#endif

    COW_AT(103249c0)
    edi = rd32(in_ebp + 0x10u);
    COW_AT(10324a50)
    t1 = rd32(in_ebp - 0x10u);
    wr32(rd32(in_ebp + 0xcu), edi);
    if (t1 == 0u)
    {
    COW_AT(10324b38)
        wr32(in_ebp - 0x14u, 4u);
        eax = 0u;
        edx = 0u;
        ebx = 0u;
        esi = 0u;
    }
    else
    {
    COW_AT(10324a5f)
        wr32(sp0 - 4u, 0x18u);
        t2 = rd32(in_ebp - 4u);
        if (t2 <= 0x18u)
        {
    COW_AT(10324a7c)
            eax = rd32(in_ebp - 0xcu);
        }
        else
        {
    COW_AT(10324a67)
            t3 = rd8(in_ebp - 0x45u);
            if ((int8_t)t3 >= 5)
            {
    COW_AT(10324a6d)
                t4 = rd8(in_ebp - 0x45u);
                wr8(in_ebp - 0x45u, (uint8_t)(t4 + 1u));
            }
    COW_AT(10324a70)
            wr32(in_ebp - 4u, 0x18u);
            t5 = rd32(in_ebp - 8u);
            t6 = rd32(in_ebp - 0xcu);
            wr32(in_ebp - 8u, t5 + 1u);
            eax = t6 - 1u;
        }
    COW_AT(10324a7f)
        t7 = rd32(in_ebp - 4u);
        if (t7 == 0u) goto L_10324b2e;
L_10324a89: ;
    COW_AT(10324a89)
        t8 = rd8(eax - 1u);
        if ((uint8_t)t8 != 0u) goto L_10324a97;
        eax = eax - 1u;
    COW_AT(10324a8f)
        t9 = rd32(in_ebp - 4u);
        wr32(in_ebp - 4u, t9 - 1u);
        t10 = rd32(in_ebp - 8u);
        wr32(in_ebp - 8u, t10 + 1u);
        goto L_10324a89;
    }
L_10324b5e: ;
    COW_AT(10324b5e)
    t19 = rd32(in_ebp - 0x28u);
    t20 = rd32(in_ebp + 8u);
    t21 = rd32(sp0);
    wr32(t20 + 6u, esi);
    wr32(t20 + 2u, ebx);
    wr16(t20 + 0xau, (uint16_t)(eax | t19));
    t22 = rd32(in_ebp - 0x14u);
    wr16(t20, (uint16_t)edx);
    sp2 = in_ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x10324b78u), "returns from another frame");
    g->ebx = arg2;
    g->esi = arg1;
    g->edi = t21;
    g->ebp = rd32(sp2);
    g->edx = edx;
    return t22;
L_10324a97: ;
    COW_AT(10324a97)
    wr32(sp0 - 4u, in_ebp - 0x40u);
    t11 = rd32(in_ebp - 4u);
    wr32(sp0 - 8u, t11);
    wr32(sp0 - 0xcu, in_ebp - 0x5cu);
    g->edx = in_edx;
    g->esp = sp0;
    COW_RET(0x10324aa7u);
    cow_cdecl(g, COW_IMG(0x10325f1bu), 3, in_ebp - 0x5cu, t11, in_ebp - 0x40u);
    t12 = g->edx;
    edx = t12;
    COW_AT(10324aa7)
    t13 = rd32(in_ebp - 0x18u);
    if ((int32_t)t13 >= 0)
    {
        eax = rd32(in_ebp - 0x1cu);
    }
    else
    {
        eax = rd32(in_ebp - 0x1cu);
    COW_AT(10324ab4)
        eax = -eax;
    }
    COW_AT(10324ab6)
    t14 = rd32(in_ebp - 0x20u);
    if (t14 != 0u)
    {
        eax = eax + rd32(in_ebp - 8u);
    }
    else
    {
        eax = eax + rd32(in_ebp - 8u);
    COW_AT(10324abe)
        eax = eax + rd32(in_ebp + 0x18u);
    }
    COW_AT(10324ac1)
    t15 = rd32(in_ebp - 0x24u);
    if (t15 == 0u)
    {
    COW_AT(10324ac6)
        eax = eax - rd32(in_ebp + 0x1cu);
    }
    COW_AT(10324ac9)
    if ((int32_t)eax <= 5200) goto L_10324b00;
    COW_AT(10324ad0)
    wr32(in_ebp - 0x2cu, 1u);
L_10324ad7: ;
    COW_AT(10324ad7)
    eax = rd32(in_ebp + 0x10u);
    edx = rd32(in_ebp + 0x10u);
    ebx = rd32(in_ebp + 0x10u);
    esi = rd32(in_ebp + 0x10u);
L_10324ae3: ;
    COW_AT(10324ae3)
    t17 = rd32(in_ebp - 0x2cu);
    if (t17 == 0u)
    {
    COW_AT(10324b49)
        t18 = rd32(in_ebp - 0x30u);
        if (t18 != 0u)
        {
    COW_AT(10324b4f)
            wr32(in_ebp - 0x14u, 1u);
            eax = 0u;
            edx = 0u;
            ebx = 0u;
            esi = 0u;
        }
    }
    else
    {
    COW_AT(10324ae9)
        wr32(in_ebp - 0x14u, 2u);
        eax = 0x7fffu;
        edx = 0u;
        ebx = 0u;
        esi = 0x80000000u;
    }
    goto L_10324b5e;
L_10324b00: ;
    COW_AT(10324b00)
    if ((int32_t)eax >= -5200) goto L_10324b10;
    COW_AT(10324b07)
    wr32(in_ebp - 0x30u, 1u);
    goto L_10324ad7;
L_10324b10: ;
    COW_AT(10324b10)
    t16 = rd32(in_ebp + 0x14u);
    wr32(sp0 - 4u, t16);
    wr32(sp0 - 8u, eax);
    wr32(sp0 - 0xcu, in_ebp - 0x40u);
    g->esp = sp0;
    COW_RET(0x10324b1du);
    cow_cdecl(g, COW_IMG(0x1032657cu), 3, in_ebp - 0x40u, eax, t16);
    COW_AT(10324b1d)
    eax = rd32(in_ebp - 0x36u);
    edx = rd32(in_ebp - 0x40u);
    ebx = rd32(in_ebp - 0x3eu);
    esi = rd32(in_ebp - 0x3au);
    goto L_10324ae3;
L_10324b2e: ;
    COW_AT(10324b2e)
    eax = 0u;
    edx = 0u;
    ebx = 0u;
    esi = 0u;
    goto L_10324ae3;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_103249c0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10324a50u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324a5fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324a67u:
    {
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        g->eax = 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10324a6du:
    {
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        g->eax = 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10324a70u:
    {
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        g->eax = 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10324a7cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324a7fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324a89u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324a8fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324a97u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324aa7u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10324ab4u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10324ab6u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10324abeu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10324ac1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10324ac6u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10324ac9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10324ad0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324ad7u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324ae3u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324ae9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324b00u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10324b07u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324b10u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10324b1du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10324b2eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324b38u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324b49u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324b4fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10324b5eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_103249c0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_103249c0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
