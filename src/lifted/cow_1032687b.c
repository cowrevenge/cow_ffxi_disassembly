/* f_0x1032687b - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1032687b(Guest* g)
{
    uint32_t al_m1000000c;
    uint32_t al_m10000010;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t sp2;
    uint32_t sp2_103268c4;
    uint32_t sp2_103268d4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x1032688au: sp2 = sp0 - 0x18000u; in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebp = g->ebp; goto E_1032688a;
    case 0x1032689au: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_1032689a;
    case 0x1032689eu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_1032689e;
    case 0x103268a5u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_103268a5;
    case 0x103268a9u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_103268a9;
    case 0x103268afu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; al_m10000010 = rd32(sp0 - 0x18010u); al_m1000000c = rd32(sp0 - 0x1800cu); goto E_103268af;
    case 0x103268c0u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_103268c0;
    case 0x103268c2u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_103268c2;
    case 0x103268c4u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; goto E_103268c4;
    default: break;
    }
#endif

    COW_AT(1032687b)
    sp2 = rd32(in_ebp - 0x18u);
    t1 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    if (1u)
    {
        edx = in_edx;
        goto L_103268c2;
    }
    COW_AT(1032688a)
    t2 = rd32(in_ebp - 0x1cu);
    wr32(sp2 - 4u, t2);
    wr32(sp2 - 8u, 0u);
    t3 = rd32(in_ebp + 0xcu);
    wr32(sp2 - 0xcu, t3);
    t4 = rd32(in_ebp + 8u);
    wr32(sp2 - 0x10u, t4);
    g->esi = 0u;
    g->edi = 0u;
    g->eax = in_eax;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp2;
    COW_RET(0x1032689au);
    t5 = cow_stdcall(g, rd32(COW_IMG(0x103292a8u)), 4, t4, t3, 0u, t2);   /* kernel32.dll!GetLocaleInfoW */
    t6 = g->ecx;
    t7 = g->edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    COW_AT(1032689a)
    if (eax == 0u) goto L_103268c2;
    COW_AT(1032689e)
    t8 = rd32(in_ebp + 0x14u);
    wr32(sp2 - 4u, 0u);
    wr32(sp2 - 8u, 0u);
    if (t8 != 0u)
    {
    COW_AT(103268a9)
        t9 = rd32(in_ebp + 0x14u);
        wr32(sp2 - 0xcu, t9);
        t10 = rd32(in_ebp + 0x10u);
        wr32(sp2 - 0x10u, t10);
        al_m1000000c = t9;
        al_m10000010 = t10;
    }
    else
    {
    COW_AT(103268a5)
        wr32(sp2 - 0xcu, 0u);
        wr32(sp2 - 0x10u, 0u);
        al_m1000000c = 0u;
        al_m10000010 = 0u;
    }
    COW_AT(103268af)
    wr32(sp2 - 0x14u, 0xffffffffu);
    wr32(sp2 - 0x18u, 0u);
    wr32(sp2 - 0x1cu, 0x220u);
    t11 = rd32(in_ebp + 0x18u);
    wr32(sp2 - 0x20u, t11);
    g->esi = 0u;
    g->edi = 0u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x103268c0u);
    t12 = cow_stdcall(g, rd32(COW_IMG(0x10329154u)), 8, t11, 0x220u, 0u, 0xffffffffu, al_m10000010, al_m1000000c, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
    t13 = g->edx;
    eax = t12;
    edx = t13;
    COW_AT(103268c0)
L_103268c4: ;
    COW_AT(103268c4)
    sp2_103268c4 = sp2;
    sp2 = in_ebp - 0x30u;
    t14 = rd32(in_ebp - 0x10u);
    wr32(g->fs_base, t14);
    sp2_103268d4 = sp2;
    sp2 = in_ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x103268d5u), "returns from another frame");
    g->ebx = rd32(sp2_103268d4 + 8u);
    g->esi = rd32(sp2_103268d4 + 4u);
    g->edi = rd32(sp2_103268d4);
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
L_103268c2: ;
    COW_AT(103268c2)
    eax = 0u;
    goto L_103268c4;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1032687b(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1032688au:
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
        g->esi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1032689au:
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
        g->esi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1032689eu:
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
        g->esi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x103268a5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18008u;
        g->esi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x18008u, 0u);
        wr32(sp0 - 0x18004u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x103268a9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18008u;
        g->esi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x18008u, 0u);
        wr32(sp0 - 0x18004u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x103268afu:
    {
        uint32_t al_m1000000c;
        uint32_t al_m10000010;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        al_m10000010 = rd32(sp0 - 0x18010u);
        al_m1000000c = rd32(sp0 - 0x1800cu);
        g->esp = sp0 - 0x18010u;
        g->esi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x18008u, 0u);
        wr32(sp0 - 0x18004u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x103268c0u:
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
    case 0x103268c2u:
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
    case 0x103268c4u:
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
void cow_adapter_1032687b(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1032687b(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
