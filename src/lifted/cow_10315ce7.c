/* f_0x10315ce7 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_10315ce7(Guest* g)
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 60u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10315d19u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d19;
    case 0x10315d1fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d1f;
    case 0x10315d34u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d34;
    case 0x10315d37u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d37;
    case 0x10315d3au: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d3a;
    case 0x10315d47u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d47;
    case 0x10315d4bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d4b;
    case 0x10315d53u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d53;
    case 0x10315d59u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d59;
    case 0x10315d64u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d64;
    case 0x10315d66u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d66;
    case 0x10315d70u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10315d70;
    default: break;
    }
#endif

    COW_AT(10315ce7)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0xcu, COW_IMG(0x1034a220u));
    wr32(sp0 - 0x10u, COW_IMG(0x1031d0acu));
    wr32(sp0 - 0x14u, rd32(g->fs_base));
    t1 = rd32(g->fs_base);
    wr32(g->fs_base, sp0 - 0x14u);
    wr32(sp0 - 0x28u, in_ebx);
    wr32(sp0 - 0x2cu, in_esi);
    wr32(sp0 - 0x30u, in_edi);
    wr32(sp0 - 0x1cu, sp0 - 0x30u);
    wr32(sp0 - 0x34u, rd32(COW_IMG(0x103d0900u)));
    g->eax = t1;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x10315d19u);
    t2 = cow_stdcall(g, rd32(COW_IMG(0x10329278u)), 1, rd32(COW_IMG(0x103d0900u)));   /* kernel32.dll!TlsGetValue */
    t3 = g->ecx;
    t4 = g->edx;
    eax = t2;
    ecx = t3;
    edx = t4;
    COW_AT(10315d19)
    if (eax == 0u)
    {
    COW_AT(10315d37)
        esi = rd32(sp0 + 4u);
    }
    else
    {
        esi = eax;
    COW_AT(10315d1f)
        t5 = rd32(rd32(sp0 + 4u) + 0x48u);
        t6 = rd32(sp0 + 4u);
        wr32(esi + 0x48u, t5);
        t7 = rd32(t6 + 0x4cu);
        wr32(esi + 0x4cu, t7);
        wr32(sp0 - 0x34u, t6);
        g->eax = t6;
        g->esp = sp0 - 0x30u;
        COW_RET(0x10315d34u);
        t8 = cow_call_regs(g, COW_IMG(0x1031a0b4u), g->eax, t7, edx, 1, 1, t6);
        t9 = g->edx;
        eax = t8;
        edx = t9;
    COW_AT(10315d34)
        ecx = rd32(sp0 - 0x34u);
    }
    COW_AT(10315d3a)
    wr32(sp0 - 0x34u, esi);
    wr32(sp0 - 0x38u, rd32(COW_IMG(0x103d0900u)));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x10315d47u);
    t10 = cow_stdcall(g, rd32(COW_IMG(0x1032927cu)), 2, rd32(COW_IMG(0x103d0900u)), esi);   /* kernel32.dll!TlsSetValue */
    t11 = g->ecx;
    t12 = g->edx;
    eax = t10;
    ecx = t11;
    edx = t12;
    COW_AT(10315d47)
    if (eax != 0u) goto L_10315d53;
    COW_AT(10315d4b)
    wr32(sp0 - 0x34u, 0x10u);
    g->esp = sp0 - 0x30u;
    COW_RET(0x10315d52u);
    cow_stdcall(g, COW_IMG(0x1031680cu), 1, 0x10u);
    rt_fatal(g, COW_IMG(0x10315d4du), "no way on");
    return 0;
L_10315d53: ;
    COW_AT(10315d53)
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x10315d59u);
    t13 = cow_stdcall(g, rd32(COW_IMG(0x10329218u)), 0);   /* kernel32.dll!GetCurrentThreadId */
    t14 = g->ecx;
    t15 = g->edx;
    eax = t13;
    ecx = t14;
    edx = t15;
    COW_AT(10315d59)
    wr32(esi, eax);
    if (rd32(COW_IMG(0x103cffb0u)) == 0u)
    {
        eax = rd32(COW_IMG(0x103cffb0u));
    }
    else
    {
        eax = rd32(COW_IMG(0x103cffb0u));
    COW_AT(10315d64)
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x30u;
        COW_RET(0x10315d66u);
        t16 = cow_thiscall(g, eax, ecx, 0);
        t17 = g->ecx;
        t18 = g->edx;
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    COW_AT(10315d66)
    t19 = rd32(sp0 - 8u);
    wr32(sp0 - 8u, 0u);
    t20 = rd32(esi + 0x4cu);
    wr32(sp0 - 0x34u, t20);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x10315d70u);
    t21 = cow_thiscall(g, rd32(esi + 0x48u), ecx, 1, t20);
    t22 = g->ecx;
    t23 = g->edx;
    eax = t21;
    ecx = t22;
    edx = t23;
    COW_AT(10315d70)
    wr32(sp0 - 0x34u, eax);
    g->esi = esi;
    g->esp = sp0 - 0x30u;
    COW_RET(0x10315d76u);
    cow_fastcall(g, COW_IMG(0x10315dadu), ecx, edx, 1, eax);
    rt_fatal(g, COW_IMG(0x10315d71u), "no way on");
    return 0;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10315ce7(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10315d19u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x30u);
        wr32(sp0 - 0x1cu, sp0 - 0x30u);
        (void)sp0;
        return 1;
    }
    case 0x10315d1fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x30u);
        wr32(sp0 - 0x1cu, sp0 - 0x30u);
        (void)sp0;
        return 1;
    }
    case 0x10315d34u:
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
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315d37u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x30u);
        wr32(sp0 - 0x1cu, sp0 - 0x30u);
        (void)sp0;
        return 1;
    }
    case 0x10315d3au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315d47u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315d4bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315d53u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315d59u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315d64u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315d66u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315d70u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10315ce7(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10315ce7(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
