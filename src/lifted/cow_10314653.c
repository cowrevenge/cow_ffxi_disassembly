/* f_0x10314653 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_10314653(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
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
    cow_frame(g, sp0, 56u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10314663u: eax = g->eax; in_edx = g->edx; ebx = g->ebx; esi = g->esi; in_edi = rd32(sp0 - 0x14u); in_esi = rd32(sp0 - 0x10u); in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x10u); goto E_10314663;
    case 0x1031466fu: eax = g->eax; in_edx = g->edx; ebx = g->ebx; esi = g->esi; in_edi = rd32(sp0 - 0x14u); in_esi = rd32(sp0 - 0x10u); in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x10u); goto E_1031466f;
    case 0x10314678u: eax = g->eax; in_edx = g->edx; ebx = g->ebx; esi = g->esi; in_edi = rd32(sp0 - 0x14u); in_esi = rd32(sp0 - 0x10u); in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x10u); goto E_10314678;
    case 0x10314680u: in_eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; esi = g->esi; in_edi = rd32(sp0 - 0x14u); in_esi = rd32(sp0 - 0x10u); in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x10u); goto E_10314680;
    case 0x1031468fu: in_eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_edi = rd32(sp0 - 0x14u); in_esi = rd32(sp0 - 0x10u); in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x10u); goto E_1031468f;
    case 0x10314697u: in_eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_edi = rd32(sp0 - 0x14u); in_esi = rd32(sp0 - 0x10u); in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x10u); goto E_10314697;
    case 0x1031469eu: eax = g->eax; edx = g->edx; ebx = g->ebx; goto E_1031469e;
    case 0x103146a2u: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_edi = rd32(sp0 - 0x14u); in_esi = rd32(sp0 - 0x10u); in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); g->edi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x10u); goto E_103146a2;
    case 0x103146acu: eax = g->eax; edx = g->edx; ebx = g->ebx; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_103146ac;
    case 0x103146b0u: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_103146b0;
    case 0x103146b4u: eax = g->eax; edx = g->edx; ebx = g->ebx; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_103146b4;
    case 0x103146c9u: eax = g->eax; edx = g->edx; ebx = g->ebx; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_103146c9;
    case 0x103146d8u: eax = g->eax; edx = g->edx; ebx = g->ebx; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_103146d8;
    case 0x103146e1u: eax = g->eax; edx = g->edx; ebx = g->ebx; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_103146e1;
    case 0x103146fbu: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; goto E_103146fb;
    case 0x10314702u: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; goto E_10314702;
    case 0x10314706u: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; goto E_10314706;
    case 0x1031470cu: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; goto E_1031470c;
    case 0x10314719u: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_10314719;
    default: break;
    }
#endif

    COW_AT(10314653)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, self);
    t1 = rd32(COW_IMG(0x109b27b8u));
    wr32(sp0 - 0xcu, in_ebx);
    wr32(sp0 - 0x10u, in_esi);
    wr32(sp0 - 0x14u, in_edi);
    if (t1 != 0u)
    {
    COW_AT(10314680)
        wr32(sp0 - 0x18u, 1u);
        if ((int32_t)rd32(sp0 + 4u) >= 256)
        {
            ebx = rd32(sp0 + 4u);
            loc_c = in_ebx;
            loc_10 = in_esi;
            loc_14 = in_edi;
            goto L_103146b4;
        }
        ebx = rd32(sp0 + 4u);
    COW_AT(1031468f)
        t2 = rd32(COW_IMG(0x103d023cu));
        if ((int32_t)t2 <= 1)
        {
    COW_AT(103146a2)
            eax = rd8(ebx * 2u + rd32(COW_IMG(0x103d0030u))) & 1u;
            edx = in_edx;
            loc_c = in_ebx;
            loc_10 = in_esi;
            loc_14 = in_edi;
        }
        else
        {
    COW_AT(10314697)
            wr32(sp0 - 0x18u, 1u);
            wr32(sp0 - 0x1cu, ebx);
            g->eax = in_eax;
            g->edx = in_edx;
            g->esp = sp0 - 0x14u;
            COW_RET(0x1031469eu);
            t3 = cow_thiscall_cdecl(g, COW_IMG(0x10315180u), self, 2, ebx, 1u);
            t4 = g->edx;
            eax = t3;
            edx = t4;
    COW_AT(1031469e)
            loc_c = rd32(sp0 - 0xcu);
            loc_10 = rd32(sp0 - 0x10u);
            loc_14 = rd32(sp0 - 0x14u);
        }
    COW_AT(103146ac)
        if (eax != 0u) goto L_103146b4;
        ebp = sp0 - 4u;
L_103146b0: ;
    COW_AT(103146b0)
        eax = ebx;
    }
    else
    {
    COW_AT(10314663)
        if ((int32_t)rd32(sp0 + 4u) < 65)
        {
            eax = rd32(sp0 + 4u);
            edx = in_edx;
            ebp = sp0 - 4u;
            loc_c = in_ebx;
            loc_10 = in_esi;
            loc_14 = in_edi;
        }
        else
        {
            eax = rd32(sp0 + 4u);
    COW_AT(1031466f)
            if ((int32_t)eax > 90)
            {
                edx = in_edx;
                ebp = sp0 - 4u;
                loc_c = in_ebx;
                loc_10 = in_esi;
                loc_14 = in_edi;
            }
            else
            {
    COW_AT(10314678)
                eax = eax + 0x20u;
                edx = in_edx;
                ebp = sp0 - 4u;
                loc_c = in_ebx;
                loc_10 = in_esi;
                loc_14 = in_edi;
            }
        }
    }
L_10314719: ;
    COW_AT(10314719)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x1031471du), "returns from another frame");
    g->ebx = loc_c;
    g->esi = loc_10;
    g->edi = loc_14;
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
L_103146b4: ;
    COW_AT(103146b4)
    t5 = rd8(rd32(COW_IMG(0x103d0030u)) + (uint8_t)(uint32_t)((int32_t)ebx >> 8u) * 2u + 1u);
    if ((t5 & 0x80u) == 0u)
    {
        edx = rd32(COW_IMG(0x103d0030u));
    COW_AT(103146d8)
        t7 = rd8(sp0 + 5u);
        wr8(sp0 + 5u, 0u);
        wr8(sp0 + 4u, (uint8_t)ebx);
        eax = 1u;
    }
    else
    {
        eax = (uint32_t)((int32_t)ebx >> 8u);
        edx = rd32(COW_IMG(0x103d0030u));
    COW_AT(103146c9)
        t6 = rd8(sp0 + 6u);
        wr8(sp0 + 6u, 0u);
        wr32(sp0 - 0x18u, 2u);
        wr8(sp0 + 4u, (uint8_t)eax);
        wr8(sp0 + 5u, (uint8_t)ebx);
        eax = 2u;
    }
    COW_AT(103146e1)
    wr32(sp0 - 0x18u, 1u);
    wr32(sp0 - 0x1cu, 0u);
    wr32(sp0 - 0x20u, 3u);
    wr32(sp0 - 0x24u, sp0 - 8u);
    wr32(sp0 - 0x28u, eax);
    wr32(sp0 - 0x2cu, sp0 + 4u);
    wr32(sp0 - 0x30u, 0x100u);
    wr32(sp0 - 0x34u, rd32(COW_IMG(0x109b27b8u)));
    g->ebx = ebx;
    g->esi = 1u;
    g->edi = 0x100u;
    g->ebp = sp0 - 4u;
    g->eax = sp0 + 4u;
    g->esp = sp0 - 0x14u;
    COW_RET(0x103146fbu);
    t8 = cow_call_regs(g, COW_IMG(0x1031edeau), g->eax, sp0 - 8u, edx, 1, 8, rd32(COW_IMG(0x109b27b8u)), 0x100u, sp0 + 4u, eax, sp0 - 8u, 3u, 0u, 1u);
    t9 = g->edx;
    t10 = g->ebp;
    t11 = g->ebx;
    t12 = g->esi;
    eax = t8;
    edx = t9;
    ebx = t11;
    ebp = t10;
    esi = t12;
    COW_AT(103146fb)
    if (eax == 0u)
    {
        loc_c = rd32(sp0 - 0xcu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_14 = rd32(sp0 - 0x14u);
        goto L_103146b0;
    }
    COW_AT(10314702)
    if (eax != esi)
    {
    COW_AT(1031470c)
        eax = (uint32_t)rd8(ebp - 3u) << 8u | rd8(ebp - 4u);
        loc_c = rd32(sp0 - 0xcu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_14 = rd32(sp0 - 0x14u);
    }
    else
    {
    COW_AT(10314706)
        eax = rd8(ebp - 4u);
        loc_c = rd32(sp0 - 0xcu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_14 = rd32(sp0 - 0x14u);
    }
    goto L_10314719;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10314653(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10314663u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x14u);
        in_esi = rd32(sp0 - 0x10u);
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031466fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x14u);
        in_esi = rd32(sp0 - 0x10u);
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10314678u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x14u);
        in_esi = rd32(sp0 - 0x10u);
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10314680u:
    {
        uint32_t ebx;
        uint32_t esi;
        uint32_t in_eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x14u);
        in_esi = rd32(sp0 - 0x10u);
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031468fu:
    {
        uint32_t ebx;
        uint32_t in_eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_edi = rd32(sp0 - 0x14u);
        in_esi = rd32(sp0 - 0x10u);
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10314697u:
    {
        uint32_t ebx;
        uint32_t in_eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_edi = rd32(sp0 - 0x14u);
        in_esi = rd32(sp0 - 0x10u);
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x1031469eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        g->esp = sp0 - 0x1cu;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103146a2u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        ebx = g->ebx;
        in_edi = rd32(sp0 - 0x14u);
        in_esi = rd32(sp0 - 0x10u);
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103146acu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103146b0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    case 0x103146b4u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103146c9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103146d8u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103146e1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 1u;
        g->edi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103146fbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x34u;
        wr32(sp0 - 0x2cu, sp0 + 4u);
        wr32(sp0 - 0x24u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10314702u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x14u;
        wr32(sp0 - 0x2cu, sp0 + 4u);
        wr32(sp0 - 0x24u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10314706u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x14u;
        wr32(sp0 - 0x2cu, sp0 + 4u);
        wr32(sp0 - 0x24u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1031470cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x14u;
        wr32(sp0 - 0x2cu, sp0 + 4u);
        wr32(sp0 - 0x24u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10314719u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10314653(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10314653(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
