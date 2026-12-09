/* f_0x1031ddeb - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1031ddeb(Guest* g)
{
    double d12;
    double d18;
    double d19;
    double d6;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 740u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031de00u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 4u); goto E_1031de00;
    case 0x1031de0eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1031de0e;
    case 0x1031de2bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1031de2b;
    case 0x1031de30u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1031de30;
    default: break;
    }
#endif

    COW_AT(1031ddeb)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x2d8u, in_ebx);
    t1 = rd32(sp0 + 8u);
    wr32(sp0 - 0x2dcu, t1);
    t2 = rd32(sp0 + 4u);
    wr32(sp0 - 0x2e0u, t2);
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x2d8u;
    COW_RET(0x1031de00u);
    t3 = cow_call_regs(g, COW_IMG(0x1031df9eu), in_eax, g->ecx, g->edx, 1, 2, t2, t1);
    t4 = g->ecx;
    t5 = g->edx;
    d6 = cow_take_float(g);
    eax = t3;
    ecx = t4;
    edx = t5;
    x0 = d6;
    COW_AT(1031de00)
    t7 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x2dcu, t7);
    t8 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x2e0u, t8);
    g->ecx = ecx;
    g->edx = edx;
    g->top = (g->top - 1u) & 7u;
    g->esp = sp0 - 0x2d8u;
    COW_RET(0x1031de0eu);
    t9 = cow_call_regs(g, COW_IMG(0x1031df9eu), eax, g->ecx, g->edx, 1, 2, t8, t7);
    t10 = g->ecx;
    t11 = g->edx;
    d12 = cow_take_float(g);
    g->top = (g->top + 1u) & 7u;
    eax = t9;
    ecx = t10;
    edx = t11;
    x1 = d12;
    COW_AT(1031de0e)
    wr16(sp0 - 0xa8u, (uint16_t)g->fcw);
    t13 = rd8(sp0 - 0x2ccu);
    wr8(sp0 - 0x2ccu, (uint8_t)(t13 | 2u));
    wr8(sp0 - 0x93u, 1u);
    g->ebp = sp0 - 4u;
    fpush(g, x0);
    fpush(g, x1);
    g->esp = sp0 - 0x2d8u;
    COW_RET(0x1031de2bu);
    t14 = cow_call_regs(g, COW_IMG(0x1031afb7u), eax, ecx, edx, 0, 0);
    t15 = g->ecx;
    t16 = g->edx;
    t17 = g->ebx;
    d18 = cow_take_float(g);
    d19 = cow_take_float(g);
    eax = t14;
    ecx = t15;
    edx = t16;
    ebx = t17;
    x1 = d18;
    x0 = d19;
    COW_AT(1031de2b)
    g->ebx = ebx;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2d8u;
    COW_RET(0x1031de30u);
    t20 = cow_stdcall(g, COW_IMG(0x1031de33u), 0);
    t21 = g->edx;
    eax = t20;
    edx = t21;
    COW_AT(1031de30)
    g->ebx = rd32(sp0 - 0x2d8u);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    fpush(g, x0);
    fpush(g, x1);
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031ddeb(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031de00u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = rd32(sp0 - 4u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x2e0u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x2d8u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x1031de0eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x2e0u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031de2bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x2d8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031de30u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0x2d8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031ddeb(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031ddeb(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
