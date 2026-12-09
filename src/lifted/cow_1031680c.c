/* f_0x1031680c - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1031680c(Guest* g)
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
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10316816u: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_10316816;
    case 0x1031681au: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_1031681a;
    case 0x10316823u: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_10316823;
    case 0x10316828u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10316828;
    case 0x10316831u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10316831;
    default: break;
    }
#endif

    COW_AT(1031680c)
    if (rd32(COW_IMG(0x109b2714u)) == 1u)
    {
        eax = rd32(COW_IMG(0x109b2714u));
        goto L_10316823;
    }
    eax = rd32(COW_IMG(0x109b2714u));
    COW_AT(10316816)
    if (eax != 0u)
    {
        ecx = self;
        edx = in_edx;
        goto L_10316828;
    }
    COW_AT(1031681a)
    t1 = rd32(COW_IMG(0x109b2718u));
    if (t1 != 1u)
    {
        ecx = self;
        edx = in_edx;
        goto L_10316828;
    }
L_10316823: ;
    COW_AT(10316823)
    g->eax = eax;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0;
    COW_RET(0x10316828u);
    t2 = cow_stdcall(g, COW_IMG(0x10321d23u), 0);
    t3 = g->ecx;
    t4 = g->edx;
    eax = t2;
    ecx = t3;
    edx = t4;
L_10316828: ;
    COW_AT(10316828)
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0;
    COW_RET(0x10316831u);
    t5 = cow_cdecl(g, COW_IMG(0x10321d5cu), 1, arg1);
    t6 = g->ecx;
    t7 = g->edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    COW_AT(10316831)
    g->esp = sp0 - 4u;
    COW_RET(0x1031683cu);
    cow_thiscall(g, rd32(COW_IMG(0x103d0380u)), ecx, 1, 0xffu);
    rt_fatal(g, COW_IMG(0x10316836u), "no way on");
    return 0;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031680c(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10316816u:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031681au:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10316823u:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10316828u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10316831u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031680c(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031680c(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
