/* f_0x10295cc7 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_10295cc7(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g) + 0x54u;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 164u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10295ccfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 0x60u); in_ebp = rd32(sp0 - 0x5cu); in_ebx = rd32(sp0 - 0x58u); g->ebp = rd32(sp0 - 0x5cu); g->ebx = rd32(sp0 - 0x58u); g->esi = rd32(sp0 - 0x60u); goto E_10295ccf;
    case 0x10295ce0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10295ce0;
    case 0x10295ceeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10295cee;
    case 0x10295cfcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10295cfc;
    case 0x10295d0au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10295d0a;
    case 0x10295d21u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10295d21;
    case 0x10295d30u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10295d30;
    case 0x10295d3fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10295d3f;
    case 0x10295d4bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10295d4b;
    case 0x10295d63u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10295d63;
    case 0x10295d76u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; goto E_10295d76;
    case 0x10295d8eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; goto E_10295d8e;
    default: break;
    }
#endif

    COW_AT(10295cc7)
    wr32(sp0 - 0x58u, in_ebx);
    wr32(sp0 - 0x5cu, in_ebp);
    wr32(sp0 - 0x60u, in_esi);
    g->edx = in_edx;
    g->esp = sp0 - 0x60u;
    COW_RET(0x10295ccfu);
    t1 = cow_stdcall(g, COW_IMG(0x102957d0u), 0);
    t2 = g->edx;
    eax = t1;
    edx = t2;
    COW_AT(10295ccf)
    wr32(sp0 - 0x64u, in_edi);
    wr32(sp0 - 0x68u, 0x50u);
    wr32(sp0 - 0x6cu, 1u);
    wr32(sp0 - 0x70u, sp0 - 0x50u);
    g->ecx = sp0 - 0x50u;
    g->edx = edx;
    g->esp = sp0 - 0x60u;
    COW_RET(0x10295ce0u);
    cow_cdecl(g, COW_IMG(0x10292420u), 4, sp0 - 0x50u, 1u, 0x50u, in_edi);
    t3 = g->ecx;
    t4 = g->edx;
    ecx = t3;
    edx = t4;
    esi = eax;
    COW_AT(10295ce0)
    wr32(sp0 - 0x74u, in_edi);
    wr32(sp0 - 0x78u, 1u);
    wr32(sp0 - 0x7cu, 4u);
    wr32(sp0 - 0x80u, esi + 0x20u);
    g->eax = esi + 0x20u;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x70u;
    COW_RET(0x10295ceeu);
    t5 = cow_cdecl(g, COW_IMG(0x10292420u), 4, esi + 0x20u, 4u, 1u, in_edi);
    t6 = g->ecx;
    t7 = g->edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    COW_AT(10295cee)
    wr32(sp0 - 0x84u, in_edi);
    wr32(sp0 - 0x88u, 1u);
    wr32(sp0 - 0x8cu, 4u);
    wr32(sp0 - 0x90u, esi + 0x1cu);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x80u;
    COW_RET(0x10295cfcu);
    t8 = cow_cdecl(g, COW_IMG(0x10292420u), 4, esi + 0x1cu, 4u, 1u, in_edi);
    t9 = g->ecx;
    t10 = g->edx;
    eax = t8;
    ecx = t9;
    edx = t10;
    ebp = esi + 0x1cu;
    COW_AT(10295cfc)
    wr32(sp0 - 0x94u, in_edi);
    wr32(sp0 - 0x98u, 1u);
    wr32(sp0 - 0x9cu, 4u);
    wr32(sp0 - 0xa0u, esi + 0x28u);
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10295d0au);
    t11 = cow_cdecl(g, COW_IMG(0x10292420u), 4, esi + 0x28u, 4u, 1u, in_edi);
    t12 = g->ecx;
    eax = t11;
    ecx = t12;
    ebx = esi + 0x28u;
    COW_AT(10295d0a)
    wr32(sp0 - 0x64u, 0x149u);
    wr32(sp0 - 0x68u, COW_IMG(0x103bb964u));
    wr32(sp0 - 0x6cu, 4u);
    wr32(sp0 - 0x70u, rd32(ebx));
    g->eax = eax;
    g->edx = rd32(ebx);
    t13 = rd32(ebx);
    g->esp = sp0 - 0x60u;
    COW_RET(0x10295d21u);
    t14 = cow_cdecl(g, COW_IMG(0x10275d60u), 4, t13, 4u, COW_IMG(0x103bb964u), 0x149u);
    t15 = g->edx;
    eax = t14;
    edx = t15;
    COW_AT(10295d21)
    wr32(sp0 - 0x74u, in_edi);
    wr32(sp0 - 0x78u, rd32(ebx));
    wr32(sp0 - 0x7cu, 4u);
    wr32(sp0 - 0x80u, eax);
    t16 = rd32(ebx);
    wr32(esi + 0x2cu, eax);
    g->ecx = t16;
    g->esp = sp0 - 0x70u;
    COW_RET(0x10295d30u);
    cow_cdecl(g, COW_IMG(0x10292420u), 4, rd32(sp0 - 0x80u), rd32(sp0 - 0x7cu), rd32(sp0 - 0x78u), rd32(sp0 - 0x74u));
    t17 = g->ecx;
    ecx = t17;
    COW_AT(10295d30)
    if (rd32(sp0 + 4u) != 1u)
    {
        eax = rd32(sp0 + 4u);
    }
    else
    {
    COW_AT(10295d3f)
        t18 = rd32(rd32(ebx) * 4u + rd32(esi + 0x2cu) - 4u);
        t19 = rd32(esi + 0x2cu);
        wr32(esi + 0x20u, t18);
        eax = t19;
        ecx = t18;
    }
    COW_AT(10295d4b)
    wr32(sp0 - 0x64u, 0x14eu);
    wr32(sp0 - 0x68u, COW_IMG(0x103bb964u));
    wr32(sp0 - 0x6cu, 4u);
    t20 = rd32(ebp) * rd32(ebx);
    wr32(sp0 - 0x70u, t20);
    g->eax = eax;
    g->edx = t20;
    g->esp = sp0 - 0x60u;
    COW_RET(0x10295d63u);
    t21 = cow_cdecl(g, COW_IMG(0x10275d60u), 4, t20, 4u, COW_IMG(0x103bb964u), 0x14eu);
    t22 = g->edx;
    eax = t21;
    edx = t22;
    COW_AT(10295d63)
    wr32(sp0 - 0x74u, in_edi);
    t23 = rd32(ebp) * rd32(ebx);
    wr32(sp0 - 0x78u, t23);
    wr32(sp0 - 0x7cu, 4u);
    wr32(sp0 - 0x80u, eax);
    wr32(esi + 0x30u, eax);
    g->eax = eax;
    g->ecx = t23;
    g->esp = sp0 - 0x70u;
    COW_RET(0x10295d76u);
    t24 = cow_cdecl(g, COW_IMG(0x10292420u), 4, rd32(sp0 - 0x80u), rd32(sp0 - 0x7cu), rd32(sp0 - 0x78u), rd32(sp0 - 0x74u));
    t25 = g->ecx;
    eax = t24;
    ecx = t25;
    COW_AT(10295d76)
    wr32(sp0 - 0x84u, 0x150u);
    wr32(sp0 - 0x88u, COW_IMG(0x103bb964u));
    t26 = rd32(ebp) << 2u;
    wr32(sp0 - 0x8cu, t26);
    wr32(sp0 - 0x90u, 1u);
    g->eax = eax;
    g->edx = t26;
    g->esp = sp0 - 0x80u;
    COW_RET(0x10295d8eu);
    t27 = cow_cdecl(g, COW_IMG(0x10275da0u), 4, 1u, t26, COW_IMG(0x103bb964u), 0x150u);
    t28 = g->edx;
    eax = t27;
    edx = t28;
    COW_AT(10295d8e)
    wr32(esi + 0x34u, eax);
    g->ebx = rd32(sp0 - 0x58u);
    g->esi = rd32(sp0 - 0x60u);
    g->edi = rd32(sp0 - 0x54u);
    g->ebp = rd32(sp0 - 0x5cu);
    g->edx = edx;
    return esi;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10295cc7(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp + 0x54u;
    switch (at)
    {
    case 0x10295ccfu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x60u);
        in_ebp = rd32(sp0 - 0x5cu);
        in_ebx = rd32(sp0 - 0x58u);
        g->esp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x10295ce0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x70u;
        wr32(sp0 - 0x70u, sp0 - 0x50u);
        (void)sp0;
        return 1;
    }
    case 0x10295ceeu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x80u;
        wr32(sp0 - 0x70u, sp0 - 0x50u);
        (void)sp0;
        return 1;
    }
    case 0x10295cfcu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x90u;
        wr32(sp0 - 0x70u, sp0 - 0x50u);
        (void)sp0;
        return 1;
    }
    case 0x10295d0au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0xa0u;
        wr32(sp0 - 0x70u, sp0 - 0x50u);
        (void)sp0;
        return 1;
    }
    case 0x10295d21u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x10295d30u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x80u;
        (void)sp0;
        return 1;
    }
    case 0x10295d3fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x10295d4bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x10295d63u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x10295d76u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x80u;
        (void)sp0;
        return 1;
    }
    case 0x10295d8eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x90u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10295cc7(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x54u;
    const uint32_t r = cow_fn_10295cc7(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
