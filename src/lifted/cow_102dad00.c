/* f_0x102dad00 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=3 */
uint32_t cow_fn_102dad00(Guest* g)
{
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 16u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102dad0bu: eax = g->eax; in_edx = g->edx; edi = g->edi; in_edi = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 8u); goto E_102dad0b;
    case 0x102dad12u: eax = g->eax; in_edx = g->edx; edi = g->edi; in_edi = rd32(sp0 - 0xcu); in_esi = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 8u); goto E_102dad12;
    default: break;
    }
#endif

    COW_AT(102dad00)
    wr32(sp0 - 4u, in_ebp);
    t1 = rd32(sp0 + 8u);
    wr32(sp0 - 8u, in_esi);
    wr32(sp0 - 0xcu, in_edi);
    if (t1 == 0u)
    {
        sp2 = sp0 - 0xcu;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_102dad50;
    }
    COW_AT(102dad0b)
    if (rd32(sp0 + 0xcu) == 0u)
    {
        sp2 = sp0 - 0xcu;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_102dad50;
    }
    edi = rd32(sp0 + 0xcu);
    COW_AT(102dad12)
    { uint32_t t_ = edi + 3u & 0xfffffffcu, c_ = sp0 - 0xcu; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0xcu - (edi + 3u & 0xfffffffcu);
    COW_AT(102dad1f)
    wr32(sp2 - 4u, edi);
    wr32(sp2 - 8u, sp2);
    t2 = rd32(sp0 + 4u);
    wr32(sp2 - 0xcu, t2);
    g->esi = sp2;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = COW_IMG(0x102dad1fu);
    g->edx = in_edx;
    g->esp = sp2;
    COW_RET(0x102dad2bu);
    t3 = cow_stdcall(g, COW_IMG(0x102daa91u), 3, t2, sp2, edi);
    t4 = g->edx;
    eax = t3;
    edx = t4;
    COW_AT(102dad2b)
    if ((int32_t)eax < 0)
    {
        loc_4 = rd32(sp0 - 4u);
        loc_8 = rd32(sp0 - 8u);
        loc_c = rd32(sp0 - 0xcu);
        goto L_102dad52;
    }
    COW_AT(102dad2f)
    eax = sp2;
L_102dad34: ;
    COW_AT(102dad34)
    if (rd8(eax) != 0u)
    {
        edx = (edx & 0xffffff00u) | rd8(eax);
        eax = eax + 1u;
        goto L_102dad34;
    }
    edx = (edx & 0xffffff00u) | rd8(eax);
    eax = eax + 1u;
    COW_AT(102dad3b)
    wr32(sp2 - 4u, edi);
    t5 = rd32(sp0 + 8u);
    wr32(sp2 - 8u, t5);
    t6 = eax - (sp2 + 1u);
    wr32(sp2 - 0xcu, t6);
    wr32(sp2 - 0x10u, sp2);
    wr32(sp2 - 0x14u, 0u);
    wr32(sp2 - 0x18u, 0u);
    g->esi = sp2;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = t6;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x102dad4du);
    t7 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6, 0u, 0u, sp2, t6, t5, edi);   /* kernel32.dll!MultiByteToWideChar */
    t8 = g->edx;
    eax = t7;
    edx = t8;
    COW_AT(102dad4d)
    wr32(sp0 + 8u, eax);
    loc_4 = rd32(sp0 - 4u);
    loc_8 = rd32(sp0 - 8u);
    loc_c = rd32(sp0 - 0xcu);
L_102dad50: ;
    COW_AT(102dad50)
    eax = 0u;
L_102dad52: ;
    COW_AT(102dad52)
    g->esi = loc_8;
    g->edi = loc_c;
    g->ebp = loc_4;
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102dad00(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102dad0bu:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102dad12u:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xcu);
        in_esi = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     102dad1f: esp rebased (sp2)
     102dad2b: esp rebased (sp2)
     102dad2f: esp rebased (sp2)
     102dad34: esp rebased (sp2)
     102dad3b: esp rebased (sp2)
     102dad4d: esp rebased (sp2)
     102dad50: esp rebased (sp2)
     102dad52: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102dad00(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102dad00(g);
    g->esp = sp0;
    rt_return(g, r, 12u);
}
/* COW_ADAPTER END */
