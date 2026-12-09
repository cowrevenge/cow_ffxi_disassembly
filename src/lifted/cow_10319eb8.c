/* f_0x10319eb8 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_10319eb8(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t sp0 = COW_ENTRY_SP0(g);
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
    case 0x10319ec8u: eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); goto E_10319ec8;
    case 0x10319edfu: eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); goto E_10319edf;
    case 0x10319f03u: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319f03;
    case 0x10319f0au: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10319f0a;
    case 0x10319f19u: in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); goto E_10319f19;
    case 0x10319f25u: eax = g->eax; in_edx = g->edx; ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); goto E_10319f25;
    case 0x10319f2eu: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_c = rd32(sp0 - 0xcu); goto E_10319f2e;
    case 0x10319f30u: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_c = rd32(sp0 - 0xcu); goto E_10319f30;
    default: break;
    }
#endif

    COW_AT(10319eb8)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, self);
    wr32(sp0 - 0xcu, in_ebx);
    if (rd32(sp0 + 4u) <= 0xffu)
    {
        ebx = rd32(sp0 + 4u);
        goto L_10319f19;
    }
    ebx = rd32(sp0 + 4u);
    COW_AT(10319ec8)
    wr8(sp0 + 7u, (uint8_t)ebx);
    wr8(sp0 + 6u, (uint8_t)(ebx >> 8u));
    t1 = rd8(COW_IMG(0x109f9561u) + (uint8_t)(ebx >> 8u));
    if ((t1 & 4u) == 0u)
    {
        edx = in_edx;
        ebp = sp0 - 4u;
        esi = in_esi;
        edi = in_edi;
        loc_c = in_ebx;
        goto L_10319f2e;
    }
    COW_AT(10319edf)
    wr32(sp0 - 0x10u, 1u);
    wr32(sp0 - 0x14u, rd32(COW_IMG(0x109f9440u)));
    wr32(sp0 - 0x18u, 2u);
    wr32(sp0 - 0x1cu, sp0 - 8u);
    wr32(sp0 - 0x20u, 2u);
    wr32(sp0 - 0x24u, sp0 + 6u);
    wr32(sp0 - 0x28u, 0x100u);
    wr32(sp0 - 0x2cu, rd32(COW_IMG(0x109f9664u)));
    g->ebx = ebx;
    g->ebp = sp0 - 4u;
    g->eax = sp0 + 6u;
    g->esp = sp0 - 0xcu;
    COW_RET(0x10319f03u);
    t2 = cow_call_regs(g, COW_IMG(0x1031edeau), g->eax, self, in_edx, 1, 8, rd32(COW_IMG(0x109f9664u)), 0x100u, sp0 + 6u, 2u, sp0 - 8u, 2u, rd32(COW_IMG(0x109f9440u)), 1u);
    t3 = g->edx;
    t4 = g->ebp;
    t5 = g->ebx;
    t6 = g->edi;
    t7 = g->esi;
    eax = t2;
    edx = t3;
    ebx = t5;
    ebp = t4;
    esi = t7;
    edi = t6;
    COW_AT(10319f03)
    if (eax == 0u)
    {
        loc_c = rd32(sp0 - 0xcu);
        goto L_10319f2e;
    }
    COW_AT(10319f0a)
    eax = rd8(ebp - 3u) + rd8(ebp - 4u) * 0x100u;
    loc_c = rd32(sp0 - 0xcu);
L_10319f30: ;
    COW_AT(10319f30)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x10319f32u), "returns from another frame");
    g->ebx = loc_c;
    g->esi = esi;
    g->edi = edi;
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
L_10319f19: ;
    COW_AT(10319f19)
    if ((rd8(COW_IMG(0x109f9561u) + ebx) & 0x10u) != 0x10u)
    {
        edx = in_edx;
        ebp = sp0 - 4u;
        esi = in_esi;
        edi = in_edi;
        loc_c = in_ebx;
        goto L_10319f2e;
    }
    COW_AT(10319f25)
    eax = rd8(COW_IMG(0x109f9460u) + ebx);
    edx = in_edx;
    ebp = sp0 - 4u;
    esi = in_esi;
    edi = in_edi;
    loc_c = in_ebx;
    goto L_10319f30;
L_10319f2e: ;
    COW_AT(10319f2e)
    eax = ebx;
    goto L_10319f30;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10319eb8(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10319ec8u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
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
    case 0x10319edfu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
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
    case 0x10319f03u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        wr32(sp0 - 0x24u, sp0 + 6u);
        wr32(sp0 - 0x1cu, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10319f0au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        wr32(sp0 - 0x24u, sp0 + 6u);
        wr32(sp0 - 0x1cu, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10319f19u:
    {
        uint32_t ebx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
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
    case 0x10319f25u:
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
    case 0x10319f2eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10319f30u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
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
void cow_adapter_10319eb8(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10319eb8(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
