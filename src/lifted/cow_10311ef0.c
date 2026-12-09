/* f_0x10311ef0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_10311ef0(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t in_edx = g->edx;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10311f01u: in_eax = g->eax; edx = g->edx; esi = g->esi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f01;
    case 0x10311f08u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f08;
    case 0x10311f15u: eax = g->eax; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f15;
    case 0x10311f19u: eax = g->eax; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f19;
    case 0x10311f1cu: eax = g->eax; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f1c;
    case 0x10311f20u: eax = g->eax; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f20;
    case 0x10311f24u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f24;
    case 0x10311f2au: eax = g->eax; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f2a;
    case 0x10311f31u: eax = g->eax; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f31;
    case 0x10311f34u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f34;
    case 0x10311f3bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f3b;
    case 0x10311f44u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f44;
    case 0x10311f4bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f4b;
    case 0x10311f55u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f55;
    case 0x10311f57u: eax = g->eax; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f57;
    case 0x10311f63u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f63;
    case 0x10311f6au: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_10311f6a;
    default: break;
    }
#endif

    COW_AT(10311ef0)
    if (rd8(arg2) == 0u) goto L_10311f6a;
    edx = (in_edx & 0xffffff00u) | rd8(arg2);
    COW_AT(10311f01)
    if ((uint32_t)rd8(arg2 + 1u) << 8u >> 8u == 0u)
    {
        edx = (edx & 0xffff00ffu) | (uint32_t)rd8(arg2 + 1u) << 8u;
        goto L_10311f57;
    }
    eax = in_eax;
    edx = (edx & 0xffff00ffu) | (uint32_t)rd8(arg2 + 1u) << 8u;
    edi = arg1;
L_10311f08: ;
    COW_AT(10311f08)
    if (rd8(edi) == (uint8_t)edx)
    {
        eax = (eax & 0xffffff00u) | rd8(edi);
        esi = edi + 1u;
        goto L_10311f2a;
    }
    eax = (eax & 0xffffff00u) | rd8(edi);
    esi = edi + 1u;
    COW_AT(10311f15)
    if ((uint8_t)eax == 0u) goto L_10311f24;
L_10311f19: ;
    COW_AT(10311f19)
    eax = (eax & 0xffffff00u) | rd8(esi);
    esi = esi + 1u;
L_10311f1c: ;
    COW_AT(10311f1c)
    if ((uint8_t)eax == (uint8_t)edx) goto L_10311f2a;
    COW_AT(10311f20)
    if ((uint8_t)eax != 0u) goto L_10311f19;
L_10311f24: ;
    COW_AT(10311f24)
    return 0u;
L_10311f2a: ;
    COW_AT(10311f2a)
    if (rd8(esi) != (uint8_t)(edx >> 8u))
    {
        eax = (eax & 0xffffff00u) | rd8(esi);
        esi = esi + 1u;
        goto L_10311f1c;
    }
    eax = (eax & 0xffffff00u) | rd8(esi);
    esi = esi + 1u;
    COW_AT(10311f31)
    ecx = arg2;
    edi = esi - 1u;
L_10311f34: ;
    COW_AT(10311f34)
    if ((uint32_t)rd8(ecx + 2u) << 8u >> 8u == 0u) goto L_10311f63;
    eax = (eax & 0xffff00ffu) | (uint32_t)rd8(ecx + 2u) << 8u;
    COW_AT(10311f3b)
    if (rd8(esi) != (uint8_t)(eax >> 8u))
    {
        eax = (eax & 0xffffff00u) | rd8(esi);
        goto L_10311f08;
    }
    eax = (eax & 0xffffff00u) | rd8(esi);
    esi = esi + 2u;
    COW_AT(10311f44)
    if (rd8(ecx + 3u) == 0u) goto L_10311f63;
    eax = (eax & 0xffffff00u) | rd8(ecx + 3u);
    COW_AT(10311f4b)
    if ((uint8_t)eax == (uint32_t)rd8(esi - 1u) << 8u >> 8u)
    {
        eax = (eax & 0xffff00ffu) | (uint32_t)rd8(esi - 1u) << 8u;
        ecx = ecx + 2u;
        goto L_10311f34;
    }
    eax = (eax & 0xffff00ffu) | (uint32_t)rd8(esi - 1u) << 8u;
    COW_AT(10311f55)
    goto L_10311f08;
L_10311f57: ;
    COW_AT(10311f57)
    g->esp = sp0;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x10315216u), (uint8_t)edx, arg2, edx);
L_10311f63: ;
    COW_AT(10311f63)
    return edi - 1u;
L_10311f6a: ;
    COW_AT(10311f6a)
    return arg1;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10311ef0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10311f01u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t edx;
        uint32_t esi;
        uint32_t in_eax;
        in_eax = g->eax;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0xcu;
        g->ecx = arg2;
        g->edi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x10311f08u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10311f15u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        g->ecx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x10311f19u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        g->ecx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x10311f1cu:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        g->ecx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x10311f20u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        g->ecx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x10311f24u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10311f2au:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        g->ecx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x10311f31u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        g->ecx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x10311f34u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10311f3bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10311f44u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10311f4bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10311f55u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10311f57u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        g->ecx = arg2;
        (void)sp0;
        return 1;
    }
    case 0x10311f63u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x10311f6au:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0xcu;
        g->edi = arg1;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10311ef0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10311ef0(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
