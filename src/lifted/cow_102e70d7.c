/* f_0x102e70d7 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_102e70d7(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x102e70eeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_edi = rd32(sp0 - 0xa8u); in_esi = rd32(sp0 - 0xa4u); in_ebx = rd32(sp0 - 0xa0u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0xa0u); g->edi = rd32(sp0 - 0xa8u); g->esi = rd32(sp0 - 0xa4u); goto E_102e70ee;
    case 0x102e70f8u: in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_edi = rd32(sp0 - 0xa8u); in_esi = rd32(sp0 - 0xa4u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xa8u); g->esi = rd32(sp0 - 0xa4u); goto E_102e70f8;
    case 0x102e70fdu: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_edi = rd32(sp0 - 0xa8u); in_esi = rd32(sp0 - 0xa4u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xa8u); g->esi = rd32(sp0 - 0xa4u); goto E_102e70fd;
    case 0x102e710eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; self = g->edi; goto E_102e710e;
    case 0x102e7114u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->edi; goto E_102e7114;
    case 0x102e7127u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->edi; goto E_102e7127;
    default: break;
    }
#endif

    COW_AT(102e70d7)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0xa0u, in_ebx);
    wr32(sp0 - 0xa4u, in_esi);
    t1 = rd32(sp0 + 4u);
    wr32(sp0 - 0xa8u, in_edi);
    if (t1 != 0u)
    {
    COW_AT(102e70f8)
        t2 = rd32(sp0 + 8u);
        if (t2 == 0u)
        {
            sp2 = sp0 - 0xa8u;
            eax = in_eax;
            ecx = self;
            edx = in_edx;
            ebx = in_ebx;
            loc_4 = in_ebp;
            loc_a0 = in_ebx;
            loc_a4 = in_esi;
            loc_a8 = in_edi;
            goto L_102e7172;
        }
    COW_AT(102e70fd)
        wr32(sp0 - 0xacu, sp0 - 0x9cu);
        wr32(sp0 - 0x9cu, 0x94u);
        g->esi = 0u;
        g->edi = self;
        g->ebp = sp0 - 0x74u;
        g->eax = sp0 - 0x9cu;
        g->ecx = self;
        g->edx = in_edx;
        g->esp = sp0 - 0xa8u;
        COW_RET(0x102e710eu);
        t3 = cow_stdcall(g, rd32(COW_IMG(0x103291a8u)), 1, sp0 - 0x9cu);   /* kernel32.dll!GetVersionExA */
        t4 = g->ecx;
        t5 = g->edx;
        eax = t3;
        ecx = t4;
        edx = t5;
    COW_AT(102e710e)
        t6 = rd32(sp0 - 0x8cu);
        if (t6 == 2u)
        {
            sp2 = sp0 - 0xa8u;
            ebx = in_ebx;
        }
        else
        {
    COW_AT(102e7114)
            wr32(sp0 - 0xacu, 0u);
            wr32(sp0 - 0xb0u, 0u);
            wr32(sp0 - 0xb4u, 0u);
            wr32(sp0 - 0xb8u, 0u);
            wr32(sp0 - 0xbcu, 0xffffffffu);
            t7 = rd32(sp0 + 4u);
            wr32(sp0 - 0xc0u, t7);
            wr32(sp0 - 0xc4u, 0u);
            wr32(sp0 - 0xc8u, 0u);
            g->ebx = rd32(COW_IMG(0x10329154u));
            g->esi = 0u;
            g->edi = self;
            g->ebp = sp0 - 0x74u;
            g->eax = eax;
            g->ecx = ecx;
            g->edx = edx;
            t8 = rd32(COW_IMG(0x10329154u));
            g->esp = sp0 - 0xa8u;
            COW_RET(0x102e7127u);
            t9 = cow_stdcall(g, t8, 8, 0u, 0u, t7, 0xffffffffu, 0u, 0u, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
            t10 = g->ecx;
            t11 = g->edx;
            eax = t9;
            ecx = t10;
            edx = t11;
            ebx = t8;
    COW_AT(102e7127)
            wr32(sp0 - 8u, eax);
            { uint32_t t_ = eax + 3u & 0xfffffffcu, c_ = sp0 - 0xa8u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
            sp2 = sp0 - 0xa8u - (eax + 3u & 0xfffffffcu);
            loc_8 = eax;
    COW_AT(102e7135)
            wr32(sp0 + 8u, sp2);
            wr32(sp2 - 4u, 0u);
            wr32(sp2 - 8u, 0u);
            wr32(sp2 - 0xcu, loc_8);
            t12 = rd32(sp0 + 8u);
            wr32(sp2 - 0x10u, t12);
            wr32(sp2 - 0x14u, 0xffffffffu);
            t13 = rd32(sp0 + 4u);
            wr32(sp2 - 0x18u, t13);
            wr32(sp2 - 0x1cu, 0u);
            wr32(sp2 - 0x20u, 0u);
            g->ebx = ebx;
            g->esi = 0u;
            g->edi = self;
            g->ebp = sp0 - 0x74u;
            g->edx = edx;
            g->esp = sp2;
            COW_RET(0x102e7149u);
            cow_thiscall(g, ebx, ecx, 8, 0u, 0u, t13, 0xffffffffu, t12, loc_8, 0u, 0u);
            t14 = g->ecx;
            t15 = g->edx;
            ecx = t14;
            edx = t15;
    COW_AT(102e7149)
            t16 = rd32(sp0 + 8u);
            wr32(sp0 + 4u, t16);
            wr32(sp0 + 8u, 0u);
            eax = t16;
        }
    COW_AT(102e7152)
        t17 = rd32(sp0 + 8u);
        if (t17 == 0u)
        {
            loc_4 = rd32(sp0 - 4u);
            loc_a0 = rd32(sp0 - 0xa0u);
            loc_a4 = rd32(sp0 - 0xa4u);
            loc_a8 = rd32(sp0 - 0xa8u);
            goto L_102e7172;
        }
    COW_AT(102e7157)
        wr32(sp2 - 4u, 0u);
        wr32(sp2 - 8u, 0x10000000u);
        wr32(sp2 - 0xcu, 3u);
        wr32(sp2 - 0x10u, 0u);
        wr32(sp2 - 0x14u, 1u);
        wr32(sp2 - 0x18u, 0x80000000u);
        t18 = rd32(sp0 + 4u);
        wr32(sp2 - 0x1cu, t18);
        g->ebx = ebx;
        g->esi = 0u;
        g->edi = self;
        g->ebp = sp0 - 0x74u;
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x102e7170u);
        t19 = cow_stdcall(g, rd32(COW_IMG(0x1032924cu)), 7, t18, 0x80000000u, 1u, 0u, 3u, 0x10000000u, 0u);   /* kernel32.dll!CreateFileW */
        t20 = g->ecx;
        t21 = g->edx;
        eax = t19;
        ecx = t20;
        edx = t21;
    COW_AT(102e7170)
L_102e718b: ;
    COW_AT(102e718b)
        wr32(self, eax);
        if (eax == 0xffffffffu) goto L_102e71cb;
    COW_AT(102e7192)
        wr32(sp2 - 4u, 0u);
        wr32(sp2 - 8u, 0u);
        wr32(sp2 - 0xcu, 0u);
        wr32(sp2 - 0x10u, 2u);
        wr32(sp2 - 0x14u, 0u);
        wr32(sp2 - 0x18u, eax);
        g->ebx = ebx;
        g->esi = 0u;
        g->edi = self;
        g->ebp = sp0 - 0x74u;
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x102e719fu);
        t26 = cow_stdcall(g, rd32(COW_IMG(0x10329248u)), 6, eax, 0u, 2u, 0u, 0u, 0u);   /* kernel32.dll!CreateFileMappingA */
        t27 = g->ecx;
        t28 = g->edx;
        eax = t26;
        ecx = t27;
        edx = t28;
    COW_AT(102e719f)
        wr32(self + 4u, eax);
        if (eax == 0xffffffffu) goto L_102e71cb;
    COW_AT(102e71a7)
        wr32(sp2 - 4u, 0u);
        wr32(sp2 - 8u, 0u);
        wr32(sp2 - 0xcu, 0u);
        wr32(sp2 - 0x10u, 4u);
        wr32(sp2 - 0x14u, eax);
        g->ebx = ebx;
        g->esi = 0u;
        g->edi = self;
        g->ebp = sp0 - 0x74u;
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x102e71b3u);
        t29 = cow_stdcall(g, rd32(COW_IMG(0x10329244u)), 5, eax, 4u, 0u, 0u, 0u);   /* kernel32.dll!MapViewOfFile */
        t30 = g->ecx;
        t31 = g->edx;
        eax = t29;
        ecx = t30;
        edx = t31;
    COW_AT(102e71b3)
        wr32(self + 8u, eax);
        if (eax == 0u) goto L_102e71cb;
    COW_AT(102e71ba)
        wr32(sp2 - 4u, 0u);
        wr32(sp2 - 8u, rd32(self));
        g->ebx = ebx;
        g->esi = 0u;
        g->edi = self;
        g->ebp = sp0 - 0x74u;
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x102e71c3u);
        t32 = cow_stdcall(g, rd32(COW_IMG(0x103291e8u)), 2, rd32(self), 0u);   /* kernel32.dll!GetFileSize */
        t33 = g->ecx;
        t34 = g->edx;
        eax = t32;
        ecx = t33;
        edx = t34;
    COW_AT(102e71c3)
        wr32(self + 0xcu, eax);
        if (eax != 0xffffffffu) goto L_102e71d8;
