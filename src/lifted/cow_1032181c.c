/* f_0x1032181c - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_1032181c(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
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
    case 0x1032184bu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; in_esi = rd32(sp0 - 0x24u); self = rd32(sp0 - 0x18u); g->esi = rd32(sp0 - 0x24u); goto E_1032184b;
    case 0x10321850u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; goto E_10321850;
    case 0x1032185cu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; goto E_1032185c;
    case 0x1032185fu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; goto E_1032185f;
    case 0x1001032186fu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; in_esi = rd32(sp0 - 0x24u); self = rd32(sp0 - 0x18u); g->esi = rd32(sp0 - 0x24u); goto E_1001032186f;
    default: break;
    }
#endif

    COW_AT(1032181c)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0xcu, COW_IMG(0x1034a5d0u));
    wr32(sp0 - 0x10u, COW_IMG(0x1031d0acu));
    wr32(sp0 - 0x14u, rd32(g->fs_base));
    t1 = rd32(g->fs_base);
    wr32(g->fs_base, sp0 - 0x14u);
    wr32(sp0 - 0x18u, self);
    wr32(sp0 - 0x1cu, self);
    wr32(sp0 - 0x20u, in_ebx);
    wr32(sp0 - 0x24u, in_esi);
    wr32(sp0 - 0x28u, in_edi);
    wr32(sp0 - 0x1cu, sp0 - 0x28u);
    wr32(sp0 - 8u, 0u);
    g->eax = t1;
    g->esp = sp0 - 0x28u;
    COW_RET(0x1032184bu);
    t2 = cow_fastcall(g, COW_IMG(0x1031a04du), self, in_edx, 0);
    t3 = g->ecx;
    t4 = g->edx;
    eax = t2;
    ecx = t3;
    edx = t4;
    COW_AT(1032184b)
    t5 = rd32(eax + 0x60u);
    if (t5 == 0u) goto L_1001032186f;
    COW_AT(10321850)
    wr32(sp0 - 8u, 1u);
    g->eax = eax;
    g->esp = sp0 - 0x28u;
    COW_RET(0x1032185cu);
    t6 = cow_fastcall(g, COW_IMG(0x1031a04du), ecx, edx, 0);
    t7 = g->ecx;
    t8 = g->edx;
    eax = t6;
    ecx = t7;
    edx = t8;
    COW_AT(1032185c)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x28u;
    COW_RET(0x1032185fu);
    t9 = cow_thiscall(g, rd32(eax + 0x60u), ecx, 0);
    t10 = g->ecx;
    t11 = g->edx;
    eax = t9;
    ecx = t10;
    edx = t11;
    COW_AT(1032185f)
    wr32(sp0 - 8u, 0u);
    wr32(sp0 - 8u, 0u);
    g->esp = sp0 - 0x28u;
    g->esi = 0u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    cow_tailcall(g, COW_IMG(0x1032186fu), eax, ecx, edx);
    return;
L_1001032186f: ;
    COW_AT(1001032186f)
    wr32(sp0 - 0x28u, in_edi);
    wr32(sp0 - 0x24u, in_esi);
    wr32(sp0 - 0x20u, in_ebx);
    wr32(sp0 - 0x18u, self);
    g->esp = sp0 - 0x28u;
    g->esi = 0u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    cow_tailcall(g, COW_IMG(0x1032186fu), eax, ecx, edx);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1032181c(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1032184bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x24u);
        self = rd32(sp0 - 0x18u);
        g->esp = sp0 - 0x28u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->esi = 0u;
        wr32(sp0 - 0x28u, in_edi);
        wr32(sp0 - 0x28u, in_edi);
        wr32(sp0 - 0x20u, in_ebx);
        wr32(sp0 - 0x20u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x10321850u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        g->esp = sp0 - 0x28u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1032185cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        g->esp = sp0 - 0x28u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1032185fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        g->esp = sp0 - 0x28u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1001032186fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x24u);
        self = rd32(sp0 - 0x18u);
        g->esp = sp0 - 0x28u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->esi = 0u;
        wr32(sp0 - 0x28u, in_edi);
        wr32(sp0 - 0x28u, in_edi);
        wr32(sp0 - 0x20u, in_ebx);
        wr32(sp0 - 0x20u, in_ebx);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1032181c(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_away = 0;
    cow_fn_1032181c(g);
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
