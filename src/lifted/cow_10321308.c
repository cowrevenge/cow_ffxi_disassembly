/* f_0x10321308 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=4 */
void cow_fn_10321308(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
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
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 60u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1032133fu: eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_20 = rd32(sp0 - 0x20u); goto E_1032133f;
    case 0x10321344u: eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_20 = rd32(sp0 - 0x20u); goto E_10321344;
    case 0x10321349u: eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_20 = rd32(sp0 - 0x20u); goto E_10321349;
    case 0x1032134eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_20 = rd32(sp0 - 0x20u); goto E_1032134e;
    case 0x1032135du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1032135d;
    case 0x10321369u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10321369;
    case 0x10010321394u: eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x2cu); in_esi = rd32(sp0 - 0x28u); in_ebx = rd32(sp0 - 0x24u); loc_20 = rd32(sp0 - 0x20u); g->ebx = rd32(sp0 - 0x24u); g->edi = rd32(sp0 - 0x2cu); g->esi = rd32(sp0 - 0x28u); goto E_10010321394;
    default: break;
    }
#endif

    COW_AT(10321308)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0xcu, COW_IMG(0x1034a588u));
    wr32(sp0 - 0x10u, COW_IMG(0x1031d0acu));
    wr32(sp0 - 0x14u, rd32(g->fs_base));
    t1 = rd32(g->fs_base);
    wr32(g->fs_base, sp0 - 0x14u);
    wr32(sp0 - 0x24u, in_ebx);
    wr32(sp0 - 0x28u, in_esi);
    wr32(sp0 - 0x2cu, in_edi);
    wr32(sp0 - 0x1cu, sp0 - 0x2cu);
    t2 = rd32(rd32(sp0 + 4u) + 8u);
    wr32(sp0 - 0x20u, t2);
    if (t2 == rd32(sp0 + 0x10u))
    {
        eax = t1;
        ebx = rd32(sp0 + 4u);
        esi = t2;
        edi = rd32(sp0 + 0xcu);
        loc_20 = t2;
        goto L_10010321394;
    }
    eax = t1;
    ebx = rd32(sp0 + 4u);
    esi = t2;
    edi = rd32(sp0 + 0xcu);
    COW_AT(1032133f)
    if ((int32_t)esi <= -1) goto L_10321349;
    COW_AT(10321344)
    if ((int32_t)esi < (int32_t)rd32(edi + 4u))
    {
        ecx = self;
        edx = in_edx;
        ebp = sp0 - 4u;
        goto L_1032134e;
    }
L_10321349: ;
    COW_AT(10321349)
    g->esi = esi;
    g->ebp = sp0 - 4u;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x1032134eu);
    cow_fastcall(g, COW_IMG(0x10321895u), self, in_edx, 0);
    t3 = g->ecx;
    t4 = g->edx;
    t5 = g->ebp;
    t6 = g->esi;
    ecx = t3;
    edx = t4;
    ebp = t5;
    esi = t6;
L_1032134e: ;
    COW_AT(1032134e)
    t7 = rd32(ebp - 4u);
    wr32(ebp - 4u, 0u);
    if (rd32(esi * 8u + rd32(edi + 8u) + 4u) == 0u)
    {
        eax = rd32(esi * 8u + rd32(edi + 8u) + 4u);
    }
    else
    {
        eax = rd32(esi * 8u + rd32(edi + 8u) + 4u);
    COW_AT(1032135d)
        wr32(sp0 - 0x30u, 0x103u);
        wr32(sp0 - 0x34u, ebx);
        wr32(sp0 - 0x38u, eax);
        g->eax = eax;
        g->esp = sp0 - 0x2cu;
        COW_RET(0x10321369u);
        t8 = cow_fastcall(g, COW_IMG(0x103217d0u), ecx, edx, 3, eax, ebx, 0x103u);
        t9 = g->ecx;
        t10 = g->edx;
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    COW_AT(10321369)
    t11 = rd32(ebp - 4u);
    wr32(ebp - 4u, 0xffffffffu);
    g->esp = sp0 - 0x2cu;
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = ebp;
    g->edx = edx;
    cow_tailcall(g, COW_IMG(0x10321389u), eax, ecx, edx);
    return;
L_10010321394: ;
    COW_AT(10010321394)
    wr32(sp0 - 0x2cu, in_edi);
    wr32(sp0 - 0x28u, in_esi);
    wr32(sp0 - 0x24u, in_ebx);
    wr32(sp0 - 0x20u, loc_20);
    wr32(sp0 - 0x1cu, sp0 - 0x2cu);
    g->esp = sp0 - 0x2cu;
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    cow_tailcall(g, COW_IMG(0x10321394u), eax, self, in_edx);
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10321308(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1032133fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t self;
        uint32_t in_edx;
        uint32_t loc_20;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_20 = rd32(sp0 - 0x20u);
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321344u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t self;
        uint32_t in_edx;
        uint32_t loc_20;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_20 = rd32(sp0 - 0x20u);
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x10321349u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t self;
        uint32_t in_edx;
        uint32_t loc_20;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_20 = rd32(sp0 - 0x20u);
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    case 0x1032134eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_20;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_20 = rd32(sp0 - 0x20u);
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1032135du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10321369u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10010321394u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_20;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x2cu);
        in_esi = rd32(sp0 - 0x28u);
        in_ebx = rd32(sp0 - 0x24u);
        loc_20 = rd32(sp0 - 0x20u);
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1cu, sp0 - 0x2cu);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10321308(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10321308(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