L_102e71cb: ;
    COW_AT(102e71cb)
        g->ebx = ebx;
        g->esi = 0u;
        g->edi = self;
        g->ebp = sp0 - 0x74u;
        g->esp = sp2;
        COW_RET(0x102e71d1u);
        cow_stdcall(g, rd32(COW_IMG(0x10329168u)), 0);   /* kernel32.dll!GetLastError */
    COW_AT(102e71d1)
        eax = 0x88760b59u;
        loc_4 = rd32(sp0 - 4u);
        loc_a0 = rd32(sp0 - 0xa0u);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_a8 = rd32(sp0 - 0xa8u);
    }
    else
    {
    COW_AT(102e70ee)
        sp2 = sp0 - 0xa8u;
        eax = 0x8876086cu;
        loc_4 = in_ebp;
        loc_a0 = in_ebx;
        loc_a4 = in_esi;
        loc_a8 = in_edi;
    }
L_102e71da: ;
    COW_AT(102e71da)
    g->ebx = loc_a0;
    g->esi = loc_a4;
    g->edi = loc_a8;
    g->ebp = loc_4;
    return eax;
L_102e7172: ;
    COW_AT(102e7172)
    wr32(sp2 - 4u, 0u);
    wr32(sp2 - 8u, 0x10000000u);
    wr32(sp2 - 0xcu, 3u);
    wr32(sp2 - 0x10u, 0u);
    wr32(sp2 - 0x14u, 1u);
    wr32(sp2 - 0x18u, 0x80000000u);
    t22 = rd32(sp0 + 4u);
    wr32(sp2 - 0x1cu, t22);
    g->ebx = ebx;
    g->esi = 0u;
    g->edi = self;
    g->ebp = sp0 - 0x74u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x102e718bu);
    t23 = cow_stdcall(g, rd32(COW_IMG(0x103291ecu)), 7, t22, 0x80000000u, 1u, 0u, 3u, 0x10000000u, 0u);   /* kernel32.dll!CreateFileA */
    t24 = g->ecx;
    t25 = g->edx;
    eax = t23;
    ecx = t24;
    edx = t25;
    goto L_102e718b;
