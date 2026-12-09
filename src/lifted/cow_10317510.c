/* f_0x10317510 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_10317510(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t in_edx = g->edx;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031751du: eax = g->eax; ecx = g->ecx; in_edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_1031751d;
    case 0x10317524u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_10317524;
    case 0x1031752cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_1031752c;
    case 0x10317544u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_10317544;
    case 0x1031754bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_1031754b;
    case 0x1031754fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_1031754f;
    case 0x10317556u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_10317556;
    case 0x1031755du: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_1031755d;
    case 0x1031755fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_1031755f;
    case 0x10317564u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_10317564;
    case 0x10317569u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_10317569;
    case 0x1031756eu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_1031756e;
    case 0x10317571u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_10317571;
    case 0x1031757du: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_1031757d;
    case 0x10317584u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_10317584;
    case 0x1031758fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_1031758f;
    case 0x10317591u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_10317591;
    case 0x10317596u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_10317596;
    case 0x103175b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_103175b0;
    case 0x103175b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_103175b4;
    case 0x103175b8u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_103175b8;
    case 0x103175c0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_103175c0;
    case 0x103175c8u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_103175c8;
    case 0x103175cau: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_103175ca;
    case 0x103175d2u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_103175d2;
    case 0x103175dfu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_103175df;
    case 0x103175e8u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; g->edi = rd32(sp0 - 4u); goto E_103175e8;
    default: break;
    }
#endif

    COW_AT(10317510)
    if ((arg1 & 3u) == 0u)
    {
        ecx = arg1;
        goto L_1031752c;
    }
    eax = in_eax;
    ecx = arg1;
L_1031751d: ;
    COW_AT(1031751d)
    if (rd8(ecx) == 0u)
    {
        ecx = ecx + 1u;
        edx = in_edx;
        goto L_1031755f;
    }
    eax = (eax & 0xffffff00u) | rd8(ecx);
    ecx = ecx + 1u;
    COW_AT(10317524)
    if ((ecx & 3u) != 0u) goto L_1031751d;
L_1031752c: ;
    COW_AT(1031752c)
    if (((~rd32(ecx) ^ rd32(ecx) + 0x7efefeffu) & 0x81010100u) == 0u)
    {
        ecx = ecx + 4u;
        goto L_1031752c;
    }
    edx = rd32(ecx) + 0x7efefeffu;
    ecx = ecx + 4u;
    COW_AT(10317544)
    if ((uint8_t)rd32(ecx - 4u) == 0u) goto L_1031756e;
    eax = rd32(ecx - 4u);
    COW_AT(1031754b)
    if ((uint8_t)(eax >> 8u) == 0u) goto L_10317569;
    COW_AT(1031754f)
    if ((eax & 0xff0000u) == 0u) goto L_10317564;
    COW_AT(10317556)
    if ((eax & 0xff000000u) == 0u) goto L_1031755f;
    COW_AT(1031755d)
    goto L_1031752c;
L_1031755f: ;
    COW_AT(1031755f)
    edi = ecx - 1u;
L_10317571: ;
    COW_AT(10317571)
    if ((arg2 & 3u) == 0u)
    {
        ecx = arg2;
        goto L_10317596;
    }
    ecx = arg2;
L_1031757d: ;
    COW_AT(1031757d)
    if (rd8(ecx) == 0u)
    {
        edx = (edx & 0xffffff00u) | rd8(ecx);
        goto L_103175e8;
    }
    edx = (edx & 0xffffff00u) | rd8(ecx);
    ecx = ecx + 1u;
    COW_AT(10317584)
    wr8(edi, (uint8_t)edx);
    if ((ecx & 3u) != 0u)
    {
        edi = edi + 1u;
        goto L_1031757d;
    }
    edi = edi + 1u;
    COW_AT(1031758f)
L_10317596: ;
    COW_AT(10317596)
    if (((~rd32(ecx) ^ rd32(ecx) + 0x7efefeffu) & 0x81010100u) == 0u)
    {
        edx = rd32(ecx);
        ecx = ecx + 4u;
        goto L_10317591;
    }
    edx = rd32(ecx);
    ecx = ecx + 4u;
    COW_AT(103175b0)
    if ((uint8_t)edx == 0u) goto L_103175e8;
    COW_AT(103175b4)
    if ((uint8_t)(edx >> 8u) == 0u) goto L_103175df;
    COW_AT(103175b8)
    if ((edx & 0xff0000u) == 0u) goto L_103175d2;
    COW_AT(103175c0)
    if ((edx & 0xff000000u) == 0u) goto L_103175ca;
    COW_AT(103175c8)
L_10317591: ;
    COW_AT(10317591)
    wr32(edi, edx);
    edi = edi + 4u;
    goto L_10317596;
L_10317564: ;
    COW_AT(10317564)
    edi = ecx - 2u;
    goto L_10317571;
L_10317569: ;
    COW_AT(10317569)
    edi = ecx - 3u;
    goto L_10317571;
L_1031756e: ;
    COW_AT(1031756e)
    edi = ecx - 4u;
    goto L_10317571;
L_103175ca: ;
    COW_AT(103175ca)
    wr32(edi, edx);
    return arg1;
L_103175d2: ;
    COW_AT(103175d2)
    wr16(edi, (uint16_t)edx);
    wr8(edi + 2u, 0u);
    return arg1;
L_103175df: ;
    COW_AT(103175df)
    wr16(edi, (uint16_t)edx);
    return arg1;
L_103175e8: ;
    COW_AT(103175e8)
    wr8(edi, (uint8_t)edx);
    return arg1;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10317510(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031751du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10317524u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031752cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10317544u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031754bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031754fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10317556u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031755du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031755fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10317564u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10317569u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031756eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10317571u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031757du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10317584u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031758fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10317591u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10317596u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103175b0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103175b4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103175b8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103175c0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103175c8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103175cau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103175d2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103175dfu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x103175e8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10317510(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10317510(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
