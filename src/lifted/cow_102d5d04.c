/* f_0x102d5d04 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=13 */
uint32_t cow_fn_102d5d04(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 84u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102d5d13u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_esi = rd32(sp0 - 0x18u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0x18u); goto E_102d5d13;
    case 0x102d5d20u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102d5d20;
    case 0x102d5d24u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102d5d24;
    case 0x102d5d53u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102d5d53;
    case 0x102d5d5du: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102d5d5d;
    default: break;
    }
#endif

    COW_AT(102d5d04)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x18u, in_esi);
    g->edx = in_edx;
    g->esp = sp0 - 0x18u;
    COW_RET(0x102d5d13u);
    t1 = cow_thiscall(g, COW_IMG(0x102e70c5u), sp0 - 0x14u, 0);
    t2 = g->edx;
    eax = t1;
    edx = t2;
    COW_AT(102d5d13)
    wr32(sp0 - 0x1cu, 1u);
    t3 = rd32(sp0 + 8u);
    wr32(sp0 - 0x20u, t3);
    g->eax = eax;
    g->esp = sp0 - 0x18u;
    COW_RET(0x102d5d20u);
    t4 = cow_fastcall(g, COW_IMG(0x102e70d7u), sp0 - 0x14u, edx, 2, t3, 1u);
    t5 = g->ecx;
    t6 = g->edx;
    eax = t4;
    ecx = t5;
    edx = t6;
    COW_AT(102d5d20)
    if ((int32_t)eax >= 0)
    {
    COW_AT(102d5d24)
        t7 = rd32(sp0 + 0x34u);
        wr32(sp0 - 0x1cu, t7);
        t8 = rd32(sp0 + 0x30u);
        wr32(sp0 - 0x20u, t8);
        t9 = rd32(sp0 + 0x2cu);
        wr32(sp0 - 0x24u, t9);
        t10 = rd32(sp0 + 0x28u);
        wr32(sp0 - 0x28u, t10);
        t11 = rd32(sp0 + 0x24u);
        wr32(sp0 - 0x2cu, t11);
        t12 = rd32(sp0 + 0x20u);
        wr32(sp0 - 0x30u, t12);
        t13 = rd32(sp0 + 0x1cu);
        wr32(sp0 - 0x34u, t13);
        t14 = rd32(sp0 + 0x18u);
        wr32(sp0 - 0x38u, t14);
        t15 = rd32(sp0 + 0x14u);
        wr32(sp0 - 0x3cu, t15);
        t16 = rd32(sp0 + 0x10u);
        wr32(sp0 - 0x40u, t16);
        t17 = rd32(sp0 + 0xcu);
        wr32(sp0 - 0x44u, t17);
        t18 = rd32(sp0 - 8u);
        wr32(sp0 - 0x48u, t18);
        t19 = rd32(sp0 - 0xcu);
        wr32(sp0 - 0x4cu, t19);
        t20 = rd32(sp0 + 4u);
        wr32(sp0 - 0x50u, t20);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x18u;
        COW_RET(0x102d5d53u);
        t21 = cow_stdcall(g, COW_IMG(0x102d5a5du), 14, t20, t19, t18, t17, t16, t15, t14, t13, t12, t11, t10, t9, t8, t7);
        t22 = g->edx;
        eax = t21;
        edx = t22;
    }
    COW_AT(102d5d53)
    g->esp = sp0 - 0x18u;
    COW_RET(0x102d5d5du);
    cow_fastcall(g, COW_IMG(0x102e72f2u), sp0 - 0x14u, edx, 0);
    t23 = g->edx;
    edx = t23;
    esi = eax;
    COW_AT(102d5d5d)
    g->esi = rd32(sp0 - 0x18u);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return esi;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102d5d04(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102d5d13u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x18u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d5d20u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d5d24u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d5d53u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d5d5du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102d5d04(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102d5d04(g);
    g->esp = sp0;
    rt_return(g, r, 52u);
}
/* COW_ADAPTER END */
