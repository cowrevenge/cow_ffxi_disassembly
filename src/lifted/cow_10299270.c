/* f_0x10299270 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_10299270(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    cow_frame(g, sp0, 32u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1029927du: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_esi = g->esi; in_edi = g->edi; goto E_1029927d;
    case 0x10299284u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_esi = g->esi; in_edi = g->edi; goto E_10299284;
    case 0x10299289u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); goto E_10299289;
    case 0x1029928eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; in_edi = g->edi; goto E_1029928e;
    case 0x10299298u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_10299298;
    case 0x102992a4u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102992a4;
    case 0x102992a9u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102992a9;
    case 0x102992b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102992b0;
    case 0x102992c6u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102992c6;
    case 0x102992d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_102992d0;
    default: break;
    }
#endif

    COW_AT(10299270)
    wr32(sp0 - 4u, 0u);
    if (rd32(rd32(sp0 + 4u) + 0x50u) == 0u)
    {
        eax = rd32(sp0 + 4u);
        ecx = rd32(rd32(sp0 + 4u) + 0x50u);
    COW_AT(10299284)
        wr32(sp0 - 8u, 0x40000u);
        loc_8 = 0x40000u;
    }
    else
    {
        eax = rd32(sp0 + 4u);
        ecx = rd32(rd32(sp0 + 4u) + 0x50u);
    COW_AT(1029927d)
        wr32(sp0 - 8u, 0x40004u);
        loc_8 = 0x40004u;
    }
    COW_AT(10299289)
    g->eax = eax;
    g->ecx = ecx;
    g->edx = in_edx;
    g->esp = sp0;
    COW_RET(0x1029928eu);
    t1 = cow_cdecl(g, COW_IMG(0x10284b40u), 2, loc_8, 0u);
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(1029928e)
    wr32(sp0 - 4u, in_esi);
    wr32(sp0 - 8u, in_edi);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 8u;
    COW_RET(0x10299298u);
    t4 = cow_stdcall(g, COW_IMG(0x1029b5e0u), 0);
    t5 = g->edx;
    eax = t4;
    edx = t5;
    COW_AT(10299298)
    wr32(sp0 - 0xcu, 4u);
    t6 = rd32(sp0 + 8u);
    wr32(sp0 - 0x10u, t6);
    g->eax = eax;
    g->ecx = t6;
    g->edx = edx;
    g->esp = sp0 - 0xcu;
    COW_RET(0x102992a4u);
    t7 = cow_cdecl(g, COW_IMG(0x10285870u), 1, t6);
    t8 = g->ecx;
    t9 = g->edx;
    eax = t7;
    ecx = t8;
    edx = t9;
    COW_AT(102992a4)
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x102992a9u);
    t10 = cow_stdcall(g, COW_IMG(0x1029b640u), 0);
    t11 = g->ecx;
    t12 = g->edx;
    eax = t10;
    ecx = t11;
    edx = t12;
    COW_AT(102992a9)
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x102992b0u);
    t13 = cow_stdcall(g, COW_IMG(0x102a2020u), 0);
    t14 = g->ecx;
    ecx = t14;
    edi = eax;
    eax = t13;
    COW_AT(102992b0)
    wr32(eax + 0x44u, edi);
    t15 = rd32(sp0 + 8u) + 0x14u;
    wr32(sp0 - 0x14u, t15);
    wr32(sp0 - 0x18u, eax + 0x14u);
    g->eax = eax + 0x14u;
    g->edx = t15;
    g->esp = sp0 - 0x10u;
    COW_RET(0x102992c6u);
    t16 = cow_cdecl(g, COW_IMG(0x1028d9e0u), 2, eax + 0x14u, t15);
    t17 = g->edx;
    edx = t17;
    esi = eax;
    eax = t16;
    COW_AT(102992c6)
    wr32(sp0 - 0x1cu, sp0 + 8u);
    g->esp = sp0 - 0x18u;
    COW_RET(0x102992d0u);
    cow_cdecl(g, COW_IMG(0x10285760u), 1, sp0 + 8u);
    COW_AT(102992d0)
    g->esi = rd32(sp0 - 4u);
    g->edi = rd32(sp0 - 8u);
    return esi;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10299270(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1029927du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 4u;
        wr32(sp0 - 4u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x10299284u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 4u;
        wr32(sp0 - 4u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x10299289u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 8u;
        wr32(sp0 - 4u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x1029928eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x10299298u:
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
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102992a4u:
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
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102992a9u:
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
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102992b0u:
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
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x102992c6u:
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
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102992d0u:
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
        g->esp = sp0 - 0x1cu;
        wr32(sp0 - 0x1cu, sp0 + 8u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10299270(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10299270(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
