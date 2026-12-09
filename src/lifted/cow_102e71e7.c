/* f_0x102e71e7 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_102e71e7(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_a8;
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
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 204u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102e7203u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; in_edi = rd32(sp0 - 0xa8u); in_esi = rd32(sp0 - 0xa4u); in_ebx = rd32(sp0 - 0xa0u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0xa0u); g->edi = rd32(sp0 - 0xa8u); g->esi = rd32(sp0 - 0xa4u); goto E_102e7203;
    case 0x102e720du: in_eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_edi = rd32(sp0 - 0xa8u); in_esi = rd32(sp0 - 0xa4u); in_ebx = rd32(sp0 - 0xa0u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0xa0u); g->edi = rd32(sp0 - 0xa8u); g->esi = rd32(sp0 - 0xa4u); goto E_102e720d;
    case 0x102e7212u: eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_edi = rd32(sp0 - 0xa8u); in_esi = rd32(sp0 - 0xa4u); in_ebx = rd32(sp0 - 0xa0u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0xa0u); g->edi = rd32(sp0 - 0xa8u); g->esi = rd32(sp0 - 0xa4u); goto E_102e7212;
    case 0x102e7223u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->edi; goto E_102e7223;
    case 0x102e7229u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102e7229;
    case 0x102e723au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_102e723a;
    default: break;
    }
#endif

    COW_AT(102e71e7)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0xa0u, in_ebx);
    wr32(sp0 - 0xa4u, in_esi);
    wr32(sp0 - 0xa8u, in_edi);
    wr32(sp0 - 8u, self);
    if (rd32(sp0 + 4u) != 0u)
    {
        ebx = rd32(sp0 + 4u);
    COW_AT(102e720d)
        t1 = rd32(sp0 + 8u);
        if (t1 == 0u)
        {
            sp2 = sp0 - 0xa8u;
            eax = in_eax;
            ecx = self;
            edx = in_edx;
            edi = self;
            loc_4 = in_ebp;
            loc_a0 = in_ebx;
            loc_a4 = in_esi;
            loc_a8 = in_edi;
            goto L_102e727c;
        }
    COW_AT(102e7212)
        wr32(sp0 - 0xacu, sp0 - 0x9cu);
        wr32(sp0 - 0x9cu, 0x94u);
        g->ebx = ebx;
        g->esi = 0u;
        g->edi = self;
        g->ebp = sp0 - 0x74u;
        g->eax = sp0 - 0x9cu;
        g->ecx = self;
        g->edx = in_edx;
        g->esp = sp0 - 0xa8u;
        COW_RET(0x102e7223u);
        t2 = cow_stdcall(g, rd32(COW_IMG(0x103291a8u)), 1, sp0 - 0x9cu);   /* kernel32.dll!GetVersionExA */
        t3 = g->ecx;
        t4 = g->edx;
        eax = t2;
        ecx = t3;
        edx = t4;
    COW_AT(102e7223)
        t5 = rd32(sp0 - 0x8cu);
        if (t5 == 2u)
        {
            sp2 = sp0 - 0xa8u;
            edi = self;
        }
        else
        {
    COW_AT(102e7229)
            wr32(sp0 - 0xacu, 0u);
            wr32(sp0 - 0xb0u, 0u);
            wr32(sp0 - 0xb4u, 0u);
            wr32(sp0 - 0xb8u, 0u);
            wr32(sp0 - 0xbcu, 0xffffffffu);
            wr32(sp0 - 0xc0u, ebx);
            wr32(sp0 - 0xc4u, 0u);
            wr32(sp0 - 0xc8u, 0u);
            g->ebx = ebx;
            g->esi = 0u;
            g->edi = rd32(COW_IMG(0x10329154u));
            g->ebp = sp0 - 0x74u;
            g->eax = eax;
            g->ecx = ecx;
            g->edx = edx;
            t6 = rd32(COW_IMG(0x10329154u));
            g->esp = sp0 - 0xa8u;
            COW_RET(0x102e723au);
            t7 = cow_stdcall(g, t6, 8, 0u, 0u, ebx, 0xffffffffu, 0u, 0u, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
            t8 = g->ecx;
            t9 = g->edx;
            eax = t7;
            ecx = t8;
            edx = t9;
            edi = t6;
    COW_AT(102e723a)
            wr32(sp0 + 4u, eax);
            { uint32_t t_ = eax + 3u & 0xfffffffcu, c_ = sp0 - 0xa8u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
            sp2 = sp0 - 0xa8u - (eax + 3u & 0xfffffffcu);
    COW_AT(102e7248)
            wr32(sp0 + 8u, sp2);
            wr32(sp2 - 4u, 0u);
            wr32(sp2 - 8u, 0u);
            t10 = rd32(sp0 + 4u);
            wr32(sp2 - 0xcu, t10);
            t11 = rd32(sp0 + 8u);
            wr32(sp2 - 0x10u, t11);
            wr32(sp2 - 0x14u, 0xffffffffu);
            wr32(sp2 - 0x18u, ebx);
            wr32(sp2 - 0x1cu, 0u);
            wr32(sp2 - 0x20u, 0u);
            g->ebx = ebx;
            g->esi = 0u;
            g->edi = edi;
            g->ebp = sp0 - 0x74u;
            g->eax = COW_IMG(0x102e7248u);
            g->edx = edx;
            g->esp = sp2;
            COW_RET(0x102e725au);
            t12 = cow_thiscall(g, edi, ecx, 8, 0u, 0u, ebx, 0xffffffffu, t11, t10, 0u, 0u);
            t13 = g->ecx;
            t14 = g->edx;
            eax = t12;
            ecx = t13;
            edx = t14;
    COW_AT(102e725a)
            t15 = rd32(sp0 + 8u);
            t16 = rd32(sp0 - 8u);
            wr32(sp0 + 8u, 0u);
            ebx = t15;
            edi = t16;
        }
    COW_AT(102e7263)
        t17 = rd32(sp0 + 8u);
        if (t17 == 0u)
        {
            loc_4 = rd32(sp0 - 4u);
            loc_a0 = rd32(sp0 - 0xa0u);
            loc_a4 = rd32(sp0 - 0xa4u);
            loc_a8 = rd32(sp0 - 0xa8u);
            goto L_102e727c;
        }
    COW_AT(102e7268)
        wr32(sp2 - 4u, 0u);
        wr32(sp2 - 8u, 0u);
        wr32(sp2 - 0xcu, 2u);
        wr32(sp2 - 0x10u, 0u);
        wr32(sp2 - 0x14u, 0u);
        wr32(sp2 - 0x18u, 0x40000000u);
        wr32(sp2 - 0x1cu, ebx);
        g->ebx = ebx;
        g->esi = 0u;
        g->edi = edi;
        g->ebp = sp0 - 0x74u;
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x102e727au);
        t18 = cow_stdcall(g, rd32(COW_IMG(0x1032924cu)), 7, ebx, 0x40000000u, 0u, 0u, 2u, 0u, 0u);   /* kernel32.dll!CreateFileW */
        t19 = g->ecx;
        t20 = g->edx;
        eax = t18;
        ecx = t19;
        edx = t20;
    COW_AT(102e727a)
L_102e728e: ;
    COW_AT(102e728e)
        wr32(edi, eax);
        if (eax != 0xffffffffu)
        {
    COW_AT(102e72a2)
            eax = 0u;
            loc_4 = rd32(sp0 - 4u);
            loc_a0 = rd32(sp0 - 0xa0u);
            loc_a4 = rd32(sp0 - 0xa4u);
            loc_a8 = rd32(sp0 - 0xa8u);
        }
        else
        {
    COW_AT(102e7295)
            g->ebx = ebx;
            g->esi = 0u;
            g->edi = edi;
            g->ebp = sp0 - 0x74u;
            g->esp = sp2;
            COW_RET(0x102e729bu);
            cow_stdcall(g, rd32(COW_IMG(0x10329168u)), 0);   /* kernel32.dll!GetLastError */
    COW_AT(102e729b)
            eax = 0x88760b59u;
            loc_4 = rd32(sp0 - 4u);
            loc_a0 = rd32(sp0 - 0xa0u);
            loc_a4 = rd32(sp0 - 0xa4u);
            loc_a8 = rd32(sp0 - 0xa8u);
        }
    }
    else
    {
    COW_AT(102e7203)
        sp2 = sp0 - 0xa8u;
        eax = 0x8876086cu;
        loc_4 = in_ebp;
        loc_a0 = in_ebx;
        loc_a4 = in_esi;
        loc_a8 = in_edi;
    }
    COW_AT(102e72a4)
    g->ebx = loc_a0;
    g->esi = loc_a4;
    g->edi = loc_a8;
    g->ebp = loc_4;
    return eax;
