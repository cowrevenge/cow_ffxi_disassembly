/* f_0x1031ddae - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1031ddae(Guest* g)
{
    double d11;
    double d6;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    double xin0 = ST(0);
    cow_frame(g, sp0, 732u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031ddcdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; x0 = ST(0); goto E_1031ddcd;
    case 0x1031dde0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; x0 = ST(0); goto E_1031dde0;
    default: break;
    }
#endif

    COW_AT(1031ddae)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x2d8u, in_ebx);
    wr16(sp0 - 0xa8u, (uint16_t)g->fcw);
    t1 = rd32(COW_IMG(0x103d3810u));
    if (t1 == 0u)
    {
    COW_AT(1031dde3)
        wrf64(sp0 - 0x8au, xin0);
    }
    COW_AT(1031ddc8)
    g->ebp = sp0 - 4u;
    g->top = (g->top + 1u) & 7u;
    fpush(g, xin0);
    g->esp = sp0 - 0x2d8u;
    COW_RET(0x1031ddcdu);
    t2 = cow_call_regs(g, COW_IMG(0x1031af50u), in_eax, self, in_edx, 0, 0);
    t3 = g->ecx;
    t4 = g->edx;
    t5 = g->ebx;
    d6 = cow_take_float(g);
    g->top = (g->top - 1u) & 7u;
    eax = t2;
    ecx = t3;
    edx = t4;
    ebx = t5;
    x0 = d6;
    COW_AT(1031ddcd)
    t7 = rd8(sp0 - 0x2ccu);
    wr8(sp0 - 0x2ccu, (uint8_t)(t7 | 1u));
    t8 = rd8(sp0 - 0x2ccu);
    wr8(sp0 - 0x2ccu, t8 & 0xfdu);
    g->ebx = ebx;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    g->esp = sp0 - 0x2d8u;
    COW_RET(0x1031dde0u);
    t9 = cow_call_regs(g, COW_IMG(0x1031de3au), eax, g->ecx, g->edx, 1, 0);
    t10 = g->edx;
    d11 = cow_take_float(g);
    g->top = (g->top - 1u) & 7u;
    eax = t9;
    edx = t10;
    x0 = d11;
    COW_AT(1031dde0)
    g->ebx = rd32(sp0 - 0x2d8u);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031ddae(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031ddcdu:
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
        g->esp = sp0 - 0x2d8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031dde0u:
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
        g->esp = sp0 - 0x2d8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     1031ddc8: reads xin0, which no location holds here
     1031dde3: reads xin0, which no location holds here
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031ddae(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031ddae(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
