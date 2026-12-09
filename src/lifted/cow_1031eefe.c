/* f_0x1031eefe - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_fn_1031eefe(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t sp2;
    uint32_t sp2_1031ef7a;
    uint32_t sp2_1031ef8a;
    uint32_t sp2_1031ef9b;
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
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031ef12u: sp2 = sp0 - 0x18000u; in_eax = g->eax; self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; goto E_1031ef12;
    case 0x1031ef27u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; goto E_1031ef27;
    case 0x1031ef2bu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; goto E_1031ef2b;
    case 0x1031ef3du: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; goto E_1031ef3d;
    case 0x1031ef46u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; goto E_1031ef46;
    case 0x1031ef4cu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; goto E_1031ef4c;
    case 0x1031ef55u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; goto E_1031ef55;
    case 0x1031ef5au: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; goto E_1031ef5a;
    case 0x1031ef70u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; goto E_1031ef70;
    case 0x1031ef78u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; goto E_1031ef78;
    case 0x1031ef8cu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; goto E_1031ef8c;
    case 0x1031efa0u: sp2 = sp0 - 0x18000u; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; goto E_1031efa0;
    case 0x1001031f007u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; goto E_1001031f007;
    default: break;
    }
#endif

    COW_AT(1031eefe)
    sp2 = rd32(in_ebp - 0x18u);
    wr32(in_ebp - 0x24u, 0u);
    t1 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    t2 = rd32(in_ebp - 0x24u);
    if (t2 == 0u)
    {
        edx = in_edx;
        goto L_1031ef78;
    }
    ebx = rd32(in_ebp - 0x1cu);
    COW_AT(1031ef12)
    wr32(sp2 - 4u, ebx);
    t3 = rd32(in_ebp - 0x24u);
    wr32(sp2 - 8u, t3);
    t4 = rd32(in_ebp + 0x14u);
    wr32(sp2 - 0xcu, t4);
    t5 = rd32(in_ebp + 0x10u);
    wr32(sp2 - 0x10u, t5);
    wr32(sp2 - 0x14u, 1u);
    t6 = rd32(in_ebp + 0x20u);
    wr32(sp2 - 0x18u, t6);
    g->ebx = ebx;
    g->edi = 0u;
    g->eax = in_eax;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp2;
    COW_RET(0x1031ef27u);
    t7 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6, t6, 1u, t5, t4, t3, ebx);   /* kernel32.dll!MultiByteToWideChar */
    t8 = g->ecx;
    t9 = g->edx;
    eax = t7;
    ecx = t8;
    edx = t9;
    COW_AT(1031ef27)
    if (eax == 0u) goto L_1031ef78;
    COW_AT(1031ef2b)
    wr32(sp2 - 4u, 0u);
    wr32(sp2 - 8u, 0u);
    wr32(sp2 - 0xcu, ebx);
    t10 = rd32(in_ebp - 0x24u);
    wr32(sp2 - 0x10u, t10);
    t11 = rd32(in_ebp + 0xcu);
    wr32(sp2 - 0x14u, t11);
    t12 = rd32(in_ebp + 8u);
    wr32(sp2 - 0x18u, t12);
    g->ebx = ebx;
    g->edi = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1031ef3du);
    t13 = cow_stdcall(g, rd32(COW_IMG(0x103291b0u)), 6, t12, t11, t10, ebx, 0u, 0u);   /* kernel32.dll!LCMapStringW */
    t14 = g->ecx;
    t15 = g->edx;
    eax = t13;
    ecx = t14;
    edx = t15;
    COW_AT(1031ef3d)
    wr32(in_ebp - 0x28u, eax);
    if (eax == 0u) goto L_1031ef78;
    esi = eax;
    COW_AT(1031ef46)
    t16 = rd8(in_ebp + 0xdu);
    if ((t16 & 4u) == 0u) goto L_1031ef8c;
    COW_AT(1031ef4c)
    t17 = rd32(in_ebp + 0x1cu);
    if (t17 == 0u) goto L_1001031f007;
    COW_AT(1031ef55)
    if ((int32_t)esi > (int32_t)rd32(in_ebp + 0x1cu)) goto L_1031ef78;
    COW_AT(1031ef5a)
    t18 = rd32(in_ebp + 0x1cu);
    wr32(sp2 - 4u, t18);
    t19 = rd32(in_ebp + 0x18u);
    wr32(sp2 - 8u, t19);
    wr32(sp2 - 0xcu, ebx);
    t20 = rd32(in_ebp - 0x24u);
    wr32(sp2 - 0x10u, t20);
    t21 = rd32(in_ebp + 0xcu);
    wr32(sp2 - 0x14u, t21);
    t22 = rd32(in_ebp + 8u);
    wr32(sp2 - 0x18u, t22);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1031ef70u);
    t23 = cow_stdcall(g, rd32(COW_IMG(0x103291b0u)), 6, t22, t21, t20, ebx, t19, t18);   /* kernel32.dll!LCMapStringW */
    t24 = g->ecx;
    t25 = g->edx;
    eax = t23;
    ecx = t24;
    edx = t25;
    COW_AT(1031ef70)
    if (eax != 0u) goto L_1001031f007;
L_1031ef78: ;
    COW_AT(1031ef78)
    sp2_1031ef7a = sp2;
    sp2 = in_ebp - 0x38u;
    t27 = rd32(in_ebp - 0x10u);
    wr32(g->fs_base, t27);
    sp2_1031ef8a = sp2;
    sp2 = in_ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x1031ef8bu), "returns from another frame");
    g->ebx = rd32(sp2_1031ef8a + 8u);
    g->esi = rd32(sp2_1031ef8a + 4u);
    g->edi = rd32(sp2_1031ef8a);
    g->ebp = rd32(sp2);
    g->edx = edx;
    return 0u;
L_1031ef8c: ;
    COW_AT(1031ef8c)
    wr32(in_ebp - 4u, 1u);
    sp2_1031ef9b = sp2;
    { uint32_t t_ = (esi * 2u + 3u & 0xffffff00u) | (esi * 2u + 3u & 0xfcu), c_ = sp2; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp2 - ((esi * 2u + 3u & 0xffffff00u) | (esi * 2u + 3u & 0xfcu));
    COW_AT(1031efa0)
    wr32(in_ebp - 0x18u, sp2);
    wr32(in_ebp - 0x20u, sp2);
    t26 = rd32(in_ebp - 4u);
    wr32(in_ebp - 4u, 0xffffffffu);
    g->esp = sp2;
    g->ebx = sp2;
    g->esi = esi;
    g->edi = 0u;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x1031efc0u), COW_IMG(0x1031efa0u), ecx, edx);
L_1001031f007: ;
    COW_AT(1001031f007)
    g->esp = sp2;
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x1031f007u), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031eefe(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    uint32_t sp2;
    switch (at)
    {
    case 0x1031ef12u:
    {
        uint32_t ebx;
        uint32_t in_eax;
        uint32_t in_ebp;
        uint32_t self;
        uint32_t in_edx;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18000u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ef27u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18000u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ef2bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        g->esp = sp0 - 0x18000u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ef3du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ef46u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ef4cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ef55u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ef5au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ef70u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031ef78u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        (void)sp0;
        return 1;
    }
    case 0x1031ef8cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1031efa0u:
    {
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x18000u;
        g->eax = COW_IMG(0x1031efa0u);
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1001031f007u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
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
void cow_adapter_1031eefe(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_away = 0;
    const uint32_t r = cow_fn_1031eefe(g);
    if (cow_away)
    {
        cow_away = 0;
        return; /* left on the stack it jumped to */
    }
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
