/* f_0x10145c20 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
uint32_t cow_fn_10145c20(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10145c2bu: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_10145c2b;
    case 0x10145c44u: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_10145c44;
    case 0x10145c4au: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_10145c4a;
    case 0x10145c52u: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_10145c52;
    case 0x10145c55u: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_10145c55;
    case 0x10145c5au: eax = g->eax; edx = g->edx; goto E_10145c5a;
    case 0x10145c5du: eax = g->eax; self = g->ecx; in_edx = g->edx; goto E_10145c5d;
    case 0x10145c62u: eax = g->eax; edx = g->edx; goto E_10145c62;
    default: break;
    }
#endif

    COW_AT(10145c20)
    if (rd16(sp0 + 4u) != 6u)
    {
        eax = (in_eax & 0xffff0000u) | rd16(sp0 + 4u);
        goto L_10145c44;
    }
    COW_AT(10145c2b)
    t1 = rd32(self + 8u);
    wr32(sp0 + 8u, 1u);
    wr32(sp0 + 4u, t1);
    g->esp = sp0;
    return cow_tailcall(g, COW_IMG(0x1015e790u), t1, COW_IMG(0x10621838u), in_edx);
L_10145c44: ;
    COW_AT(10145c44)
    if ((uint16_t)eax != 5u)
    {
        edx = in_edx;
        goto L_10145c62;
    }
    COW_AT(10145c4a)
    if ((uint32_t)(int16_t)rd16(sp0 + 8u) == 1u)
    {
        eax = (uint32_t)(int16_t)rd16(sp0 + 8u) - 1u;
        goto L_10145c5d;
    }
    eax = (uint32_t)(int16_t)rd16(sp0 + 8u) - 1u;
    COW_AT(10145c52)
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_10145c62;
    }
    eax = eax - 1u;
    COW_AT(10145c55)
    g->eax = eax;
    g->edx = in_edx;
    g->esp = sp0;
    COW_RET(0x10145c5au);
    t2 = cow_thiscall(g, COW_IMG(0x10145bf0u), self, 0);
    t3 = g->edx;
    eax = t2;
    edx = t3;
    COW_AT(10145c5a)
    g->edx = edx;
    return eax;
L_10145c5d: ;
    COW_AT(10145c5d)
    g->eax = eax;
    g->edx = in_edx;
    g->esp = sp0;
    COW_RET(0x10145c62u);
    t4 = cow_thiscall(g, COW_IMG(0x10145bc0u), self, 0);
    t5 = g->edx;
    eax = t4;
    edx = t5;
L_10145c62: ;
    COW_AT(10145c62)
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10145c20(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10145c2bu:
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
    case 0x10145c44u:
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
    case 0x10145c4au:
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
    case 0x10145c52u:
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
    case 0x10145c55u:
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
    case 0x10145c5au:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10145c5du:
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
    case 0x10145c62u:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10145c20(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10145c20(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
