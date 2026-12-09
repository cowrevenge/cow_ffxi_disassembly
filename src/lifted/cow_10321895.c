/* f_0x10321895 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_10321895(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 44u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103218c7u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_103218c7;
    case 0x103218d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_103218d0;
    case 0x100103218ddu: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; goto E_100103218dd;
    default: break;
    }
#endif

    COW_AT(10321895)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0xcu, COW_IMG(0x1034a5e8u));
    wr32(sp0 - 0x10u, COW_IMG(0x1031d0acu));
    wr32(sp0 - 0x14u, rd32(g->fs_base));
    wr32(g->fs_base, sp0 - 0x14u);
    wr32(sp0 - 0x18u, self);
    wr32(sp0 - 0x1cu, self);
    wr32(sp0 - 0x20u, in_ebx);
    wr32(sp0 - 0x24u, in_esi);
    wr32(sp0 - 0x28u, in_edi);
    wr32(sp0 - 0x1cu, sp0 - 0x28u);
    t1 = rd32(sp0 - 8u);
    wr32(sp0 - 8u, 0u);
    if (rd32(COW_IMG(0x103d2ea0u)) == 0u)
    {
        eax = rd32(COW_IMG(0x103d2ea0u));
        goto L_100103218dd;
    }
    eax = rd32(COW_IMG(0x103d2ea0u));
    COW_AT(103218c7)
    wr32(sp0 - 8u, 1u);
    g->eax = eax;
    g->edx = in_edx;
    g->esp = sp0 - 0x28u;
    COW_RET(0x103218d0u);
    t2 = cow_thiscall(g, eax, self, 0);
    t3 = g->ecx;
    t4 = g->edx;
    eax = t2;
    ecx = t3;
    edx = t4;
    COW_AT(103218d0)
    g->esp = sp0 - 0x28u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    cow_tailcall(g, COW_IMG(0x103218d9u), eax, ecx, edx);
    return;
L_100103218dd: ;
    COW_AT(100103218dd)
    wr32(sp0 - 0x28u, in_edi);
    wr32(sp0 - 0x24u, in_esi);
    wr32(sp0 - 0x20u, in_ebx);
    wr32(sp0 - 0x1cu, sp0 - 0x28u);
    wr32(sp0 - 0x18u, self);
    wr32(sp0 - 8u, 0u);
    g->esp = sp0 - 0x28u;
    g->ebp = sp0 - 4u;
    cow_tailcall(g, COW_IMG(0x103218ddu), eax, self, in_edx);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10321895(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x103218c7u:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x28u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x28u);
        wr32(sp0 - 0x1cu, sp0 - 0x28u);
        (void)sp0;
        return 1;
    }
    case 0x103218d0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x28u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100103218ddu:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x28u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x28u, in_edi);
        wr32(sp0 - 0x28u, in_edi);
        wr32(sp0 - 0x24u, in_esi);
        wr32(sp0 - 0x24u, in_esi);
        wr32(sp0 - 0x20u, in_ebx);
        wr32(sp0 - 0x20u, in_ebx);
        wr32(sp0 - 0x1cu, sp0 - 0x28u);
        wr32(sp0 - 0x1cu, sp0 - 0x28u);
        wr32(sp0 - 0x18u, self);
        wr32(sp0 - 0x18u, self);
        wr32(sp0 - 8u, 0u);
        wr32(sp0 - 8u, 0u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10321895(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_away = 0;
    cow_fn_10321895(g);
    if (cow_away)
    {
        cow_away = 0;
        return; /* left on the stack it jumped to */
    }
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
