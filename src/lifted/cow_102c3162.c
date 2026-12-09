/* f_0x102c3162 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t cow_fn_102c3162(Guest* g)
{
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    const uint32_t arg3 = rd32(sp0 + 0xcu);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102c317eu: ecx = (g->ecx & 0xffff0000u) | (uint8_t)arg2; goto E_102c317e;
    case 0x102c3184u: ecx = (g->ecx & 0xffff0000u) | (uint8_t)arg2; goto E_102c3184;
    case 0x102c3188u: ecx = (g->ecx & 0xffff0000u) | (uint8_t)arg2; goto E_102c3188;
    case 0x102c3193u: ecx = g->ecx; goto E_102c3193;
    case 0x102c319au: ecx = g->ecx; goto E_102c319a;
    case 0x102c319eu: ecx = g->ecx; goto E_102c319e;
    case 0x102c31a7u: ecx = g->ecx; goto E_102c31a7;
    case 0x102c31aeu: ecx = g->ecx; goto E_102c31ae;
    default: break;
    }
#endif

    COW_AT(102c3162)
    t1 = rd8(arg1 + 0x71u);
    wr8(arg1 + 0x71u, (uint8_t)(t1 | 0x80u));
    wr16(arg1 + 0x12eu, (uint8_t)arg2);
    if (arg3 != 1u)
    {
    COW_AT(102c3184)
        t3 = rd8(arg1 + 0x6cu);
        wr8(arg1 + 0x6cu, t3 & 0x7fu);
    }
    else
    {
    COW_AT(102c317e)
        t2 = rd8(arg1 + 0x6cu);
        wr8(arg1 + 0x6cu, (uint8_t)(t2 | 0x80u));
    }
    COW_AT(102c3188)
    if (rd8(arg1 + 0x126u) != 2u)
    {
        ecx = (self & 0xffff0000u) | rd8(arg1 + 0x126u);
    }
    else
    {
        ecx = (self & 0xffff0000u) | rd8(arg1 + 0x126u);
    COW_AT(102c3193)
        wr8(arg1 + 0x12bu, 4u);
    }
    COW_AT(102c319a)
    if ((uint8_t)ecx == 0u)
    {
    COW_AT(102c319e)
        t4 = rd8(arg1 + 0x127u);
        if ((uint8_t)t4 >= 8u)
        {
    COW_AT(102c31a7)
            wr8(arg1 + 0x12bu, 2u);
        }
    }
    COW_AT(102c31ae)
    return arg1;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102c3162(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102c317eu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t ecx;
        ecx = (g->ecx & 0xffff0000u) | (uint8_t)arg2;
        g->esp = sp0;
        g->eax = arg1;
        g->eax = arg1;
        g->ecx = (g->ecx & 0xffff0000u) | (uint8_t)arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c3184u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t ecx;
        ecx = (g->ecx & 0xffff0000u) | (uint8_t)arg2;
        g->esp = sp0;
        g->eax = arg1;
        g->eax = arg1;
        g->ecx = (g->ecx & 0xffff0000u) | (uint8_t)arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c3188u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t ecx;
        ecx = (g->ecx & 0xffff0000u) | (uint8_t)arg2;
        g->esp = sp0;
        g->eax = arg1;
        g->eax = arg1;
        g->ecx = (g->ecx & 0xffff0000u) | (uint8_t)arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c3193u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ecx;
        ecx = g->ecx;
        g->esp = sp0;
        g->eax = arg1;
        g->eax = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102c319au:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ecx;
        ecx = g->ecx;
        g->esp = sp0;
        g->eax = arg1;
        g->eax = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102c319eu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ecx;
        ecx = g->ecx;
        g->esp = sp0;
        g->eax = arg1;
        g->eax = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102c31a7u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ecx;
        ecx = g->ecx;
        g->esp = sp0;
        g->eax = arg1;
        g->eax = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102c31aeu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ecx;
        ecx = g->ecx;
        g->esp = sp0;
        g->eax = arg1;
        g->eax = arg1;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102c3162(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102c3162(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
