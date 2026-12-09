/* f_0x10030f30 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
uint32_t cow_fn_10030f30(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 20u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10030f48u: sp2 = sp0 - 0x18000u; eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x10u); in_esi = rd32(sp0 - 0xcu); in_ebx = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_10030f48;
    case 0x10030f54u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); loc_4 = rd32(sp0 - 4u); goto E_10030f54;
    case 0x10030f5cu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10030f5c;
    case 0x10030f62u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10030f62;
    case 0x10030f6eu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10030f6e;
    case 0x10030f74u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10030f74;
    case 0x10030f76u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10030f76;
    default: break;
    }
#endif

    COW_AT(10030f30)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, in_ebx);
    wr32(sp0 - 0xcu, in_esi);
    wr32(sp0 - 0x10u, in_edi);
    { uint32_t t_ = ((rd32(rd32(sp0 + 4u)) << 0xcu) + 3u & 0xffffff00u) | ((rd32(rd32(sp0 + 4u)) << 0xcu) + 3u & 0xfcu), c_ = sp0 - 0x10u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0x10u - (((rd32(rd32(sp0 + 4u)) << 0xcu) + 3u & 0xffffff00u) | ((rd32(rd32(sp0 + 4u)) << 0xcu) + 3u & 0xfcu));
    esi = rd32(sp0 + 4u);
    COW_AT(10030f48)
    ecx = self;
    edx = in_edx;
    ebx = rd32(COW_IMG(0x103291c4u));
    edi = rd32(COW_IMG(0x103291c8u));
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
L_10030f54: ;
    COW_AT(10030f54)
    wr32(sp2 - 4u, 0xffffffffu);
    t1 = rd32(esi + 8u);
    wr32(sp2 - 8u, t1);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = t1;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x10030f5cu);
    t2 = cow_thiscall(g, edi, ecx, 2, t1, 0xffffffffu);
    t3 = g->edx;
    eax = t2;
    edx = t3;
    COW_AT(10030f5c)
    t4 = rd8(esi + 0x14u);
    if ((uint8_t)t4 == 1u) goto L_10030f76;
    COW_AT(10030f62)
    t5 = rd32(esi + 0x1cu);
    wr32(sp2 - 4u, t5);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = t5;
    g->edx = rd32(rd32(esi + 0x18u));
    t6 = rd32(rd32(esi + 0x18u));
    g->esp = sp2;
    COW_RET(0x10030f6eu);
    t7 = cow_thiscall(g, rd32(t6 + 0x20u), rd32(esi + 0x18u), 1, t5);
    t8 = g->edx;
    eax = t7;
    edx = t8;
    COW_AT(10030f6e)
    t9 = rd32(esi + 0xcu);
    wr32(sp2 - 4u, t9);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x10030f74u);
    cow_thiscall(g, ebx, t9, 1, t9);
    t10 = g->ecx;
    t11 = g->edx;
    ecx = t10;
    edx = t11;
    COW_AT(10030f74)
    loc_4 = rd32(sp0 - 4u);
    loc_8 = rd32(sp0 - 8u);
    loc_c = rd32(sp0 - 0xcu);
    loc_10 = rd32(sp0 - 0x10u);
    goto L_10030f54;
L_10030f76: ;
    COW_AT(10030f76)
    g->ebx = rd32(sp0 - 8u);
    g->esi = rd32(sp0 - 0xcu);
    g->edi = rd32(sp0 - 0x10u);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10030f30(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10030f48u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x10u);
        in_esi = rd32(sp0 - 0xcu);
        in_ebx = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10030f54u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_4;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10030f5cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10030f62u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10030f6eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10030f74u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10030f76u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10030f30(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10030f30(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
