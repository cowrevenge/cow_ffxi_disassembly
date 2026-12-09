/* f_0x1031c334 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t cow_fn_1031c334(Guest* g)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031c341u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; cf = g->cf; pf = g->pf; zf = g->zf; sf = g->sf; of = g->of; goto E_1031c341;
    case 0x1031c35eu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; pf = g->pf; zf = g->zf; sf = g->sf; of = g->of; goto E_1031c35e;
    case 0x1031c3a2u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; pf = g->pf; zf = g->zf; sf = g->sf; of = g->of; goto E_1031c3a2;
    case 0x1031c3abu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; pf = g->pf; zf = g->zf; sf = g->sf; of = g->of; goto E_1031c3ab;
    case 0x1031c3b1u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; pf = g->pf; zf = g->zf; sf = g->sf; of = g->of; goto E_1031c3b1;
    case 0x1031c3bau: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; pf = g->pf; zf = g->zf; sf = g->sf; of = g->of; goto E_1031c3ba;
    case 0x1031c3cbu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; pf = g->pf; zf = g->zf; sf = g->sf; of = g->of; goto E_1031c3cb;
    case 0x1031c3f4u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; pf = g->pf; zf = g->zf; sf = g->sf; of = g->of; goto E_1031c3f4;
    case 0x1031c3fdu: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; pf = g->pf; zf = g->zf; sf = g->sf; of = g->of; goto E_1031c3fd;
    case 0x1031c404u: eax = g->eax; ecx = g->ecx; edx = g->edx; cf = g->cf; pf = g->pf; zf = g->zf; sf = g->sf; of = g->of; goto E_1031c404;
    default: break;
    }
#endif

    COW_AT(1031c334)
    if (rd32(COW_IMG(0x109f83f4u)) == 0u)
    {
        eax = rd32(COW_IMG(0x109f83f4u));
        edx = in_edx;
    }
    else
    {
        eax = rd32(COW_IMG(0x109f83f4u));
    COW_AT(1031c341)
        t1 = rd32(eax + 0xcu) + (rd32(COW_IMG(0x109f83e8u)) << 0xfu);
        t2 = rd32(COW_IMG(0x109f83e8u));
        t3 = rd32(eax + 0xcu);
        g->esp = sp0;
        COW_RET(0x1031c35eu);
        cow_stdcall(g, rd32(COW_IMG(0x1032922cu)), 3, t1, 0x8000u, 0x4000u);   /* kernel32.dll!VirtualFree */
        cf = g->cf;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
    COW_AT(1031c35e)
        t4 = rd32(rd32(COW_IMG(0x109f83f4u)) + 8u);
        t5 = rd32(COW_IMG(0x109f83e8u));
        wr32(rd32(COW_IMG(0x109f83f4u)) + 8u, t4 | 0x80000000u >> (t5 & 0x1fu));
        t6 = rd32(rd32(COW_IMG(0x109f83e8u)) * 4u + rd32(rd32(COW_IMG(0x109f83f4u)) + 0x10u) + 0xc4u);
        wr32(rd32(COW_IMG(0x109f83e8u)) * 4u + rd32(rd32(COW_IMG(0x109f83f4u)) + 0x10u) + 0xc4u, 0u);
        t7 = rd8(rd32(rd32(COW_IMG(0x109f83f4u)) + 0x10u) + 0x43u);
        wr8(rd32(rd32(COW_IMG(0x109f83f4u)) + 0x10u) + 0x43u, (uint8_t)(t7 - 1u));
        t8 = rd8(rd32(rd32(COW_IMG(0x109f83f4u)) + 0x10u) + 0x43u);
        if ((uint8_t)t8 != 0u)
        {
            eax = rd32(COW_IMG(0x109f83f4u));
            ecx = rd32(rd32(COW_IMG(0x109f83f4u)) + 0x10u);
            edx = 0x80000000u >> (t5 & 0x1fu);
        }
        else
        {
            eax = rd32(COW_IMG(0x109f83f4u));
            ecx = rd32(rd32(COW_IMG(0x109f83f4u)) + 0x10u);
            edx = 0x80000000u >> (t5 & 0x1fu);
    COW_AT(1031c3a2)
            t9 = rd32(eax + 4u);
            wr32(eax + 4u, t9 & 0xfffffffeu);
            eax = rd32(COW_IMG(0x109f83f4u));
        }
    COW_AT(1031c3ab)
        t10 = rd32(eax + 8u);
        if (t10 == 0xffffffffu)
        {
    COW_AT(1031c3b1)
            t11 = rd32(COW_IMG(0x109f83f8u));
            if ((int32_t)t11 > 1)
            {
    COW_AT(1031c3ba)
                t12 = rd32(eax + 0x10u);
                g->esp = sp0;
                COW_RET(0x1031c3cbu);
                cow_stdcall(g, rd32(COW_IMG(0x10329260u)), 3, rd32(COW_IMG(0x109f8404u)), 0u, t12);   /* kernel32.dll!HeapFree */
    COW_AT(1031c3cb)
                t13 = rd32(COW_IMG(0x109f83f8u)) * 0x14u;
                t14 = t13 + rd32(COW_IMG(0x109f83fcu)) - rd32(COW_IMG(0x109f83f4u)) - 0x14u;
                t15 = rd32(COW_IMG(0x109f83f4u)) + 0x14u;
                g->eax = rd32(COW_IMG(0x109f83f4u));
                g->edx = rd32(COW_IMG(0x109f83fcu));
                t16 = rd32(COW_IMG(0x109f83f4u));
                t17 = rd32(COW_IMG(0x109f83fcu));
                g->esp = sp0;
                COW_RET(0x1031c3f4u);
                t18 = cow_cdecl(g, COW_IMG(0x10314a10u), 3, t16, t15, t14);
                t19 = g->edx;
                eax = t18;
                edx = t19;
    COW_AT(1031c3f4)
                t20 = rd32(COW_IMG(0x109f83f8u));
                wr32(COW_IMG(0x109f83f8u), t20 - 1u);
            }
        }
    COW_AT(1031c3fd)
        t21 = rd32(COW_IMG(0x109f83f4u));
        wr32(COW_IMG(0x109f83f4u), 0u);
    }
    COW_AT(1031c404)
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031c334(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031c341u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_edx;
        uint32_t of;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        cf = g->cf;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031c35eu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t of;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031c3a2u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t of;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031c3abu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t of;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031c3b1u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t of;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031c3bau:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t of;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031c3cbu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t of;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031c3f4u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t of;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1031c3fdu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t of;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031c404u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t of;
        uint32_t pf;
        uint32_t sf;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        cf = g->cf;
        pf = g->pf;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031c334(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031c334(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
