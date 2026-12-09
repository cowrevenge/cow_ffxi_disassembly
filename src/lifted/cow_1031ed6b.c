/* f_0x1031ed6b - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
void cow_fn_1031ed6b(Guest* g)
{
    double d11;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 72u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031ed8cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; in_edi = rd32(sp0 - 0x28u); in_esi = rd32(sp0 - 0x24u); in_ebx = rd32(sp0 - 0x20u); g->ebx = rd32(sp0 - 0x20u); g->edi = rd32(sp0 - 0x28u); g->esi = rd32(sp0 - 0x24u); goto E_1031ed8c;
    case 0x1031ed96u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; in_edi = rd32(sp0 - 0x28u); in_esi = rd32(sp0 - 0x24u); in_ebx = rd32(sp0 - 0x20u); g->ebx = rd32(sp0 - 0x20u); g->edi = rd32(sp0 - 0x28u); g->esi = rd32(sp0 - 0x24u); goto E_1031ed96;
    case 0x1031eda3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; in_edi = rd32(sp0 - 0x28u); in_esi = rd32(sp0 - 0x24u); in_ebx = rd32(sp0 - 0x20u); g->ebx = rd32(sp0 - 0x20u); g->edi = rd32(sp0 - 0x28u); g->esi = rd32(sp0 - 0x24u); goto E_1031eda3;
    case 0x1031edb0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_1031edb0;
    case 0x1031edb7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_1031edb7;
    case 0x1031edbcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_1031edbc;
    case 0x1031edc1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_1031edc1;
    case 0x1031edc6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_1031edc6;
    case 0x1031edcbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_1031edcb;
    case 0x1031edd1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_1031edd1;
    default: break;
    }
#endif

    COW_AT(1031ed6b)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x20u, in_ebx);
    wr32(sp0 - 0x24u, in_esi);
    wr32(sp0 - 0x28u, in_edi);
    wr32(sp0 - 0x2cu, 0u);
    wr32(sp0 - 0x30u, 0u);
    wr32(sp0 - 0x34u, 0u);
    wr32(sp0 - 0x38u, 0u);
    t1 = rd32(sp0 + 8u);
    wr32(sp0 - 0x3cu, t1);
    wr32(sp0 - 0x40u, sp0 - 8u);
    wr32(sp0 - 0x44u, sp0 - 0x1cu);
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->eax = sp0 - 0x1cu;
    g->edx = in_edx;
    g->esp = sp0 - 0x28u;
    COW_RET(0x1031ed8cu);
    t2 = cow_thiscall_cdecl(g, COW_IMG(0x103246d8u), self, 7, sp0 - 0x1cu, sp0 - 8u, t1, 0u, 0u, 0u, 0u);
    t3 = g->ecx;
    t4 = g->edx;
    t5 = g->ebp;
    t6 = g->edi;
    eax = t2;
    ecx = t3;
    edx = t4;
    ebp = t5;
    edi = t6;
    COW_AT(1031ed8c)
    if ((eax & 4u) == 0u)
    {
        ebx = eax;
    COW_AT(1031eda3)
        wr32(sp0 - 0x2cu, ebp - 0xcu);
        wr32(sp0 - 0x30u, ebp - 0x18u);
        g->esi = 0u;
        g->eax = ebp - 0x18u;
        g->esp = sp0 - 0x28u;
        COW_RET(0x1031edb0u);
        t7 = cow_cdecl(g, COW_IMG(0x10323837u), 2, ebp - 0x18u, ebp - 0xcu);
        eax = t7;
    COW_AT(1031edb0)
        if ((ebx & 2u) != 0u) goto L_1031edbc;
    COW_AT(1031edb7)
        if (eax != 1u) goto L_1031edc1;
L_1031edbc: ;
    COW_AT(1031edbc)
        edi = 0x80u;
L_1031edc1: ;
    COW_AT(1031edc1)
        if (ebx & 1u) goto L_1031edcb;
    COW_AT(1031edc6)
        if (eax != 2u) goto L_1031edd1;
L_1031edcb: ;
    COW_AT(1031edcb)
        edi = edi | 0x100u;
    }
    else
    {
    COW_AT(1031ed96)
        wr32(ebp - 0xcu, 0u);
        wr32(ebp - 8u, 0u);
        edi = 0x200u;
    }
L_1031edd1: ;
    COW_AT(1031edd1)
    t8 = rd32(ebp + 8u);
    t9 = rd32(ebp - 4u);
    t10 = rd32(ebp + 0xcu);
    d11 = rdf64(ebp - 0xcu);
    wr32(t8, edi);
    t12 = rd32(sp0 - 0x28u);
    wrf64(t8 + 0x10u, d11);
    t13 = rd32(sp0 - 0x24u);
    wr32(t8 + 4u, t9 - t10);
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x1031ede9u), "returns from another frame");
    g->ebx = rd32(sp0 - 0x20u);
    g->esi = t13;
    g->edi = t12;
    g->ebp = rd32(sp2);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031ed6b(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031ed8cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x28u);
        in_esi = rd32(sp0 - 0x24u);
        in_ebx = rd32(sp0 - 0x20u);
        g->esp = sp0 - 0x44u;
        g->esi = 0u;
        wr32(sp0 - 0x44u, sp0 - 0x1cu);
        wr32(sp0 - 0x40u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1031ed96u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x28u);
        in_esi = rd32(sp0 - 0x24u);
        in_ebx = rd32(sp0 - 0x20u);
        g->esp = sp0 - 0x28u;
        g->esi = 0u;
        wr32(sp0 - 0x44u, sp0 - 0x1cu);
        wr32(sp0 - 0x40u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1031eda3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x28u);
        in_esi = rd32(sp0 - 0x24u);
        in_ebx = rd32(sp0 - 0x20u);
        g->esp = sp0 - 0x28u;
        g->esi = 0u;
        wr32(sp0 - 0x44u, sp0 - 0x1cu);
        wr32(sp0 - 0x40u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1031edb0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x30u;
        wr32(sp0 - 0x44u, sp0 - 0x1cu);
        wr32(sp0 - 0x40u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1031edb7u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x28u;
        wr32(sp0 - 0x44u, sp0 - 0x1cu);
        wr32(sp0 - 0x40u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1031edbcu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x28u;
        wr32(sp0 - 0x44u, sp0 - 0x1cu);
        wr32(sp0 - 0x40u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1031edc1u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x28u;
        wr32(sp0 - 0x44u, sp0 - 0x1cu);
        wr32(sp0 - 0x40u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1031edc6u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x28u;
        wr32(sp0 - 0x44u, sp0 - 0x1cu);
        wr32(sp0 - 0x40u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1031edcbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x28u;
        wr32(sp0 - 0x44u, sp0 - 0x1cu);
        wr32(sp0 - 0x40u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1031edd1u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x28u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031ed6b(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1031ed6b(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
