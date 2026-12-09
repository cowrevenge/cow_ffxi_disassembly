/* f_0x102f5979 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_102f5979(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_cf = g->cf;
    uint32_t in_zf = g->zf;
    uint32_t in_sf = g->sf;
    uint32_t in_of = g->of;
    uint32_t in_pf = g->pf;
    uint32_t in_af = g->af;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102f5991u: eax = g->eax; self = g->ecx; edx = g->edx; in_ebx = g->ebx; g->ebp = rd32(sp0 - 4u); goto E_102f5991;
    case 0x102f59a1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebx = rd32(sp0 - 0x10u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x10u); goto E_102f59a1;
    default: break;
    }
#endif

    COW_AT(102f5979)
    t1 = in_cf | 2u | in_pf << 2u | in_af << 4u | in_zf << 6u | in_sf << 7u | g->df << 0xau | in_of << 0xbu;
    t2 = t1 ^ 0x200000u;
    g->df = (t2 >> 10) & 1u;
    t3 = (t1 & 1u) | 2u | (t1 >> 2u & 1u) << 2u | (t1 >> 4u & 1u) << 4u | (t1 >> 6u & 1u) << 6u | (t1 >> 7u & 1u) << 7u | g->df << 0xau | (t1 >> 0xbu & 1u) << 0xbu;
    if (t3 == t1)
    {
        edx = t3 ^ t1;
    }
    else
    {
        edx = t3 ^ t1;
    COW_AT(102f5991)
        eax = 1u;
        ecx = self;
        ebx = in_ebx;
        { /* cpuid  */ uint32_t keep_ebx = g->ebx; g->eax = eax; g->ebx = ebx; g->ecx = ecx; g->edx = edx; rt_cpuid(g); eax = g->eax; ebx = g->ebx; ecx = g->ecx; edx = g->edx; g->ebx = keep_ebx; }
        edx = (edx & 0x800000u) >> 0x17u;
    }
    COW_AT(102f59a1)
    g->edx = edx;
    return edx;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102f5979(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102f5991u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x10u, in_ebx);
        wr32(sp0 - 0x10u, in_ebx);
        wr32(sp0 - 0xcu, in_ebx);
        wr32(sp0 - 0xcu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102f59a1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebx = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0xcu, in_ebx);
        wr32(sp0 - 0xcu, in_ebx);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102f5979(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102f5979(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
