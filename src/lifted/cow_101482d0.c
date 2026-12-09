/* f_0x101482d0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
uint32_t cow_fn_101482d0(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t in_esi = g->esi;
    cow_frame(g, sp0, 28u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x101482e2u: eax = g->eax; self = g->esi; in_esi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 0xcu); goto E_101482e2;
    case 0x10148305u: eax = g->eax; edx = g->edx; self = g->esi; goto E_10148305;
    case 0x10148317u: eax = g->eax; edx = g->edx; self = g->esi; goto E_10148317;
    case 0x1014832fu: eax = g->eax; edx = g->edx; goto E_1014832f;
    case 0x1014833fu: eax = g->eax; self = g->esi; in_esi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 0xcu); goto E_1014833f;
    case 0x10148362u: eax = g->eax; edx = g->edx; self = g->esi; goto E_10148362;
    case 0x10148374u: eax = g->eax; edx = g->edx; self = g->esi; goto E_10148374;
    case 0x1014838du: eax = g->eax; edx = g->edx; goto E_1014838d;
    case 0x10148391u: eax = g->eax; edx = g->edx; goto E_10148391;
    default: break;
    }
#endif

    COW_AT(101482d0)
    wr32(sp0 - 0xcu, in_esi);
    wr32(sp0 - 0x10u, 0u);
    wr32(sp0 - 0x14u, 0u);
    if (rd32(sp0 + 4u) == 0u)
    {
        eax = rd32(sp0 + 4u);
        goto L_1014833f;
    }
    COW_AT(101482e2)
    wr32(sp0 - 0x18u, sp0 - 8u);
    wr8(self + 0x14u, 1u);
    wr32(sp0 - 8u, 0x10u);
    wr32(sp0 - 4u, 0x12cu);
    g->eax = sp0 - 8u;
    g->esp = sp0 - 0xcu;
    COW_RET(0x10148305u);
    t1 = cow_thiscall(g, COW_IMG(0x101602f0u), COW_IMG(0x10621838u), 3, rd32(sp0 - 0x18u), rd32(sp0 - 0x14u), rd32(sp0 - 0x10u));
    eax = t1;
    COW_AT(10148305)
    t2 = rd32(sp0 - 4u);
    wr32(sp0 - 0x10u, t2);
    t3 = rd32(sp0 - 8u);
    wr32(sp0 - 0x14u, t3);
    g->esp = sp0 - 0xcu;
    COW_RET(0x10148317u);
    cow_call_regs(g, COW_IMG(0x10119110u), eax, rd32(self + 8u), t3, 0, 2, t3, t2);
    COW_AT(10148317)
    t4 = rd32(rd32(self + 8u) + 0x34u) | 2u;
    wr32(rd32(self + 8u) + 0x34u, t4);
    if (rd32(rd32(COW_IMG(0x105783ecu)) + 8u) == 0u)
    {
        eax = rd32(rd32(COW_IMG(0x105783ecu)) + 8u);
        edx = t4;
        goto L_10148391;
    }
    eax = rd32(rd32(COW_IMG(0x105783ecu)) + 8u);
    edx = t4;
    COW_AT(1014832f)
    t5 = rd32(eax + 0x34u) & 0xfffffffeu;
    t6 = rd32(sp0 - 0xcu);
    wr32(eax + 0x34u, t5);
    g->esi = t6;
    g->edx = edx;
    return eax;
L_1014833f: ;
    COW_AT(1014833f)
    wr8(self + 0x14u, 0u);
    wr32(sp0 - 0x18u, sp0 - 8u);
    wr32(sp0 - 8u, 0x82u);
    wr32(sp0 - 4u, 0x30u);
    g->esp = sp0 - 0xcu;
    COW_RET(0x10148362u);
    cow_thiscall(g, COW_IMG(0x101602f0u), COW_IMG(0x10621838u), 3, sp0 - 8u, rd32(sp0 - 0x14u), rd32(sp0 - 0x10u));
    COW_AT(10148362)
    t7 = rd32(sp0 - 4u);
    wr32(sp0 - 0x10u, t7);
    t8 = rd32(sp0 - 8u);
    wr32(sp0 - 0x14u, t8);
    g->esp = sp0 - 0xcu;
    COW_RET(0x10148374u);
    cow_call_regs(g, COW_IMG(0x10119110u), t8, rd32(self + 8u), t7, 0, 2, t8, t7);
    COW_AT(10148374)
    t9 = rd32(rd32(self + 8u) + 0x34u) & 0xfffffffdu;
    wr32(rd32(self + 8u) + 0x34u, t9);
    if (rd32(rd32(COW_IMG(0x105783ecu)) + 8u) == 0u)
    {
        eax = rd32(rd32(COW_IMG(0x105783ecu)) + 8u);
        edx = t9;
    }
    else
    {
        eax = rd32(rd32(COW_IMG(0x105783ecu)) + 8u);
        edx = t9;
    COW_AT(1014838d)
        t10 = rd32(eax + 0x34u);
        wr32(eax + 0x34u, t10 | 1u);
    }
L_10148391: ;
    COW_AT(10148391)
    g->esi = rd32(sp0 - 0xcu);
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_101482d0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x101482e2u:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        self = g->esi;
        in_esi = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        wr32(sp0 - 0x14u, 0u);
        wr32(sp0 - 0x10u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x10148305u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10148317u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1014832fu:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1014833fu:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        self = g->esi;
        in_esi = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x14u;
        wr32(sp0 - 0x14u, 0u);
        wr32(sp0 - 0x10u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x10148362u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0xcu;
        wr32(sp0 - 0x18u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10148374u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        g->esp = sp0 - 0xcu;
        wr32(sp0 - 0x18u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1014838du:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10148391u:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_101482d0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_101482d0(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
