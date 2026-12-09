/* f_0x1022d290 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=8 */
void cow_fn_1022d290(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    const uint32_t arg4 = rd32(sp0 + 0x10u);
    const uint32_t arg6 = rd32(sp0 + 0x18u);
    const uint32_t arg7 = rd32(sp0 + 0x1cu);
    const uint32_t arg8 = rd32(sp0 + 0x20u);
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    const uint32_t arg3 = rd32(sp0 + 0xcu);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1022d2aeu: ecx = g->ecx; edx = g->edx; goto E_1022d2ae;
    case 0x1022d2b5u: ecx = g->ecx; edx = g->edx; goto E_1022d2b5;
    case 0x1022d2bcu: ecx = g->ecx; edx = g->edx; goto E_1022d2bc;
    case 0x1022d2c2u: ecx = g->ecx; edx = g->edx; goto E_1022d2c2;
    case 0x1022d2c9u: ecx = g->ecx; edx = g->edx; goto E_1022d2c9;
    case 0x1022d2e7u: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_1022d2e7;
    case 0x1022d2eeu: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_1022d2ee;
    case 0x1022d2f5u: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_1022d2f5;
    case 0x1022d2fcu: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_1022d2fc;
    case 0x1022d301u: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_4 = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_1022d301;
    case 0x1022d30cu: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_4 = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_1022d30c;
    case 0x1022d315u: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_4 = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_1022d315;
    case 0x1022d31cu: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_4 = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_1022d31c;
    case 0x1022d323u: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_4 = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_1022d323;
    case 0x1022d32bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_4 = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_1022d32b;
    default: break;
    }
#endif

    COW_AT(1022d290)
    t1 = rd16(rd32(sp0 + 0x14u));
    if ((uint16_t)t1 != 0u)
    {
    COW_AT(1022d2ae)
        if (rd32(arg1 + 4u) == 0u)
        {
    COW_AT(1022d2b5)
            wr32(arg1 + 4u, 1u);
        }
    }
    COW_AT(1022d2bc)
    t2 = rd32(arg1 + 4u);
    if (t2 == 2u)
    {
    COW_AT(1022d2c2)
        wr32(arg1 + 4u, 0u);
    }
    COW_AT(1022d2c9)
    if (rd32(arg1 + 4u) > 3u)
    {
        ecx = ((int32_t)rd32(arg1) >= 16) - 1u & rd32(arg1);
        ebx = rd32(arg1 + 0xcu);
        esi = rd32(arg1 + 0x14u);
        loc_4 = (uint8_t)self;
        goto L_1022d301;
    }
    ecx = ((int32_t)rd32(arg1) >= 16) - 1u & rd32(arg1);
    edx = rd32(arg1 + 4u);
    ebx = rd32(arg1 + 0xcu);
    esi = rd32(arg1 + 0x14u);
    COW_AT(1022d2e7)
    t3 = rd32(COW_IMG(0x1022d35cu) + edx * 4u);
    switch (t3 - RD)
    {
    case 0x1022d2eeu: goto L_1022d2ee;
    case 0x1022d2f5u: goto L_1022d2f5;
    case 0x1022d2fcu: goto L_1022d2fc;
    default: rt_fatal(g, COW_IMG(0x1022d2e7u), "switch");
    }
    return;
L_1022d2ee: ;
    COW_AT(1022d2ee)
    loc_4 = (uint8_t)self | 0x100u;
L_1022d301: ;
    COW_AT(1022d301)
    t4 = rd32(arg1 + 8u);
    wr8(sp0 + 0x14u, (uint8_t)t4);
    if ((uint8_t)t4 == 0u)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
    COW_AT(1022d30c)
        wr8(sp0 + 0x14u, (uint8_t)((ebx & 0xf0u) | edx));
        ebx = (ebx & 0xffffff00u) | (uint8_t)((ebx & 0xf0u) | edx);
    }
    COW_AT(1022d315)
    if (rd8(arg1 + 0x27u) == 0u)
    {
        edx = (edx & 0xffffff00u) | rd8(arg1 + 0x27u);
    COW_AT(1022d323)
        eax = (arg1 & 0xffffff00u) | (uint8_t)(loc_4 >> 0x10u);
        edx = (edx & 0xffffff00u) | loc_4 >> 0x18u;
    }
    else
    {
        edx = (edx & 0xffffff00u) | rd8(arg1 + 0x27u);
    COW_AT(1022d31c)
        eax = (arg1 & 0xffffff00u) | rd8(arg1 + 0x18u);
        edx = (edx & 0xffffff00u) | 1u;
    }
    COW_AT(1022d32b)
    wr8(arg2, (uint8_t)(loc_4 >> 8u));
    wr8(arg3, rd8(sp0 + 0x14u));
    wr8(arg4, (uint8_t)ecx);
    wr32(arg6, esi);
    wr8(arg7, (uint8_t)edx);
    wr8(arg8, (uint8_t)eax);
    return;
L_1022d2f5: ;
    COW_AT(1022d2f5)
    loc_4 = (uint8_t)self | 0x200u;
    goto L_1022d301;
L_1022d2fc: ;
    COW_AT(1022d2fc)
    loc_4 = (uint8_t)self | 0x300u;
    goto L_1022d301;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1022d290(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1022d2aeu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        g->eax = arg1;
        wr32(sp0 - 4u, (uint8_t)g->ecx);
        (void)sp0;
        return 1;
    }
    case 0x1022d2b5u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        g->eax = arg1;
        wr32(sp0 - 4u, (uint8_t)g->ecx);
        (void)sp0;
        return 1;
    }
    case 0x1022d2bcu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        g->eax = arg1;
        wr32(sp0 - 4u, (uint8_t)g->ecx);
        (void)sp0;
        return 1;
    }
    case 0x1022d2c2u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        g->eax = arg1;
        wr32(sp0 - 4u, (uint8_t)g->ecx);
        (void)sp0;
        return 1;
    }
    case 0x1022d2c9u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        g->eax = arg1;
        wr32(sp0 - 4u, (uint8_t)g->ecx);
        (void)sp0;
        return 1;
    }
    case 0x1022d2e7u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        g->eax = arg1;
        wr32(sp0 - 4u, (uint8_t)g->ecx);
        (void)sp0;
        return 1;
    }
    case 0x1022d2eeu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        g->eax = arg1;
        wr32(sp0 - 4u, (uint8_t)g->ecx);
        (void)sp0;
        return 1;
    }
    case 0x1022d2f5u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        g->eax = arg1;
        wr32(sp0 - 4u, (uint8_t)g->ecx);
        (void)sp0;
        return 1;
    }
    case 0x1022d2fcu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        g->eax = arg1;
        wr32(sp0 - 4u, (uint8_t)g->ecx);
        (void)sp0;
        return 1;
    }
    case 0x1022d301u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->eax = arg1;
        (void)sp0;
        return 1;
    }
    case 0x1022d30cu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->eax = arg1;
        (void)sp0;
        return 1;
    }
    case 0x1022d315u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->eax = arg1;
        (void)sp0;
        return 1;
    }
    case 0x1022d31cu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->eax = arg1;
        (void)sp0;
        return 1;
    }
    case 0x1022d323u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->eax = arg1;
        (void)sp0;
        return 1;
    }
    case 0x1022d32bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1022d290(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1022d290(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
