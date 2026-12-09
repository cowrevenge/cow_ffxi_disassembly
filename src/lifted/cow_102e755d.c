/* f_0x102e755d - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_102e755d(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_ebp = g->ebp;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    cow_frame(g, sp0, 4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102e7568u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; goto E_102e7568;
    case 0x102e756eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; goto E_102e756e;
    case 0x102e7573u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; goto E_102e7573;
    case 0x102e758cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; goto E_102e758c;
    case 0x102e7595u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; goto E_102e7595;
    case 0x102e75a1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; goto E_102e75a1;
    case 0x102e75aau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; goto E_102e75aa;
    case 0x102e75adu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; goto E_102e75ad;
    default: break;
    }
#endif

    COW_AT(102e755d)
    t1 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    COW_AT(102e7568)
    t2 = rd32(in_ebp - 0x2cu);
    if (t2 != 0u)
    {
    COW_AT(102e7573)
        eax = 1u;
        ecx = self;
        edx = in_edx;
        ebx = in_ebx;
        { /* cpuid  */ uint32_t keep_ebx = g->ebx; g->eax = eax; g->ebx = ebx; g->ecx = ecx; g->edx = edx; rt_cpuid(g); eax = g->eax; ebx = g->ebx; ecx = g->ecx; edx = g->edx; g->ebx = keep_ebx; }
        wr32(in_ebp - 0x2cu, eax);
        wr32(in_ebp - 0x28u, edx);
        if ((rd32(in_ebp - 0x28u) & 0x2000000u) != 0u)
        {
    COW_AT(102e758c)
            t3 = rd32(in_ebp - 0x14u) | 4u;
            wr32(in_ebp - 0x14u, t3);
        }
    COW_AT(102e7595)
        if ((rd32(in_ebp - 0x28u) & 0x4000000u) != 0u)
        {
    COW_AT(102e75a1)
            t4 = rd32(in_ebp - 0x14u) | 8u;
            wr32(in_ebp - 0x14u, t4);
        }
    COW_AT(102e75aa)
        eax = rd32(in_ebp - 0x14u);
    }
    else
    {
    COW_AT(102e756e)
        eax = rd32(in_ebp - 0x14u);
    }
    COW_AT(102e75ad)
    t5 = rd32(in_ebp - 0xcu);
    wr32(g->fs_base, t5);
    sp2 = in_ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x102e75bbu), "returns from another frame");
    g->ebx = arg2;
    g->esi = arg1;
    g->edi = rd32(sp0);
    g->ebp = rd32(sp2);
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102e755d(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102e7568u:
    {
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102e756eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102e7573u:
    {
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102e758cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102e7595u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102e75a1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102e75aau:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x102e75adu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102e755d(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102e755d(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
