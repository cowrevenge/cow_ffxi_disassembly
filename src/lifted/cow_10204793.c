/* f_0x10204793 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
uint32_t cow_fn_10204793(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g) + 0xcu;
    uint32_t in_eax = g->eax;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 44u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102047a2u: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); goto E_102047a2;
    case 0x102047a7u: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); goto E_102047a7;
    case 0x102047cdu: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_102047cd;
    case 0x102047e1u: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_102047e1;
    case 0x102047e9u: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_102047e9;
    case 0x102047ebu: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); goto E_102047eb;
    case 0x102047f3u: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_102047f3;
    case 0x102047ffu: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_102047ff;
    case 0x1020480cu: eax = g->eax; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_1020480c;
    default: break;
    }
#endif

    COW_AT(10204793)
    wr32(sp0 - 0x10u, in_ebx);
    wr32(sp0 - 0x14u, in_ebp);
    wr32(sp0 - 0x18u, in_esi);
    eax = in_eax;
    edx = in_edx;
    ebp = COW_IMG(0x106640a8u);
    esi = 1u;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
L_102047a2: ;
    COW_AT(102047a2)
    t1 = rd8(ebp + 0x7au);
    if ((uint8_t)t1 == 0u)
    {
    COW_AT(102047eb)
        wr32(sp0 - 0x1cu, esi);
        g->eax = eax;
        g->esp = sp0 - 0x18u;
        COW_RET(0x102047f3u);
        t10 = cow_fastcall(g, COW_IMG(0x10201f80u), in_edi, edx, 1, esi);
        t11 = g->edx;
        eax = t10;
        edx = t11;
    }
    else
    {
    COW_AT(102047a7)
        wr32(sp0 - 0x1cu, 1u);
        wr32(sp0 - 0x20u, 1u);
        wr32(sp0 - 0x24u, esi);
        wr32(sp0 - 0x28u, sp0 - 8u);
        t2 = rd32(in_edi + 8u);
        wr16(sp0 - 8u, 0u);
        wr16(sp0 - 6u, 0u);
        wr16(sp0 - 4u, 0u);
        wr16(sp0 - 2u, 0u);
        g->ebx = 0u;
        g->eax = sp0 - 8u;
        g->esp = sp0 - 0x18u;
        COW_RET(0x102047cdu);
        t3 = cow_fastcall(g, COW_IMG(0x10118900u), t2, edx, 4, sp0 - 8u, esi, 1u, 1u);
        eax = t3;
    COW_AT(102047cd)
        wr32(sp0 - 0x1cu, ebp);
        t4 = rd32(sp0 - 6u);
        wr32(sp0 - 0x20u, t4);
        t5 = rd32(sp0 - 8u);
        wr32(sp0 - 0x24u, t5);
        wr32(sp0 - 0x28u, 2u);
        g->eax = eax;
        g->edx = t5;
        g->esp = sp0 - 0x18u;
        COW_RET(0x102047e1u);
        t6 = cow_thiscall(g, COW_IMG(0x10202720u), in_edi, 4, 2u, t5, t4, ebp);
        t7 = g->edx;
        eax = t6;
        edx = t7;
    COW_AT(102047e1)
        wr32(sp0 - 0x1cu, esi);
        g->eax = eax;
        g->esp = sp0 - 0x18u;
        COW_RET(0x102047e9u);
        t8 = cow_fastcall(g, COW_IMG(0x10201f50u), in_edi, edx, 1, esi);
        t9 = g->edx;
        eax = t8;
        edx = t9;
    COW_AT(102047e9)
    }
    COW_AT(102047f3)
    if ((int32_t)(ebp + 0x7cu) <= (int32_t)COW_IMG(0x10664314u))
    {
        ebp = ebp + 0x7cu;
        esi = esi + 1u;
        loc_10 = rd32(sp0 - 0x10u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_18 = rd32(sp0 - 0x18u);
        goto L_102047a2;
    }
    COW_AT(102047ff)
    wr32(sp0 - 0x1cu, 0xffffffffu);
    wr32(sp0 - 0x20u, 0xffffffffu);
    wr32(sp0 - 0x24u, 2u);
    g->eax = eax;
    g->esp = sp0 - 0x18u;
    COW_RET(0x1020480cu);
    t12 = cow_fastcall(g, COW_IMG(0x10202110u), in_edi, edx, 3, 2u, 0xffffffffu, 0xffffffffu);
    t13 = g->edx;
    eax = t12;
    edx = t13;
    COW_AT(1020480c)
    g->ebx = rd32(sp0 - 0x10u);
    g->esi = rd32(sp0 - 0x18u);
    g->edi = rd32(sp0 - 0xcu);
    g->ebp = rd32(sp0 - 0x14u);
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10204793(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp + 0xcu;
    switch (at)
    {
    case 0x102047a2u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_18;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102047a7u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_18;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102047cdu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        wr32(sp0 - 0x28u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x102047e1u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102047e9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102047ebu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_18;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102047f3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102047ffu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x1020480cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10204793(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0xcu;
    const uint32_t r = cow_fn_10204793(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
