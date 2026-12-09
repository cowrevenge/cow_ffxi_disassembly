/* f_0x10316696 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_10316696(Guest* g)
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    const uint32_t arg2 = rd32(sp0 + 0x8u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x103166a3u: self = g->ecx; in_edx = g->edx; goto E_103166a3;
    case 0x103166a9u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103166a9;
    case 0x103166b5u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103166b5;
    case 0x103166bau: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103166ba;
    case 0x103166edu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103166ed;
    case 0x103166f1u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103166f1;
    case 0x103166f6u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103166f6;
    case 0x103166fau: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_103166fa;
    case 0x10316700u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10316700;
    case 0x1031670au: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031670a;
    case 0x10316714u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10316714;
    case 0x10316719u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10316719;
    case 0x1031671eu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031671e;
    case 0x10316723u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10316723;
    case 0x1031672bu: ecx = g->ecx; in_edx = g->edx; goto E_1031672b;
    case 0x10316731u: in_edx = g->edx; goto E_10316731;
    case 0x10316739u: in_edx = g->edx; goto E_10316739;
    case 0x10316747u: in_edx = g->edx; goto E_10316747;
    case 0x1031674cu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031674c;
    case 0x10316751u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10316751;
    case 0x10316756u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10316756;
    case 0x1031675bu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031675b;
    case 0x1031675du: in_edx = g->edx; goto E_1031675d;
    case 0x10316762u: in_edx = g->edx; goto E_10316762;
    case 0x10316768u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10316768;
    case 0x10316769u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_10316769;
    case 0x1031676cu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031676c;
    default: break;
    }
#endif

    COW_AT(10316696)
    if (arg2 != 1u) goto L_1031672b;
    COW_AT(103166a3)
    g->eax = arg2;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0;
    COW_RET(0x103166a9u);
    t1 = cow_stdcall(g, rd32(COW_IMG(0x103290dcu)), 0);   /* kernel32.dll!GetVersion */
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(103166a9)
    wr32(COW_IMG(0x109b26c8u), eax);
    g->eax = eax;
    g->esp = sp0;
    COW_RET(0x103166b5u);
    t4 = cow_call_regs(g, COW_IMG(0x1031b616u), g->eax, ecx, edx, 1, 1, 1u);
    t5 = g->edx;
    eax = t4;
    edx = t5;
    COW_AT(103166b5)
    if (eax == 0u) goto L_103166f6;
    COW_AT(103166ba)
    t6 = rd32(COW_IMG(0x109b26c8u));
    t7 = rd32(COW_IMG(0x109b26c8u));
    t8 = rd8(COW_IMG(0x109b26c9u));
    wr32(COW_IMG(0x109b26c8u), t6 >> 0x10u);
    wr32(COW_IMG(0x109b26d0u), (uint8_t)t7);
    wr32(COW_IMG(0x109b26d4u), t8);
    t9 = t8 + (uint8_t)t7 * 0x100u;
    wr32(COW_IMG(0x109b26ccu), t9);
    g->eax = t9;
    g->esp = sp0;
    COW_RET(0x103166edu);
    t10 = cow_fastcall(g, COW_IMG(0x10319fc8u), t8, edx, 0);
    t11 = g->ecx;
    t12 = g->edx;
    eax = t10;
    ecx = t11;
    edx = t12;
    COW_AT(103166ed)
    if (eax != 0u) goto L_103166fa;
    COW_AT(103166f1)
    g->esp = sp0;
    COW_RET(0x103166f6u);
    cow_fastcall(g, COW_IMG(0x1031b673u), ecx, edx, 0);
L_103166f6: ;
    COW_AT(103166f6)
    eax = 0u;
L_1031676c: ;
    COW_AT(1031676c)
    return eax;
L_103166fa: ;
    COW_AT(103166fa)
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0;
    COW_RET(0x10316700u);
    t13 = cow_stdcall(g, rd32(COW_IMG(0x103290e0u)), 0);   /* kernel32.dll!GetCommandLineA */
    t14 = g->ecx;
    t15 = g->edx;
    eax = t13;
    ecx = t14;
    edx = t15;
    COW_AT(10316700)
    wr32(COW_IMG(0x109f9424u), eax);
    g->eax = eax;
    g->esp = sp0;
    COW_RET(0x1031670au);
    t16 = cow_fastcall(g, COW_IMG(0x10321bf1u), ecx, edx, 0);
    t17 = g->ecx;
    t18 = g->edx;
    eax = t16;
    ecx = t17;
    edx = t18;
    COW_AT(1031670a)
    wr32(COW_IMG(0x109b270cu), eax);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0;
    COW_RET(0x10316714u);
    t19 = cow_stdcall(g, COW_IMG(0x1031f1c8u), 0);
    t20 = g->ecx;
    t21 = g->edx;
    eax = t19;
    ecx = t20;
    edx = t21;
    COW_AT(10316714)
    g->eax = eax;
    g->esp = sp0;
    COW_RET(0x10316719u);
    t22 = cow_fastcall(g, COW_IMG(0x103219a4u), ecx, edx, 0);
    t23 = g->ecx;
    t24 = g->edx;
    eax = t22;
    ecx = t23;
    edx = t24;
    COW_AT(10316719)
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0;
    COW_RET(0x1031671eu);
    t25 = cow_call_regs(g, COW_IMG(0x103218ebu), eax, g->ecx, g->edx, 1, 0);
    t26 = g->ecx;
    t27 = g->edx;
    eax = t25;
    ecx = t26;
    edx = t27;
    COW_AT(1031671e)
    g->esp = sp0;
    COW_RET(0x10316723u);
    cow_fastcall(g, COW_IMG(0x103158c1u), ecx, edx, 0);
    COW_AT(10316723)
    t28 = rd32(COW_IMG(0x109b2708u));
    wr32(COW_IMG(0x109b2708u), t28 + 1u);
