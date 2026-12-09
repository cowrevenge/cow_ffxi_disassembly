/* f_0x10078170 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=3 */
uint32_t cow_fn_10078170(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    cow_frame(g, sp0, 576u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10078190u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10078190;
    case 0x10078194u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10078194;
    case 0x1007819fu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1007819f;
    case 0x100781a4u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_100781a4;
    case 0x100781aeu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_100781ae;
    case 0x100781b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_100781b0;
    case 0x100781b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_100781b9;
    case 0x100781ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_100781ce;
    case 0x10078208u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10078208;
    case 0x10078214u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10078214;
    case 0x10078228u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10078228;
    case 0x10078246u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10078246;
    default: break;
    }
#endif

    COW_AT(10078170)
    t1 = rd32(COW_IMG(0x10662dccu));
    wr8(sp0 - 0x224u, 0xbfu);
    wr8(sp0 - 0x223u, 0u);
    wr8(sp0 - 0x222u, 0u);
    g->edx = in_edx;
    g->esp = sp0 - 0x224u;
    COW_RET(0x10078190u);
    t2 = cow_thiscall(g, COW_IMG(0x101c46b0u), t1, 0);
    t3 = g->edx;
    eax = t2;
    edx = t3;
    COW_AT(10078190)
    if (eax == 0u)
    {
    COW_AT(100781b0)
        g->edx = edx;
        g->esp = sp0 - 0x224u;
        COW_RET(0x100781b9u);
        cow_thiscall(g, COW_IMG(0x101be260u), sp0 - 0x220u, 0);
        t8 = g->edx;
        edx = t8;
    COW_AT(100781b9)
        wr32(sp0 - 0x228u, sp0 - 0x220u);
        wr32(sp0 - 0x22cu, COW_IMG(0x1035800cu));
        g->esp = sp0 - 0x224u;
        COW_RET(0x100781ceu);
        cow_thiscall(g, COW_IMG(0x101c4bf0u), rd32(COW_IMG(0x10662dccu)), 2, COW_IMG(0x1035800cu), sp0 - 0x220u);
    COW_AT(100781ce)
        t9 = (uint8_t)rd32(sp0 - 0x20fu);
        wr32(sp0 - 0x228u, t9);
        t10 = (uint8_t)rd32(sp0 - 0x20eu);
        wr32(sp0 - 0x22cu, t10);
        t11 = (uint8_t)rd32(sp0 - 0x20du);
        wr32(sp0 - 0x230u, t11);
        t12 = (uint8_t)rd32(sp0 - 0x20cu);
        wr32(sp0 - 0x234u, t12);
        wr32(sp0 - 0x238u, COW_IMG(0x10357ff4u));
        wr32(sp0 - 0x23cu, COW_IMG(0x1047d240u));
        g->eax = t11;
        g->edx = t10;
        g->esp = sp0 - 0x224u;
        COW_RET(0x10078208u);
        t13 = cow_cdecl(g, COW_IMG(0x10312031u), 6, COW_IMG(0x1047d240u), COW_IMG(0x10357ff4u), t12, t11, t10, t9);
        t14 = g->edx;
        eax = t13;
        edx = t14;
    COW_AT(10078208)
        g->eax = eax;
        g->esp = sp0 - 0x224u;
        COW_RET(0x10078214u);
        t15 = cow_thiscall(g, COW_IMG(0x101be2a0u), sp0 - 0x220u, 0);
        t16 = g->ecx;
        eax = t15;
        ecx = t16;
    }
    else
    {
    COW_AT(10078194)
        g->eax = eax;
        t4 = rd32(COW_IMG(0x10662dccu));
        g->esp = sp0 - 0x224u;
        COW_RET(0x1007819fu);
        t5 = cow_thiscall(g, COW_IMG(0x101c46b0u), t4, 0);
        t6 = g->ecx;
        eax = t5;
        ecx = t6;
    COW_AT(1007819f)
        edx = COW_IMG(0x1047d240u);
L_100781a4: ;
    COW_AT(100781a4)
        t7 = rd8(eax);
        wr8(edx, (uint8_t)t7);
        if ((uint8_t)t7 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t7;
            edx = edx + 1u;
            goto L_100781a4;
        }
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
    COW_AT(100781ae)
    }
    COW_AT(10078214)
    wr32(sp0 - 0x228u, COW_IMG(0x1047d240u));
    wr32(sp0 - 0x22cu, COW_IMG(0x10357fe8u));
    wr32(sp0 - 0x230u, sp0 - 0x200u);
    g->edx = sp0 - 0x200u;
    g->esp = sp0 - 0x224u;
    COW_RET(0x10078228u);
    cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x200u, COW_IMG(0x10357fe8u), COW_IMG(0x1047d240u));
    t17 = g->edx;
    edx = t17;
    COW_AT(10078228)
    wr32(sp0 - 0x228u, 0u);
    wr32(sp0 - 0x22cu, 1u);
    wr32(sp0 - 0x230u, 0u);
    wr32(sp0 - 0x234u, sp0 - 0x224u);
    wr32(sp0 - 0x238u, sp0 - 0x200u);
    g->edx = edx;
    g->esp = sp0 - 0x224u;
    COW_RET(0x10078246u);
    cow_thiscall(g, COW_IMG(0x10127c00u), rd32(COW_IMG(0x10578158u)), 5, sp0 - 0x200u, sp0 - 0x224u, 0u, 1u, 0u);
    t18 = g->edx;
    edx = t18;
    COW_AT(10078246)
    g->edx = edx;
    return rd32(sp0 + 0xcu);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10078170(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10078190u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x224u;
        (void)sp0;
        return 1;
    }
    case 0x10078194u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x224u;
        (void)sp0;
        return 1;
    }
    case 0x1007819fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x224u;
        (void)sp0;
        return 1;
    }
    case 0x100781a4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x224u;
        (void)sp0;
        return 1;
    }
    case 0x100781aeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x224u;
        (void)sp0;
        return 1;
    }
    case 0x100781b0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x224u;
        (void)sp0;
        return 1;
    }
    case 0x100781b9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x224u;
        (void)sp0;
        return 1;
    }
    case 0x100781ceu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x224u;
        wr32(sp0 - 0x228u, sp0 - 0x220u);
        (void)sp0;
        return 1;
    }
    case 0x10078208u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x23cu;
        (void)sp0;
        return 1;
    }
    case 0x10078214u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x224u;
        (void)sp0;
        return 1;
    }
    case 0x10078228u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x230u;
        wr32(sp0 - 0x230u, sp0 - 0x200u);
        (void)sp0;
        return 1;
    }
    case 0x10078246u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 0x224u;
        wr32(sp0 - 0x238u, sp0 - 0x200u);
        wr32(sp0 - 0x234u, sp0 - 0x224u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10078170(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10078170(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
