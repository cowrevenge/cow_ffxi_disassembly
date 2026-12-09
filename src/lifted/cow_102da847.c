/* f_0x102da847 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=5 */
uint32_t cow_fn_102da847(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 1072u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102da85bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x40cu); in_esi = rd32(sp0 - 0x408u); in_ebx = rd32(sp0 - 0x404u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x404u); g->edi = rd32(sp0 - 0x40cu); g->esi = rd32(sp0 - 0x408u); goto E_102da85b;
    case 0x102da866u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102da866;
    case 0x102da86fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102da86f;
    case 0x102da871u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102da871;
    case 0x102da878u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102da878;
    case 0x102da87au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102da87a;
    case 0x102da881u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102da881;
    case 0x102da883u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102da883;
    case 0x102da890u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102da890;
    case 0x102da894u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102da894;
    case 0x102da8a7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102da8a7;
    default: break;
    }
#endif

    COW_AT(102da847)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x404u, in_ebx);
    wr32(sp0 - 0x408u, in_esi);
    wr32(sp0 - 0x40cu, in_edi);
    g->edx = in_edx;
    g->esp = sp0 - 0x40cu;
    COW_RET(0x102da85bu);
    t1 = cow_thiscall(g, COW_IMG(0x102e70c5u), sp0 - 0x18u, 0);
    t2 = g->edx;
    eax = t1;
    edx = t2;
    COW_AT(102da85b)
    g->ebp = sp0 - 4u;
    g->edx = edx;
    g->esp = sp0 - 0x40cu;
    COW_RET(0x102da866u);
    cow_thiscall(g, COW_IMG(0x102ea7f9u), sp0 - 0x400u, 0);
    t3 = g->edx;
    edx = t3;
    COW_AT(102da866)
    if (rd32(sp0 + 0xcu) != 0u)
    {
        eax = rd32(sp0 + 0xcu);
    COW_AT(102da86f)
        wr32(eax, 0u);
    }
    COW_AT(102da871)
    if (rd32(sp0 + 0x10u) != 0u)
    {
        eax = rd32(sp0 + 0x10u);
    COW_AT(102da878)
        wr32(eax, 0u);
    }
    COW_AT(102da87a)
    if (rd32(sp0 + 0x14u) == 0u)
    {
        eax = rd32(sp0 + 0x14u);
    }
    else
    {
        eax = rd32(sp0 + 0x14u);
    COW_AT(102da881)
        wr32(eax, 0u);
    }
    COW_AT(102da883)
    wr32(sp0 - 0x410u, 1u);
    t4 = rd32(sp0 + 4u);
    wr32(sp0 - 0x414u, t4);
    g->eax = eax;
    g->esp = sp0 - 0x40cu;
    COW_RET(0x102da890u);
    t5 = cow_fastcall(g, COW_IMG(0x102e70d7u), sp0 - 0x18u, edx, 2, t4, 1u);
    t6 = g->ecx;
    t7 = g->edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    COW_AT(102da890)
    if ((int32_t)eax < 0)
    {
        sp2 = sp0 - 0x40cu;
        goto L_102da8ec;
    }
    COW_AT(102da894)
    wr32(sp0 - 0x410u, 0u);
    wr32(sp0 - 0x414u, 0u);
    wr32(sp0 - 0x418u, 0u);
    wr32(sp0 - 0x41cu, 0u);
    wr32(sp0 - 0x420u, 0xffffffffu);
    t8 = rd32(sp0 + 4u);
    wr32(sp0 - 0x424u, t8);
    wr32(sp0 - 0x428u, 0u);
    wr32(sp0 - 0x42cu, 0u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    t9 = rd32(COW_IMG(0x10329154u));
    g->esp = sp0 - 0x40cu;
    COW_RET(0x102da8a7u);
    t10 = cow_stdcall(g, t9, 8, 0u, 0u, t8, 0xffffffffu, 0u, 0u, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
    t11 = g->ecx;
    t12 = g->edx;
    eax = t10;
    ecx = t11;
    edx = t12;
    edi = t9;
    COW_AT(102da8a7)
    { uint32_t t_ = eax + 3u & 0xfffffffcu, c_ = sp0 - 0x40cu; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0x40cu - (eax + 3u & 0xfffffffcu);
    ebx = eax;
    COW_AT(102da8b4)
    wr32(sp0 - 8u, sp2);
    wr32(sp2 - 4u, 0u);
    wr32(sp2 - 8u, 0u);
    wr32(sp2 - 0xcu, ebx);
    wr32(sp2 - 0x10u, sp2);
    wr32(sp2 - 0x14u, 0xffffffffu);
    t13 = rd32(sp0 + 4u);
    wr32(sp2 - 0x18u, t13);
    wr32(sp2 - 0x1cu, 0u);
    wr32(sp2 - 0x20u, 0u);
    g->eax = COW_IMG(0x102da8b4u);
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x102da8c6u);
    t14 = cow_thiscall(g, edi, ecx, 8, 0u, 0u, t13, 0xffffffffu, sp2, ebx, 0u, 0u);
    t15 = g->edx;
    eax = t14;
    edx = t15;
    COW_AT(102da8c6)
    t16 = rd32(sp0 + 0x14u);
    wr32(sp2 - 4u, t16);
    t17 = rd32(sp0 + 0x10u);
    wr32(sp2 - 8u, t17);
    t18 = rd32(sp0 + 0xcu);
    wr32(sp2 - 0xcu, t18);
    t19 = rd32(sp0 + 8u);
    wr32(sp2 - 0x10u, t19);
    wr32(sp2 - 0x14u, 1u);
    t20 = rd32(sp0 - 8u);
    wr32(sp2 - 0x18u, t20);
    t21 = rd32(sp0 - 0xcu);
    wr32(sp2 - 0x1cu, t21);
    t22 = rd32(sp0 - 0x10u);
    wr32(sp2 - 0x20u, t22);
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x102da8e8u);
    t23 = cow_thiscall(g, COW_IMG(0x102ecc67u), sp0 - 0x400u, 8, t22, t21, t20, 1u, t19, t18, t17, t16);
    t24 = g->edx;
    eax = t23;
    edx = t24;
    COW_AT(102da8e8)
    if ((int32_t)eax >= 0)
    {
        esi = 0u;
        goto L_102da8ee;
    }
L_102da8ec: ;
    COW_AT(102da8ec)
    esi = eax;
L_102da8ee: ;
    COW_AT(102da8ee)
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x102da8f9u);
    t25 = cow_thiscall(g, COW_IMG(0x102ea8a2u), sp0 - 0x400u, 0);
    t26 = g->edx;
    eax = t25;
    edx = t26;
    COW_AT(102da8f9)
    g->esp = sp2;
    COW_RET(0x102da901u);
    cow_fastcall(g, COW_IMG(0x102e72f2u), sp0 - 0x18u, edx, 0);
    t27 = g->edx;
    edx = t27;
    COW_AT(102da901)
    g->ebx = rd32(sp0 - 0x404u);
    g->esi = rd32(sp0 - 0x408u);
    g->edi = rd32(sp0 - 0x40cu);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return esi;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102da847(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102da85bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x40cu);
        in_esi = rd32(sp0 - 0x408u);
        in_ebx = rd32(sp0 - 0x404u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x40cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102da866u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x40cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102da86fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x40cu;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102da871u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x40cu;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102da878u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x40cu;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102da87au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x40cu;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102da881u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x40cu;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102da883u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x40cu;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102da890u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x40cu;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102da894u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x40cu;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102da8a7u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x40cu;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     102da8b4: esp rebased (sp2)
     102da8c6: esp rebased (sp2)
     102da8e8: esp rebased (sp2)
     102da8ec: esp rebased (sp2)
     102da8ee: esp rebased (sp2)
     102da8f9: esp rebased (sp2)
     102da901: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102da847(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102da847(g);
    g->esp = sp0;
    rt_return(g, r, 20u);
}
/* COW_ADAPTER END */
