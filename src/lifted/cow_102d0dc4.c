/* f_0x102d0dc4 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_102d0dc4(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t sp0 = COW_ENTRY_SP0(g) + 0x4u;
    uint32_t in_edx = g->edx;
    uint32_t in_edi = g->edi;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102d0dd8u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 0x10u); goto E_102d0dd8;
    case 0x102d0df2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 0x10u); goto E_102d0df2;
    case 0x102d0df6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 0x10u); goto E_102d0df6;
    case 0x102d0dfcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 0x10u); goto E_102d0dfc;
    case 0x102d0e08u: eax = g->eax; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 0x10u); goto E_102d0e08;
    case 0x102d0e0au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 0x10u); goto E_102d0e0a;
    case 0x102d0e0fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 0x10u); goto E_102d0e0f;
    case 0x102d0e1au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 0x10u); goto E_102d0e1a;
    case 0x102d0e28u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 0x10u); goto E_102d0e28;
    case 0x102d0e2cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; g->ebp = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 0x10u); goto E_102d0e2c;
    default: break;
    }
#endif

    COW_AT(102d0dc4)
    t1 = rd32(in_edi + 0x104u);
    wr32(sp0 + 4u, t1);
    if ((int32_t)(t1 - 1u) <= 0)
    {
        eax = t1 - 1u;
        edx = in_edx;
        esi = t1;
    }
    else
    {
        eax = t1 - 1u;
        esi = t1;
    COW_AT(102d0dd8)
        edx = in_edx;
        ebx = eax * 4u + in_edi + 0x110u;
        ebp = eax * 0xccu + in_edx + 0x2af0u;
L_102d0df6: ;
    COW_AT(102d0df6)
        t2 = rd32(ebp);
        if (t2 != 0u) goto L_102d0e2c;
    COW_AT(102d0dfc)
        if ((int32_t)rd32(in_edi + 0x10cu) <= 0) goto L_102d0e1a;
        esi = rd32(in_edi + 0x10cu);
    COW_AT(102d0e08)
        ecx = 0u;
        edx = ebx;
L_102d0e0a: ;
    COW_AT(102d0e0a)
        t3 = rd32(edx);
        if (t3 != 0u) goto L_102d0e28;
    COW_AT(102d0e0f)
        if ((int32_t)(ecx + 1u) < (int32_t)esi)
        {
            ecx = ecx + 1u;
            edx = edx + 0x218u;
            goto L_102d0e0a;
        }
        edx = edx + 0x218u;
L_102d0e1a: ;
    COW_AT(102d0e1a)
        if ((int32_t)(eax - 1u) > 0)
        {
            eax = eax - 1u;
            ebx = ebx - 4u;
            ebp = ebp - 0xccu;
            goto L_102d0df2;
        }
        eax = eax - 1u;
L_102d0e28: ;
    COW_AT(102d0e28)
        esi = rd32(sp0 + 4u);
    }
L_102d0e2c: ;
    COW_AT(102d0e2c)
    wr32(in_edi + 0x104u, eax + 1u);
    t4 = esi - (eax + 1u);
    g->edi = rd32(sp0 - 4u);
    g->edx = edx;
    return (rd32(in_edi + 0x10cu) + 3u) * t4;
L_102d0df2: ;
    COW_AT(102d0df2)
    esi = rd32(sp0 + 4u);
    goto L_102d0df6;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102d0dc4(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp + 0x4u;
    switch (at)
    {
    case 0x102d0dd8u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102d0df2u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102d0df6u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102d0dfcu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102d0e08u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d0e0au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102d0e0fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102d0e1au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102d0e28u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102d0e2cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102d0dc4(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x4u;
    const uint32_t r = cow_fn_102d0dc4(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
