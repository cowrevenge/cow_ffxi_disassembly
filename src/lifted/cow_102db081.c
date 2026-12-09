/* f_0x102db081 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_102db081(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    const uint32_t arg1 = rd32(sp0 + 0x4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102db08bu: eax = g->eax; self = g->ecx; in_edx = g->edx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db08b;
    case 0x102db091u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_esi = g->esi; in_edi = g->edi; in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db091;
    case 0x102db097u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db097;
    case 0x102db098u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db098;
    case 0x102db09fu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db09f;
    case 0x102db0a5u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db0a5;
    case 0x102db0abu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db0ab;
    case 0x102db0acu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db0ac;
    case 0x102db0e6u: eax = g->eax; ecx = g->ecx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db0e6;
    case 0x102db0edu: eax = g->eax; ecx = g->ecx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db0ed;
    case 0x102db0f4u: eax = g->eax; ecx = g->ecx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db0f4;
    case 0x102db0fbu: eax = g->eax; ecx = g->ecx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db0fb;
    case 0x102db102u: eax = g->eax; ecx = g->ecx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db102;
    case 0x102db109u: eax = g->eax; ecx = g->ecx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db109;
    case 0x102db110u: eax = g->eax; ecx = g->ecx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db110;
    case 0x102db115u: eax = g->eax; ecx = g->ecx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db115;
    case 0x102db11cu: eax = g->eax; ecx = g->ecx; self = g->ebx; in_esi = g->esi; in_edi = g->edi; loc_8 = rd32(sp0 - 8u); in_ebx = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 4u); goto E_102db11c;
    default: break;
    }
#endif

    COW_AT(102db081)
    if (rd32(self + 4u) == 0u)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = rd32(self + 4u);
    COW_AT(102db08b)
        t1 = rd32(self + 0x38u);
        if (t1 == 0u)
        {
            ecx = self;
            edx = in_edx;
        }
        else
        {
    COW_AT(102db091)
            g->esp = sp0 - 4u;
            COW_RET(0x102db097u);
            cow_call_regs(g, COW_IMG(0x10311bf0u), g->eax, self, in_edx, 1, 1, eax);
            t2 = g->edx;
            edx = t2;
            loc_8 = eax;
    COW_AT(102db097)
            ecx = loc_8;
        }
    }
    COW_AT(102db098)
    if (rd32(self + 8u) != 0u)
    {
        eax = rd32(self + 8u);
    COW_AT(102db09f)
        t3 = rd32(self + 0x3cu);
        if (t3 != 0u)
        {
    COW_AT(102db0a5)
            g->esp = sp0 - 4u;
            COW_RET(0x102db0abu);
            cow_call_regs(g, COW_IMG(0x10311bf0u), g->eax, ecx, edx, 1, 1, eax);
            loc_8 = eax;
    COW_AT(102db0ab)
        }
    }
    COW_AT(102db0ac)
    t4 = rd32(arg1 + 4u);
    wr32(self, t4);
    wr32(self + 4u, rd32(arg1));
    t5 = rd32(arg1 + 0x48u);
    wr32(self + 8u, t5);
    esi = arg1 + 0x28u;
    edi = self + 0x18u;
    ecx = 6u;
    while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    t6 = rd32(arg1 + 8u);
    wr32(self + 0x30u, t6);
    t7 = rd32(arg1 + 0xcu);
    wr32(self + 0x34u, t7);
    if (rd32(self) == 0x31545844u) goto L_102db115;
    eax = rd32(self);
    COW_AT(102db0e6)
    if (eax == 0x32545844u) goto L_102db115;
    COW_AT(102db0ed)
    if (eax == 0x32595559u) goto L_102db110;
    COW_AT(102db0f4)
    if (eax == 0x33545844u) goto L_102db115;
    COW_AT(102db0fb)
    if (eax == 0x34545844u) goto L_102db115;
    COW_AT(102db102)
    if (eax == 0x35545844u) goto L_102db115;
    COW_AT(102db109)
    if (eax != 0x59565955u) goto L_102db11c;
L_102db110: ;
    COW_AT(102db110)
    t8 = rd32(self + 0x18u);
    wr32(self + 0x18u, t8 & 0xfffffffeu);
L_102db11c: ;
    COW_AT(102db11c)
    t11 = rd32(self + 0x38u);
    t12 = rd32(self + 0x20u);
    t13 = rd32(self + 0x18u);
    wr32(self + 0x38u, 0u);
    t14 = rd32(self + 0x3cu);
    wr32(self + 0x3cu, 0u);
    wr32(self + 0xcu, t12 - t13);
    t15 = rd32(self + 0x24u) - rd32(self + 0x1cu);
    wr32(self + 0x10u, t15);
    t16 = rd32(self + 0x2cu) - rd32(self + 0x28u);
    wr32(self + 0x14u, t16);
    g->ebx = in_ebx;
    g->esi = in_esi;
    g->edi = in_edi;
    return 0u;
L_102db115: ;
    COW_AT(102db115)
    t9 = rd32(self + 0x18u);
    wr32(self + 0x18u, t9 & 0xfffffffcu);
    t10 = rd32(self + 0x1cu);
    wr32(self + 0x1cu, t10 & 0xfffffffcu);
    goto L_102db11c;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102db081(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102db08bu:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->ebx = self;
        (void)sp0;
        return 1;
    }
    case 0x102db091u:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->ebx = self;
        (void)sp0;
        return 1;
    }
    case 0x102db097u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102db098u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102db09fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102db0a5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102db0abu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x102db0acu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102db0e6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->edx = self + 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102db0edu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->edx = self + 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102db0f4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->edx = self + 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102db0fbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->edx = self + 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102db102u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->edx = self + 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102db109u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->edx = self + 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102db110u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->edx = self + 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102db115u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->edx = self + 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x102db11cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        self = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        in_ebx = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->edx = self + 0x18u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102db081(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102db081(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
