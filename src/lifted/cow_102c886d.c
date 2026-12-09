/* f_0x102c886d - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=3 */
void cow_fn_102c886d(Guest* g)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    const uint32_t arg3 = rd32(sp0 + 0xcu);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102c8877u: in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_102c8877;
    case 0x102c887fu: in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_102c887f;
    case 0x102c8889u: in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_102c8889;
    case 0x102c8898u: in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_102c8898;
    case 0x102c889eu: in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_102c889e;
    default: break;
    }
#endif

    COW_AT(102c886d)
    if (arg1 != 0u)
    {
    COW_AT(102c8877)
        if (arg2 != 0u)
        {
    COW_AT(102c887f)
            t1 = rd32(arg1 + 0x68u);
            if ((t1 & 0x200u) == 0u)
            {
    COW_AT(102c8889)
                g->esp = sp0 - 8u;
                COW_RET(0x102c8898u);
                cow_cdecl(g, COW_IMG(0x103169e0u), 3, arg2 + 0x3cu, arg3, 8u);
    COW_AT(102c8898)
                t2 = rd32(arg2 + 8u);
                wr32(arg2 + 8u, t2 | 0x200u);
            }
        }
    }
    COW_AT(102c889e)
    g->esi = in_esi;
    g->edi = in_edi;
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102c886d(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102c8877u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t in_edi;
        uint32_t in_esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->eax = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102c887fu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edi;
        uint32_t in_esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->eax = arg1;
        g->esi = arg2;
        (void)sp0;
        return 1;
    }
    case 0x102c8889u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edi;
        uint32_t in_esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->esi = arg2;
        g->edi = 0x200u;
        (void)sp0;
        return 1;
    }
    case 0x102c8898u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edi;
        uint32_t in_esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 0x14u;
        g->esi = arg2;
        g->edi = 0x200u;
        (void)sp0;
        return 1;
    }
    case 0x102c889eu:
    {
        uint32_t in_edi;
        uint32_t in_esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102c886d(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_102c886d(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
