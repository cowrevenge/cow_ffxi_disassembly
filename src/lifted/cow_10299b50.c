/* f_0x10299b50 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_10299b50(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    cow_frame(g, sp0, 40u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10299b5fu: self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 8u); goto E_10299b5f;
    case 0x10299b69u: self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 8u); goto E_10299b69;
    case 0x10299b73u: self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 8u); goto E_10299b73;
    case 0x10299b7du: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 8u); goto E_10299b7d;
    case 0x10299b93u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299b93;
    case 0x10299ba1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299ba1;
    case 0x10299ba6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299ba6;
    case 0x10299bb7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299bb7;
    case 0x10299bcbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299bcb;
    case 0x10299bd0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299bd0;
    case 0x10299bd5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299bd5;
    case 0x10299be0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299be0;
    case 0x10299bf0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299bf0;
    case 0x10299bfau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299bfa;
    case 0x10299c01u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299c01;
    case 0x10299c0bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299c0b;
    case 0x10299c12u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299c12;
    case 0x10299c1cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299c1c;
    case 0x10299c23u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_10299c23;
    case 0x10299c2du: self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 8u); goto E_10299c2d;
    case 0x10299c38u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; goto E_10299c38;
    case 0x10299c48u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; goto E_10299c48;
    default: break;
    }
#endif

    COW_AT(10299b50)
    wr32(sp0 - 4u, self);
    wr32(sp0 - 8u, in_esi);
    t1 = rd8(rd32(sp0 + 4u));
    if ((uint8_t)t1 != 0x53u)
    {
        esi = rd32(sp0 + 4u);
        goto L_10299c2d;
    }
    esi = rd32(sp0 + 4u);
    COW_AT(10299b5f)
    t2 = rd8(esi + 1u);
    if ((uint8_t)t2 != 0x51u) goto L_10299c2d;
    COW_AT(10299b69)
    t3 = rd8(esi + 2u);
    if ((uint8_t)t3 != 0x4cu) goto L_10299c2d;
    COW_AT(10299b73)
    t4 = rd8(esi + 3u);
    if ((uint8_t)t4 != 0x45u) goto L_10299c2d;
    COW_AT(10299b7d)
    wr32(sp0 - 0xcu, in_ebx);
    wr32(sp0 - 0x10u, in_edi);
    wr32(sp0 - 0x14u, 0u);
    wr32(sp0 - 0x18u, esi + 4u);
    wr32(sp0 - 0x1cu, 1u);
    wr32(sp0 - 0x20u, 4u);
    wr32(sp0 - 0x24u, sp0 + 4u);
    g->eax = sp0 + 4u;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x10299b93u);
    t5 = cow_cdecl(g, COW_IMG(0x1028a110u), 5, sp0 + 4u, 4u, 1u, esi + 4u, 0u);
    t6 = g->ecx;
    t7 = g->edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    COW_AT(10299b93)
    if (!(rd8(sp0 + 4u) & 1u))
    {
        ebx = 0u;
    }
    else
    {
    COW_AT(10299ba1)
        ebx = 1u;
    }
    COW_AT(10299ba6)
    wr32(sp0 - 0x14u, 0u);
    wr32(sp0 - 0x18u, eax);
    wr32(sp0 - 0x1cu, 1u);
    wr32(sp0 - 0x20u, 4u);
    wr32(sp0 - 0x24u, sp0 - 4u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x10299bb7u);
    t8 = cow_cdecl(g, COW_IMG(0x1028a110u), 5, sp0 - 4u, 4u, 1u, eax, 0u);
    t9 = g->edx;
    eax = t8;
    edx = t9;
    COW_AT(10299bb7)
    t10 = rd32(sp0 - 4u);
    if (t10 == 0xa0002u)
    {
        ecx = t10;
        esi = eax;
        eax = t10 - 0xa0002u;
        goto L_10299c1c;
    }
    ecx = t10;
    esi = eax;
    eax = t10 - 0xa0002u;
    COW_AT(10299bcb)
    if (eax == 3u)
    {
        eax = eax - 3u;
        goto L_10299c0b;
    }
    eax = eax - 3u;
    COW_AT(10299bd0)
    if (eax == 4u)
    {
        eax = eax - 4u;
        goto L_10299bfa;
    }
    eax = eax - 4u;
    COW_AT(10299bd5)
    wr32(sp0 - 0x14u, ecx);
    wr32(sp0 - 0x18u, COW_IMG(0x103bc148u));
    g->ebx = ebx;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x10299be0u);
    t11 = cow_cdecl(g, COW_IMG(0x102858b0u), 2, COW_IMG(0x103bc148u), ecx);
    t12 = g->ecx;
    eax = t11;
    ecx = t12;
    COW_AT(10299be0)
    t13 = rd32(sp0 + 8u);
    wr32(sp0 - 0x1cu, t13);
    wr32(sp0 - 0x20u, esi);
    wr32(sp0 - 0x24u, COW_IMG(0x103bc128u));
    g->ebx = ebx;
    g->esp = sp0 - 0x18u;
    COW_RET(0x10299bf0u);
    cow_cdecl(g, COW_IMG(0x102858b0u), 3, COW_IMG(0x103bc128u), esi, t13);
    COW_AT(10299bf0)
    g->ebx = rd32(sp0 - 0xcu);
    g->esi = rd32(sp0 - 8u);
    g->edi = rd32(sp0 - 0x10u);
    return 0u;
L_10299bfa: ;
    COW_AT(10299bfa)
    wr32(sp0 - 0x14u, ebx);
    wr32(sp0 - 0x18u, esi);
    g->eax = eax;
    g->esp = sp0 - 0x10u;
    COW_RET(0x10299c01u);
    t14 = cow_cdecl(g, COW_IMG(0x10299c50u), 2, esi, ebx);
    eax = t14;
    COW_AT(10299c01)
    g->ebx = rd32(sp0 - 0xcu);
    g->esi = rd32(sp0 - 8u);
    g->edi = rd32(sp0 - 0x10u);
    return eax;
L_10299c0b: ;
    COW_AT(10299c0b)
    wr32(sp0 - 0x14u, ebx);
    wr32(sp0 - 0x18u, esi);
    g->eax = eax;
    g->esp = sp0 - 0x10u;
    COW_RET(0x10299c12u);
    t15 = cow_cdecl(g, COW_IMG(0x10299e60u), 2, esi, ebx);
    eax = t15;
    COW_AT(10299c12)
    g->ebx = rd32(sp0 - 0xcu);
    g->esi = rd32(sp0 - 8u);
    g->edi = rd32(sp0 - 0x10u);
    return eax;
L_10299c1c: ;
    COW_AT(10299c1c)
    wr32(sp0 - 0x14u, ebx);
    wr32(sp0 - 0x18u, esi);
    g->eax = eax;
    g->esp = sp0 - 0x10u;
    COW_RET(0x10299c23u);
    t16 = cow_cdecl(g, COW_IMG(0x10299f00u), 2, esi, ebx);
    eax = t16;
    COW_AT(10299c23)
    g->ebx = rd32(sp0 - 0xcu);
    g->esi = rd32(sp0 - 8u);
    g->edi = rd32(sp0 - 0x10u);
    return eax;
L_10299c2d: ;
    COW_AT(10299c2d)
    wr32(sp0 - 0xcu, esi);
    wr32(sp0 - 0x10u, COW_IMG(0x103b7a04u));
    g->ebx = in_ebx;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 8u;
    COW_RET(0x10299c38u);
    cow_cdecl(g, COW_IMG(0x102858b0u), 2, COW_IMG(0x103b7a04u), esi);
    t17 = g->ecx;
    t18 = g->edx;
    ecx = t17;
    edx = t18;
    COW_AT(10299c38)
    t19 = rd32(sp0 + 8u);
    wr32(sp0 - 0x14u, t19);
    wr32(sp0 - 0x18u, esi);
    wr32(sp0 - 0x1cu, COW_IMG(0x103bc128u));
    g->ebx = in_ebx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x10299c48u);
    cow_cdecl(g, COW_IMG(0x102858b0u), 3, COW_IMG(0x103bc128u), esi, t19);
    COW_AT(10299c48)
    g->ebx = in_ebx;
    g->esi = rd32(sp0 - 8u);
    g->edi = in_edi;
    return 0u;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10299b50(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10299b5fu:
    {
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 8u);
        g->esp = sp0 - 8u;
        wr32(sp0 - 4u, self);
        (void)sp0;
        return 1;
    }
    case 0x10299b69u:
    {
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 8u);
        g->esp = sp0 - 8u;
        wr32(sp0 - 4u, self);
        (void)sp0;
        return 1;
    }
    case 0x10299b73u:
    {
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 8u);
        g->esp = sp0 - 8u;
        wr32(sp0 - 4u, self);
        (void)sp0;
        return 1;
    }
    case 0x10299b7du:
    {
        uint32_t eax;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 8u);
        g->esp = sp0 - 8u;
        wr32(sp0 - 4u, self);
        (void)sp0;
        return 1;
    }
    case 0x10299b93u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x24u;
        wr32(sp0 - 0x24u, sp0 + 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299ba1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        wr32(sp0 - 0x24u, sp0 + 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299ba6u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        wr32(sp0 - 0x24u, sp0 + 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299bb7u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x24u;
        wr32(sp0 - 0x24u, sp0 - 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299bcbu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        g->edi = 0u;
        wr32(sp0 - 0x24u, sp0 - 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299bd0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        g->edi = 0u;
        wr32(sp0 - 0x24u, sp0 - 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299bd5u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        g->edi = 0u;
        wr32(sp0 - 0x24u, sp0 - 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299be0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18u;
        g->edi = 0u;
        wr32(sp0 - 0x24u, sp0 - 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299bf0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x24u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10299bfau:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        wr32(sp0 - 0x24u, sp0 - 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299c01u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18u;
        wr32(sp0 - 0x24u, sp0 - 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299c0bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        wr32(sp0 - 0x24u, sp0 - 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299c12u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18u;
        wr32(sp0 - 0x24u, sp0 - 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299c1cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        wr32(sp0 - 0x24u, sp0 - 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299c23u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18u;
        wr32(sp0 - 0x24u, sp0 - 4u);
        (void)sp0;
        return 1;
    }
    case 0x10299c2du:
    {
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 8u);
        g->esp = sp0 - 8u;
        wr32(sp0 - 4u, self);
        (void)sp0;
        return 1;
    }
    case 0x10299c38u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x10299c48u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10299b50(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10299b50(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
