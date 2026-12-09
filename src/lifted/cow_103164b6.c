/* f_0x103164b6 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=3 */
uint32_t cow_fn_103164b6(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    cow_frame(g, sp0, 52u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103164cau: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_edi = rd32(sp0 - 0x10u); in_esi = rd32(sp0 - 0xcu); in_ebx = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_103164ca;
    case 0x103164d9u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_103164d9;
    case 0x10316500u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_10316500;
    case 0x1031650cu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_14 = rd32(sp0 - 0x14u); goto E_1031650c;
    case 0x10316517u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; in_edi = g->edi; loc_14 = rd32(sp0 - 0x14u); goto E_10316517;
    case 0x10316526u: ecx = g->ecx; in_edx = g->edx; loc_14 = rd32(sp0 - 0x14u); goto E_10316526;
    default: break;
    }
#endif

    COW_AT(103164b6)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, in_ebx);
    wr32(sp0 - 0xcu, in_esi);
    wr32(sp0 - 0x10u, in_edi);
    g->df = 0;
    if ((rd32(rd32(sp0 + 4u) + 4u) & 0x66u) == 0u) goto L_103164d9;
    COW_AT(103164ca)
    wr32(rd32(sp0 + 8u) + 0x24u, 1u);
    wr32(sp0 - 0x14u, 1u);
    COW_AT(10316526)
    g->ebx = rd32(sp0 - 8u);
    g->esi = rd32(sp0 - 0xcu);
    g->edi = rd32(sp0 - 0x10u);
    g->ebp = rd32(sp0 - 4u);
    return 1u;
L_103164d9: ;
    COW_AT(103164d9)
    wr32(sp0 - 0x14u, 1u);
    t1 = rd32(rd32(sp0 + 8u) + 0x14u);
    wr32(sp0 - 0x18u, t1);
    t2 = rd32(rd32(sp0 + 8u) + 0x10u);
    wr32(sp0 - 0x1cu, t2);
    t3 = rd32(rd32(sp0 + 8u) + 8u);
    wr32(sp0 - 0x20u, t3);
    wr32(sp0 - 0x24u, 0u);
    t4 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x28u, t4);
    t5 = rd32(rd32(sp0 + 8u) + 0xcu);
    wr32(sp0 - 0x2cu, t5);
    t6 = rd32(sp0 + 4u);
    wr32(sp0 - 0x30u, t6);
    g->ebp = sp0 - 4u;
    g->esp = sp0 - 0x10u;
    COW_RET(0x10316500u);
    cow_call_regs(g, COW_IMG(0x10320fb3u), g->eax, self, in_edx, 1, 8, t6, t5, t4, 0u, t3, t2, t1, 1u);
    t7 = g->ecx;
    t8 = g->edx;
    ecx = t7;
    edx = t8;
    COW_AT(10316500)
    t9 = rd32(rd32(sp0 + 8u) + 0x24u);
    if (t9 != 0u)
    {
        eax = rd32(sp0 + 8u);
        loc_14 = 1u;
    }
    else
    {
        eax = rd32(sp0 + 8u);
    COW_AT(1031650c)
        t10 = rd32(sp0 + 4u);
        wr32(sp0 - 0x14u, t10);
        t11 = rd32(sp0 + 8u);
        wr32(sp0 - 0x18u, t11);
        g->ebp = sp0 - 4u;
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x10u;
        COW_RET(0x10316517u);
        t12 = cow_thiscall(g, COW_IMG(0x103162e8u), ecx, 2, t11, t10);
        t13 = g->ecx;
        t14 = g->edx;
        eax = t12;
        ecx = t13;
        edx = t14;
        loc_14 = rd32(sp0 - 0x14u);
    }
    COW_AT(10316517)
    sp2 = rd32(rd32(sp0 + 8u) + 0x1cu);
    t15 = rd32(sp0 + 8u);
    t16 = rd32(rd32(sp0 + 8u) + 0x20u);
    wr32(sp0 - 0x24u, 0u);
    wr32(sp0 - 0x14u, loc_14);
    g->esp = sp2;
    g->ebx = t15;
    g->esi = in_esi;
    g->edi = in_edi;
    g->ebp = t16;
    g->edx = edx;
    return cow_tailcall_away(g, rd32(rd32(sp0 + 8u) + 0x18u), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_103164b6(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x103164cau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_edi = rd32(sp0 - 0x10u);
        in_esi = rd32(sp0 - 0xcu);
        in_ebx = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103164d9u:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10316500u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x24u, 0u);
        wr32(sp0 - 0x14u, 1u);
        (void)sp0;
        return 1;
    }
    case 0x1031650cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_14;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x24u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x10316517u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_14;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x24u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x10316526u:
    {
        uint32_t ecx;
        uint32_t in_edx;
        uint32_t loc_14;
        ecx = g->ecx;
        in_edx = g->edx;
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x10u;
        g->eax = 1u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_103164b6(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_away = 0;
    const uint32_t r = cow_fn_103164b6(g);
    if (cow_away)
    {
        cow_away = 0;
        return; /* left on the stack it jumped to */
    }
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
