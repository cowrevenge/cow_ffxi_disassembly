/* f_0x102b19d0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=3 */
void cow_fn_102b19d0(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    cow_frame(g, sp0, 104u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102b19e7u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_esi = rd32(sp0 - 0x54u); g->esi = rd32(sp0 - 0x54u); goto E_102b19e7;
    case 0x102b19f3u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_esi = rd32(sp0 - 0x54u); g->esi = rd32(sp0 - 0x54u); goto E_102b19f3;
    case 0x102b1a03u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102b1a03;
    case 0x102b1a0bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_esi = rd32(sp0 - 0x54u); g->esi = rd32(sp0 - 0x54u); goto E_102b1a0b;
    case 0x102b1a16u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102b1a16;
    default: break;
    }
#endif

    COW_AT(102b19d0)
    wr32(sp0 - 0x54u, in_esi);
    t1 = rd32(sp0 + 8u);
    wr32(sp0 - 0x58u, t1);
    wr32(sp0 - 0x5cu, 0x50u);
    wr32(sp0 - 0x60u, 1u);
    wr32(sp0 - 0x64u, sp0 - 0x50u);
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x54u;
    COW_RET(0x102b19e7u);
    cow_cdecl(g, COW_IMG(0x10292420u), 4, sp0 - 0x50u, 1u, 0x50u, t1);
    t2 = g->ecx;
    t3 = g->edx;
    ecx = t2;
    edx = t3;
    esi = t1;
    COW_AT(102b19e7)
    if ((int32_t)rd32(sp0 + 0xcu) > 1) goto L_102b1a0b;
    eax = rd32(sp0 + 0xcu);
    COW_AT(102b19f3)
    wr32(sp0 - 0x58u, sp0 - 0x50u);
    wr32(sp0 - 0x5cu, esi);
    t4 = rd32(sp0 + 4u);
    wr32(sp0 - 0x60u, t4);
    g->esp = sp0 - 0x54u;
    COW_RET(0x102b1a03u);
    cow_thiscall_cdecl(g, COW_IMG(0x102b1a20u), sp0 - 0x50u, 3, t4, esi, sp0 - 0x50u);
    COW_AT(102b1a03)
    g->esi = rd32(sp0 - 0x54u);
    return;
L_102b1a0b: ;
    COW_AT(102b1a0b)
    wr32(sp0 - 0x58u, esi);
    t5 = rd32(sp0 + 4u);
    wr32(sp0 - 0x5cu, t5);
    g->esp = sp0 - 0x54u;
    COW_RET(0x102b1a16u);
    cow_cdecl(g, COW_IMG(0x102b2030u), 2, t5, esi);
    COW_AT(102b1a16)
    g->esi = rd32(sp0 - 0x54u);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102b19d0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102b19e7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x54u);
        g->esp = sp0 - 0x64u;
        wr32(sp0 - 0x64u, sp0 - 0x50u);
        (void)sp0;
        return 1;
    }
    case 0x102b19f3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x54u);
        g->esp = sp0 - 0x54u;
        wr32(sp0 - 0x64u, sp0 - 0x50u);
        (void)sp0;
        return 1;
    }
    case 0x102b1a03u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x60u;
        wr32(sp0 - 0x64u, sp0 - 0x50u);
        wr32(sp0 - 0x58u, sp0 - 0x50u);
        (void)sp0;
        return 1;
    }
    case 0x102b1a0bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x54u);
        g->esp = sp0 - 0x54u;
        wr32(sp0 - 0x64u, sp0 - 0x50u);
        (void)sp0;
        return 1;
    }
    case 0x102b1a16u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x5cu;
        wr32(sp0 - 0x64u, sp0 - 0x50u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102b19d0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_102b19d0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
