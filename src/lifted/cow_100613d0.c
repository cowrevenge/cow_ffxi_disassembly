/* f_0x100613d0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=4 */
uint32_t cow_fn_100613d0(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_esi = g->esi;
    const uint32_t arg4 = rd32(sp0 + 0x10u);
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    const uint32_t arg3 = rd32(sp0 + 0xcu);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x100613ecu: eax = g->eax; edx = g->edx; self = g->esi; in_esi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 0xcu); goto E_100613ec;
    case 0x10061421u: eax = g->eax; edx = g->edx; self = g->esi; in_esi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 0xcu); goto E_10061421;
    case 0x10061428u: eax = g->eax; edx = g->edx; self = g->esi; in_esi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 0xcu); goto E_10061428;
    default: break;
    }
#endif

    COW_AT(100613d0)
    g->esp = sp0 - 0xcu;
    COW_RET(0x100613ecu);
    cow_fastcall(g, COW_IMG(0x100610c0u), self, arg1, 3, arg1, arg2, arg3);
    t1 = g->edx;
    edx = t1;
    COW_AT(100613ec)
    wrf32(self + 0x80u, (float)(double)(int32_t)arg3);
    wr32(self, COW_IMG(0x1032bd30u));
    wr32(self + 0x34u, COW_IMG(0x1032bd14u));
    wrf32(self + 0x7cu, (float)(double)(int64_t)cow_i64(arg4, 0u));
    g->eax = arg4;
    g->esp = sp0 - 0xcu;
    COW_RET(0x10061421u);
    t2 = cow_thiscall(g, COW_IMG(0x10061370u), self, 0);
    eax = t2;
    COW_AT(10061421)
    g->eax = eax;
    g->esp = sp0 - 0xcu;
    COW_RET(0x10061428u);
    t3 = cow_thiscall(g, rd32(rd32(eax) + 0x38u), eax, 0);
    eax = t3;
    COW_AT(10061428)
    wrf32(self + 0x78u, (float)(double)(int64_t)cow_i64(eax, 0u));
    g->esi = in_esi;
    return self;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_100613d0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x100613ecu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_esi = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10061421u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_esi = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10061428u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_esi = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_100613d0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_100613d0(g);
    g->esp = sp0;
    rt_return(g, r, 16u);
}
/* COW_ADAPTER END */