L_10316769: ;
    COW_AT(10316769)
    eax = 1u;
    goto L_1031676c;
L_1031672b: ;
    COW_AT(1031672b)
    if (arg2 != 0u) goto L_1031675d;
    COW_AT(10316731)
    t29 = rd32(COW_IMG(0x109b2708u));
    if ((int32_t)t29 <= 0) goto L_103166f6;
    COW_AT(10316739)
    t30 = rd32(COW_IMG(0x109b2708u));
    wr32(COW_IMG(0x109b2708u), t30 - 1u);
    t31 = rd32(COW_IMG(0x109b2700u));
    if (t31 != 0u)
    {
        eax = arg2;
        ecx = 0u;
        edx = in_edx;
    }
    else
    {
    COW_AT(10316747)
        g->eax = arg2;
        g->ecx = 0u;
        g->edx = in_edx;
        g->esp = sp0;
        COW_RET(0x1031674cu);
        t32 = cow_stdcall(g, COW_IMG(0x10315910u), 0);
        t33 = g->ecx;
        t34 = g->edx;
        eax = t32;
        ecx = t33;
        edx = t34;
    }
    COW_AT(1031674c)
    g->eax = eax;
    g->esp = sp0;
    COW_RET(0x10316751u);
    t35 = cow_fastcall(g, COW_IMG(0x1031f384u), ecx, edx, 0);
    t36 = g->ecx;
    t37 = g->edx;
    eax = t35;
    ecx = t36;
    edx = t37;
    COW_AT(10316751)
    g->eax = eax;
    g->esp = sp0;
    COW_RET(0x10316756u);
    t38 = cow_fastcall(g, COW_IMG(0x1031a01cu), ecx, edx, 0);
    t39 = g->ecx;
    t40 = g->edx;
    eax = t38;
    ecx = t39;
    edx = t40;
    COW_AT(10316756)
    g->esp = sp0;
    COW_RET(0x1031675bu);
    cow_fastcall(g, COW_IMG(0x1031b673u), ecx, edx, 0);
    COW_AT(1031675b)
    goto L_10316769;
L_1031675d: ;
    COW_AT(1031675d)
    if (arg2 == 3u)
    {
    COW_AT(10316762)
        g->esp = sp0;
        COW_RET(0x10316768u);
        cow_call_regs(g, COW_IMG(0x1031a0b4u), g->eax, 0u, in_edx, 1, 1, 0u);
    COW_AT(10316768)
    }
    goto L_10316769;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10316696(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x103166a3u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t self;
        uint32_t in_edx;
        self = g->ecx;
        in_edx = g->edx;
        g->esp = sp0;
        g->eax = arg2;
        (void)sp0;
        return 1;
    }
    case 0x103166a9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x103166b5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        wr32(sp0 - 4u, 1u);
        (void)sp0;
        return 1;
    }
    case 0x103166bau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x103166edu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x103166f1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x103166f6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x103166fau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10316700u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031670au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10316714u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10316719u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031671eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10316723u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031672bu:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t ecx;
        uint32_t in_edx;
        ecx = g->ecx;
        in_edx = g->edx;
        g->esp = sp0;
        g->eax = arg2;
        (void)sp0;
        return 1;
    }
    case 0x10316731u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edx;
        in_edx = g->edx;
        g->esp = sp0;
        g->eax = arg2;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10316739u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edx;
        in_edx = g->edx;
        g->esp = sp0;
        g->eax = arg2;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10316747u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edx;
        in_edx = g->edx;
        g->esp = sp0;
        g->eax = arg2;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031674cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10316751u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x10316756u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031675bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031675du:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edx;
        in_edx = g->edx;
        g->esp = sp0;
        g->eax = arg2;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10316762u:
    {
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edx;
        in_edx = g->edx;
        g->esp = sp0;
        g->eax = arg2;
        g->ecx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10316768u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        wr32(sp0 - 4u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x10316769u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1031676cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10316696(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10316696(g);
    g->esp = sp0;
    rt_return(g, r, 12u);
}
/* COW_ADAPTER END */
