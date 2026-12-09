/* f_0x10315180 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_10315180(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 40u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10315192u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_10315192;
    case 0x1031519eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; self = rd32(sp0 - 8u); goto E_1031519e;
    case 0x103151b5u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_c = rd32(sp0 - 0xcu); self = rd32(sp0 - 8u); goto E_103151b5;
    case 0x103151c3u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_c = rd32(sp0 - 0xcu); self = rd32(sp0 - 8u); goto E_103151c3;
    case 0x103151ccu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_c = rd32(sp0 - 0xcu); goto E_103151cc;
    case 0x103151e3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; loc_c = rd32(sp0 - 0xcu); goto E_103151e3;
    case 0x103151eau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; loc_c = rd32(sp0 - 0xcu); goto E_103151ea;
    case 0x103151ecu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; loc_c = rd32(sp0 - 0xcu); goto E_103151ec;
    case 0x103151f0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; loc_c = rd32(sp0 - 0xcu); goto E_103151f0;
    default: break;
    }
#endif

    COW_AT(10315180)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, self);
    if (rd32(sp0 + 4u) + 1u > 0x100u)
    {
        eax = rd32(sp0 + 4u);
        goto L_1031519e;
    }
    eax = rd32(sp0 + 4u);
    COW_AT(10315192)
    eax = rd16(eax * 2u + rd32(COW_IMG(0x103d0030u)));
    edx = in_edx;
    ebx = in_ebx;
    ebp = sp0 - 4u;
    edi = in_edi;
L_103151f0: ;
    COW_AT(103151f0)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x103151f4u), "returns from another frame");
    g->ebx = ebx;
    g->esi = in_esi;
    g->edi = edi;
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax & rd32(ebp + 0xcu);
L_1031519e: ;
    COW_AT(1031519e)
    wr32(sp0 - 0xcu, in_esi);
    t1 = rd8(rd32(COW_IMG(0x103d0030u)) + (uint8_t)(uint32_t)((int32_t)eax >> 8u) * 2u + 1u);
    if ((t1 & 0x80u) == 0u)
    {
        edx = (uint8_t)(uint32_t)((int32_t)eax >> 8u);
    COW_AT(103151c3)
        wr8(sp0 - 7u, 0u);
        wr8(sp0 - 8u, (uint8_t)eax);
        wr32(sp0 - 0xcu, 1u);
        loc_c = 1u;
    }
    else
    {
        ecx = (uint32_t)((int32_t)eax >> 8u);
        edx = (uint8_t)(uint32_t)((int32_t)eax >> 8u);
    COW_AT(103151b5)
        wr8(sp0 - 6u, 0u);
        wr8(sp0 - 8u, (uint8_t)ecx);
        wr8(sp0 - 7u, (uint8_t)eax);
        wr32(sp0 - 0xcu, 2u);
        loc_c = 2u;
    }
    COW_AT(103151cc)
    wr32(sp0 - 0xcu, 1u);
    wr32(sp0 - 0x10u, 0u);
    wr32(sp0 - 0x14u, 0u);
    wr32(sp0 - 0x18u, sp0 + 6u);
    wr32(sp0 - 0x1cu, loc_c);
    wr32(sp0 - 0x20u, sp0 - 8u);
    wr32(sp0 - 0x24u, 1u);
    g->ebp = sp0 - 4u;
    g->eax = sp0 - 8u;
    g->esp = sp0 - 8u;
    COW_RET(0x103151e3u);
    t2 = cow_call_regs(g, COW_IMG(0x10320813u), g->eax, sp0 + 6u, edx, 1, 7, 1u, sp0 - 8u, loc_c, sp0 + 6u, 0u, 0u, 1u);
    t3 = g->edx;
    t4 = g->ebp;
    t5 = g->ebx;
    t6 = g->edi;
    eax = t2;
    edx = t3;
    ebx = t5;
    ebp = t4;
    edi = t6;
    COW_AT(103151e3)
    if (eax != 0u) goto L_103151ec;
    COW_AT(103151ea)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x103151ebu), "returns from another frame");
    g->ebx = ebx;
    g->esi = in_esi;
    g->edi = edi;
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
L_103151ec: ;
    COW_AT(103151ec)
    eax = rd16(ebp + 0xau);
    goto L_103151f0;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10315180(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10315192u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031519eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        self = rd32(sp0 - 8u);
        g->esp = sp0 - 8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103151b5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_c = rd32(sp0 - 0xcu);
        self = rd32(sp0 - 8u);
        g->esp = sp0 - 8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103151c3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_c = rd32(sp0 - 0xcu);
        self = rd32(sp0 - 8u);
        g->esp = sp0 - 8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103151ccu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103151e3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x24u;
        wr32(sp0 - 0x20u, sp0 - 8u);
        wr32(sp0 - 0x18u, sp0 + 6u);
        (void)sp0;
        return 1;
    }
    case 0x103151eau:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 8u;
        wr32(sp0 - 0x20u, sp0 - 8u);
        wr32(sp0 - 0x18u, sp0 + 6u);
        (void)sp0;
        return 1;
    }
    case 0x103151ecu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 8u;
        wr32(sp0 - 0x20u, sp0 - 8u);
        wr32(sp0 - 0x18u, sp0 + 6u);
        (void)sp0;
        return 1;
    }
    case 0x103151f0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10315180(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10315180(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
