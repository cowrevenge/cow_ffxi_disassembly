/* f_0x10313c23 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_10313c23(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    cow_frame(g, sp0, 48u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10313c31u: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); goto E_10313c31;
    case 0x10313c3du: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); goto E_10313c3d;
    case 0x10313c46u: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); goto E_10313c46;
    case 0x10313c4eu: in_eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); goto E_10313c4e;
    case 0x10313c59u: in_eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); goto E_10313c59;
    case 0x10313c62u: in_eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); goto E_10313c62;
    case 0x10313c6au: eax = g->eax; edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_10313c6a;
    case 0x10313c6eu: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); goto E_10313c6e;
    case 0x10313c79u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_10313c79;
    case 0x10313c7du: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_10313c7d;
    case 0x10313c81u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_10313c81;
    case 0x10313c96u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_10313c96;
    case 0x10313ca4u: eax = g->eax; edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_10313ca4;
    case 0x10313cadu: eax = g->eax; edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_10313cad;
    case 0x10313ccdu: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); goto E_10313ccd;
    case 0x10313cd4u: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); goto E_10313cd4;
    case 0x10313cd9u: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); goto E_10313cd9;
    case 0x10313cdfu: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); goto E_10313cdf;
    case 0x10313cecu: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); goto E_10313cec;
    default: break;
    }
#endif

    COW_AT(10313c23)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, self);
    t1 = rd32(COW_IMG(0x109b27b8u));
    wr32(sp0 - 0xcu, in_ebx);
    if (t1 != 0u)
    {
    COW_AT(10313c4e)
        if ((int32_t)rd32(sp0 + 4u) >= 256)
        {
            ebx = rd32(sp0 + 4u);
            loc_c = in_ebx;
            goto L_10313c81;
        }
        ebx = rd32(sp0 + 4u);
    COW_AT(10313c59)
        t2 = rd32(COW_IMG(0x103d023cu));
        if ((int32_t)t2 <= 1)
        {
    COW_AT(10313c6e)
            eax = rd8(ebx * 2u + rd32(COW_IMG(0x103d0030u))) & 2u;
            edx = in_edx;
            loc_c = in_ebx;
        }
        else
        {
    COW_AT(10313c62)
            wr32(sp0 - 0x10u, 2u);
            wr32(sp0 - 0x14u, ebx);
            g->eax = in_eax;
            g->edx = in_edx;
            g->esp = sp0 - 0xcu;
            COW_RET(0x10313c6au);
            t3 = cow_thiscall_cdecl(g, COW_IMG(0x10315180u), self, 2, ebx, 2u);
            t4 = g->edx;
            eax = t3;
            edx = t4;
    COW_AT(10313c6a)
            loc_c = rd32(sp0 - 0xcu);
        }
    COW_AT(10313c79)
        if (eax != 0u) goto L_10313c81;
        ebp = sp0 - 4u;
        esi = in_esi;
        edi = in_edi;
L_10313c7d: ;
    COW_AT(10313c7d)
        eax = ebx;
    }
    else
    {
    COW_AT(10313c31)
        if ((int32_t)rd32(sp0 + 4u) < 97)
        {
            eax = rd32(sp0 + 4u);
            edx = in_edx;
            ebp = sp0 - 4u;
            esi = in_esi;
            edi = in_edi;
            loc_c = in_ebx;
        }
        else
        {
            eax = rd32(sp0 + 4u);
    COW_AT(10313c3d)
            if ((int32_t)eax > 122)
            {
                edx = in_edx;
                ebp = sp0 - 4u;
                esi = in_esi;
                edi = in_edi;
                loc_c = in_ebx;
            }
            else
            {
    COW_AT(10313c46)
                eax = eax - 0x20u;
                edx = in_edx;
                ebp = sp0 - 4u;
                esi = in_esi;
                edi = in_edi;
                loc_c = in_ebx;
            }
        }
    }
L_10313cec: ;
    COW_AT(10313cec)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x10313ceeu), "returns from another frame");
    g->ebx = loc_c;
    g->esi = esi;
    g->edi = edi;
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
L_10313c81: ;
    COW_AT(10313c81)
    t5 = rd8(rd32(COW_IMG(0x103d0030u)) + (uint8_t)(uint32_t)((int32_t)ebx >> 8u) * 2u + 1u);
    if ((t5 & 0x80u) == 0u)
    {
        edx = rd32(COW_IMG(0x103d0030u));
    COW_AT(10313ca4)
        t7 = rd8(sp0 + 5u);
        wr8(sp0 + 5u, 0u);
        wr8(sp0 + 4u, (uint8_t)ebx);
        wr32(sp0 - 0x10u, 1u);
        loc_10 = 1u;
    }
    else
    {
        eax = (uint32_t)((int32_t)ebx >> 8u);
        edx = rd32(COW_IMG(0x103d0030u));
    COW_AT(10313c96)
        t6 = rd8(sp0 + 6u);
        wr8(sp0 + 6u, 0u);
        wr8(sp0 + 4u, (uint8_t)eax);
        wr8(sp0 + 5u, (uint8_t)ebx);
        wr32(sp0 - 0x10u, 2u);
        loc_10 = 2u;
    }
    COW_AT(10313cad)
    wr32(sp0 - 0x10u, 1u);
    wr32(sp0 - 0x14u, 0u);
    wr32(sp0 - 0x18u, 3u);
    wr32(sp0 - 0x1cu, sp0 - 8u);
    wr32(sp0 - 0x20u, loc_10);
    wr32(sp0 - 0x24u, sp0 + 4u);
    wr32(sp0 - 0x28u, 0x200u);
    wr32(sp0 - 0x2cu, rd32(COW_IMG(0x109b27b8u)));
    g->ebx = ebx;
    g->ebp = sp0 - 4u;
    g->eax = sp0 + 4u;
    g->esp = sp0 - 0xcu;
    COW_RET(0x10313ccdu);
    t8 = cow_call_regs(g, COW_IMG(0x1031edeau), g->eax, sp0 - 8u, edx, 1, 8, rd32(COW_IMG(0x109b27b8u)), 0x200u, sp0 + 4u, loc_10, sp0 - 8u, 3u, 0u, 1u);
    t9 = g->edx;
    t10 = g->ebp;
    t11 = g->ebx;
    t12 = g->edi;
    t13 = g->esi;
    eax = t8;
    edx = t9;
    ebx = t11;
    ebp = t10;
    esi = t13;
    edi = t12;
    COW_AT(10313ccd)
    if (eax == 0u)
    {
        loc_c = rd32(sp0 - 0xcu);
        goto L_10313c7d;
    }
    COW_AT(10313cd4)
    if (eax != 1u)
    {
    COW_AT(10313cdf)
        eax = (uint32_t)rd8(ebp - 3u) << 8u | rd8(ebp - 4u);
        loc_c = rd32(sp0 - 0xcu);
    }
    else
    {
    COW_AT(10313cd9)
        eax = rd8(ebp - 4u);
        loc_c = rd32(sp0 - 0xcu);
    }
    goto L_10313cec;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10313c23(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10313c31u:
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
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313c3du:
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
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313c46u:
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
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313c4eu:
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
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313c59u:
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
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313c62u:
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
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313c6au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x10u, 2u);
        (void)sp0;
        return 1;
    }
    case 0x10313c6eu:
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
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313c79u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313c7du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10313c81u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313c96u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313ca4u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313cadu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10313ccdu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x2cu;
        wr32(sp0 - 0x24u, sp0 + 4u);
        wr32(sp0 - 0x1cu, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10313cd4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0xcu;
        wr32(sp0 - 0x24u, sp0 + 4u);
        wr32(sp0 - 0x1cu, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10313cd9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0xcu;
        wr32(sp0 - 0x24u, sp0 + 4u);
        wr32(sp0 - 0x1cu, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10313cdfu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0xcu;
        wr32(sp0 - 0x24u, sp0 + 4u);
        wr32(sp0 - 0x1cu, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10313cecu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10313c23(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10313c23(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
