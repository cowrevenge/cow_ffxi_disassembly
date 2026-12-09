/* f_0x102baaa0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=6 */
uint32_t cow_fn_102baaa0(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t sf;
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
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 52u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102baaadu: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; in_edi = g->edi; sf = g->sf; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_102baaad;
    case 0x102baab8u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; goto E_102baab8;
    case 0x102baad0u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; goto E_102baad0;
    case 0x102baaf1u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; goto E_102baaf1;
    case 0x102bab03u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; esi = g->esi; sf = g->sf; goto E_102bab03;
    case 0x102bab06u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; loc_10 = rd32(sp0 - 0x10u); goto E_102bab06;
    case 0x102bab11u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; loc_10 = rd32(sp0 - 0x10u); goto E_102bab11;
    case 0x102bab25u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; goto E_102bab25;
    case 0x102bab30u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; goto E_102bab30;
    case 0x102bab35u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; loc_10 = rd32(sp0 - 0x10u); goto E_102bab35;
    case 0x102bab37u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; loc_10 = rd32(sp0 - 0x10u); goto E_102bab37;
    case 0x102bab42u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; loc_10 = rd32(sp0 - 0x10u); goto E_102bab42;
    case 0x102bab6cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; goto E_102bab6c;
    case 0x102bab6fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; goto E_102bab6f;
    case 0x102bab7au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; goto E_102bab7a;
    case 0x102bab7bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; goto E_102bab7b;
    case 0x102bab85u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; goto E_102bab85;
    case 0x102bab8au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; sf = g->sf; loc_10 = rd32(sp0 - 0x10u); loc_4 = rd32(sp0 - 4u); goto E_102bab8a;
    default: break;
    }
