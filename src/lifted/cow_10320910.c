/* f_0x10320910 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_10320910(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t sp2;
    uint32_t sp2_1032094a;
    uint32_t sp2_1032095a;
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
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1032091fu: sp2 = sp0 - 0x18000u; in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebp = g->ebp; goto E_1032091f;
    case 0x10320934u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_10320934;
    case 0x10320938u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_10320938;
    case 0x10320946u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_10320946;
    case 0x10320948u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_10320948;
    case 0x1032094au: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_1032094a;
    default: break;
    }
#endif

    COW_AT(10320910)
    sp2 = rd32(in_ebp - 0x18u);
    t1 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    if (1u)
    {
        edx = in_edx;
        goto L_10320948;
    }
    COW_AT(1032091f)
    t2 = rd32(in_ebp - 0x20u);
    wr32(sp2 - 4u, t2);
    wr32(sp2 - 8u, 0u);
    t3 = rd32(in_ebp + 0x10u);
    wr32(sp2 - 0xcu, t3);
    t4 = rd32(in_ebp + 0xcu);
    wr32(sp2 - 0x10u, t4);
    wr32(sp2 - 0x14u, 1u);
    t5 = rd32(in_ebp + 0x18u);
    wr32(sp2 - 0x18u, t5);
    g->ebx = 0u;
    g->esi = 0u;
    g->eax = in_eax;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp2;
    COW_RET(0x10320934u);
    t6 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6, t5, 1u, t4, t3, 0u, t2);   /* kernel32.dll!MultiByteToWideChar */
    t7 = g->ecx;
    t8 = g->edx;
    eax = t6;
    ecx = t7;
    edx = t8;
    COW_AT(10320934)
    if (eax == 0u) goto L_10320948;
    COW_AT(10320938)
    t9 = rd32(in_ebp + 0x14u);
    wr32(sp2 - 4u, t9);
    wr32(sp2 - 8u, eax);
    wr32(sp2 - 0xcu, 0u);
    t10 = rd32(in_ebp + 8u);
    wr32(sp2 - 0x10u, t10);
    g->ebx = 0u;
    g->esi = 0u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x10320946u);
    t11 = cow_stdcall(g, rd32(COW_IMG(0x103292c8u)), 4, t10, 0u, eax, t9);   /* kernel32.dll!GetStringTypeW */
    t12 = g->edx;
    eax = t11;
    edx = t12;
    COW_AT(10320946)
L_1032094a: ;
    COW_AT(1032094a)
    sp2_1032094a = sp2;
    sp2 = in_ebp - 0x34u;
    t13 = rd32(in_ebp - 0x10u);
    wr32(g->fs_base, t13);
    sp2_1032095a = sp2;
    sp2 = in_ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x1032095bu), "returns from another frame");
    g->ebx = rd32(sp2_1032095a + 8u);
    g->esi = rd32(sp2_1032095a + 4u);
    g->edi = rd32(sp2_1032095a);
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
L_10320948: ;
    COW_AT(10320948)
    eax = 0u;
    goto L_1032094a;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10320910(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1032091fu:
    {
        uint32_t in_eax;
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edx;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10320934u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10320938u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10320946u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18000u;
        (void)sp0;
        return 1;
    }
    case 0x10320948u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18000u;
        (void)sp0;
        return 1;
    }
    case 0x1032094au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18000u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10320910(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10320910(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
