/* f_0x10315141 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_10315141(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    cow_frame(g, sp0, 12u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031514au: eax = g->eax; self = g->ecx; in_edx = g->edx; in_esi = g->esi; goto E_1031514a;
    case 0x1031514cu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; goto E_1031514c;
    case 0x10315152u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315152;
    case 0x10315158u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315158;
    case 0x10315160u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315160;
    case 0x10315168u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315168;
    case 0x1031516fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_1031516f;
    case 0x10315175u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315175;
    default: break;
    }
#endif

    COW_AT(10315141)
    if (rd32(COW_IMG(0x103cffb4u)) == 0u)
    {
        eax = rd32(COW_IMG(0x103cffb4u));
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = rd32(COW_IMG(0x103cffb4u));
    COW_AT(1031514a)
        g->eax = eax;
        g->edx = in_edx;
        g->esp = sp0;
        COW_RET(0x1031514cu);
        t1 = cow_thiscall(g, eax, self, 0);
        t2 = g->ecx;
        t3 = g->edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    COW_AT(1031514c)
    wr32(sp0 - 4u, in_esi);
    g->eax = eax;
    g->esp = sp0 - 4u;
    COW_RET(0x10315152u);
    t4 = cow_fastcall(g, COW_IMG(0x1031a04du), ecx, edx, 0);
    t5 = g->ecx;
    t6 = g->edx;
    eax = t4;
    ecx = t5;
    edx = t6;
    COW_AT(10315152)
    if (eax != 0u)
    {
        esi = eax;
        goto L_10315160;
    }
    COW_AT(10315158)
    wr32(sp0 - 8u, 0x10u);
    g->esp = sp0 - 4u;
    COW_RET(0x1031515fu);
    cow_stdcall(g, COW_IMG(0x1031680cu), 1, 0x10u);
    rt_fatal(g, COW_IMG(0x1031515au), "no way on");
L_10315160: ;
    COW_AT(10315160)
    if (rd32(esi + 4u) == 0xffffffffu)
    {
        eax = rd32(esi + 4u);
    }
    else
    {
        eax = rd32(esi + 4u);
    COW_AT(10315168)
        wr32(sp0 - 8u, eax);
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 4u;
        COW_RET(0x1031516fu);
        t7 = cow_stdcall(g, rd32(COW_IMG(0x10329104u)), 1, eax);   /* kernel32.dll!CloseHandle */
        t8 = g->ecx;
        t9 = g->edx;
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    COW_AT(1031516f)
    wr32(sp0 - 8u, esi);
    g->eax = eax;
    g->esp = sp0 - 4u;
    COW_RET(0x10315175u);
    t10 = cow_call_regs(g, COW_IMG(0x1031a0b4u), g->eax, ecx, edx, 1, 1, esi);
    t11 = g->edx;
    eax = t10;
    edx = t11;
    COW_AT(10315175)
    t12 = rd32(sp0 - 8u);
    wr32(sp0 - 8u, 0u);
    g->esp = sp0 - 4u;
    COW_RET(0x1031517eu);
    cow_stdcall(g, rd32(COW_IMG(0x103291dcu)), 1, 0u);   /* kernel32.dll!ExitThread */
    rt_fatal(g, COW_IMG(0x10315178u), "no way on");
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10315141(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031514au:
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
    case 0x1031514cu:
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
    case 0x10315152u:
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
    case 0x10315158u:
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
    case 0x10315160u:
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
    case 0x10315168u:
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
    case 0x1031516fu:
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
    case 0x10315175u:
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
void cow_adapter_10315141(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10315141(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
