/* f_0x102bcb20 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
void cow_fn_102bcb20(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 44u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102bcb2fu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_esi = g->esi; edi = g->edi; goto E_102bcb2f;
    case 0x102bcb39u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_1c = rd32(sp0 - 0x1cu); goto E_102bcb39;
    case 0x102bcb44u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102bcb44;
    case 0x102bcb4bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102bcb4b;
    case 0x102bcb51u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102bcb51;
    case 0x102bcb56u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102bcb56;
    case 0x102bcb67u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_24 = rd32(sp0 - 0x24u); loc_20 = rd32(sp0 - 0x20u); loc_1c = rd32(sp0 - 0x1cu); goto E_102bcb67;
    case 0x102bcb71u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102bcb71;
    case 0x102bcb76u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102bcb76;
    case 0x102bcb7fu: in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_esi = g->esi; edi = g->edi; goto E_102bcb7f;
    case 0x102bcb8fu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; edi = g->edi; goto E_102bcb8f;
    case 0x102bcb92u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102bcb92;
    default: break;
    }
#endif

    COW_AT(102bcb20)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x18u, in_edi);
    t1 = rd8(rd32(sp0 + 8u));
    if ((uint8_t)t1 != 0x23u)
    {
        edi = rd32(sp0 + 8u);
    COW_AT(102bcb7f)
        wr32(sp0 - 0x1cu, edi);
        wr32(sp0 - 0x20u, COW_IMG(0x103c7b90u));
        wr32(sp0 - 0x24u, COW_IMG(0x103d03e0u));
        g->eax = in_eax;
        g->ecx = self;
        g->esp = sp0 - 0x18u;
        COW_RET(0x102bcb8fu);
        t8 = cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, in_edx, 1, 3, COW_IMG(0x103d03e0u), COW_IMG(0x103c7b90u), edi);
        t9 = g->ecx;
        t10 = g->edx;
        eax = t8;
        ecx = t9;
        edx = t10;
    COW_AT(102bcb8f)
        esi = in_esi;
    }
    else
    {
        edi = rd32(sp0 + 8u);
    COW_AT(102bcb2f)
        wr32(sp0 - 0x1cu, in_esi);
        eax = 0u;
        ecx = edi;
        edx = in_edx;
        esi = sp0 - 0x14u - edi;
        loc_1c = in_esi;
L_102bcb39: ;
    COW_AT(102bcb39)
        t2 = rd8(ecx);
        t3 = rd8(ecx + 1u);
        wr8(ecx + esi, (uint8_t)t3);
        if ((uint8_t)t2 == 0x20u)
        {
            edx = (edx & 0xffffff00u) | t3;
            goto L_102bcb4b;
        }
        edx = (edx & 0xffffff00u) | t3;
    COW_AT(102bcb44)
        if ((int32_t)(eax + 1u) < 15)
        {
            eax = eax + 1u;
            ecx = ecx + 1u;
            loc_1c = rd32(sp0 - 0x1cu);
            goto L_102bcb39;
        }
        eax = eax + 1u;
        ecx = ecx + 1u;
L_102bcb4b: ;
    COW_AT(102bcb4b)
        if ((int32_t)eax <= 1)
        {
            esi = rd32(sp0 - 0x1cu);
            goto L_102bcb76;
        }
        esi = rd32(sp0 - 0x1cu);
    COW_AT(102bcb51)
        if ((int32_t)eax >= 15) goto L_102bcb76;
    COW_AT(102bcb56)
        t4 = rd8(eax + sp0 - 0x15u);
        wr8(eax + sp0 - 0x15u, 0u);
        wr32(sp0 - 0x1cu, eax + edi);
        wr32(sp0 - 0x20u, sp0 - 0x14u);
        wr32(sp0 - 0x24u, COW_IMG(0x103c7bc4u));
        eax = sp0 - 0x14u;
        loc_20 = sp0 - 0x14u;
        loc_24 = COW_IMG(0x103c7bc4u);
L_102bcb67: ;
    COW_AT(102bcb67)
        wr32(sp0 - 0x28u, COW_IMG(0x103d03e0u));
        g->eax = eax;
        g->ecx = ecx;
        g->esp = sp0 - 0x1cu;
        COW_RET(0x102bcb71u);
        t5 = cow_call_regs(g, COW_IMG(0x10314d95u), g->eax, g->ecx, edx, 1, 3, COW_IMG(0x103d03e0u), loc_24, loc_20);
        t6 = g->ecx;
        t7 = g->edx;
        eax = t5;
        ecx = t6;
        edx = t7;
    COW_AT(102bcb71)
    }
    COW_AT(102bcb92)
    wr32(sp0 - 0x1cu, 1u);
    t11 = rd32(sp0 + 4u);
    wr32(sp0 - 0x20u, t11);
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->esp = sp0 - 0x18u;
    COW_RET(0x102bcb9cu);
    cow_fastcall(g, COW_IMG(0x103161a8u), ecx, edx, 2, t11, 1u);
    rt_fatal(g, COW_IMG(0x102bcb97u), "no way on");
L_102bcb76: ;
    COW_AT(102bcb76)
    wr32(sp0 - 0x1cu, eax);
    wr32(sp0 - 0x20u, edi);
    wr32(sp0 - 0x24u, COW_IMG(0x103c7ba4u));
    loc_20 = edi;
    loc_24 = COW_IMG(0x103c7ba4u);
    goto L_102bcb67;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102bcb20(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102bcb2fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcb39u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x1cu;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcb44u:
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
        g->esp = sp0 - 0x1cu;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcb4bu:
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
        g->esp = sp0 - 0x1cu;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcb51u:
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
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcb56u:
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
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcb67u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_20;
        uint32_t loc_24;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_24 = rd32(sp0 - 0x24u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x24u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcb71u:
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
        g->esp = sp0 - 0x28u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcb76u:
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
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcb7fu:
    {
        uint32_t edi;
        uint32_t in_eax;
        uint32_t self;
        uint32_t in_edx;
        uint32_t in_esi;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcb8fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x24u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcb92u:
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
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102bcb20(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_102bcb20(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
