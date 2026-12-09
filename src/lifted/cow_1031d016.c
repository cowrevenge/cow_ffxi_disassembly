/* f_0x1031d016 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
uint32_t cow_fn_1031d016(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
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
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031d02eu: self = g->ecx; in_edx = g->edx; in_edi = g->edi; in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_1031d02e;
    case 0x1031d036u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; in_edi = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 8u); goto E_1031d036;
    case 0x1031d03du: eax = g->eax; edx = g->edx; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); goto E_1031d03d;
    case 0x1031d045u: eax = g->eax; edx = g->edx; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); in_edi = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 8u); goto E_1031d045;
    case 0x1031d04cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; in_edi = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 8u); goto E_1031d04c;
    case 0x1031d053u: eax = g->eax; edx = g->edx; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); in_edi = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 8u); goto E_1031d053;
    case 0x1031d059u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); in_edi = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 8u); goto E_1031d059;
    case 0x1031d05du: eax = g->eax; edx = g->edx; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); in_edi = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 8u); goto E_1031d05d;
    case 0x1031d062u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); in_edi = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 8u); goto E_1031d062;
    case 0x1031d063u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_10 = rd32(sp0 - 0x10u); in_edi = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 8u); goto E_1031d063;
    case 0x1031d06au: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; in_edi = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 8u); goto E_1031d06a;
    case 0x1031d06cu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_edi = g->edi; loc_10 = rd32(sp0 - 0x10u); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_1031d06c;
    case 0x1031d074u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_edi = g->edi; loc_10 = rd32(sp0 - 0x10u); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->esi = rd32(sp0 - 8u); goto E_1031d074;
    default: break;
    }
#endif

    COW_AT(1031d016)
    t1 = rd32(COW_IMG(0x103d29e0u) + arg1 * 4u);
    if (t1 != 0u)
    {
        eax = arg1;
        ecx = self;
        edx = in_edx;
        goto L_1031d06c;
    }
    COW_AT(1031d02e)
    g->eax = arg1;
    g->esp = sp0 - 0xcu;
    COW_RET(0x1031d036u);
    t2 = cow_call_regs(g, COW_IMG(0x10312fd6u), g->eax, self, in_edx, 1, 1, 0x18u);
    t3 = g->edx;
    eax = t2;
    edx = t3;
    COW_AT(1031d036)
    if (eax != 0u)
    {
        edi = eax;
        goto L_1031d045;
    }
    COW_AT(1031d03d)
    g->esp = sp0 - 0xcu;
    COW_RET(0x1031d044u);
    cow_stdcall(g, COW_IMG(0x1031680cu), 1, 0x11u);
    rt_fatal(g, COW_IMG(0x1031d03fu), "no way on");
    return 0;
L_1031d045: ;
    COW_AT(1031d045)
    g->eax = eax;
    g->esp = sp0 - 0xcu;
    COW_RET(0x1031d04cu);
    t4 = cow_call_regs(g, COW_IMG(0x1031d016u), g->eax, 0x18u, edx, 1, 1, 0x11u);
    t5 = g->edx;
    eax = t4;
    edx = t5;
    COW_AT(1031d04c)
    t6 = rd32(COW_IMG(0x103d29e0u) + arg1 * 4u);
    if (t6 != 0u)
    {
        loc_10 = edi;
    COW_AT(1031d05d)
        g->eax = eax;
        g->esp = sp0 - 0xcu;
        COW_RET(0x1031d062u);
        t10 = cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, 0x11u, edx, 1, 1, loc_10);
        t11 = g->edx;
        eax = t10;
        edx = t11;
    COW_AT(1031d062)
        ecx = loc_10;
    }
    else
    {
        loc_10 = edi;
    COW_AT(1031d053)
        g->eax = eax;
        g->ecx = 0x11u;
        g->edx = edx;
        g->esp = sp0 - 0xcu;
        COW_RET(0x1031d059u);
        t7 = cow_stdcall(g, rd32(COW_IMG(0x10329184u)), 1, loc_10);   /* kernel32.dll!InitializeCriticalSection */
        t8 = g->ecx;
        t9 = g->edx;
        eax = t7;
        ecx = t8;
        edx = t9;
    COW_AT(1031d059)
        wr32(COW_IMG(0x103d29e0u) + arg1 * 4u, edi);
    }
    COW_AT(1031d063)
    g->eax = eax;
    g->esp = sp0 - 0xcu;
    COW_RET(0x1031d06au);
    t12 = cow_call_regs(g, COW_IMG(0x1031d077u), g->eax, ecx, edx, 1, 1, 0x11u);
    t13 = g->edx;
    eax = t12;
    edx = t13;
    COW_AT(1031d06a)
    ecx = 0x11u;
L_1031d06c: ;
    COW_AT(1031d06c)
    t14 = rd32(COW_IMG(0x103d29e0u) + arg1 * 4u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 8u;
    COW_RET(0x1031d074u);
    t15 = cow_stdcall(g, rd32(COW_IMG(0x1032918cu)), 1, t14);   /* kernel32.dll!EnterCriticalSection */
    t16 = g->edx;
    eax = t15;
    edx = t16;
    COW_AT(1031d074)
    g->esi = in_esi;
    g->edi = in_edi;
    g->ebp = in_ebp;
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031d016(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031d02eu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        self = g->ecx;
        in_edx = g->edx;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->eax = arg1;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x103d29e0u) + arg1 * 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031d036u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x103d29e0u) + arg1 * 4u;
        wr32(sp0 - 0x10u, 0x18u);
        (void)sp0;
        return 1;
    }
    case 0x1031d03du:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_10;
        eax = g->eax;
        edx = g->edx;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0xcu;
        g->ecx = 0x18u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031d045u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        eax = g->eax;
        edx = g->edx;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        in_edi = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ecx = 0x18u;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x103d29e0u) + arg1 * 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031d04cu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x103d29e0u) + arg1 * 4u;
        wr32(sp0 - 0x10u, 0x11u);
        (void)sp0;
        return 1;
    }
    case 0x1031d053u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        eax = g->eax;
        edx = g->edx;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        in_edi = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ecx = 0x11u;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x103d29e0u) + arg1 * 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031d059u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        in_edi = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x103d29e0u) + arg1 * 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031d05du:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        eax = g->eax;
        edx = g->edx;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        in_edi = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ecx = 0x11u;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x103d29e0u) + arg1 * 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031d062u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        in_edi = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x103d29e0u) + arg1 * 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031d063u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        in_edi = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x103d29e0u) + arg1 * 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031d06au:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x103d29e0u) + arg1 * 4u;
        wr32(sp0 - 0x10u, 0x11u);
        (void)sp0;
        return 1;
    }
    case 0x1031d06cu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebp = sp0 - 4u;
        g->esi = COW_IMG(0x103d29e0u) + arg1 * 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031d074u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_edi = g->edi;
        loc_10 = rd32(sp0 - 0x10u);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031d016(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031d016(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
