/* f_0x1031489d - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t isspace_ispunct_group(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103148a6u: in_eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_103148a6;
    case 0x103148b4u: eax = g->eax; edx = g->edx; goto E_103148b4;
    case 0x103148b7u: eax = g->eax; in_edx = g->edx; goto E_103148b7;
    default: break;
    }
#endif

    COW_AT(1031489d)
    t1 = rd32(COW_IMG(0x103d023cu));
    if ((int32_t)t1 <= 1) goto L_103148b7;
    COW_AT(103148a6)
    g->eax = in_eax;
    g->edx = in_edx;
    g->esp = sp0;
    COW_RET(0x103148b4u);
    t2 = cow_thiscall_cdecl(g, COW_IMG(0x10315180u), self, 2, arg1, 0x117u);
    t3 = g->edx;
    eax = t2;
    edx = t3;
    COW_AT(103148b4)
    g->edx = edx;
    return eax;
L_103148b7: ;
    COW_AT(103148b7)
    return rd16(arg1 * 2u + rd32(COW_IMG(0x103d0030u))) & 0x117u;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031489d(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x103148a6u:
    {
        uint32_t in_eax;
        uint32_t self;
        uint32_t in_edx;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x103148b4u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0 - 8u;
        wr32(sp0 - 8u, arg1);
        wr32(sp0 - 8u, arg1);
        wr32(sp0 - 4u, 0x117u);
        wr32(sp0 - 4u, 0x117u);
        (void)sp0;
        return 1;
    }
    case 0x103148b7u:
    {
        uint32_t eax;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031489d(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = isspace_ispunct_group(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
