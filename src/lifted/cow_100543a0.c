/* f_0x100543a0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
void cow_fn_100543a0(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t zf;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    cow_frame(g, sp0, 12u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x100543b5u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; pf = g->pf; zf = g->zf; sf = g->sf; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_100543b5;
    case 0x100543bdu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; pf = g->pf; zf = g->zf; sf = g->sf; goto E_100543bd;
    case 0x100543c7u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; pf = g->pf; zf = g->zf; sf = g->sf; goto E_100543c7;
    case 0x100543ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; pf = g->pf; zf = g->zf; sf = g->sf; goto E_100543ce;
    case 0x100543d8u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; pf = g->pf; zf = g->zf; sf = g->sf; goto E_100543d8;
    case 0x100543e0u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; pf = g->pf; zf = g->zf; sf = g->sf; goto E_100543e0;
    case 0x100543e7u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; pf = g->pf; zf = g->zf; sf = g->sf; goto E_100543e7;
    case 0x100543efu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; pf = g->pf; zf = g->zf; sf = g->sf; goto E_100543ef;
    case 0x100543feu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; pf = g->pf; zf = g->zf; sf = g->sf; goto E_100543fe;
    default: break;
    }
#endif

    COW_AT(100543a0)
    wr32(sp0 - 4u, in_esi);
    wr32(sp0 - 8u, self);
    t1 = rd32(sp0 + 4u);
    wr32(sp0 - 8u, 0u);
    g->edx = in_edx;
    g->esp = sp0 - 4u;
    COW_RET(0x100543b5u);
    t2 = cow_call_regs(g, COW_IMG(0x100538e0u), sp0 - 8u, t1, g->edx, 0, 1, 0u);
    t3 = g->edx;
    eax = t2;
    edx = t3;
    esi = t1;
    COW_AT(100543b5)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 4u;
    COW_RET(0x100543bdu);
    t4 = cow_thiscall(g, COW_IMG(0x1003b690u), esi + 0x30u, 0);
    t5 = g->edx;
    eax = t4;
    edx = t5;
    COW_AT(100543bd)
    if (rd32(esi + 0xa8u) != 0u)
    {
        ecx = rd32(esi + 0xa8u);
    COW_AT(100543c7)
        wr32(sp0 - 8u, 1u);
        g->eax = rd32(ecx);
        g->edx = edx;
        t6 = rd32(ecx);
        g->esp = sp0 - 4u;
        COW_RET(0x100543ceu);
        t7 = cow_thiscall(g, rd32(t6 + 0x18u), ecx, 1, 1u);
        t8 = g->edx;
        eax = t7;
        edx = t8;
    COW_AT(100543ce)
        wr32(esi + 0xa8u, 0u);
    }
    COW_AT(100543d8)
    t9 = rd16(esi + 0x18u);
    if ((t9 & 0x7fffu) == 0u)
    {
        pf = PARITY((uint8_t)t9);
        zf = (t9 & 0x7fffu) == 0u;
        sf = (int16_t)(t9 & 0x7fffu) < 0;
        goto L_100543ef;
    }
L_100543e0: ;
    COW_AT(100543e0)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 4u;
    COW_RET(0x100543e7u);
    t10 = cow_thiscall(g, COW_IMG(0x10071ec0u), esi, 0);
    t11 = g->edx;
    eax = t10;
    edx = t11;
    COW_AT(100543e7)
    t12 = rd16(esi + 0x18u);
    if ((t12 & 0x7fffu) != 0u) goto L_100543e0;
    pf = PARITY((uint8_t)t12);
    zf = (t12 & 0x7fffu) == 0u;
    sf = (int16_t)(t12 & 0x7fffu) < 0;
L_100543ef: ;
    COW_AT(100543ef)
    t13 = rd32(esi + 0x14u);
    wr32(sp0 - 8u, t13);
    g->cf = 0u;
    g->pf = pf;
    g->af = 0u;
    g->zf = zf;
    g->sf = sf;
    g->of = 0u;
    g->esp = sp0 - 4u;
    COW_RET(0x100543feu);
    cow_stdcall(g, COW_IMG(0x10073b20u), 1, t13);
    COW_AT(100543fe)
    g->esi = rd32(sp0 - 4u);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_100543a0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x100543b5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_esi;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100543bdu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100543c7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100543ceu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100543d8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100543e0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100543e7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x100543efu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        g->esp = sp0 - 4u;
        g->cf = (uint8_t)(0u);
        g->af = (uint8_t)(0u);
        g->of = (uint8_t)(0u);
        (void)sp0;
        return 1;
    }
    case 0x100543feu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_100543a0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_100543a0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