L_102e727c: ;
    COW_AT(102e727c)
    wr32(sp2 - 4u, 0u);
    wr32(sp2 - 8u, 0u);
    wr32(sp2 - 0xcu, 2u);
    wr32(sp2 - 0x10u, 0u);
    wr32(sp2 - 0x14u, 0u);
    wr32(sp2 - 0x18u, 0x40000000u);
    wr32(sp2 - 0x1cu, ebx);
    g->ebx = ebx;
    g->esi = 0u;
    g->edi = edi;
    g->ebp = sp0 - 0x74u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x102e728eu);
    t21 = cow_stdcall(g, rd32(COW_IMG(0x103291ecu)), 7, ebx, 0x40000000u, 0u, 0u, 2u, 0u, 0u);   /* kernel32.dll!CreateFileA */
    t22 = g->ecx;
    t23 = g->edx;
    eax = t21;
    ecx = t22;
    edx = t23;
    goto L_102e728e;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102e71e7(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102e7203u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xa8u);
        in_esi = rd32(sp0 - 0xa4u);
        in_ebx = rd32(sp0 - 0xa0u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xa8u;
        g->ebp = sp0 - 0x74u;
        (void)sp0;
        return 1;
    }
    case 0x102e720du:
    {
        uint32_t ebx;
        uint32_t in_eax;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_edi = rd32(sp0 - 0xa8u);
        in_esi = rd32(sp0 - 0xa4u);
        in_ebx = rd32(sp0 - 0xa0u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xa8u;
        g->ebp = sp0 - 0x74u;
        g->esi = 0u;
        g->edi = self;
        wr32(sp0 - 8u, self);
        (void)sp0;
        return 1;
    }
    case 0x102e7212u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_edi = rd32(sp0 - 0xa8u);
        in_esi = rd32(sp0 - 0xa4u);
        in_ebx = rd32(sp0 - 0xa0u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xa8u;
        g->ebp = sp0 - 0x74u;
        g->esi = 0u;
        g->edi = self;
        wr32(sp0 - 8u, self);
        (void)sp0;
        return 1;
    }
    case 0x102e7223u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->edi;
        g->esp = sp0 - 0xa8u;
        g->ebp = sp0 - 0x74u;
        g->esi = 0u;
        wr32(sp0 - 0xacu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102e7229u:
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
        g->esp = sp0 - 0xa8u;
        g->ebp = sp0 - 0x74u;
        g->esi = 0u;
        wr32(sp0 - 0xacu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102e723au:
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
        g->esp = sp0 - 0xa8u;
        g->ebp = sp0 - 0x74u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     102e7248: esp rebased (sp2)
     102e725a: esp rebased (sp2)
     102e7263: esp rebased (sp2)
     102e7268: esp rebased (sp2)
     102e727a: esp rebased (sp2)
     102e727c: esp rebased (sp2)
     102e728e: esp rebased (sp2)
     102e7295: esp rebased (sp2)
     102e729b: esp rebased (sp2)
     102e72a2: esp rebased (sp2)
     102e72a4: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102e71e7(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102e71e7(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
