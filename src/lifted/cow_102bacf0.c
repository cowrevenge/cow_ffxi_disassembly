/* f_0x102bacf0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_102bacf0(Guest* g)
{
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t sp0 = COW_ENTRY_SP0(g);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102bacf6u: ecx = g->ecx; edx = g->edx; g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102bacf6;
    case 0x102bacfau: ecx = g->ecx; edx = g->edx; g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102bacfa;
    case 0x102bad19u: ecx = g->ecx; edx = g->edx; g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102bad19;
    case 0x102bad20u: ecx = g->ecx; edx = g->edx; g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102bad20;
    case 0x102bad2cu: ecx = g->ecx; edx = g->edx; g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102bad2c;
    case 0x102bad33u: ecx = g->ecx; edx = g->edx; g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102bad33;
    case 0x102bad3au: ecx = g->ecx; edx = g->edx; g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102bad3a;
    case 0x102bad41u: ecx = g->ecx; edx = g->edx; g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102bad41;
    case 0x102bad48u: ecx = g->ecx; edx = g->edx; g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102bad48;
    case 0x102bad4du: ecx = g->ecx; edx = g->edx; g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102bad4d;
    case 0x102bad76u: ecx = g->ecx; edx = g->edx; g->ebx = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_102bad76;
    default: break;
    }
#endif

    COW_AT(102bacf0)
    ecx = 0u;
    edx = 0u;
L_102bacf6: ;
    COW_AT(102bacf6)
    if (edx == 0u) goto L_102bad20;
    COW_AT(102bacfa)
    t1 = (ecx + 0x31u) * ecx * 4u + rd32(COW_IMG(0x109f8214u) + edx * 0xcu);
    wr32(COW_IMG(0x109f8220u) + edx * 0xcu, t1);
    if (edx > 5u) goto L_102bad4d;
L_102bad19: ;
    COW_AT(102bad19)
    t2 = rd32(COW_IMG(0x102bad7cu) + edx * 4u);
    switch (t2 - RD)
    {
    case 0x102bad2cu: goto L_102bad2c;
    case 0x102bad33u: goto L_102bad33;
    case 0x102bad3au: goto L_102bad3a;
    case 0x102bad41u: goto L_102bad41;
    case 0x102bad48u: goto L_102bad48;
    default: rt_fatal(g, COW_IMG(0x102bad19u), "switch");
    }
    return;
L_102bad20: ;
    COW_AT(102bad20)
    wr32(COW_IMG(0x109f8220u), COW_IMG(0x103c2530u));
    goto L_102bad19;
L_102bad2c: ;
    COW_AT(102bad2c)
    ecx = 0xeu;
L_102bad4d: ;
    COW_AT(102bad4d)
    t3 = ecx * 4u + rd32(COW_IMG(0x109f8220u) + edx * 0xcu);
    t4 = rd32(COW_IMG(0x109f8220u) + edx * 0xcu);
    wr32(COW_IMG(0x109f8224u) + edx * 0xcu, t3);
    t5 = ecx * 0xc4u + t4;
    wr32(COW_IMG(0x109f8228u) + edx * 0xcu, t5);
    if ((int32_t)(edx + 1u) < 6)
    {
        edx = edx + 1u;
        goto L_102bacf6;
    }
    COW_AT(102bad76)
    return;
L_102bad33: ;
    COW_AT(102bad33)
    ecx = 0x10u;
    goto L_102bad4d;
L_102bad3a: ;
    COW_AT(102bad3a)
    ecx = 0x12u;
    goto L_102bad4d;
L_102bad41: ;
    COW_AT(102bad41)
    ecx = 0xfu;
    goto L_102bad4d;
L_102bad48: ;
    COW_AT(102bad48)
    ecx = 9u;
    goto L_102bad4d;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102bacf0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102bacf6u:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102bacfau:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102bad19u:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102bad20u:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102bad2cu:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102bad33u:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102bad3au:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102bad41u:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102bad48u:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102bad4du:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102bad76u:
    {
        uint32_t ecx;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102bacf0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_102bacf0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
