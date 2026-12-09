/* f_0x10295c50 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_10295c50(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_edi = g->edi;
    cow_frame(g, sp0, 104u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10295c5cu: in_eax = g->eax; self = g->ecx; in_edx = g->edx; edi = g->edi; in_edi = rd32(sp0 - 0x54u); g->edi = rd32(sp0 - 0x54u); goto E_10295c5c;
    case 0x10295c70u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10295c70;
    case 0x10295c7au: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10295c7a;
    case 0x10295c84u: eax = g->eax; self = g->ecx; in_edx = g->edx; edi = g->edi; in_edi = rd32(sp0 - 0x54u); g->edi = rd32(sp0 - 0x54u); goto E_10295c84;
    case 0x10295c93u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10295c93;
    case 0x10295c9fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10295c9f;
    case 0x10295cb3u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10295cb3;
    case 0x10295cbdu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10295cbd;
    case 0x10010295cc7u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10010295cc7;
    default: break;
    }
#endif

    COW_AT(10295c50)
    wr32(sp0 - 0x54u, in_edi);
    if (rd32(sp0 + 4u) != 0u)
    {
        edi = rd32(sp0 + 4u);
        goto L_10295c84;
    }
    COW_AT(10295c5c)
    wr32(sp0 - 0x58u, 0x135u);
    wr32(sp0 - 0x5cu, COW_IMG(0x103bb964u));
    wr32(sp0 - 0x60u, COW_IMG(0x103b379cu));
    g->eax = in_eax;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x54u;
    COW_RET(0x10295c70u);
    t1 = cow_cdecl(g, COW_IMG(0x102858b0u), 3, COW_IMG(0x103b379cu), COW_IMG(0x103bb964u), 0x135u);
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(10295c70)
    wr32(sp0 - 0x64u, COW_IMG(0x103b4368u));
    g->esp = sp0 - 0x5cu;
    COW_RET(0x10295c7au);
    cow_cdecl(g, COW_IMG(0x102858b0u), 2, COW_IMG(0x103b4368u), COW_IMG(0x103b379cu));
    COW_AT(10295c7a)
    g->edi = rd32(sp0 - 0x54u);
    return 0u;
L_10295c84: ;
    COW_AT(10295c84)
    wr32(sp0 - 0x58u, edi);
    wr32(sp0 - 0x5cu, 1u);
    wr32(sp0 - 0x60u, 4u);
    wr32(sp0 - 0x64u, sp0 + 4u);
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x54u;
    COW_RET(0x10295c93u);
    cow_cdecl(g, COW_IMG(0x10292420u), 4, sp0 + 4u, 4u, 1u, edi);
    t4 = g->ecx;
    t5 = g->edx;
    ecx = t4;
    edx = t5;
    COW_AT(10295c93)
    if ((int32_t)rd32(sp0 + 4u) >= 3)
    {
        eax = rd32(sp0 + 4u);
        goto L_10010295cc7;
    }
    eax = rd32(sp0 + 4u);
    COW_AT(10295c9f)
    wr32(sp0 - 0x58u, 0x13bu);
    wr32(sp0 - 0x5cu, COW_IMG(0x103bb964u));
    wr32(sp0 - 0x60u, COW_IMG(0x103b379cu));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x54u;
    COW_RET(0x10295cb3u);
    t6 = cow_cdecl(g, COW_IMG(0x102858b0u), 3, COW_IMG(0x103b379cu), COW_IMG(0x103bb964u), 0x13bu);
    t7 = g->ecx;
    t8 = g->edx;
    eax = t6;
    ecx = t7;
    edx = t8;
    COW_AT(10295cb3)
    wr32(sp0 - 0x64u, COW_IMG(0x103bb53cu));
    g->esp = sp0 - 0x5cu;
    COW_RET(0x10295cbdu);
    cow_cdecl(g, COW_IMG(0x102858b0u), 2, COW_IMG(0x103bb53cu), COW_IMG(0x103b379cu));
    COW_AT(10295cbd)
    g->edi = rd32(sp0 - 0x54u);
    return 0u;
L_10010295cc7: ;
    COW_AT(10010295cc7)
    g->esp = sp0 - 0x54u;
    g->edi = edi;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x10295cc7u), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10295c50(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10295c5cu:
    {
        uint32_t edi;
        uint32_t in_eax;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x54u);
        g->esp = sp0 - 0x54u;
        (void)sp0;
        return 1;
    }
    case 0x10295c70u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x60u;
        wr32(sp0 - 0x60u, COW_IMG(0x103b379cu));
        (void)sp0;
        return 1;
    }
    case 0x10295c7au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x64u;
        (void)sp0;
        return 1;
    }
    case 0x10295c84u:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x54u);
        g->esp = sp0 - 0x54u;
        (void)sp0;
        return 1;
    }
    case 0x10295c93u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x64u;
        wr32(sp0 - 0x64u, sp0 + 4u);
        (void)sp0;
        return 1;
    }
    case 0x10295c9fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x54u;
        wr32(sp0 - 0x64u, sp0 + 4u);
        (void)sp0;
        return 1;
    }
    case 0x10295cb3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x60u;
        wr32(sp0 - 0x64u, sp0 + 4u);
        wr32(sp0 - 0x60u, COW_IMG(0x103b379cu));
        (void)sp0;
        return 1;
    }
    case 0x10295cbdu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x64u;
        (void)sp0;
        return 1;
    }
    case 0x10010295cc7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x54u;
        wr32(sp0 - 0x64u, sp0 + 4u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10295c50(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10295c50(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
