/* f_0x1032708c - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_1032708c(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 80u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10327096u: ecx = g->ecx; in_edx = g->edx; in_esi = g->esi; goto E_10327096;
    case 0x103270aau: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103270aa;
    case 0x103270b5u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103270b5;
    case 0x103270c0u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103270c0;
    case 0x103270d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103270d0;
    default: break;
    }
#endif

    COW_AT(1032708c)
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0xcu, COW_IMG(0x10328610u));
    wr32(sp0 - 0x10u, rd32(g->fs_base));
    wr32(g->fs_base, sp0 - 0x10u);
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x14u, COW_IMG(0x10327096u));
    COW_AT(10327096)
    wr32(sp0 - 0x44u, in_esi);
    wr32(sp0 - 0x48u, 0u);
    wr8(sp0 - 0x24u, COW_IMG(0x10327096u) >> 0x18u);
    g->esp = sp0 - 0x44u;
    COW_RET(0x103270aau);
    t1 = cow_call_regs(g, COW_IMG(0x10255380u), (COW_IMG(0x10327096u) & 0xffffff00u) | COW_IMG(0x10327096u) >> 0x18u, sp0 - 0x24u, in_edx, 0, 1, 0u);
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(103270aa)
    wr32(sp0 - 0x48u, COW_IMG(0x1034b4acu));
    g->edx = edx;
    g->esp = sp0 - 0x44u;
    COW_RET(0x103270b5u);
    t4 = cow_call_regs(g, COW_IMG(0x10317480u), eax, g->ecx, g->edx, 1, 1, COW_IMG(0x1034b4acu));
    t5 = g->edx;
    eax = t4;
    edx = t5;
    COW_AT(103270b5)
    wr32(sp0 - 0x48u, eax);
    wr32(sp0 - 0x4cu, COW_IMG(0x1034b4acu));
    g->ebp = sp0 - 4u;
    g->edx = edx;
    g->esp = sp0 - 0x44u;
    COW_RET(0x103270c0u);
    cow_thiscall(g, COW_IMG(0x1032724au), sp0 - 0x24u, 2, COW_IMG(0x1034b4acu), eax);
    t6 = g->edx;
    edx = t6;
    COW_AT(103270c0)
    t7 = rd32(sp0 - 8u);
    wr32(sp0 - 8u, 0u);
    wr32(sp0 - 0x48u, sp0 - 0x24u);
    g->ebp = sp0 - 4u;
    g->edx = edx;
    g->esp = sp0 - 0x44u;
    COW_RET(0x103270d0u);
    cow_thiscall(g, COW_IMG(0x10326ebau), sp0 - 0x40u, 1, sp0 - 0x24u);
    t8 = g->ecx;
    t9 = g->edx;
    ecx = t8;
    edx = t9;
    COW_AT(103270d0)
    wr32(sp0 - 0x48u, COW_IMG(0x1034cb90u));
    wr32(sp0 - 0x4cu, sp0 - 0x40u);
    wr32(sp0 - 0x40u, COW_IMG(0x1034b4a0u));
    g->esp = sp0 - 0x44u;
    COW_RET(0x103270e5u);
    cow_call_regs(g, COW_IMG(0x10315aaeu), g->eax, g->ecx, edx, 0, 2, sp0 - 0x40u, COW_IMG(0x1034cb90u));
    rt_fatal(g, COW_IMG(0x103270e0u), "no way on");
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1032708c(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10327096u:
    {
        uint32_t ecx;
        uint32_t in_edx;
        uint32_t in_esi;
        ecx = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        g->esp = sp0 - 0x10u;
        g->eax = COW_IMG(0x10327096u);
        g->eax = COW_IMG(0x10327096u);
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x14u, COW_IMG(0x10327096u));
        wr32(sp0 - 0x14u, COW_IMG(0x10327096u));
        (void)sp0;
        return 1;
    }
    case 0x103270aau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x44u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103270b5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x48u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x1034b4acu);
        g->esi = COW_IMG(0x1034b4acu);
        wr32(sp0 - 0x48u, COW_IMG(0x1034b4acu));
        wr32(sp0 - 0x48u, COW_IMG(0x1034b4acu));
        (void)sp0;
        return 1;
    }
    case 0x103270c0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x44u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103270d0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x44u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x48u, sp0 - 0x24u);
        wr32(sp0 - 0x48u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1032708c(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1032708c(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
