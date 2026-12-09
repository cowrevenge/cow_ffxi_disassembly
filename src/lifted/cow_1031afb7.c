/* f_0x1031afb7 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1031afb7(Guest* g)
{
    uint32_t ebx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t in_edx = g->edx;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_ebp = g->ebp;
    const double xin0 = ST(0);
    const double xin1 = ST(1);

    COW_AT(1031afb7)
    t1 = rd8(in_edx + 0xeu);
    if ((uint8_t)t1 != 5u)
    {
    COW_AT(1031afce)
        ebx = (in_ebx & 0xffff0000u) | 0x133fu;
    }
    else
    {
    COW_AT(1031afbd)
        ebx = (((in_ebx & 0xffff00ffu) | ((rd16(in_ebp - 0xa4u) >> 8u | 2u) << 8u >> 8u & 0xfeu) << 8u) & 0xffffff00u) | 0x3fu;
    }
    COW_AT(1031afd2)
    wr16(in_ebp - 0xa2u, (uint16_t)ebx);
    g->fcw = rd16(in_ebp - 0xa2u);
    cow_fxam(g, xin0);
    wr32(in_ebp - 0x94u, in_edx);
    wr16(in_ebp - 0xa0u, (uint16_t)cow_fsw_g(g, 0u));
    wr8(in_ebp - 0x90u, 0u);
    cow_fxam(g, xin1);
    t2 = rd8(in_ebp - 0x9fu);
    wr16(in_ebp - 0xa0u, (uint16_t)cow_fsw_g(g, 0u));
    t3 = (uint8_t)((uint32_t)((int32_t)(uint32_t)(int8_t)((uint32_t)rd8(in_ebp - 0x9fu) << 8u >> 8u << 1u << 8u >> 8u) >> 1u) << 8u >> 8u << 1u | (uint8_t)((uint32_t)((int32_t)(uint32_t)(int8_t)((uint32_t)rd8(in_ebp - 0x9fu) << 8u >> 8u << 1u << 8u >> 8u) >> 1u) << 8u >> 8u) >> 7u);
    t4 = rd8(COW_IMG(0x103d099cu) + (((uint32_t)((int32_t)(uint32_t)(int8_t)(t2 << 1u) >> 1u) << 1u | (uint8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)(t2 << 1u) >> 1u) >> 7u) & 0xfu)) | (uint8_t)((uint32_t)rd8(COW_IMG(0x103d099cu) + (t3 << 8u >> 8u & 0xfu)) << 8u >> 8u << 1u << 8u >> 8u << 1u << 8u >> 8u);
    g->esp = sp0;
    g->ebx = in_edx + (uint32_t)(int8_t)t4 + 0x10u;
    return cow_tailcall(g, rd32(in_edx + (uint32_t)(int8_t)t4 + 0x10u), (uint32_t)(int8_t)t4, (t3 << 8u | (uint8_t)((uint32_t)((int32_t)(uint32_t)(int8_t)(t2 << 1u) >> 1u) << 1u | (uint8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)(t2 << 1u) >> 1u) >> 7u)) & 0x404u, in_edx);
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1031afb7(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031afb7(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
