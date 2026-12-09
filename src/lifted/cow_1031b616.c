/* f_0x1031b616 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_1031b616(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    const uint32_t arg1 = rd32(sp0 + 0x4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031b62du: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031b62d;
    case 0x1031b636u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031b636;
    case 0x1031b63bu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031b63b;
    case 0x1031b645u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031b645;
    case 0x1031b64fu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031b64f;
    case 0x1031b652u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031b652;
    case 0x1031b657u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031b657;
    case 0x1031b65cu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031b65c;
    case 0x1031b660u: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031b660;
    case 0x1031b66cu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031b66c;
    case 0x1031b66fu: eax = g->eax; ecx = g->ecx; edx = g->edx; goto E_1031b66f;
    default: break;
    }
#endif

    COW_AT(1031b616)
    g->eax = arg1 == 0u;
    g->ecx = self;
    g->edx = in_edx;
    COW_RET(0x1031b62du);
    t1 = cow_stdcall(g, rd32(COW_IMG(0x103290bcu)), 3, arg1 == 0u, 0x1000u, 0u);   /* kernel32.dll!HeapCreate */
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(1031b62d)
    wr32(COW_IMG(0x109f8404u), eax);
    if (eax == 0u) goto L_1031b66c;
    COW_AT(1031b636)
    g->eax = eax;
    g->esp = sp0;
    COW_RET(0x1031b63bu);
    t4 = cow_fastcall(g, COW_IMG(0x1031b4ceu), ecx, edx, 0);
    t5 = g->ecx;
    t6 = g->edx;
    eax = t4;
    ecx = t5;
    edx = t6;
    COW_AT(1031b63b)
    wr32(COW_IMG(0x109f8408u), eax);
    if (eax != 3u) goto L_1031b652;
    COW_AT(1031b645)
    g->eax = eax;
    g->esp = sp0;
    COW_RET(0x1031b64fu);
    t7 = cow_call_regs(g, COW_IMG(0x1031b7edu), g->eax, ecx, edx, 1, 1, 0x3f8u);
    t8 = g->edx;
    eax = t7;
    edx = t8;
    COW_AT(1031b64f)
    ecx = 0x3f8u;
L_1031b65c: ;
    COW_AT(1031b65c)
    if (eax != 0u) goto L_1031b66f;
    COW_AT(1031b660)
    g->esp = sp0;
    COW_RET(0x1031b66cu);
    cow_stdcall(g, rd32(COW_IMG(0x10329178u)), 1, rd32(COW_IMG(0x109f8404u)));   /* kernel32.dll!HeapDestroy */
L_1031b66c: ;
    COW_AT(1031b66c)
    return 0u;
L_1031b652: ;
    COW_AT(1031b652)
    if (eax != 2u) goto L_1031b66f;
    COW_AT(1031b657)
    g->eax = eax;
    g->esp = sp0;
    COW_RET(0x1031b65cu);
    t9 = cow_fastcall(g, COW_IMG(0x1031c756u), ecx, edx, 0);
    t10 = g->ecx;
    t11 = g->edx;
    eax = t9;
    ecx = t10;
    edx = t11;
    goto L_1031b65c;
L_1031b66f: ;
    COW_AT(1031b66f)
    return 1u;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031b616(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031b62du:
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
    case 0x1031b636u:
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
    case 0x1031b63bu:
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
    case 0x1031b645u:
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
    case 0x1031b64fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        g->esp = sp0 - 4u;
        wr32(sp0 - 4u, 0x3f8u);
        wr32(sp0 - 4u, 0x3f8u);
        (void)sp0;
        return 1;
    }
    case 0x1031b652u:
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
    case 0x1031b657u:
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
    case 0x1031b65cu:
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
    case 0x1031b660u:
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
    case 0x1031b66cu:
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
    case 0x1031b66fu:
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
void cow_adapter_1031b616(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1031b616(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
