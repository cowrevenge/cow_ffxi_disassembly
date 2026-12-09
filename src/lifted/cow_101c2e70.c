/* f_0x101c2e70 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_101c2e70(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4c4;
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
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 1244u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x101c2e89u: ecx = g->ecx; edx = g->edx; self = g->ebp; in_ebp = rd32(sp0 - 0x4c8u); g->ebp = rd32(sp0 - 0x4c8u); goto E_101c2e89;
    case 0x101c2ea3u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; goto E_101c2ea3;
    case 0x101c2ea8u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; self = g->ebp; in_ebp = rd32(sp0 - 0x4c8u); g->ebp = rd32(sp0 - 0x4c8u); goto E_101c2ea8;
    case 0x101c2ec1u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; goto E_101c2ec1;
    case 0x101c2ec4u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; goto E_101c2ec4;
    case 0x101c2ecbu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; goto E_101c2ecb;
    case 0x101c2edeu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; goto E_101c2ede;
    case 0x101c2ee7u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; loc_4c4 = rd32(sp0 - 0x4c4u); goto E_101c2ee7;
    case 0x101c2eeeu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_101c2eee;
    case 0x100101c2ef9u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebp; loc_4c4 = rd32(sp0 - 0x4c4u); goto E_100101c2ef9;
    default: break;
    }
#endif

    COW_AT(101c2e70)
    wr32(sp0 - 0x4c8u, in_ebp);
    if (rd8(self + 0xd0u) == 0u)
    {
    COW_AT(101c2ea8)
        wr32(sp0 - 0x4ccu, self + 0x1f4u);
        wr32(sp0 - 0x4d0u, COW_IMG(0x1037cbb4u));
        wr32(sp0 - 0x4d4u, sp0 - 0x380u);
        g->eax = self + 0x1f4u;
        g->edx = in_edx;
        g->esp = sp0 - 0x4c8u;
        COW_RET(0x101c2ec1u);
        t3 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x380u, COW_IMG(0x1037cbb4u), self + 0x1f4u);
        t4 = g->edx;
        eax = t3;
        edx = t4;
    COW_AT(101c2ec1)
    }
    else
    {
    COW_AT(101c2e89)
        wr32(sp0 - 0x4ccu, self + 0x1f4u);
        wr32(sp0 - 0x4d0u, self + 0xd0u);
        wr32(sp0 - 0x4d4u, COW_IMG(0x1037cbbcu));
        wr32(sp0 - 0x4d8u, sp0 - 0x380u);
        g->eax = self + 0xd0u;
        g->edx = sp0 - 0x380u;
        g->esp = sp0 - 0x4c8u;
        COW_RET(0x101c2ea3u);
        t1 = cow_cdecl(g, COW_IMG(0x10312031u), 4, sp0 - 0x380u, COW_IMG(0x1037cbbcu), self + 0xd0u, self + 0x1f4u);
        t2 = g->edx;
        eax = t1;
        edx = t2;
    COW_AT(101c2ea3)
    }
    COW_AT(101c2ec4)
    g->esp = sp0 - 0x4c8u;
    COW_RET(0x101c2ecbu);
    cow_thiscall(g, COW_IMG(0x101c33e0u), self, 0);
    t5 = g->ecx;
    ecx = t5;
    COW_AT(101c2ecb)
    wr32(sp0 - 0x4ccu, sp0 - 0x4c0u);
    wr32(sp0 - 0x4d0u, sp0 - 0x380u);
    g->eax = sp0 - 0x380u;
    g->ecx = ecx;
    g->edx = sp0 - 0x4c0u;
    g->esp = sp0 - 0x4c8u;
    COW_RET(0x101c2edeu);
    t6 = cow_stdcall(g, rd32(COW_IMG(0x10329128u)), 2, sp0 - 0x380u, sp0 - 0x4c0u);   /* kernel32.dll!FindFirstFileA */
    t7 = g->ecx;
    t8 = g->edx;
    eax = t6;
    ecx = t7;
    edx = t8;
    COW_AT(101c2ede)
    wr32(sp0 - 0x4c4u, eax);
    if (eax != 0xffffffffu)
    {
        loc_4c4 = eax;
        goto L_100101c2ef9;
    }
    COW_AT(101c2ee7)
    g->eax = eax;
    g->esp = sp0 - 0x4c8u;
    COW_RET(0x101c2eeeu);
    t9 = cow_thiscall(g, COW_IMG(0x101c33f0u), self, 0);
    eax = t9;
    COW_AT(101c2eee)
    g->ebp = rd32(sp0 - 0x4c8u);
    return 0xffffffffu;
L_100101c2ef9: ;
    COW_AT(100101c2ef9)
    wr32(sp0 - 0x4c4u, loc_4c4);
    g->esp = sp0 - 0x4c8u;
    g->ebp = self;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x101c2ef9u), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_101c2e70(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x101c2e89u:
    {
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t self;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        in_ebp = rd32(sp0 - 0x4c8u);
        g->esp = sp0 - 0x4c8u;
        g->eax = self + 0xd0u;
        (void)sp0;
        return 1;
    }
    case 0x101c2ea3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        g->esp = sp0 - 0x4d8u;
        wr32(sp0 - 0x4d8u, sp0 - 0x380u);
        (void)sp0;
        return 1;
    }
    case 0x101c2ea8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        self = g->ebp;
        in_ebp = rd32(sp0 - 0x4c8u);
        g->esp = sp0 - 0x4c8u;
        (void)sp0;
        return 1;
    }
    case 0x101c2ec1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        g->esp = sp0 - 0x4d4u;
        wr32(sp0 - 0x4d4u, sp0 - 0x380u);
        (void)sp0;
        return 1;
    }
    case 0x101c2ec4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        g->esp = sp0 - 0x4c8u;
        (void)sp0;
        return 1;
    }
    case 0x101c2ecbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        g->esp = sp0 - 0x4c8u;
        (void)sp0;
        return 1;
    }
    case 0x101c2edeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        g->esp = sp0 - 0x4c8u;
        wr32(sp0 - 0x4d0u, sp0 - 0x380u);
        wr32(sp0 - 0x4ccu, sp0 - 0x4c0u);
        (void)sp0;
        return 1;
    }
    case 0x101c2ee7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_4c4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        loc_4c4 = rd32(sp0 - 0x4c4u);
        g->esp = sp0 - 0x4c8u;
        wr32(sp0 - 0x4d0u, sp0 - 0x380u);
        wr32(sp0 - 0x4ccu, sp0 - 0x4c0u);
        (void)sp0;
        return 1;
    }
    case 0x101c2eeeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x4c8u;
        wr32(sp0 - 0x4d0u, sp0 - 0x380u);
        wr32(sp0 - 0x4ccu, sp0 - 0x4c0u);
        (void)sp0;
        return 1;
    }
    case 0x100101c2ef9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_4c4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebp;
        loc_4c4 = rd32(sp0 - 0x4c4u);
        g->esp = sp0 - 0x4c8u;
        wr32(sp0 - 0x4d0u, sp0 - 0x380u);
        wr32(sp0 - 0x4ccu, sp0 - 0x4c0u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_101c2e70(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_101c2e70(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
