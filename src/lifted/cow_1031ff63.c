/* f_0x1031ff63 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_1031ff63(Guest* g)
{
    double d1;
    uint32_t ecx;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 16u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031ff70u: ecx = g->ecx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1031ff70;
    case 0x1031ff7au: ecx = g->ecx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1031ff7a;
    case 0x1031ff7fu: ecx = g->ecx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1031ff7f;
    case 0x1031ff8fu: ecx = g->ecx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1031ff8f;
    case 0x1031ff94u: ecx = g->ecx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1031ff94;
    case 0x1031ff9eu: ecx = g->ecx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1031ff9e;
    case 0x1031ffa3u: ecx = g->ecx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1031ffa3;
    case 0x1031ffacu: ecx = g->ecx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1031ffac;
    case 0x1031ffb1u: ecx = g->ecx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1031ffb1;
    case 0x1031ffb7u: ecx = g->ecx; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1031ffb7;
    default: break;
    }
#endif

    COW_AT(1031ff63)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, self);
    wr32(sp0 - 0xcu, self);
    if (!(rd8(sp0 + 4u) & 1u))
    {
        ecx = (self & 0xffffff00u) | rd8(sp0 + 4u);
    }
    else
    {
        ecx = (self & 0xffffff00u) | rd8(sp0 + 4u);
    COW_AT(1031ff70)
        d1 = rdf80(COW_IMG(0x103d2d38u));
        wr32(sp0 + 4u, (uint32_t)fist32(g, d1));
    }
    COW_AT(1031ff7a)
    if ((ecx & 8u) != 0u)
    {
    COW_AT(1031ff7f)
        wrf64(sp0 - 0xcu, rdf80(COW_IMG(0x103d2d38u)));
    }
    COW_AT(1031ff8f)
    if ((ecx & 0x10u) != 0u)
    {
    COW_AT(1031ff94)
        wrf64(sp0 - 0xcu, rdf80(COW_IMG(0x103d2d44u)));
    }
    COW_AT(1031ff9e)
    COW_AT(1031ffa3)
    COW_AT(1031ffac)
    if ((ecx & 0x20u) != 0u)
    {
    COW_AT(1031ffb1)
        wrf64(sp0 - 0xcu, 3.141592653589793);
    }
    COW_AT(1031ffb7)
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031ff63(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031ff70u:
    {
        uint32_t ecx;
        uint32_t in_ebp;
        ecx = g->ecx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031ff7au:
    {
        uint32_t ecx;
        uint32_t in_ebp;
        ecx = g->ecx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031ff7fu:
    {
        uint32_t ecx;
        uint32_t in_ebp;
        ecx = g->ecx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031ff8fu:
    {
        uint32_t ecx;
        uint32_t in_ebp;
        ecx = g->ecx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031ff94u:
    {
        uint32_t ecx;
        uint32_t in_ebp;
        ecx = g->ecx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031ff9eu:
    {
        uint32_t ecx;
        uint32_t in_ebp;
        ecx = g->ecx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031ffa3u:
    {
        uint32_t ecx;
        uint32_t in_ebp;
        ecx = g->ecx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031ffacu:
    {
        uint32_t ecx;
        uint32_t in_ebp;
        ecx = g->ecx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031ffb1u:
    {
        uint32_t ecx;
        uint32_t in_ebp;
        ecx = g->ecx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031ffb7u:
    {
        uint32_t ecx;
        uint32_t in_ebp;
        ecx = g->ecx;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031ff63(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1031ff63(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
