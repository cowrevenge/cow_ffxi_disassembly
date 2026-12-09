/* f_0x100d04c0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
uint32_t GetNamePos_15XiSkeletonActorFPiRfRUi(Guest* g)
{
    double d4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    const uint32_t sp0 = g->esp;
    const uint32_t self = g->ecx;
    const uint32_t in_edx = g->edx;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_edi = g->edi;
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    cow_frame(g, sp0, 48u);

    wr32(sp0 - 0x14u, in_ebx);
    wr32(sp0 - 0x18u, in_esi);
    wr32(sp0 - 0x1cu, in_edi);
    wr32(sp0 - 0x20u, arg1);
    g->edx = in_edx;
    t1 = rd32(self);
    g->esp = sp0 - 0x1cu;
    t2 = cow_thiscall(g, rd32(t1 + 0xb4u), self, 1, arg1);
    t3 = g->edx;
    wr32(sp0 - 0x20u, (uint8_t)t2);
    cow_thiscall(g, rd32(t1 + 0x1c4u), self, 1, (uint8_t)t2);
    wr32(sp0 - 0x20u, arg3);
    wr32(sp0 - 0x24u, arg2);
    wr32(sp0 - 0x28u, sp0 - 0x10u);
    wr32(sp0 - 0x2cu, arg1);
    d4 = fr(g, (double)rdf32(self + 0x8c0u) + (double)rdf32(arg1 + 4u));
    wrf32(arg1 + 4u, (float)d4);
    g->eax = arg3;
    g->edx = sp0 - 0x10u;
    t5 = cow_thiscall(g, COW_IMG(0x100830c0u), self, 4, arg1, sp0 - 0x10u, arg2, arg3);
    t6 = g->edx;
    g->edx = t6;
    return t5;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100d04c0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = GetNamePos_15XiSkeletonActorFPiRfRUi(g);
    g->esp = sp0;
    rt_return(g, r, 12u);
}
/* COW_ADAPTER END */
