/* f_0x1000de80 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_1000de80(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t sp2;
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
    cow_frame(g, sp0, 24u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1000de8fu: eax = g->eax; ecx = g->ecx; in_edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x10u); in_esi = rd32(sp0 - 0xcu); in_ebx = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0xcu); goto E_1000de8f;
    case 0x1000de93u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; in_esi = rd32(sp0 - 0xcu); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0xcu); goto E_1000de93;
    case 0x1000de9au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000de9a;
    default: break;
    }
#endif

    COW_AT(1000de80)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, in_ebx);
    wr32(sp0 - 0xcu, in_esi);
    wr32(sp0 - 0x10u, in_edi);
    if (rd32(sp0 + 4u) != 0u)
    {
        eax = rd32(sp0 + 4u);
    COW_AT(1000de93)
        wr32(sp0 - 0x14u, eax);
        g->esi = self;
        g->ebp = sp0 - 4u;
        g->eax = eax;
        g->ecx = self;
        g->edx = in_edx;
        g->esp = sp0 - 0x10u;
        COW_RET(0x1000de9au);
        t1 = cow_stdcall(g, rd32(COW_IMG(0x1032913cu)), 1, eax);   /* kernel32.dll!lstrlenW */
        t2 = g->ecx;
        t3 = g->edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    COW_AT(1000de9a)
        t4 = eax * 2u + 2u;
        { uint32_t t_ = (t4 + 3u & 0xffffff00u) | (t4 + 3u & 0xfcu), c_ = sp0 - 0x10u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
        sp2 = sp0 - 0x10u - ((t4 + 3u & 0xffffff00u) | (t4 + 3u & 0xfcu));
        ebx = t4;
    COW_AT(1000deaa)
        wr32(sp2 - 4u, 0u);
        wr32(sp2 - 8u, 0u);
        wr32(sp2 - 0xcu, ebx);
        wr32(sp2 - 0x10u, sp2);
        wr32(sp2 - 0x14u, 0xffffffffu);
        t5 = rd32(sp0 + 4u);
        wr32(sp2 - 0x18u, t5);
        wr32(sp2 - 0x1cu, 0u);
        wr32(sp2 - 0x20u, 0u);
        wr8(sp2, 0u);
        g->ebx = ebx;
        g->esi = self;
        g->edi = sp2;
        g->ebp = sp0 - 4u;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000dec5u);
        cow_stdcall(g, rd32(COW_IMG(0x10329154u)), 8, 0u, 0u, t5, 0xffffffffu, sp2, ebx, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
        t6 = g->edx;
        edx = t6;
        edi = sp2;
        loc_4 = rd32(sp0 - 4u);
        loc_8 = rd32(sp0 - 8u);
        loc_c = rd32(sp0 - 0xcu);
        loc_10 = rd32(sp0 - 0x10u);
    }
    else
    {
    COW_AT(1000de8f)
        sp2 = sp0 - 0x10u;
        edx = in_edx;
        edi = 0u;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    COW_AT(1000dec5)
    t7 = rd8(edi);
    if ((uint8_t)t7 != 0u)
    {
    COW_AT(1000deca)
        ebx = rd32(COW_IMG(0x103294b0u));
L_1000ded0: ;
    COW_AT(1000ded0)
        if (rd32(self) != rd32(self + 4u))
        {
            ecx = rd32(self);
        }
        else
        {
            eax = rd32(self + 4u);
    COW_AT(1000ded9)
            wr32(sp2 - 4u, eax * 2u);
            t8 = rd32(self + 8u);
            wr32(sp2 - 8u, t8);
            wr32(self + 4u, eax * 2u);
            g->ebx = ebx;
            g->esi = self;
            g->edi = edi;
            g->ebp = sp0 - 4u;
            g->eax = eax * 2u;
            g->esp = sp2;
            COW_RET(0x1000dee5u);
            t9 = cow_thiscall(g, ebx, t8, 2, rd32(sp2 - 8u), rd32(sp2 - 4u));
            t10 = g->ecx;
            eax = t9;
            ecx = t10;
    COW_AT(1000dee5)
            wr32(self + 8u, eax);
            loc_4 = rd32(sp0 - 4u);
            loc_8 = rd32(sp0 - 8u);
            loc_c = rd32(sp0 - 0xcu);
            loc_10 = rd32(sp0 - 0x10u);
        }
    COW_AT(1000dee8)
        t11 = rd32(self);
        t12 = rd32(self + 8u);
        wr8(t11 + t12, rd8(edi));
        t13 = rd32(self) + 1u;
        wr32(self, t13);
        t14 = (t12 & 0xffffff00u) | rd8(edi);
        wr32(sp2 - 4u, t14);
        g->ebx = ebx;
        g->esi = self;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = t11;
        g->edx = t14;
        g->esp = sp2;
        COW_RET(0x1000df00u);
        t15 = cow_stdcall(g, rd32(COW_IMG(0x10329170u)), 1, t14);   /* kernel32.dll!IsDBCSLeadByte */
        t16 = g->edx;
        eax = t15;
        edx = t16;
    COW_AT(1000df00)
        if (eax != 0u)
        {
    COW_AT(1000df04)
            t17 = rd8(edi + 1u);
            wr8(rd32(self) + rd32(self + 8u), (uint8_t)t17);
            t18 = rd32(self) + 1u;
            wr32(self, t18);
            eax = t18;
            edx = (edx & 0xffffff00u) | t17;
        }
    COW_AT(1000df14)
        if (rd8(edi + 1u) != 0u)
        {
            edi = edi + 1u;
            loc_4 = rd32(sp0 - 4u);
            loc_8 = rd32(sp0 - 8u);
            loc_c = rd32(sp0 - 0xcu);
            loc_10 = rd32(sp0 - 0x10u);
            goto L_1000ded0;
        }
        loc_4 = rd32(sp0 - 4u);
        loc_8 = rd32(sp0 - 8u);
        loc_c = rd32(sp0 - 0xcu);
        loc_10 = rd32(sp0 - 0x10u);
    }
    COW_AT(1000df1c)
    g->ebx = loc_8;
    g->esi = loc_c;
    g->edi = loc_10;
    g->ebp = loc_4;
    return 1u;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1000de80(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1000de8fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x10u);
        in_esi = rd32(sp0 - 0xcu);
        in_ebx = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000de93u:
    {
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0xcu);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        g->esi = self;
        wr32(sp0 - 0x10u, in_edi);
        wr32(sp0 - 8u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x1000de9au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x10u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     1000deaa: esp rebased (sp2)
     1000dec5: esp rebased (sp2)
     1000deca: esp rebased (sp2)
     1000ded0: esp rebased (sp2)
     1000ded9: esp rebased (sp2)
     1000dee5: esp rebased (sp2)
     1000dee8: esp rebased (sp2)
     1000df00: esp rebased (sp2)
     1000df04: esp rebased (sp2)
     1000df14: esp rebased (sp2)
     1000df1c: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1000de80(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1000de80(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
