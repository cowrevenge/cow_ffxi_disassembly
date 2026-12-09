/* f_0x10016820 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=4 */
void cow_fn_10016820(Guest* g)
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
    uint32_t t6;
    uint32_t t7;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    cow_frame(g, sp0, 56u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1001682bu: eax = g->eax; in_edx = g->edx; in_esi = g->esi; goto E_1001682b;
    case 0x10016832u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; goto E_10016832;
    case 0x10016843u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10016843;
    case 0x10016849u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10016849;
    case 0x10016858u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10016858;
    case 0x1001685cu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_1001685c;
    default: break;
    }
#endif

    COW_AT(10016820)
    if (rd32(sp0 + 0x10u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = rd32(sp0 + 0x10u);
    COW_AT(1001682b)
        wr32(sp0 - 0x20u, eax);
        g->edx = in_edx;
        g->esp = sp0 - 0x1cu;
        COW_RET(0x10016832u);
        cow_stdcall(g, rd32(COW_IMG(0x103293d8u)), 1, eax);   /* user32.dll!DestroyWindow */
        t1 = g->edx;
        edx = t1;
    }
    COW_AT(10016832)
    wr32(sp0 - 0x20u, in_esi);
    t2 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x24u, t2);
    t3 = rd32(sp0 + 8u);
    wr32(sp0 - 0x28u, t3);
    g->eax = t2;
    g->ecx = t3;
    g->esp = sp0 - 0x20u;
    COW_RET(0x10016843u);
    t4 = cow_stdcall(g, rd32(COW_IMG(0x103293dcu)), 2, t3, t2);   /* user32.dll!UnregisterClassA */
    t5 = g->ecx;
    eax = t4;
    ecx = t5;
    COW_AT(10016843)
    esi = rd32(COW_IMG(0x103293e8u));
L_10016849: ;
    COW_AT(10016849)
    wr32(sp0 - 0x24u, 1u);
    wr32(sp0 - 0x28u, 0u);
    wr32(sp0 - 0x2cu, 0u);
    wr32(sp0 - 0x30u, 0u);
    wr32(sp0 - 0x34u, sp0 - 0x1cu);
    g->eax = eax;
    g->esp = sp0 - 0x20u;
    COW_RET(0x10016858u);
    t6 = cow_thiscall(g, esi, ecx, 5, sp0 - 0x1cu, 0u, 0u, 0u, 1u);
    t7 = g->ecx;
    eax = t6;
    ecx = t7;
    COW_AT(10016858)
    if (eax != 0u) goto L_10016849;
    COW_AT(1001685c)
    g->esi = rd32(sp0 - 0x20u);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10016820(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1001682bu:
    {
        uint32_t eax;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        in_esi = g->esi;
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10016832u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10016843u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x10016849u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x10016858u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x20u;
        wr32(sp0 - 0x34u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1001685cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x20u;
        wr32(sp0 - 0x34u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10016820(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10016820(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