#endif

    COW_AT(102baaa0)
    wr32(sp0 - 4u, in_ebp);
    if (rd32(sp0 + 0x18u) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
    }
    else
    {
        ebp = rd32(sp0 + 0x18u);
    COW_AT(102baaad)
        wr32(sp0 - 8u, in_esi);
        wr32(sp0 - 0xcu, in_edi);
        t1 = rd32(sp0 + 4u);
        wr32(sp0 - 0x10u, t1);
        g->eax = t1;
        g->esp = sp0 - 0xcu;
        COW_RET(0x102baab8u);
        t2 = cow_thiscall_cdecl(g, rd32(sp0 + 8u), self, 1, t1);
        eax = t2;
    COW_AT(102baab8)
        wr32(sp0 - 0x14u, sp0 + 0x18u);
        wr32(sp0 - 0x18u, 0u);
        t3 = rd32(sp0 + 0xcu);
        wr32(sp0 - 0x1cu, t3);
        wr32(sp0 - 0x20u, eax);
        wr32(sp0 + 4u, eax);
        g->esp = sp0 - 0x10u;
        COW_RET(0x102baad0u);
        cow_call_regs(g, COW_IMG(0x102ba6b0u), eax, g->ecx, g->edx, 1, 4, eax, t3, 0u, sp0 + 0x18u);
        esi = eax;
    COW_AT(102baad0)
        wr32(sp0 - 0x24u, 0x13bu);
        wr32(sp0 - 0x28u, COW_IMG(0x103c24e0u));
        wr32(sp0 - 0x2cu, 0xcu);
        t4 = rd32(esi + 8u) - rd32(sp0 + 0x18u);
        wr32(sp0 - 0x30u, t4);
        t5 = rd32(sp0 + 0x14u);
        t6 = rd32(sp0 + 0x18u);
        wr32(t5, t4);
        g->eax = t4;
        g->ecx = t5;
        g->esp = sp0 - 0x20u;
        COW_RET(0x102baaf1u);
        t7 = cow_cdecl(g, COW_IMG(0x10275d60u), 4, rd32(sp0 - 0x30u), rd32(sp0 - 0x2cu), rd32(sp0 - 0x28u), rd32(sp0 - 0x24u));
        t8 = g->ecx;
        eax = t7;
        ecx = t8;
    COW_AT(102baaf1)
        t9 = rd32(sp0 + 0x10u);
        wr32(t9, eax);
        if ((int32_t)rd32(esi + 8u) <= 0)
        {
            eax = rd32(esi + 8u);
            edx = t9;
            ebx = in_ebx;
        }
        else
        {
            edx = t9;
    COW_AT(102bab03)
            wr32(sp0 - 0x10u, in_ebx);
            ebx = 0u;
            edi = 0u;
            loc_10 = in_ebx;
L_102bab06: ;
    COW_AT(102bab06)
            if (rd32(ebx + rd32(esi + 4u) + 4u) != 0u)
            {
                eax = rd32(ebx + rd32(esi + 4u) + 4u);
                sf = (int32_t)rd32(ebx + rd32(esi + 4u) + 4u) < 0;
    COW_AT(102bab35)
                if (!sf)
                {
    COW_AT(102bab42)
                    wr32(ebp + edi * 4u, eax - 1u);
                    t15 = rd32(esi + 0xcu) + rd32(ebx + rd32(esi + 4u)) * 0xcu;
                    wr32(sp0 - 0x14u, t15);
                    t16 = eax * 0xcu + rd32(rd32(sp0 + 0x10u)) - 0xcu;
                    wr32(sp0 - 0x18u, t16);
                    g->ecx = rd32(sp0 + 0x10u);
                    g->edx = rd32(rd32(sp0 + 0x10u));
                    t17 = rd32(sp0 + 0x10u);
                    t18 = rd32(rd32(sp0 + 0x10u));
                    g->esp = sp0 - 0x10u;
                    COW_RET(0x102bab6cu);
                    cow_cdecl(g, COW_IMG(0x10274670u), 2, t16, t15);
                    t19 = g->ecx;
                    t20 = g->edx;
                    ecx = t19;
                    edx = t20;
    COW_AT(102bab6c)
                }
                else
                {
    COW_AT(102bab37)
                    wr32(ebp + edi * 4u, 0xffffffffu - eax);
                    ecx = 0xffffffffu - eax;
                }
            }
            else
            {
                eax = rd32(ebx + rd32(esi + 4u) + 4u);
    COW_AT(102bab11)
                wr32(sp0 - 0x14u, 0x13fu);
                wr32(sp0 - 0x18u, COW_IMG(0x103c24e0u));
                wr32(sp0 - 0x1cu, COW_IMG(0x103b379cu));
                g->ebx = ebx;
                g->eax = eax;
                g->ecx = ecx;
                g->edx = edx;
                g->esp = sp0 - 0x10u;
                COW_RET(0x102bab25u);
                t10 = cow_cdecl(g, COW_IMG(0x102858b0u), 3, COW_IMG(0x103b379cu), COW_IMG(0x103c24e0u), 0x13fu);
                t11 = g->ecx;
                t12 = g->edx;
                eax = t10;
                ecx = t11;
                edx = t12;
    COW_AT(102bab25)
                wr32(sp0 - 0x20u, edi);
                wr32(sp0 - 0x24u, COW_IMG(0x103c2510u));
                g->ebx = ebx;
                g->ecx = ecx;
                g->edx = edx;
                g->esp = sp0 - 0x1cu;
                COW_RET(0x102bab30u);
                cow_cdecl(g, COW_IMG(0x102858b0u), 2, COW_IMG(0x103c2510u), edi);
                t13 = g->ecx;
                t14 = g->edx;
                ecx = t13;
                edx = t14;
    COW_AT(102bab30)
            }
    COW_AT(102bab6f)
            if ((int32_t)(edi + 1u) < (int32_t)rd32(esi + 8u))
            {
                ebx = ebx + 0xcu;
                edi = edi + 1u;
                loc_10 = rd32(sp0 - 0x10u);
                goto L_102bab06;
            }
            eax = rd32(esi + 8u);
    COW_AT(102bab7a)
            ebx = rd32(sp0 - 0x10u);
        }
    COW_AT(102bab7b)
        wr32(sp0 - 0x10u, sp0 + 4u);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0xcu;
        COW_RET(0x102bab85u);
        t21 = cow_cdecl(g, COW_IMG(0x102ba660u), 1, sp0 + 4u);
        t22 = g->edx;
        eax = t21;
        edx = t22;
    COW_AT(102bab85)
        esi = rd32(sp0 - 8u);
        edi = rd32(sp0 - 0xcu);
        loc_4 = rd32(sp0 - 4u);
    }
    COW_AT(102bab8a)
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = loc_4;
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102baaa0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102baaadu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t sf;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        in_edi = g->edi;
        sf = g->sf;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102baab8u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102baad0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x20u;
        wr32(sp0 - 0x14u, sp0 + 0x18u);
        (void)sp0;
        return 1;
    }
    case 0x102baaf1u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x30u;
        (void)sp0;
        return 1;
    }
    case 0x102bab03u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        sf = g->sf;
        g->esp = sp0 - 0xcu;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102bab06u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102bab11u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102bab25u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x102bab30u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x24u;
        (void)sp0;
        return 1;
    }
    case 0x102bab35u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        g->of = (uint8_t)(0u);
        (void)sp0;
        return 1;
    }
    case 0x102bab37u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102bab42u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102bab6cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102bab6fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102bab7au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102bab7bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x102bab85u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x10u;
        wr32(sp0 - 0x10u, sp0 + 4u);
        (void)sp0;
        return 1;
    }
    case 0x102bab8au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_4;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        sf = g->sf;
        loc_10 = rd32(sp0 - 0x10u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102baaa0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102baaa0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
