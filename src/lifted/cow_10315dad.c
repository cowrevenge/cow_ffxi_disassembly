/* f_0x10315dad - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
void cow_fn_10315dad(Guest* g)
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
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    cow_frame(g, sp0, 12u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10315db6u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_esi = g->esi; goto E_10315db6;
    case 0x10315db8u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; goto E_10315db8;
    case 0x10315dbeu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315dbe;
    case 0x10315dc4u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315dc4;
    case 0x10315dccu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315dcc;
    case 0x10315dd2u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315dd2;
    default: break;
    }
#endif

    COW_AT(10315dad)
    if (rd32(COW_IMG(0x103cffb4u)) == 0u)
    {
        eax = rd32(COW_IMG(0x103cffb4u));
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = rd32(COW_IMG(0x103cffb4u));
    COW_AT(10315db6)
        g->eax = eax;
        g->edx = in_edx;
        g->esp = sp0;
        COW_RET(0x10315db8u);
        t1 = cow_thiscall(g, eax, self, 0);
        t2 = g->ecx;
        t3 = g->edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    COW_AT(10315db8)
    wr32(sp0 - 4u, in_esi);
    g->eax = eax;
    g->esp = sp0 - 4u;
    COW_RET(0x10315dbeu);
    t4 = cow_fastcall(g, COW_IMG(0x1031a04du), ecx, edx, 0);
    t5 = g->ecx;
    t6 = g->edx;
    eax = t4;
    ecx = t5;
    edx = t6;
    COW_AT(10315dbe)
    if (eax != 0u)
    {
        esi = eax;
        goto L_10315dcc;
    }
    COW_AT(10315dc4)
    wr32(sp0 - 8u, 0x10u);
    g->esp = sp0 - 4u;
    COW_RET(0x10315dcbu);
    cow_stdcall(g, COW_IMG(0x1031680cu), 1, 0x10u);
    rt_fatal(g, COW_IMG(0x10315dc6u), "no way on");
L_10315dcc: ;
    COW_AT(10315dcc)
    wr32(sp0 - 8u, esi);
    g->eax = eax;
    g->esp = sp0 - 4u;
    COW_RET(0x10315dd2u);
    t7 = cow_call_regs(g, COW_IMG(0x1031a0b4u), g->eax, ecx, edx, 1, 1, esi);
    t8 = g->edx;
    eax = t7;
    edx = t8;
    COW_AT(10315dd2)
    t9 = rd32(sp0 - 8u);
    wr32(sp0 - 8u, arg1);
    g->esp = sp0 - 4u;
    COW_RET(0x10315dddu);
    cow_stdcall(g, rd32(COW_IMG(0x103291dcu)), 1, arg1);   /* kernel32.dll!ExitThread */
    rt_fatal(g, COW_IMG(0x10315dd7u), "no way on");
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10315dad(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10315db6u:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10315db8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10315dbeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315dc4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315dccu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315dd2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10315dad(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10315dad(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
