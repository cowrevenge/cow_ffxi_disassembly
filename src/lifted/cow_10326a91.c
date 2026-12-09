/* f_0x10326a91 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_10326a91(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
    uint32_t sp2_10326ae9;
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
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10326aacu: sp2 = sp0 - 0x18000u; in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326aac;
    case 0x10326ac2u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326ac2;
    case 0x10326ac6u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326ac6;
    case 0x10326ad5u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326ad5;
    case 0x10326adeu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326ade;
    case 0x10326aeeu: sp2 = sp0 - 0x18000u; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10326aee;
    case 0x10010326b3fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = g->ebp; esi = g->esi; goto E_10010326b3f;
    default: break;
    }
#endif

    COW_AT(10326a91)
    sp2 = rd32(in_ebp - 0x18u);
    wr32(in_ebp - 0x24u, 0u);
    t1 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    wr32(sp2 - 4u, 1u);
    t2 = rd32(in_ebp - 0x24u);
    if (t2 == 0u)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        esi = rd32(in_ebp + 0x14u);
        goto L_10010326b3f;
    }
    esi = rd32(in_ebp + 0x14u);
    COW_AT(10326aac)
    t3 = rd32(in_ebp - 0x1cu);
    wr32(sp2 - 4u, t3);
    t4 = rd32(in_ebp - 0x24u);
    wr32(sp2 - 8u, t4);
    wr32(sp2 - 0xcu, esi);
    t5 = rd32(in_ebp + 0x10u);
    wr32(sp2 - 0x10u, t5);
    wr32(sp2 - 0x14u, 1u);
    t6 = rd32(in_ebp + 0x20u);
    wr32(sp2 - 0x18u, t6);
    g->ebx = 0u;
    g->esi = rd32(COW_IMG(0x10329144u));
    g->edi = 1u;
    g->eax = in_eax;
    g->ecx = self;
    g->edx = in_edx;
    t7 = rd32(COW_IMG(0x10329144u));
    g->esp = sp2;
    COW_RET(0x10326ac2u);
    t8 = cow_stdcall(g, t7, 6, t6, 1u, t5, esi, t4, t3);   /* kernel32.dll!MultiByteToWideChar */
    t9 = g->ecx;
    t10 = g->edx;
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = t7;
    COW_AT(10326ac2)
    if (eax == 0u) goto L_10010326b3f;
    COW_AT(10326ac6)
    wr32(sp2 - 4u, 0u);
    wr32(sp2 - 8u, 0u);
    t11 = rd32(in_ebp + 0x1cu);
    wr32(sp2 - 0xcu, t11);
    t12 = rd32(in_ebp + 0x18u);
    wr32(sp2 - 0x10u, t12);
    wr32(sp2 - 0x14u, 9u);
    t13 = rd32(in_ebp + 0x20u);
    wr32(sp2 - 0x18u, t13);
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 1u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x10326ad5u);
    t14 = cow_thiscall(g, esi, ecx, 6, t13, 9u, t12, t11, 0u, 0u);
    t15 = g->ecx;
    t16 = g->edx;
    eax = t14;
    ecx = t15;
    edx = t16;
    COW_AT(10326ad5)
    wr32(in_ebp - 0x20u, eax);
    if (eax == 0u)
    {
        esi = eax;
        goto L_10010326b3f;
    }
    esi = eax;
    COW_AT(10326ade)
    wr32(in_ebp - 4u, 1u);
    sp2_10326ae9 = sp2;
    { uint32_t t_ = (esi * 2u + 3u & 0xffffff00u) | (esi * 2u + 3u & 0xfcu), c_ = sp2; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp2 - ((esi * 2u + 3u & 0xffffff00u) | (esi * 2u + 3u & 0xfcu));
    COW_AT(10326aee)
    wr32(in_ebp - 0x18u, sp2);
    wr32(in_ebp - 0x28u, sp2);
    t17 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    g->esp = sp2;
    g->ebx = 0u;
    g->esi = esi;
    g->edi = sp2;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x10326b0eu), COW_IMG(0x10326aeeu), ecx, edx);
L_10010326b3f: ;
    COW_AT(10010326b3f)
    g->esp = sp2;
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 1u;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x10326b3fu), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10326a91(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    uint32_t sp2;
    switch (at)
    {
    case 0x10326aacu:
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
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326ac2u:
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
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326ac6u:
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
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326ad5u:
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
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326adeu:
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
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326aeeu:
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
        g->eax = COW_IMG(0x10326aeeu);
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10010326b3fu:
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
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10326a91(Guest* g)
{
    cow_fn_10326a91(g);
}
/* COW_ADAPTER END */
