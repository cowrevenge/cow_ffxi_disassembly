/* f_0x102e7446 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_102e7446(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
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
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 52u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102e7461u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_edi = rd32(sp0 - 0x18u); g->edi = rd32(sp0 - 0x18u); goto E_102e7461;
    case 0x102e7467u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_edi = rd32(sp0 - 0x18u); g->edi = rd32(sp0 - 0x18u); goto E_102e7467;
    case 0x102e7489u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_102e7489;
    case 0x102e748du: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_102e748d;
    case 0x102e7493u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_102e7493;
    case 0x102e7498u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_102e7498;
    case 0x102e74a1u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_102e74a1;
    case 0x102e74abu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_102e74ab;
    case 0x102e74b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; loc_18 = rd32(sp0 - 0x18u); goto E_102e74b4;
    case 0x102e74bcu: eax = g->eax; ecx = g->ecx; edx = g->edx; loc_18 = rd32(sp0 - 0x18u); goto E_102e74bc;
    case 0x102e74c7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; goto E_102e74c7;
    case 0x102e74cbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; goto E_102e74cb;
    case 0x102e74d7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; loc_18 = rd32(sp0 - 0x18u); goto E_102e74d7;
    case 0x102e74dcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; loc_18 = rd32(sp0 - 0x18u); goto E_102e74dc;
    default: break;
    }
#endif

    COW_AT(102e7446)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x18u, in_edi);
    wr32(sp0 - 0x1cu, sp0 - 8u);
    wr32(sp0 - 0x20u, COW_IMG(0x10346420u));
    wr32(sp0 - 0x24u, 0x80000002u);
    g->eax = sp0 - 8u;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x18u;
    COW_RET(0x102e7461u);
    t1 = cow_stdcall(g, rd32(COW_IMG(0x10329008u)), 3, 0x80000002u, COW_IMG(0x10346420u), sp0 - 8u);   /* advapi32.dll!RegOpenKeyA */
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(102e7461)
    if (eax != 0u)
    {
        loc_18 = in_edi;
        goto L_102e74b4;
    }
    COW_AT(102e7467)
    wr32(sp0 - 0x1cu, sp0 - 0xcu);
    wr32(sp0 - 0x20u, sp0 - 0x14u);
    wr32(sp0 - 0x24u, sp0 - 0x10u);
    wr32(sp0 - 0x28u, 0u);
    wr32(sp0 - 0x2cu, COW_IMG(0x1034643cu));
    t4 = rd32(sp0 - 8u);
    wr32(sp0 - 0x30u, t4);
    wr32(sp0 - 0xcu, 4u);
    g->eax = sp0 - 0x10u;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x18u;
    COW_RET(0x102e7489u);
    t5 = cow_stdcall(g, rd32(COW_IMG(0x1032900cu)), 6, t4, COW_IMG(0x1034643cu), 0u, sp0 - 0x10u, sp0 - 0x14u, sp0 - 0xcu);   /* advapi32.dll!RegQueryValueExA */
    t6 = g->ecx;
    t7 = g->edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    COW_AT(102e7489)
    if (eax != 0u) goto L_102e74ab;
    COW_AT(102e748d)
    t8 = rd32(sp0 - 0x10u);
    if (t8 != 4u) goto L_102e74ab;
    COW_AT(102e7493)
    t9 = rd32(sp0 - 0x14u);
    if (t9 == 0u) goto L_102e74ab;
    COW_AT(102e7498)
    t10 = rd32(sp0 - 8u);
    wr32(sp0 - 0x1cu, t10);
    g->edx = edx;
    g->esp = sp0 - 0x18u;
    COW_RET(0x102e74a1u);
    cow_stdcall(g, rd32(COW_IMG(0x10329024u)), 1, t10);   /* advapi32.dll!RegCloseKey */
    t11 = g->edx;
    edx = t11;
    COW_AT(102e74a1)
    wr32(COW_IMG(0x103ccc50u), 0u);
    eax = 0u;
    ebp = sp0 - 4u;
    loc_18 = rd32(sp0 - 0x18u);
L_102e74dc: ;
    COW_AT(102e74dc)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x102e74deu), "returns from another frame");
    g->edi = loc_18;
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
L_102e74ab: ;
    COW_AT(102e74ab)
    t12 = rd32(sp0 - 8u);
    wr32(sp0 - 0x1cu, t12);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x18u;
    COW_RET(0x102e74b4u);
    t13 = cow_stdcall(g, rd32(COW_IMG(0x10329024u)), 1, t12);   /* advapi32.dll!RegCloseKey */
    t14 = g->ecx;
    t15 = g->edx;
    eax = t13;
    ecx = t14;
    edx = t15;
    loc_18 = rd32(sp0 - 0x18u);
L_102e74b4: ;
    COW_AT(102e74b4)
    t16 = rd32(COW_IMG(0x103ccc50u));
    if ((int32_t)t16 >= 0)
    {
        ebp = sp0 - 4u;
    }
    else
    {
    COW_AT(102e74bc)
        wr32(COW_IMG(0x103ccc50u), 0u);
        g->edi = 0u;
        g->ebp = sp0 - 4u;
        g->eax = eax;
        g->esp = sp0 - 0x18u;
        COW_RET(0x102e74c7u);
        t17 = cow_fastcall(g, COW_IMG(0x102e7421u), ecx, edx, 0);
        t18 = g->edx;
        t19 = g->ebp;
        eax = t17;
        edx = t18;
        ebp = t19;
    COW_AT(102e74c7)
        if (eax == 0u)
        {
            loc_18 = rd32(sp0 - 0x18u);
        }
        else
        {
    COW_AT(102e74cb)
            { /* emms  */  }
            wr32(COW_IMG(0x103ccc50u), 1u);
            loc_18 = rd32(sp0 - 0x18u);
        }
    }
    COW_AT(102e74d7)
    eax = rd32(COW_IMG(0x103ccc50u));
    goto L_102e74dc;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102e7446(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102e7461u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_edi = rd32(sp0 - 0x18u);
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x102e7467u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_edi = rd32(sp0 - 0x18u);
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x1cu, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x102e7489u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x24u, sp0 - 0x10u);
        wr32(sp0 - 0x20u, sp0 - 0x14u);
        wr32(sp0 - 0x1cu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102e748du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x24u, sp0 - 0x10u);
        wr32(sp0 - 0x20u, sp0 - 0x14u);
        wr32(sp0 - 0x1cu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102e7493u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x24u, sp0 - 0x10u);
        wr32(sp0 - 0x20u, sp0 - 0x14u);
        wr32(sp0 - 0x1cu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102e7498u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x24u, sp0 - 0x10u);
        wr32(sp0 - 0x20u, sp0 - 0x14u);
        wr32(sp0 - 0x1cu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102e74a1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x24u, sp0 - 0x10u);
        wr32(sp0 - 0x20u, sp0 - 0x14u);
        (void)sp0;
        return 1;
    }
    case 0x102e74abu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x24u, sp0 - 0x10u);
        wr32(sp0 - 0x20u, sp0 - 0x14u);
        wr32(sp0 - 0x1cu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102e74b4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_18;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        loc_18 = rd32(sp0 - 0x18u);
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e74bcu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_18;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        loc_18 = rd32(sp0 - 0x18u);
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e74c7u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102e74cbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102e74d7u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_18;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        loc_18 = rd32(sp0 - 0x18u);
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102e74dcu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t loc_18;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        loc_18 = rd32(sp0 - 0x18u);
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102e7446(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102e7446(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
