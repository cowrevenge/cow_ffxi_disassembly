/* f_0x102a2aa0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
uint32_t cow_fn_102a2aa0(Guest* g)
{
    uint32_t eax;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    cow_frame(g, sp0, 68u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102a2aceu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_esi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x14u); goto E_102a2ace;
    case 0x102a2ad5u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102a2ad5;
    case 0x102a2adcu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102a2adc;
    case 0x102a2ae1u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102a2ae1;
    case 0x102a2aeeu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102a2aee;
    case 0x102a2af7u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102a2af7;
    case 0x102a2b01u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102a2b01;
    case 0x102a2b06u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102a2b06;
    case 0x102a2b0du: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102a2b0d;
    case 0x102a2b14u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102a2b14;
    case 0x102a2b1bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_102a2b1b;
    default: break;
    }
#endif

    COW_AT(102a2aa0)
    wr32(sp0 - 0x14u, in_esi);
    wr32(sp0 - 0x18u, sp0 - 0x10u);
    wr32(sp0 - 0x10u, 0x3f000000u);
    wr32(sp0 - 0xcu, 0x3f000000u);
    wr32(sp0 - 8u, 0x3f000000u);
    wr32(sp0 - 4u, 0x3f000000u);
    g->eax = sp0 - 0x10u;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x14u;
    COW_RET(0x102a2aceu);
    t1 = cow_cdecl(g, COW_IMG(0x10283350u), 1, sp0 - 0x10u);
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(102a2ace)
    wr32(sp0 - 0x1cu, 2u);
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x18u;
    COW_RET(0x102a2ad5u);
    t4 = cow_call_regs(g, COW_IMG(0x10297ee0u), g->eax, g->ecx, edx, 1, 1, 2u);
    t5 = g->ecx;
    t6 = g->edx;
    eax = t4;
    ecx = t5;
    edx = t6;
    COW_AT(102a2ad5)
    wr32(sp0 - 0x20u, 4u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x1cu;
    COW_RET(0x102a2adcu);
    t7 = cow_cdecl(g, COW_IMG(0x10283f90u), 1, 4u);
    t8 = g->ecx;
    t9 = g->edx;
    eax = t7;
    ecx = t8;
    edx = t9;
    COW_AT(102a2adc)
    g->eax = eax;
    g->esp = sp0 - 0x20u;
    COW_RET(0x102a2ae1u);
    t10 = cow_call_regs(g, COW_IMG(0x10283010u), g->eax, g->ecx, edx, 1, 0);
    t11 = g->edx;
    eax = t10;
    edx = t11;
    COW_AT(102a2ae1)
    t12 = rd32(rd32(sp0 + 8u) + 4u);
    wr32(sp0 - 0x24u, t12);
    g->eax = eax;
    g->ecx = t12;
    g->edx = edx;
    t13 = rd32(sp0 + 8u);
    g->esp = sp0 - 0x20u;
    COW_RET(0x102a2aeeu);
    t14 = cow_cdecl(g, COW_IMG(0x10283e20u), 1, t12);
    t15 = g->ecx;
    t16 = g->edx;
    eax = t14;
    ecx = t15;
    edx = t16;
    esi = t13;
    COW_AT(102a2aee)
    wr32(sp0 - 0x28u, 0u);
    wr32(sp0 - 0x2cu, 0u);
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x24u;
    COW_RET(0x102a2af7u);
    t17 = cow_cdecl(g, COW_IMG(0x10284b40u), 2, 0u, 0u);
    t18 = g->ecx;
    eax = t17;
    ecx = t18;
    COW_AT(102a2af7)
    wr32(sp0 - 0x30u, 4u);
    wr32(sp0 - 0x34u, rd32(esi));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = rd32(esi);
    t19 = rd32(esi);
    g->esp = sp0 - 0x30u;
    COW_RET(0x102a2b01u);
    t20 = cow_cdecl(g, COW_IMG(0x10285870u), 1, t19);
    t21 = g->ecx;
    t22 = g->edx;
    eax = t20;
    ecx = t21;
    edx = t22;
    COW_AT(102a2b01)
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x34u;
    COW_RET(0x102a2b06u);
    t23 = cow_call_regs(g, COW_IMG(0x10283240u), g->eax, g->ecx, edx, 1, 0);
    t24 = g->ecx;
    t25 = g->edx;
    eax = t23;
    ecx = t24;
    edx = t25;
    COW_AT(102a2b06)
    wr32(sp0 - 0x38u, 0xfffffffcu);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x34u;
    COW_RET(0x102a2b0du);
    t26 = cow_cdecl(g, COW_IMG(0x10283f90u), 1, 0xfffffffcu);
    t27 = g->ecx;
    t28 = g->edx;
    eax = t26;
    ecx = t27;
    edx = t28;
    COW_AT(102a2b0d)
    wr32(sp0 - 0x3cu, 0xffffffffu);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x38u;
    COW_RET(0x102a2b14u);
    t29 = cow_cdecl(g, COW_IMG(0x10297310u), 1, 0xffffffffu);
    t30 = g->ecx;
    t31 = g->edx;
    eax = t29;
    ecx = t30;
    edx = t31;
    COW_AT(102a2b14)
    wr32(sp0 - 0x40u, 0u);
    g->eax = eax;
    g->esp = sp0 - 0x3cu;
    COW_RET(0x102a2b1bu);
    t32 = cow_call_regs(g, COW_IMG(0x10297ee0u), g->eax, g->ecx, edx, 1, 1, 0u);
    t33 = g->edx;
    eax = t32;
    edx = t33;
    COW_AT(102a2b1b)
    g->esi = rd32(sp0 - 0x14u);
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102a2aa0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102a2aceu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x18u;
        wr32(sp0 - 0x18u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x102a2ad5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x1cu;
        wr32(sp0 - 0x18u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x102a2adcu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x20u;
        wr32(sp0 - 0x18u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x102a2ae1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x20u;
        wr32(sp0 - 0x18u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x102a2aeeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x24u;
        wr32(sp0 - 0x18u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x102a2af7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x2cu;
        wr32(sp0 - 0x18u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x102a2b01u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x34u;
        wr32(sp0 - 0x18u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x102a2b06u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x34u;
        wr32(sp0 - 0x18u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x102a2b0du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x38u;
        wr32(sp0 - 0x18u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x102a2b14u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x3cu;
        wr32(sp0 - 0x18u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x102a2b1bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x40u;
        wr32(sp0 - 0x18u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102a2aa0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102a2aa0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
