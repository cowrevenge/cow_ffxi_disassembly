/* f_0x10204683 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
uint32_t cow_fn_10204683(Guest* g)
{
    uint32_t eax;
    uint32_t edi;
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
    case 0x10204692u: eax = g->eax; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); goto E_10204692;
    case 0x10204697u: eax = g->eax; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); goto E_10204697;
    case 0x102046bdu: eax = g->eax; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102046bd;
    case 0x102046d1u: eax = g->eax; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102046d1;
    case 0x102046d9u: eax = g->eax; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102046d9;
    case 0x102046dbu: eax = g->eax; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); goto E_102046db;
    case 0x102046e3u: eax = g->eax; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102046e3;
    case 0x102046efu: eax = g->eax; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102046ef;
    case 0x102046fcu: eax = g->eax; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102046fc;
    default: break;
    }
#endif

    COW_AT(10204683)
    wr32(sp0 - 0x10u, in_ebx);
    wr32(sp0 - 0x14u, in_esi);
    wr32(sp0 - 0x18u, in_edi);
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
    edi = COW_IMG(0x10663dc0u);
    loc_10 = in_ebx;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_10204692: ;
    COW_AT(10204692)
    t1 = rd8(edi + 0x7au);
    if ((uint8_t)t1 == 0u)
    {
    COW_AT(102046db)
        wr32(sp0 - 0x1cu, esi);
        g->eax = eax;
        g->esp = sp0 - 0x18u;
        COW_RET(0x102046e3u);
        t10 = cow_fastcall(g, COW_IMG(0x10201f80u), in_ebp, edx, 1, esi);
        t11 = g->edx;
        eax = t10;
        edx = t11;
    }
    else
    {
    COW_AT(10204697)
        wr32(sp0 - 0x1cu, 1u);
        wr32(sp0 - 0x20u, 1u);
        wr32(sp0 - 0x24u, esi);
        wr32(sp0 - 0x28u, sp0 - 8u);
        t2 = rd32(in_ebp + 8u);
        wr16(sp0 - 8u, 0u);
        wr16(sp0 - 6u, 0u);
        wr16(sp0 - 4u, 0u);
        wr16(sp0 - 2u, 0u);
        g->ebx = 0u;
        g->edi = edi;
        g->eax = sp0 - 8u;
        g->esp = sp0 - 0x18u;
        COW_RET(0x102046bdu);
        t3 = cow_fastcall(g, COW_IMG(0x10118900u), t2, edx, 4, sp0 - 8u, esi, 1u, 1u);
        eax = t3;
    COW_AT(102046bd)
        wr32(sp0 - 0x1cu, edi);
        t4 = rd32(sp0 - 6u);
        wr32(sp0 - 0x20u, t4);
        t5 = rd32(sp0 - 8u);
        wr32(sp0 - 0x24u, t5);
        wr32(sp0 - 0x28u, 1u);
        g->eax = eax;
        g->edx = t5;
        g->esp = sp0 - 0x18u;
        COW_RET(0x102046d1u);
        t6 = cow_thiscall(g, COW_IMG(0x10202720u), in_ebp, 4, 1u, t5, t4, edi);
        t7 = g->edx;
        eax = t6;
        edx = t7;
    COW_AT(102046d1)
        wr32(sp0 - 0x1cu, esi);
        g->eax = eax;
        g->esp = sp0 - 0x18u;
        COW_RET(0x102046d9u);
        t8 = cow_fastcall(g, COW_IMG(0x10201f50u), in_ebp, edx, 1, esi);
        t9 = g->edx;
        eax = t8;
        edx = t9;
    COW_AT(102046d9)
    }
    COW_AT(102046e3)
    if ((int32_t)(edi + 0x7cu) <= (int32_t)COW_IMG(0x1066402cu))
    {
        esi = esi + 1u;
        edi = edi + 0x7cu;
        loc_10 = rd32(sp0 - 0x10u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_18 = rd32(sp0 - 0x18u);
        goto L_10204692;
    }
    edi = edi + 0x7cu;
    COW_AT(102046ef)
    wr32(sp0 - 0x1cu, 0xffffffffu);
    wr32(sp0 - 0x20u, 0xffffffffu);
    wr32(sp0 - 0x24u, 1u);
    g->edi = edi;
    g->eax = eax;
    g->esp = sp0 - 0x18u;
    COW_RET(0x102046fcu);
    t12 = cow_fastcall(g, COW_IMG(0x10202110u), in_ebp, edx, 3, 1u, 0xffffffffu, 0xffffffffu);
    t13 = g->edx;
    eax = t12;
    edx = t13;
    COW_AT(102046fc)
    g->ebx = rd32(sp0 - 0x10u);
    g->esi = rd32(sp0 - 0x14u);
    g->edi = rd32(sp0 - 0x18u);
    g->ebp = rd32(sp0 - 0xcu);
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10204683(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp + 0xcu;
    switch (at)
    {
    case 0x10204692u:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_18;
        eax = g->eax;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10204697u:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_18;
        eax = g->eax;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102046bdu:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        wr32(sp0 - 0x28u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x102046d1u:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102046d9u:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102046dbu:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_18;
        eax = g->eax;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102046e3u:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102046efu:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102046fcu:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10204683(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0xcu;
    const uint32_t r = cow_fn_10204683(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