L_102e71d8: ;
    COW_AT(102e71d8)
    eax = 0u;
    loc_4 = rd32(sp0 - 4u);
    loc_a0 = rd32(sp0 - 0xa0u);
    loc_a4 = rd32(sp0 - 0xa4u);
    loc_a8 = rd32(sp0 - 0xa8u);
    goto L_102e71da;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102e70d7(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102e70eeu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_edi = rd32(sp0 - 0xa8u);
        in_esi = rd32(sp0 - 0xa4u);
        in_ebx = rd32(sp0 - 0xa0u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xa8u;
        g->ebp = sp0 - 0x74u;
        (void)sp0;
        return 1;
    }
    case 0x102e70f8u:
    {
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
        in_ebx = g->ebx;
        in_edi = rd32(sp0 - 0xa8u);
        in_esi = rd32(sp0 - 0xa4u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xa8u;
        g->ebp = sp0 - 0x74u;
        g->esi = 0u;
        g->edi = self;
        wr32(sp0 - 0xa0u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102e70fdu:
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
        in_edi = rd32(sp0 - 0xa8u);
        in_esi = rd32(sp0 - 0xa4u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xa8u;
        g->ebp = sp0 - 0x74u;
        g->esi = 0u;
        g->edi = self;
        wr32(sp0 - 0xa0u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102e710eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        self = g->edi;
        g->esp = sp0 - 0xa8u;
        g->ebp = sp0 - 0x74u;
        g->esi = 0u;
        wr32(sp0 - 0xacu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102e7114u:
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
    case 0x102e7127u:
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
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     102e7135: esp rebased (sp2)
     102e7149: esp rebased (sp2)
     102e7152: esp rebased (sp2)
     102e7157: esp rebased (sp2)
     102e7170: esp rebased (sp2)
     102e7172: esp rebased (sp2)
     102e718b: esp rebased (sp2)
     102e7192: esp rebased (sp2)
     102e719f: esp rebased (sp2)
     102e71a7: esp rebased (sp2)
     102e71b3: esp rebased (sp2)
     102e71ba: esp rebased (sp2)
     102e71c3: esp rebased (sp2)
     102e71cb: esp rebased (sp2)
     102e71d1: esp rebased (sp2)
     102e71d8: esp rebased (sp2)
     102e71da: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102e70d7(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102e70d7(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
