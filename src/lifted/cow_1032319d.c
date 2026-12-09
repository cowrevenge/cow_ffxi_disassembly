/* f_0x1032319d - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_1032319d(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t in_edx = g->edx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103231a8u: eax = g->eax; edx = g->edx; loc_4 = rd32(sp0 - 4u); goto E_103231a8;
    case 0x103231c3u: eax = g->eax; edx = g->edx; loc_4 = rd32(sp0 - 4u); goto E_103231c3;
    case 0x103231ccu: eax = g->eax; edx = g->edx; loc_4 = rd32(sp0 - 4u); goto E_103231cc;
    case 0x103231d3u: eax = g->eax; edx = g->edx; loc_4 = rd32(sp0 - 4u); goto E_103231d3;
    default: break;
    }
#endif

    COW_AT(1032319d)
    g->edx = in_edx;
    t1 = rd32(COW_IMG(0x109b2a30u));
    COW_RET(0x103231a8u);
    t2 = cow_call_regs(g, COW_IMG(0x10317480u), in_eax, g->ecx, g->edx, 1, 1, t1);
    t3 = g->edx;
    eax = t2;
    edx = t3;
    loc_4 = t1;
    COW_AT(103231a8)
    t4 = -(eax != 3u) + 1u;
    wr32(COW_IMG(0x109b2a20u), t4);
    g->esp = sp0;
    COW_RET(0x103231c3u);
    cow_stdcall(g, rd32(COW_IMG(0x103290f4u)), 2, COW_IMG(0x103231d4u), 1u);   /* kernel32.dll!EnumSystemLocalesA */
    COW_AT(103231c3)
    t5 = rd8(COW_IMG(0x109b2a34u));
    if ((t5 & 4u) == 0u)
    {
    COW_AT(103231cc)
        t6 = rd32(COW_IMG(0x109b2a34u));
        wr32(COW_IMG(0x109b2a34u), 0u);
    }
    COW_AT(103231d3)
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1032319d(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x103231a8u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t loc_4;
        eax = g->eax;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103231c3u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t loc_4;
        eax = g->eax;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x103231ccu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t loc_4;
        eax = g->eax;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x103231d3u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t loc_4;
        eax = g->eax;
        edx = g->edx;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1032319d(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1032319d(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
