/* f_0x10323f05 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_10323f05(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
    uint32_t sp2_10323f4f;
    uint32_t t1;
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
    case 0x10323f1du: sp2 = sp0 - 0x18000u; in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10323f1d;
    case 0x10323f37u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10323f37;
    case 0x10323f3fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10323f3f;
    case 0x10323f54u: sp2 = sp0 - 0x18000u; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10323f54;
    case 0x10010323fc6u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10010323fc6;
    default: break;
    }
#endif

    COW_AT(10323f05)
    sp2 = rd32(in_ebp - 0x18u);
    wr32(in_ebp - 0x2cu, 0u);
    t1 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    t2 = rd32(in_ebp - 0x2cu);
    if (t2 == 0u)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        esi = rd32(in_ebp - 0x28u);
        goto L_10010323fc6;
    }
    esi = rd32(in_ebp - 0x28u);
    COW_AT(10323f1d)
    wr32(sp2 - 4u, 0u);
    wr32(sp2 - 8u, 0u);
    wr32(sp2 - 0xcu, esi);
    t3 = rd32(in_ebp - 0x2cu);
    wr32(sp2 - 0x10u, t3);
    t4 = rd32(in_ebp + 0x10u);
    wr32(sp2 - 0x14u, t4);
    t5 = rd32(in_ebp + 0xcu);
    wr32(sp2 - 0x18u, t5);
    wr32(sp2 - 0x1cu, 0x220u);
    t6 = rd32(in_ebp + 0x18u);
    wr32(sp2 - 0x20u, t6);
    g->esi = esi;
    g->edi = 0u;
    g->eax = in_eax;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp2;
    COW_RET(0x10323f37u);
    t7 = cow_stdcall(g, rd32(COW_IMG(0x10329154u)), 8, t6, 0x220u, t5, t4, t3, esi, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
    t8 = g->ecx;
    t9 = g->edx;
    eax = t7;
    ecx = t8;
    edx = t9;
    COW_AT(10323f37)
    if (eax == 0u) goto L_10010323fc6;
    COW_AT(10323f3f)
    wr32(in_ebp - 4u, 1u);
    sp2_10323f4f = sp2;
    { uint32_t t_ = (esi * 2u + 5u & 0xffffff00u) | (esi * 2u + 5u & 0xfcu), c_ = sp2; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp2 - ((esi * 2u + 5u & 0xffffff00u) | (esi * 2u + 5u & 0xfcu));
    COW_AT(10323f54)
    wr32(in_ebp - 0x18u, sp2);
    wr32(in_ebp - 0x24u, sp2);
    g->esp = sp2;
    g->ebx = sp2;
    g->esi = esi;
    g->edi = 0u;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x10323f69u), COW_IMG(0x10323f54u), ecx, edx);
L_10010323fc6: ;
    COW_AT(10010323fc6)
    g->esp = sp2;
    g->esi = esi;
    g->edi = 0u;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x10323fc6u), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10323f05(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    uint32_t sp2;
    switch (at)
    {
    case 0x10323f1du:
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
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323f37u:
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
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323f3fu:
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
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10323f54u:
    {
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->eax = COW_IMG(0x10323f54u);
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10010323fc6u:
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
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10323f05(Guest* g)
{
    cow_fn_10323f05(g);
}
/* COW_ADAPTER END */
