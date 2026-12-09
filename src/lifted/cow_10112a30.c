/* f_0x10112a30 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_10112a30(Guest* g)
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
    case 0x10112a3au: ecx = g->ecx; in_edx = g->edx; in_esi = g->esi; in_edi = g->edi; goto E_10112a3a;
    case 0x10112a4eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_1010 = rd32(sp0 - 0x1010u); loc_100c = rd32(sp0 - 0x100cu); goto E_10112a4e;
    case 0x10112a5au: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112a5a;
    case 0x10112a5du: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_1010 = rd32(sp0 - 0x1010u); loc_100c = rd32(sp0 - 0x100cu); goto E_10112a5d;
    case 0x10112a74u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112a74;
    case 0x10112a83u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112a83;
    case 0x10112a8eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112a8e;
    case 0x10112a9eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112a9e;
    case 0x10112aadu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112aad;
    case 0x10112ab8u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112ab8;
    case 0x10112ac8u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112ac8;
    case 0x10112ad7u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112ad7;
    case 0x10112ae2u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112ae2;
    case 0x10112af2u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112af2;
    case 0x10112b01u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b01;
    case 0x10112b0cu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b0c;
    case 0x10112b15u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b15;
    case 0x10112b1eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b1e;
    case 0x10112b2au: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b2a;
    case 0x10112b31u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b31;
    case 0x10112b38u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b38;
    case 0x10112b3cu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b3c;
    case 0x10112b41u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b41;
    case 0x10112b51u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b51;
    case 0x10112b60u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b60;
    case 0x10112b6au: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b6a;
    case 0x10112b73u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b73;
    case 0x10112b7fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10112b7f;
    default: break;
    }
#endif

    COW_AT(10112a30)
    COW_AT(10112a3a)
    wr32(sp0 - 0x100cu, in_esi);
    wr32(sp0 - 0x1010u, in_edi);
    if ((int32_t)rd32(sp0 + 0xcu) <= 0)
    {
        edx = in_edx;
        edi = rd32(sp0 + 8u);
        loc_100c = in_esi;
        loc_1010 = in_edi;
        goto L_10112a5d;
    }
    eax = COW_IMG(0x10112a3au);
    edx = in_edx;
    esi = rd32(sp0 + 0xcu);
    edi = rd32(sp0 + 8u);
    loc_100c = in_esi;
    loc_1010 = in_edi;
L_10112a4e: ;
    COW_AT(10112a4e)
    wr32(sp0 - 0x1014u, COW_IMG(0x1036bfe4u));
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x1010u;
    COW_RET(0x10112a5au);
    t1 = cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, COW_IMG(0x1036bfe4u));
    t2 = g->edx;
    eax = t1;
    edx = t2;
    COW_AT(10112a5a)
    if (esi != 1u)
    {
        esi = esi - 1u;
        loc_100c = rd32(sp0 - 0x100cu);
        loc_1010 = rd32(sp0 - 0x1010u);
        goto L_10112a4e;
    }
    loc_100c = rd32(sp0 - 0x100cu);
    loc_1010 = rd32(sp0 - 0x1010u);
L_10112a5d: ;
    COW_AT(10112a5d)
    t3 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x1014u, t3);
    wr32(sp0 - 0x1018u, COW_IMG(0x1034f7e0u));
    wr32(sp0 - 0x101cu, sp0 - 0x1000u);
    g->eax = t3;
    g->esp = sp0 - 0x1010u;
    COW_RET(0x10112a74u);
    t4 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x1000u, COW_IMG(0x1034f7e0u), t3);
    eax = t4;
    COW_AT(10112a74)
    wr32(sp0 - 0x1014u, sp0 - 0x1000u);
    g->edx = sp0 - 0x1000u;
    g->esp = sp0 - 0x1010u;
    COW_RET(0x10112a83u);
    cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, sp0 - 0x1000u);
    t5 = g->ecx;
    t6 = g->edx;
    ecx = t5;
    edx = t6;
    COW_AT(10112a83)
    if (rd32(sp0 + 0x14u) != 0u)
    {
        eax = rd32(sp0 + 0x14u);
    COW_AT(10112a8e)
        wr32(sp0 - 0x1014u, eax);
        wr32(sp0 - 0x1018u, COW_IMG(0x1036c010u));
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        g->eax = sp0 - 0x1000u;
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112a9eu);
        t7 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x1000u, COW_IMG(0x1036c010u), eax);
        t8 = g->edx;
        eax = t7;
        edx = t8;
    COW_AT(10112a9e)
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112aadu);
        cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, sp0 - 0x1000u);
        t9 = g->ecx;
        t10 = g->edx;
        ecx = t9;
        edx = t10;
    }
    COW_AT(10112aad)
    if (rd32(sp0 + 0x18u) != 0u)
    {
        eax = rd32(sp0 + 0x18u);
    COW_AT(10112ab8)
        wr32(sp0 - 0x1014u, eax);
        wr32(sp0 - 0x1018u, COW_IMG(0x1036c00cu));
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        g->edx = sp0 - 0x1000u;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112ac8u);
        cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x1000u, COW_IMG(0x1036c00cu), eax);
        t11 = g->edx;
        edx = t11;
    COW_AT(10112ac8)
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112ad7u);
        cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, sp0 - 0x1000u);
        t12 = g->edx;
        edx = t12;
    }
    COW_AT(10112ad7)
    if (rd32(sp0 + 0x1cu) == 0u)
    {
        eax = rd32(sp0 + 0x1cu);
    }
    else
    {
        eax = rd32(sp0 + 0x1cu);
    COW_AT(10112ae2)
        wr32(sp0 - 0x1014u, eax);
        wr32(sp0 - 0x1018u, COW_IMG(0x1036c00cu));
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        g->eax = eax;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112af2u);
        t13 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x1000u, COW_IMG(0x1036c00cu), eax);
        eax = t13;
    COW_AT(10112af2)
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        g->eax = eax;
        g->edx = sp0 - 0x1000u;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112b01u);
        t14 = cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, sp0 - 0x1000u);
        t15 = g->edx;
        eax = t14;
        edx = t15;
    }
    COW_AT(10112b01)
    if (rd32(sp0 + 0x20u) != 0u)
    {
        esi = rd32(sp0 + 0x20u);
    COW_AT(10112b0c)
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112b15u);
        cow_thiscall(g, COW_IMG(0x10109110u), sp0 - 0x1008u, 0);
        t16 = g->edx;
        edx = t16;
    COW_AT(10112b15)
        ecx = esi;
        esi = sp0 + 0x20u;
L_10112b1e: ;
    COW_AT(10112b1e)
        wr32(sp0 - 0x1014u, 0u);
        wr32(sp0 - 0x1018u, sp0 - 0x1008u);
        g->eax = sp0 - 0x1008u;
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112b2au);
        t17 = cow_thiscall(g, COW_IMG(0x10109fb0u), ecx, 2, sp0 - 0x1008u, 0u);
        t18 = g->edx;
        eax = t17;
        edx = t18;
    COW_AT(10112b2a)
        if (rd32(eax + 4u) == 0u) goto L_10112b3c;
        eax = rd32(eax + 4u);
    COW_AT(10112b31)
        if (rd32(eax + 4u) == 0u) goto L_10112b3c;
        ecx = rd32(eax + 4u);
    COW_AT(10112b38)
        eax = ecx;
L_10112b41: ;
    COW_AT(10112b41)
        wr32(sp0 - 0x1014u, eax);
        wr32(sp0 - 0x1018u, COW_IMG(0x1036c004u));
        wr32(sp0 - 0x101cu, sp0 - 0x1000u);
        g->eax = eax;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112b51u);
        t19 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x1000u, COW_IMG(0x1036c004u), eax);
        eax = t19;
    COW_AT(10112b51)
        wr32(sp0 - 0x1014u, sp0 - 0x1000u);
        g->eax = eax;
        g->edx = sp0 - 0x1000u;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112b60u);
        t20 = cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, sp0 - 0x1000u);
        t21 = g->edx;
        eax = t20;
        edx = t21;
    COW_AT(10112b60)
        if (rd32(esi + 4u) != 0u)
        {
            ecx = rd32(esi + 4u);
            esi = esi + 4u;
            goto L_10112b1e;
        }
    COW_AT(10112b6a)
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x1010u;
        COW_RET(0x10112b73u);
        t22 = cow_thiscall(g, COW_IMG(0x101090a0u), sp0 - 0x1008u, 0);
        t23 = g->edx;
        eax = t22;
        edx = t23;
    }
    COW_AT(10112b73)
    wr32(sp0 - 0x1014u, COW_IMG(0x10350e4cu));
    g->eax = eax;
    g->esp = sp0 - 0x1010u;
    COW_RET(0x10112b7fu);
    t24 = cow_thiscall(g, COW_IMG(0x1010c720u), edi, 1, COW_IMG(0x10350e4cu));
    eax = t24;
    COW_AT(10112b7f)
    g->esi = rd32(sp0 - 0x100cu);
    g->edi = rd32(sp0 - 0x1010u);
    return (eax & 0xffffff00u) | 1u;
L_10112b3c: ;
    COW_AT(10112b3c)
    eax = COW_IMG(0x103d3c84u);
    goto L_10112b41;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10112a30(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10112a3au:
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
        g->eax = COW_IMG(0x10112a3au);
        (void)sp0;
        return 1;
    }
    case 0x10112a4eu:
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
    case 0x10112a5au:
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
    case 0x10112a5du:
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
    case 0x10112a74u:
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
    case 0x10112a83u:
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
    case 0x10112a8eu:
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
    case 0x10112a9eu:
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
    case 0x10112aadu:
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
    case 0x10112ab8u:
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
    case 0x10112ac8u:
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
    case 0x10112ad7u:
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
    case 0x10112ae2u:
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
    case 0x10112af2u:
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
    case 0x10112b01u:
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
    case 0x10112b0cu:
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
    case 0x10112b15u:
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
    case 0x10112b1eu:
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
    case 0x10112b2au:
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
    case 0x10112b31u:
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
    case 0x10112b38u:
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
    case 0x10112b3cu:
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
    case 0x10112b41u:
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
    case 0x10112b51u:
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
    case 0x10112b60u:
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
    case 0x10112b6au:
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
    case 0x10112b73u:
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
    case 0x10112b7fu:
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
void cow_adapter_10112a30(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10112a30(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
