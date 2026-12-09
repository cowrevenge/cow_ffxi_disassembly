/* f_0x10326b00 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_10326b00(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
    uint32_t sp2_10326b41;
    uint32_t sp2_10326b51;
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
    case 0x10326b12u: sp2 = sp0 - 0x18000u; in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326b12;
    case 0x10326b25u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326b25;
    case 0x10326b29u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326b29;
    case 0x10326b3du: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326b3d;
    case 0x10326b3fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326b3f;
    case 0x10326b41u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326b41;
    default: break;
    }
#endif

    COW_AT(10326b00)
    sp2 = rd32(in_ebp - 0x18u);
    t1 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    if (1u)
    {
        edx = in_edx;
        goto L_10326b3f;
    }
    esi = rd32(in_ebp - 0x20u);
    COW_AT(10326b12)
    wr32(sp2 - 4u, esi);
    wr32(sp2 - 8u, 0u);
    t2 = rd32(in_ebp + 0x1cu);
    wr32(sp2 - 0xcu, t2);
    t3 = rd32(in_ebp + 0x18u);
    wr32(sp2 - 0x10u, t3);
    wr32(sp2 - 0x14u, 1u);
    t4 = rd32(in_ebp + 0x20u);
    wr32(sp2 - 0x18u, t4);
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 0u;
    g->eax = in_eax;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp2;
    COW_RET(0x10326b25u);
    t5 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6, t4, 1u, t3, t2, 0u, esi);   /* kernel32.dll!MultiByteToWideChar */
    t6 = g->ecx;
    t7 = g->edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    COW_AT(10326b25)
    if (eax == 0u) goto L_10326b3f;
    COW_AT(10326b29)
    wr32(sp2 - 4u, esi);
    wr32(sp2 - 8u, 0u);
    t8 = rd32(in_ebp - 0x1cu);
    wr32(sp2 - 0xcu, t8);
    t9 = rd32(in_ebp - 0x24u);
    wr32(sp2 - 0x10u, t9);
    t10 = rd32(in_ebp + 0xcu);
    wr32(sp2 - 0x14u, t10);
    t11 = rd32(in_ebp + 8u);
    wr32(sp2 - 0x18u, t11);
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 0u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x10326b3du);
    t12 = cow_stdcall(g, rd32(COW_IMG(0x103292b0u)), 6, t11, t10, t9, t8, 0u, esi);   /* kernel32.dll!CompareStringW */
    t13 = g->edx;
    eax = t12;
    edx = t13;
    COW_AT(10326b3d)
L_10326b41: ;
    COW_AT(10326b41)
    sp2_10326b41 = sp2;
    sp2 = in_ebp - 0x4cu;
    t14 = rd32(in_ebp - 0x10u);
    wr32(g->fs_base, t14);
    sp2_10326b51 = sp2;
    sp2 = in_ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x10326b52u), "returns from another frame");
    g->ebx = rd32(sp2_10326b51 + 8u);
    g->esi = rd32(sp2_10326b51 + 4u);
    g->edi = rd32(sp2_10326b51);
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
L_10326b3f: ;
    COW_AT(10326b3f)
    eax = 0u;
    goto L_10326b41;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10326b00(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10326b12u:
    {
        uint32_t esi;
        uint32_t in_eax;
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edx;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10326b25u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10326b29u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10326b3du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        (void)sp0;
        return 1;
    }
    case 0x10326b3fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        (void)sp0;
        return 1;
    }
    case 0x10326b41u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10326b00(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10326b00(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
