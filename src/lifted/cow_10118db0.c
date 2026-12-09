/* f_0x10118db0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
uint32_t cow_fn_10118db0(Guest* g)
{
    double d13;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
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
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    cow_frame(g, sp0, 28u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10118dc0u: in_eax = g->eax; ecx = g->ecx; in_edx = g->edx; self = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x10u); in_esi = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_10118dc0;
    case 0x10118dc5u: in_eax = g->eax; ecx = g->ecx; in_edx = g->edx; self = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x10u); in_esi = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_10118dc5;
    case 0x10118dceu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; self = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x10u); in_esi = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_10118dce;
    case 0x10118dd0u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; self = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x10u); in_esi = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_10118dd0;
    case 0x10118dddu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; self = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x10u); in_esi = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_10118ddd;
    case 0x10118de5u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118de5;
    case 0x10118de9u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118de9;
    case 0x10118df5u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118df5;
    case 0x10118dfeu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118dfe;
    case 0x10118e06u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118e06;
    case 0x10118e0au: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118e0a;
    case 0x10118e16u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118e16;
    case 0x10118e1fu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118e1f;
    case 0x10118e2bu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118e2b;
    case 0x10118e43u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118e43;
    case 0x10118e4au: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118e4a;
    case 0x10118e53u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118e53;
    case 0x10118e5bu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118e5b;
    case 0x10118e67u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118e67;
    case 0x10118e6bu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_10118e6b;
    case 0x10118e80u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_10118e80;
    case 0x10118e87u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10118e87;
    default: break;
    }
#endif

    COW_AT(10118db0)
    wr32(sp0 - 0xcu, in_esi);
    wr32(sp0 - 0x10u, in_edi);
    if ((int16_t)rd32(sp0 + 4u) > 0)
    {
        edi = rd32(sp0 + 4u);
    }
    else
    {
    COW_AT(10118dc0)
        edi = 1u;
    }
    COW_AT(10118dc5)
    if ((int16_t)edi <= (int16_t)rd16(self + 0x58u))
    {
        eax = (in_eax & 0xffff0000u) | rd16(self + 0x58u);
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | rd16(self + 0x58u);
    COW_AT(10118dce)
        edi = eax;
    }
    COW_AT(10118dd0)
    if (rd16(self + 0x4cu) == (uint16_t)edi)
    {
        eax = (eax & 0xffff0000u) | rd16(self + 0x4cu);
        edx = in_edx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = (eax & 0xffff0000u) | rd16(self + 0x4cu);
    COW_AT(10118ddd)
        wr32(sp0 - 0x14u, eax);
        g->edi = edi;
        g->eax = eax;
        g->esp = sp0 - 0x10u;
        COW_RET(0x10118de5u);
        t1 = cow_fastcall(g, COW_IMG(0x101181d0u), self, in_edx, 1, eax);
        t2 = g->edx;
        eax = t1;
        edx = t2;
    COW_AT(10118de5)
        if (eax != 0u)
        {
    COW_AT(10118de9)
            t3 = rd32(eax + 0x10u);
            wr8(eax + 0x24u, 0u);
            if (t3 != 5u)
            {
    COW_AT(10118df5)
                wr32(sp0 - 0x14u, 0u);
                g->eax = eax;
                g->edx = edx;
                g->esp = sp0 - 0x10u;
                COW_RET(0x10118dfeu);
                t4 = cow_stdcall(g, COW_IMG(0x10119970u), 1, 0u);
                t5 = g->edx;
                eax = t4;
                edx = t5;
            }
        }
    COW_AT(10118dfe)
        wr32(sp0 - 0x14u, edi);
        g->edi = edi;
        g->eax = eax;
        g->esp = sp0 - 0x10u;
        COW_RET(0x10118e06u);
        t6 = cow_fastcall(g, COW_IMG(0x101181d0u), self, edx, 1, edi);
        t7 = g->edx;
        eax = t6;
        edx = t7;
    COW_AT(10118e06)
        if (eax != 0u)
        {
    COW_AT(10118e0a)
            t8 = rd32(eax + 0x10u);
            wr8(eax + 0x24u, 1u);
            if (t8 != 5u)
            {
    COW_AT(10118e16)
                wr32(sp0 - 0x14u, 3u);
                g->eax = eax;
                g->edx = edx;
                g->esp = sp0 - 0x10u;
                COW_RET(0x10118e1fu);
                t9 = cow_stdcall(g, COW_IMG(0x10119970u), 1, 3u);
                t10 = g->edx;
                eax = t9;
                edx = t10;
            }
    COW_AT(10118e1f)
            wr32(sp0 - 0x14u, edi);
            wr16(self + 0x4cu, (uint16_t)edi);
            g->edi = edi;
            g->eax = eax;
            g->esp = sp0 - 0x10u;
            COW_RET(0x10118e2bu);
            t11 = cow_fastcall(g, COW_IMG(0x10118170u), self, edx, 1, rd32(sp0 - 0x14u));
            t12 = g->edx;
            eax = t11;
            edx = t12;
    COW_AT(10118e2b)
            d13 = (double)rdf32(rd32(COW_IMG(0x104e1d4cu)) + 0x48u);
            if ((cow_fsw(g, d13, (double)rdf32(COW_IMG(0x103295d8u)), 0u) & 0x4100u) == 0u)
            {
                eax = cow_fsw(g, d13, (double)rdf32(COW_IMG(0x103295d8u)), 0u) & 0x4100u;
            }
            else
            {
                eax = cow_fsw(g, d13, (double)rdf32(COW_IMG(0x103295d8u)), 0u) & 0x4100u;
                ecx = rd32(COW_IMG(0x104e1d4cu));
    COW_AT(10118e43)
                if (rd8(ecx + 0x4eu) == 0u)
                {
                    eax = (eax & 0xffffff00u) | rd8(ecx + 0x4eu);
                }
                else
                {
                    eax = (eax & 0xffffff00u) | rd8(ecx + 0x4eu);
    COW_AT(10118e4a)
                    wr32(sp0 - 0x14u, 9u);
                    g->edi = edi;
                    g->esp = sp0 - 0x10u;
                    COW_RET(0x10118e53u);
                    t14 = cow_call_regs(g, COW_IMG(0x10118260u), eax, self, edx, 0, 1, 9u);
                    t15 = g->edx;
                    eax = t14;
                    edx = t15;
                }
            }
        }
    COW_AT(10118e53)
        if (rd8(sp0 + 8u) == 0u)
        {
            eax = (eax & 0xffffff00u) | rd8(sp0 + 8u);
            loc_c = rd32(sp0 - 0xcu);
            loc_10 = rd32(sp0 - 0x10u);
        }
        else
        {
    COW_AT(10118e5b)
            wr32(sp0 - 0x14u, sp0 - 8u);
            g->edi = edi;
            g->eax = sp0 - 8u;
            g->esp = sp0 - 0x10u;
            COW_RET(0x10118e67u);
            t16 = cow_fastcall(g, COW_IMG(0x1011abf0u), self, edx, 1, sp0 - 8u);
            t17 = g->edx;
            eax = t16;
            edx = t17;
    COW_AT(10118e67)
            if ((uint8_t)eax == 0u)
            {
                loc_c = rd32(sp0 - 0xcu);
                loc_10 = rd32(sp0 - 0x10u);
            }
            else
            {
    COW_AT(10118e6b)
                wr32(sp0 - 0x14u, 0x41900000u);
                wr32(sp0 - 0x18u, sp0 - 8u);
                g->edx = edx;
                g->esp = sp0 - 0x10u;
                COW_RET(0x10118e80u);
                t18 = cow_call_regs(g, COW_IMG(0x10124700u), eax, rd32(COW_IMG(0x104e1d4cu)), g->edx, 0, 2, sp0 - 8u, 0x41900000u);
                t19 = g->edx;
                eax = t18;
                edx = t19;
                loc_c = rd32(sp0 - 0xcu);
                loc_10 = rd32(sp0 - 0x10u);
            }
        }
    }
    COW_AT(10118e80)
    g->edi = edi;
    g->eax = eax;
    g->esp = sp0 - 0x10u;
    COW_RET(0x10118e87u);
    t20 = cow_fastcall(g, COW_IMG(0x101186a0u), self, edx, 0);
    eax = t20;
    COW_AT(10118e87)
    g->esi = rd32(sp0 - 0xcu);
    g->edi = rd32(sp0 - 0x10u);
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10118db0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10118dc0u:
    {
        uint32_t ecx;
        uint32_t edi;
        uint32_t in_eax;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        in_eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        self = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x10u);
        in_esi = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118dc5u:
    {
        uint32_t ecx;
        uint32_t edi;
        uint32_t in_eax;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        in_eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        self = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x10u);
        in_esi = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118dceu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        self = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x10u);
        in_esi = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118dd0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        self = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x10u);
        in_esi = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118dddu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        self = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x10u);
        in_esi = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118de5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118de9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118df5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118dfeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118e06u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118e0au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118e16u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118e1fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118e2bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118e43u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118e4au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118e53u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118e5bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118e67u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        wr32(sp0 - 0x14u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10118e6bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        wr32(sp0 - 0x14u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10118e80u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10118e87u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10118db0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10118db0(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
