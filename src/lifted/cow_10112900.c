/* f_0x10112900 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_10112900(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_100c;
    uint32_t loc_1010;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    cow_frame(g, sp0, 4128u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1011290au: ecx = g->ecx; in_edx = g->edx; in_esi = g->esi; in_edi = g->edi; goto E_1011290a;
    case 0x1011291eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_1010 = rd32(sp0 - 0x1010u); loc_100c = rd32(sp0 - 0x100cu); goto E_1011291e;
    case 0x1011292au: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_1011292a;
    case 0x1011292du: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_1010 = rd32(sp0 - 0x1010u); loc_100c = rd32(sp0 - 0x100cu); goto E_1011292d;
    case 0x10112944u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112944;
    case 0x10112953u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112953;
    case 0x1011295eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_1011295e;
    case 0x1011296eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_1011296e;
    case 0x1011297du: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_1011297d;
    case 0x10112988u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112988;
    case 0x10112998u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112998;
    case 0x101129a7u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_101129a7;
    case 0x101129b2u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_101129b2;
    case 0x101129bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_101129bb;
    case 0x101129c4u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_101129c4;
    case 0x101129d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_101129d0;
    case 0x101129d7u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_101129d7;
    case 0x101129deu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_101129de;
    case 0x101129e2u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_101129e2;
    case 0x101129e7u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_101129e7;
    case 0x101129f7u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_101129f7;
    case 0x10112a06u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112a06;
    case 0x10112a10u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112a10;
    case 0x10112a19u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112a19;
    case 0x10112a25u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112a25;
    default: break;
    }
#endif

    COW_AT(10112900)
    COW_AT(1011290a)
    wr32(sp0 - 0x100cu, in_esi);
    wr32(sp0 - 0x1010u, in_edi);
    if ((int32_t)rd32(sp0 + 0xcu) <= 0)
    {
        edx = in_edx;
        edi = rd32(sp0 + 8u);
        loc_100c = in_esi;
        loc_1010 = in_edi;
        goto L_1011292d;
    }
    eax = COW_IMG(0x1011290au);
    edx = in_edx;
    esi = rd32(sp0 + 0xcu);
    edi = rd32(sp0 + 8u);
    loc_100c = in_esi;
    loc_1010 = in_edi;
L_1011291e: ;
    COW_AT(1011291e)
    wr32(sp0 - 0x1014u, COW_IMG(0x1036bfe4u));
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x1010u;
    COW_RET(0x1011292au);
    t1 = cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, COW_IMG(0x1036bfe4u));
    t2 = g->edx;
    eax = t1;
    edx = t2;
    COW_AT(1011292a)
    if (esi != 1u)
    {
        esi = esi - 1u;
        loc_100c = rd32(sp0 - 0x100cu);
        loc_1010 = rd32(sp0 - 0x1010u);
        goto L_1011291e;
    }
    loc_100c = rd32(sp0 - 0x100cu);
    loc_1010 = rd32(sp0 - 0x1010u);
L_1011292d: ;
    COW_AT(1011292d)
    t3 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x1014u, t3);
    wr32(sp0 - 0x1018u, COW_IMG(0x1034f7e0u));
    wr32(sp0 - 0x101cu, sp0 - 0x1000u);
    g->eax = t3;
    g->esp = sp0 - 0x1010u;
    COW_RET(0x10112944u);
    t4 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x1000u, COW_IMG(0x1034f7e0u), t3);
    eax = t4;
    COW_AT(10112944)
    wr32(sp0 - 0x1014u, sp0 - 0x1000u);
    g->edx = sp0 - 0x1000u;
    g->esp = sp0 - 0x1010u;
    COW_RET(0x10112953u);
    cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, sp0 - 0x1000u);
    t5 = g->ecx;
    t6 = g->edx;
    ecx = t5;
    edx = t6;
    COW_AT(10112953)
    if (rd32(sp0 + 0x14u) != 0u)
    {
        eax = rd32(sp0 + 0x14u);
    COW_AT(1011295e)
        wr32(sp0 - 0x1014u, eax);
        wr32(sp0 - 0x1018u, COW_IMG(0x1036c010u));
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        g->eax = sp0 - 0x1000u;
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x1011296eu);
        t7 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x1000u, COW_IMG(0x1036c010u), eax);
        t8 = g->edx;
        eax = t7;
        edx = t8;
    COW_AT(1011296e)
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x1011297du);
        cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, sp0 - 0x1000u);
        t9 = g->ecx;
        t10 = g->edx;
        ecx = t9;
        edx = t10;
    }
    COW_AT(1011297d)
    if (rd32(sp0 + 0x18u) == 0u)
    {
        eax = rd32(sp0 + 0x18u);
    }
    else
    {
        eax = rd32(sp0 + 0x18u);
    COW_AT(10112988)
        wr32(sp0 - 0x1014u, eax);
        wr32(sp0 - 0x1018u, COW_IMG(0x1036c00cu));
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        g->edx = sp0 - 0x1000u;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112998u);
        cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x1000u, COW_IMG(0x1036c00cu), eax);
        t11 = g->edx;
        edx = t11;
    COW_AT(10112998)
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        g->eax = sp0 - 0x1000u;
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x101129a7u);
        t12 = cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, sp0 - 0x1000u);
        t13 = g->edx;
        eax = t12;
        edx = t13;
    }
    COW_AT(101129a7)
    if (rd32(sp0 + 0x1cu) != 0u)
    {
        esi = rd32(sp0 + 0x1cu);
    COW_AT(101129b2)
        g->eax = eax;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x101129bbu);
        t14 = cow_thiscall(g, COW_IMG(0x10109110u), sp0 - 0x1008u, 0);
        eax = t14;
    COW_AT(101129bb)
        ecx = esi;
        esi = sp0 + 0x1cu;
L_101129c4: ;
    COW_AT(101129c4)
        wr32(sp0 - 0x1014u, 0u);
        wr32(sp0 - 0x1018u, sp0 - 0x1008u);
        g->eax = eax;
        g->edx = sp0 - 0x1008u;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x101129d0u);
        t15 = cow_thiscall(g, COW_IMG(0x10109fb0u), ecx, 2, sp0 - 0x1008u, 0u);
        t16 = g->ecx;
        t17 = g->edx;
        eax = t15;
        ecx = t16;
        edx = t17;
    COW_AT(101129d0)
        if (rd32(eax + 4u) == 0u) goto L_101129e2;
        eax = rd32(eax + 4u);
    COW_AT(101129d7)
        if (rd32(eax + 4u) == 0u)
        {
            ecx = rd32(eax + 4u);
            goto L_101129e2;
        }
        ecx = rd32(eax + 4u);
    COW_AT(101129de)
        eax = ecx;
L_101129e7: ;
    COW_AT(101129e7)
        wr32(sp0 - 0x1014u, eax);
        wr32(sp0 - 0x1018u, COW_IMG(0x1036c004u));
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        g->eax = sp0 - 0x1000u;
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x101129f7u);
        t18 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x1000u, COW_IMG(0x1036c004u), eax);
        t19 = g->edx;
        eax = t18;
        edx = t19;
    COW_AT(101129f7)
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112a06u);
        t20 = cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, sp0 - 0x1000u);
        t21 = g->edx;
        eax = t20;
        edx = t21;
    COW_AT(10112a06)
        if (rd32(esi + 4u) != 0u)
        {
            ecx = rd32(esi + 4u);
            esi = esi + 4u;
            goto L_101129c4;
        }
    COW_AT(10112a10)
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112a19u);
        t22 = cow_thiscall(g, COW_IMG(0x101090a0u), sp0 - 0x1008u, 0);
        t23 = g->edx;
        eax = t22;
        edx = t23;
    }
    COW_AT(10112a19)
    wr32(sp0 - 0x1014u, COW_IMG(0x10350e4cu));
    g->eax = eax;
    g->esp = sp0 - 0x1010u;
    COW_RET(0x10112a25u);
    t24 = cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, COW_IMG(0x10350e4cu));
    eax = t24;
    COW_AT(10112a25)
    g->esi = rd32(sp0 - 0x100cu);
    g->edi = rd32(sp0 - 0x1010u);
    return (eax & 0xffffff00u) | 1u;
L_101129e2: ;
    COW_AT(101129e2)
    eax = COW_IMG(0x103d3c84u);
    goto L_101129e7;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10112900(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1011290au:
    {
        uint32_t ecx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        ecx = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x1008u;
        g->eax = COW_IMG(0x1011290au);
        (void)sp0;
        return 1;
    }
    case 0x1011291eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_100c;
        uint32_t loc_1010;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_1010 = rd32(sp0 - 0x1010u);
        loc_100c = rd32(sp0 - 0x100cu);
        g->esp = sp0 - 0x1010u;
        (void)sp0;
        return 1;
    }
    case 0x1011292au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        (void)sp0;
        return 1;
    }
    case 0x1011292du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_100c;
        uint32_t loc_1010;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_1010 = rd32(sp0 - 0x1010u);
        loc_100c = rd32(sp0 - 0x100cu);
        g->esp = sp0 - 0x1010u;
        (void)sp0;
        return 1;
    }
    case 0x10112944u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x101cu;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x10112953u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x1011295eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x1011296eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x101cu;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x1011297du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x10112988u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x10112998u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x101cu;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x101129a7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x101129b2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x101129bbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x101129c4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x101129d0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1018u, sp0 - 0x1008u);
        (void)sp0;
        return 1;
    }
    case 0x101129d7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1018u, sp0 - 0x1008u);
        (void)sp0;
        return 1;
    }
    case 0x101129deu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1018u, sp0 - 0x1008u);
        (void)sp0;
        return 1;
    }
    case 0x101129e2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1018u, sp0 - 0x1008u);
        (void)sp0;
        return 1;
    }
    case 0x101129e7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1018u, sp0 - 0x1008u);
        (void)sp0;
        return 1;
    }
    case 0x101129f7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x101cu;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x10112a06u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x10112a10u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x10112a19u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    case 0x10112a25u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1010u;
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10112900(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10112900(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
