/* f_0x10323f62 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_10323f62(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
    uint32_t sp2_10323fc8;
    uint32_t sp2_10323fd8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10323f71u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10323f71;
    case 0x10323f78u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10323f78;
    case 0x10323f7du: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10323f7d;
    case 0x10323fa2u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10323fa2;
    case 0x10323fadu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10323fad;
    case 0x10323fb4u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10323fb4;
    case 0x10323fbeu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10323fbe;
    case 0x10323fc6u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10323fc6;
    case 0x10323fc8u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10323fc8;
    default: break;
    }
#endif

    COW_AT(10323f62)
    sp2 = rd32(in_ebp - 0x18u);
    t1 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    if (1u)
    {
        edx = in_edx;
        goto L_10323fc6;
    }
    COW_AT(10323f71)
    if (rd32(in_ebp + 0x1cu) != 0u)
    {
        eax = rd32(in_ebp + 0x1cu);
    }
    else
    {
    COW_AT(10323f78)
        eax = rd32(COW_IMG(0x109b27b8u));
    }
    COW_AT(10323f7d)
    t2 = rd16(rd32(in_ebp + 0x10u) * 2u);
    t3 = rd32(in_ebp + 0x10u);
    wr16(t3 * 2u, (uint16_t)(t2 | 0xffffu));
    t4 = rd16(t3 * 2u - 2u);
    wr16(t3 * 2u - 2u, (uint16_t)(t4 | 0xffffu));
    wr32(sp2 - 4u, 0u);
    t5 = rd32(in_ebp - 0x28u);
    wr32(sp2 - 8u, t5);
    t6 = rd32(in_ebp - 0x2cu);
    wr32(sp2 - 0xcu, t6);
    t7 = rd32(in_ebp + 8u);
    wr32(sp2 - 0x10u, t7);
    wr32(sp2 - 0x14u, eax);
    g->ebx = 0u;
    g->esi = t3 * 2u;
    g->edi = t3 * 2u;
    g->eax = eax;
    g->ecx = t3;
    g->edx = in_edx;
    g->esp = sp2;
    COW_RET(0x10323fa2u);
    t8 = cow_stdcall(g, rd32(COW_IMG(0x103292c4u)), 5, eax, t7, t6, t5, 0u);   /* kernel32.dll!GetStringTypeA */
    t9 = g->ecx;
    t10 = g->edx;
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = t3 * 2u;
    edi = t3 * 2u;
    COW_AT(10323fa2)
    wr32(in_ebp - 0x20u, eax);
    t11 = rd16(esi - 2u);
    if ((uint16_t)t11 == 0xffffu) goto L_10323fc6;
    COW_AT(10323fad)
    t12 = rd16(esi);
    if ((uint16_t)t12 != 0xffffu) goto L_10323fc6;
    COW_AT(10323fb4)
    wr32(sp2 - 4u, edi);
    wr32(sp2 - 8u, 0u);
    t13 = rd32(in_ebp + 0x14u);
    wr32(sp2 - 0xcu, t13);
    g->ebx = 0u;
    g->esi = esi;
    g->edi = edi;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x10323fbeu);
    cow_cdecl(g, COW_IMG(0x10314a10u), 3, t13, 0u, edi);
    t14 = g->edx;
    edx = t14;
    COW_AT(10323fbe)
    eax = rd32(in_ebp - 0x20u);
L_10323fc8: ;
    COW_AT(10323fc8)
    sp2_10323fc8 = sp2;
    sp2 = in_ebp - 0x38u;
    t15 = rd32(in_ebp - 0x10u);
    wr32(g->fs_base, t15);
    sp2_10323fd8 = sp2;
    sp2 = in_ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x10323fd9u), "returns from another frame");
    g->ebx = rd32(sp2_10323fd8 + 8u);
    g->esi = rd32(sp2_10323fd8 + 4u);
    g->edi = rd32(sp2_10323fd8);
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
L_10323fc6: ;
    COW_AT(10323fc6)
    eax = 0u;
    goto L_10323fc8;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10323f62(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10323f71u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323f78u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323f7du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        /* the block writes through 2*[ebp+0x10] (the fix zeroes ebx, as the block requires) and a
           state cannot name that index: whatever it pins gets doubled. Name a writable pair instead,
           from the frame entry_arm has just checked is committed - esp+0x40 and esp+0x3e, both inside
           it (esp itself is page-aligned, so the -2 word must not be taken below the base). */
        wr32(g->ebp + 0x10u, (g->esp + 0x40u) >> 1u);   /* the array the block ORs 0xffff into */
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323fa2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323fadu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323fb4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323fbeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1800cu;
        (void)sp0;
        return 1;
    }
    case 0x10323fc6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        (void)sp0;
        return 1;
    }
    case 0x10323fc8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10323f62(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10323f62(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
