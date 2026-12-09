/* f_0x1031df6b - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1031df6b(Guest* g)
{
    double d12;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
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
    case 0x1031df80u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = rd32(sp0 - 4u); x0 = ST(0); g->top = (g->top + 1u) & 7u; g->ebp = rd32(sp0 - 4u); goto E_1031df80;
    case 0x1031df96u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1031df96;
    case 0x1031df9bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_1031df9b;
    default: break;
    }
#endif

    COW_AT(1031df6b)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x2d8u, in_ebx);
    t1 = rd32(sp0 + 8u);
    wr32(sp0 - 0x2dcu, t1);
    t2 = rd32(sp0 + 4u);
    wr32(sp0 - 0x2e0u, t2);
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x2d8u;
    COW_RET(0x1031df80u);
    t3 = cow_call_regs(g, COW_IMG(0x1031df9eu), in_eax, g->ecx, g->edx, 1, 2, t2, t1);
    t4 = g->ecx;
    t5 = g->edx;
    d6 = cow_take_float(g);
    eax = t3;
    ecx = t4;
    edx = t5;
    x0 = d6;
    COW_AT(1031df80)
    wr16(sp0 - 0xa8u, (uint16_t)g->fcw);
    t7 = rd8(sp0 - 0x2ccu);
    wr8(sp0 - 0x2ccu, t7 & 0xfdu);
    g->ebp = sp0 - 4u;
    fpush(g, x0);
    g->esp = sp0 - 0x2d8u;
    COW_RET(0x1031df96u);
    t8 = cow_call_regs(g, COW_IMG(0x1031af50u), eax, ecx, edx, 0, 0);
    t9 = g->ecx;
    t10 = g->edx;
    t11 = g->ebx;
    d12 = cow_take_float(g);
    eax = t8;
    ecx = t9;
    edx = t10;
    ebx = t11;
    x0 = d12;
    COW_AT(1031df96)
    g->ebx = ebx;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2d8u;
    COW_RET(0x1031df9bu);
    t13 = cow_stdcall(g, COW_IMG(0x1031de33u), 0);
    t14 = g->edx;
    eax = t13;
    edx = t14;
    COW_AT(1031df9b)
    g->ebx = rd32(sp0 - 0x2d8u);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    fpush(g, x0);
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031df6b(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031df80u:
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
    case 0x1031df96u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x2d8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031df9bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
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
void cow_adapter_1031df6b(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031df6b(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
