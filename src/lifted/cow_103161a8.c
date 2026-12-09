/* f_0x103161a8 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_103161a8(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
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
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    cow_frame(g, sp0, 12u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103161bau: self = g->ecx; in_edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161ba;
    case 0x103161c0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161c0;
    case 0x103161c3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161c3;
    case 0x103161c8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161c8;
    case 0x103161d1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161d1;
    case 0x103161d5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161d5;
    case 0x103161dfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161df;
    case 0x103161e6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161e6;
    case 0x103161e9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161e9;
    case 0x103161ebu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161eb;
    case 0x103161f5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161f5;
    case 0x103161f8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_103161f8;
    case 0x10316202u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_10316202;
    default: break;
    }
#endif

    COW_AT(103161a8)
    if (rd32(arg1 + 0x18u) == rd32(g->fs_base))
    {
        ecx = self;
        edx = in_edx;
        ebp = rd32(arg1);
        esi = rd32(arg1 + 0x18u);
    }
    else
    {
        ebp = rd32(arg1);
        esi = rd32(arg1 + 0x18u);
    COW_AT(103161ba)
        wr32(sp0 - 4u, esi);
        g->ebx = arg1;
        g->esi = esi;
        g->ebp = ebp;
        g->ecx = self;
        g->edx = in_edx;
        g->esp = sp0;
        COW_RET(0x103161c0u);
        cow_cdecl(g, COW_IMG(0x103165a8u), 1, esi);
        t1 = g->ecx;
        t2 = g->edx;
        ecx = t1;
        edx = t2;
    COW_AT(103161c0)
    }
    COW_AT(103161c3)
    if (esi != 0u)
    {
    COW_AT(103161c8)
        wr32(sp0 - 4u, arg1 + 0x20u);
        g->ebx = arg1;
        g->esi = esi;
        g->ebp = ebp;
        g->eax = arg1 + 0x20u;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0;
        COW_RET(0x103161d1u);
        t3 = cow_stdcall(g, COW_IMG(0x10320f4eu), 1, arg1 + 0x20u);
        t4 = g->ecx;
        t5 = g->edx;
        t6 = g->ebp;
        eax = t3;
        ecx = t4;
        edx = t5;
        ebp = t6;
    COW_AT(103161d1)
        if (eax == 0u) goto L_103161eb;
    COW_AT(103161d5)
        if (rd32(arg1 + 0x20u) != 0x56433230u) goto L_103161eb;
    COW_AT(103161df)
        if (rd32(arg1 + 0x24u) != 0u)
        {
            eax = rd32(arg1 + 0x24u);
    COW_AT(103161e6)
            wr32(sp0 - 4u, arg1);
            g->ebx = arg1;
            g->esi = esi;
            g->ebp = ebp;
            g->edx = edx;
            g->esp = sp0;
            COW_RET(0x103161e9u);
            cow_thiscall(g, eax, ecx, 1, arg1);
            t7 = g->ecx;
            t8 = g->edx;
            ecx = t7;
            edx = t8;
    COW_AT(103161e9)
        }
    }
L_103161f8: ;
    COW_AT(103161f8)
    wr32(sp0 - 4u, 0u);
    g->ebx = arg1;
    g->esi = esi;
    g->ebp = ebp;
    g->esp = sp0;
    COW_RET(0x10316202u);
    cow_call_regs(g, COW_IMG(0x1031667eu), rd32(arg1 + 0x14u), ecx, g->edx, 0, 1, 0u);
    t12 = g->ecx;
    ecx = t12;
    COW_AT(10316202)
    sp2 = rd32(arg1 + 0x10u);
    t13 = rd32(arg1 + 4u);
    t14 = rd32(arg1 + 0xcu);
    t15 = rd32(arg1 + 8u);
    wr32(sp0 - 4u, 0u);
    g->esp = sp2 + 4u;
    g->ebx = t13;
    g->esi = t14;
    g->edi = t15;
    g->ebp = ebp;
    g->edx = arg1;
    return cow_tailcall_away(g, rd32(arg1 + 0x14u), arg2 + (arg2 < 1u), ecx, arg1);
L_103161eb: ;
    COW_AT(103161eb)
    t9 = rd32(arg1 + 0x1cu);
    wr32(sp0 - 4u, t9);
    wr32(sp0 - 8u, esi);
    g->ebx = arg1;
    g->esi = esi;
    g->ebp = ebp;
    g->ecx = ecx;
    g->esp = sp0;
    COW_RET(0x103161f5u);
    cow_call_regs(g, COW_IMG(0x103165eau), g->eax, g->ecx, edx, 1, 2, esi, t9);
    t10 = g->ecx;
    t11 = g->edx;
    ecx = t10;
    edx = t11;
    COW_AT(103161f5)
    goto L_103161f8;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_103161a8(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x103161bau:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ebp;
        uint32_t esi;
        uint32_t self;
        uint32_t in_edx;
        self = g->ecx;
        in_edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103161c0u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 4u;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103161c3u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103161c8u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103161d1u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103161d5u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103161dfu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103161e6u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103161e9u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103161ebu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103161f5u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 8u;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x103161f8u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0;
        g->ebx = arg1;
        (void)sp0;
        return 1;
    }
    case 0x10316202u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0;
        g->ebx = arg1;
        wr32(sp0 - 4u, 0u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_103161a8(Guest* g)
{
    cow_fn_103161a8(g);
}
/* COW_ADAPTER END */
