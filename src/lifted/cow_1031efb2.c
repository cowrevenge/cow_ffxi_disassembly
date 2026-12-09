/* f_0x1031efb2 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1031efb2(Guest* g)
{
    uint32_t al_m1000000c;
    uint32_t al_m10000010;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031efc4u: sp2 = sp0 - 0x18000u; in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_1031efc4;
    case 0x1031efd8u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_1031efd8;
    case 0x1031efdcu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_1031efdc;
    case 0x1031efe3u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_1031efe3;
    case 0x1031efe7u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_1031efe7;
    case 0x1031efedu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; al_m10000010 = rd32(sp0 - 0x18010u); al_m1000000c = rd32(sp0 - 0x1800cu); goto E_1031efed;
    case 0x1031effdu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_1031effd;
    case 0x1031f007u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_1031f007;
    case 0x1001031ef78u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_1001031ef78;
    default: break;
    }
#endif

    COW_AT(1031efb2)
    sp2 = rd32(in_ebp - 0x18u);
    t1 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    if (1u)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        esi = rd32(in_ebp - 0x28u);
        goto L_1001031ef78;
    }
    esi = rd32(in_ebp - 0x28u);
    COW_AT(1031efc4)
    wr32(sp2 - 4u, esi);
    wr32(sp2 - 8u, 0u);
    t2 = rd32(in_ebp - 0x1cu);
    wr32(sp2 - 0xcu, t2);
    t3 = rd32(in_ebp - 0x24u);
    wr32(sp2 - 0x10u, t3);
    t4 = rd32(in_ebp + 0xcu);
    wr32(sp2 - 0x14u, t4);
    t5 = rd32(in_ebp + 8u);
    wr32(sp2 - 0x18u, t5);
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 0u;
    g->eax = in_eax;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp2;
    COW_RET(0x1031efd8u);
    t6 = cow_stdcall(g, rd32(COW_IMG(0x103291b0u)), 6, t5, t4, t3, t2, 0u, esi);   /* kernel32.dll!LCMapStringW */
    t7 = g->ecx;
    t8 = g->edx;
    eax = t6;
    ecx = t7;
    edx = t8;
    COW_AT(1031efd8)
    if (eax == 0u) goto L_1001031ef78;
    COW_AT(1031efdc)
    t9 = rd32(in_ebp + 0x1cu);
    wr32(sp2 - 4u, 0u);
    wr32(sp2 - 8u, 0u);
    if (t9 != 0u)
    {
    COW_AT(1031efe7)
        t10 = rd32(in_ebp + 0x1cu);
        wr32(sp2 - 0xcu, t10);
        t11 = rd32(in_ebp + 0x18u);
        wr32(sp2 - 0x10u, t11);
        al_m1000000c = t10;
        al_m10000010 = t11;
    }
    else
    {
    COW_AT(1031efe3)
        wr32(sp2 - 0xcu, 0u);
        wr32(sp2 - 0x10u, 0u);
        al_m1000000c = 0u;
        al_m10000010 = 0u;
    }
    COW_AT(1031efed)
    wr32(sp2 - 0x14u, esi);
    wr32(sp2 - 0x18u, 0u);
    wr32(sp2 - 0x1cu, 0x220u);
    t12 = rd32(in_ebp + 0x20u);
    wr32(sp2 - 0x20u, t12);
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1031effdu);
    t13 = cow_stdcall(g, rd32(COW_IMG(0x10329154u)), 8, t12, 0x220u, 0u, esi, al_m10000010, al_m1000000c, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
    t14 = g->ecx;
    t15 = g->edx;
    eax = t13;
    ecx = t14;
    edx = t15;
    COW_AT(1031effd)
    if (eax == 0u)
    {
        esi = eax;
        goto L_1001031ef78;
    }
    esi = eax;
    COW_AT(1031f007)
    g->esp = sp2;
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 0u;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x1031ef7au), esi, ecx, edx);
L_1001031ef78: ;
    COW_AT(1001031ef78)
    g->esp = sp2;
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 0u;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x1031ef78u), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031efb2(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031efc4u:
    {
        uint32_t esi;
        uint32_t in_eax;
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edx;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031efd8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031efdcu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031efe3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18008u;
        g->ebx = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x18008u, 0u);
        wr32(sp0 - 0x18004u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x1031efe7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18008u;
        g->ebx = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x18008u, 0u);
        wr32(sp0 - 0x18004u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x1031efedu:
    {
        uint32_t al_m1000000c;
        uint32_t al_m10000010;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        al_m10000010 = rd32(sp0 - 0x18010u);
        al_m1000000c = rd32(sp0 - 0x1800cu);
        g->esp = sp0 - 0x18010u;
        g->ebx = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x18008u, 0u);
        wr32(sp0 - 0x18004u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x1031effdu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031f007u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1001031ef78u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031efb2(Guest* g)
{
    cow_fn_1031efb2(g);
}
/* COW_ADAPTER END */
