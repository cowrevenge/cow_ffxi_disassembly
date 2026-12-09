/* f_0x1013fd30 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u8 stack_args=1 */
uint32_t cow_fn_1013fd30(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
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
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    cow_frame(g, sp0, 28u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1013fd44u: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; in_esi = rd32(sp0 - 0x10u); in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 0x10u); goto E_1013fd44;
    case 0x1013fd56u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1013fd56;
    case 0x1013fd5eu: ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_esi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0x10u); goto E_1013fd5e;
    case 0x1013fd6au: ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_esi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0x10u); goto E_1013fd6a;
    case 0x1013fd78u: ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; in_esi = rd32(sp0 - 0x10u); in_ebx = rd32(sp0 - 0xcu); g->ebx = rd32(sp0 - 0xcu); g->esi = rd32(sp0 - 0x10u); goto E_1013fd78;
    case 0x1013fd81u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1013fd81;
    case 0x1013fd8eu: ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_esi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0x10u); goto E_1013fd8e;
    case 0x1013fd9fu: ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_esi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0x10u); goto E_1013fd9f;
    case 0x1013fda7u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_1013fda7;
    case 0x1013fdaeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1013fdae;
    case 0x1013fdb6u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_1013fdb6;
    case 0x1013fdc1u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_14 = rd32(sp0 - 0x14u); goto E_1013fdc1;
    case 0x1013fdc8u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_14 = rd32(sp0 - 0x14u); goto E_1013fdc8;
    case 0x1013fdd4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1013fdd4;
    case 0x1013fddeu: ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_esi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0x10u); goto E_1013fdde;
    case 0x1013fdedu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_esi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0x10u); goto E_1013fded;
    case 0x1013fdf0u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_esi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0x10u); goto E_1013fdf0;
    case 0x1013fdf6u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_1013fdf6;
    case 0x1013fdfeu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_1013fdfe;
    case 0x1013fe0eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_14 = rd32(sp0 - 0x14u); goto E_1013fe0e;
    case 0x1013fe18u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_1013fe18;
    case 0x1013fe1eu: ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_esi = rd32(sp0 - 0x10u); g->esi = rd32(sp0 - 0x10u); goto E_1013fe1e;
    case 0x1013fe23u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_1013fe23;
    case 0x1013fe24u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_14 = rd32(sp0 - 0x14u); goto E_1013fe24;
    case 0x1013fe2fu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_1013fe2f;
    case 0x1013fe44u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1013fe44;
    case 0x1013fe58u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1013fe58;
    default: break;
    }
#endif

    COW_AT(1013fd30)
    wr32(sp0 - 0xcu, in_ebx);
    wr32(sp0 - 0x10u, in_esi);
    if (rd32(rd32(COW_IMG(0x10578484u)) + 0x74u) == 0u)
    {
        ecx = rd32(COW_IMG(0x10578484u));
        edx = rd32(rd32(COW_IMG(0x10578484u)) + 0x74u);
        goto L_1013fd5e;
    }
    ecx = rd32(COW_IMG(0x10578484u));
    edx = rd32(rd32(COW_IMG(0x10578484u)) + 0x74u);
    COW_AT(1013fd44)
    wr32(sp0 - 8u, 0u);
    wr32(sp0 - 4u, 0u);
    wr32(sp0 - 0x14u, sp0 - 8u);
    g->eax = sp0 - 8u;
    g->esp = sp0 - 0x10u;
    COW_RET(0x1013fd56u);
    t1 = cow_thiscall(g, COW_IMG(0x10151e40u), ecx, 1, sp0 - 8u);
    eax = t1;
    COW_AT(1013fd56)
    g->ebx = rd32(sp0 - 0xcu);
    g->esi = rd32(sp0 - 0x10u);
    return eax;
L_1013fd5e: ;
    COW_AT(1013fd5e)
    if (rd32(sp0 + 4u) == 0u) goto L_1013fe1e;
    esi = rd32(sp0 + 4u);
    COW_AT(1013fd6a)
    if (!(rd32(esi + 0x120u) >> 0xdu & 1u))
    {
        ecx = rd32(esi + 0x120u) >> 0xdu;
        goto L_1013fd8e;
    }
    ecx = rd32(esi + 0x120u) >> 0xdu;
    COW_AT(1013fd78)
    wr32(sp0 - 0x14u, esi + 0x74u);
    g->eax = 0u;
    g->esp = sp0 - 0x10u;
    COW_RET(0x1013fd81u);
    t2 = cow_cdecl(g, COW_IMG(0x10152100u), 1, esi + 0x74u);
    eax = t2;
    COW_AT(1013fd81)
    g->ebx = rd32(sp0 - 0xcu);
    g->esi = rd32(sp0 - 0x10u);
    return eax & 0xffffff00u;
L_1013fd8e: ;
    COW_AT(1013fd8e)
    if ((rd32(esi + 0x78u) & 0xff000000u) != 0x1000000u)
    {
        edx = rd32(esi + 0x78u) & 0xff000000u;
        goto L_1013fdde;
    }
    edx = rd32(esi + 0x78u) & 0xff000000u;
    COW_AT(1013fd9f)
    wr32(sp0 - 0x14u, 0u);
    wr32(sp0 - 0x18u, 0x43u);
    g->ecx = ecx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x1013fda7u);
    t3 = cow_call_regs(g, COW_IMG(0x101cc0d0u), 0u, g->ecx, edx, 1, 2, 0x43u, 0u);
    t4 = g->ecx;
    t5 = g->edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    COW_AT(1013fda7)
    if ((uint8_t)eax != 0u) goto L_1013fdb6;
    COW_AT(1013fdae)
    g->ebx = rd32(sp0 - 0xcu);
    g->esi = rd32(sp0 - 0x10u);
    return eax;
L_1013fdb6: ;
    COW_AT(1013fdb6)
    wr32(sp0 - 0x14u, 1u);
    wr32(sp0 - 0x18u, esi + 0x74u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x1013fdc1u);
    t6 = cow_cdecl(g, COW_IMG(0x10152490u), 2, esi + 0x74u, 1u);
    t7 = g->edx;
    eax = t6;
    edx = t7;
    esi = esi + 0x74u;
    COW_AT(1013fdc1)
    if ((uint8_t)eax == 0u) goto L_1013fe0e;
    COW_AT(1013fdc8)
    wr32(sp0 - 0x14u, esi);
    g->eax = eax;
    g->esp = sp0 - 0x10u;
    COW_RET(0x1013fdd4u);
    t8 = cow_thiscall(g, COW_IMG(0x10139dc0u), rd32(COW_IMG(0x105781f0u)), 1, esi);
    eax = t8;
    COW_AT(1013fdd4)
    g->ebx = rd32(sp0 - 0xcu);
    g->esi = rd32(sp0 - 0x10u);
    return (eax & 0xffffff00u) | 1u;
L_1013fdde: ;
    COW_AT(1013fdde)
    t9 = rd16(esi + 0x210u);
    if ((uint16_t)t9 != 0u)
    {
        eax = esi + 0x214u;
    }
    else
    {
    COW_AT(1013fded)
        eax = esi + 0x7cu;
    }
    COW_AT(1013fdf0)
    wr32(sp0 - 0x14u, eax);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x1013fdf6u);
    t10 = cow_thiscall_cdecl(g, COW_IMG(0x100e0a50u), ecx, 1, eax);
    t11 = g->edx;
    eax = t10;
    edx = t11;
    COW_AT(1013fdf6)
    if (eax != 1u) goto L_1013fe18;
    COW_AT(1013fdfe)
    wr32(sp0 - 0x14u, 0xb3u);
    g->eax = eax;
    g->esp = sp0 - 0x10u;
    COW_RET(0x1013fe0eu);
    t12 = cow_thiscall(g, COW_IMG(0x10129e30u), rd32(COW_IMG(0x10578158u)), 1, 0xb3u);
    eax = t12;
L_1013fe0e: ;
    COW_AT(1013fe0e)
    g->ebx = rd32(sp0 - 0xcu);
    g->esi = rd32(sp0 - 0x10u);
    return eax & 0xffffff00u;
L_1013fe18: ;
    COW_AT(1013fe18)
    wr32(sp0 - 0x14u, esi + 0x74u);
    loc_14 = esi + 0x74u;
L_1013fe24: ;
    COW_AT(1013fe24)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x1013fe2fu);
    t15 = cow_thiscall(g, COW_IMG(0x10151e40u), rd32(COW_IMG(0x10578484u)), 1, loc_14);
    t16 = g->edx;
    eax = t15;
    edx = t16;
    COW_AT(1013fe2f)
    t17 = rd32(rd32(COW_IMG(0x1057823cu)) + 8u);
    wr32(sp0 - 0x14u, t17);
    g->ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
    g->esp = sp0 - 0x10u;
    COW_RET(0x1013fe44u);
    cow_call_regs(g, COW_IMG(0x1015e530u), rd32(COW_IMG(0x1057823cu)), COW_IMG(0x10621838u), edx, 0, 1, t17);
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
    COW_AT(1013fe44)
    t18 = rd32(rd32(COW_IMG(0x10578170u)) + 8u);
    wr32(sp0 - 0x14u, t18);
    g->ebx = ebx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x1013fe58u);
    t19 = cow_call_regs(g, COW_IMG(0x1015e530u), t18, COW_IMG(0x10621838u), rd32(COW_IMG(0x10578170u)), 0, 1, t18);
    eax = t19;
    COW_AT(1013fe58)
    g->ebx = rd32(sp0 - 0xcu);
    g->esi = rd32(sp0 - 0x10u);
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_1013fe1e: ;
    COW_AT(1013fe1e)
    g->eax = 0u;
    g->edx = edx;
    g->esp = sp0 - 0x10u;
    COW_RET(0x1013fe23u);
    t13 = cow_stdcall(g, COW_IMG(0x100fc510u), 0);
    t14 = g->edx;
    eax = t13;
    edx = t14;
    COW_AT(1013fe23)
    wr32(sp0 - 0x14u, eax);
    loc_14 = eax;
    goto L_1013fe24;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1013fd30(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1013fd44u:
    {
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_esi;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x10u);
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x10u;
        g->eax = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1013fd56u:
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
        wr32(sp0 - 0x14u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1013fd5eu:
    {
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_esi;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        g->eax = 0u;
        wr32(sp0 - 0xcu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x1013fd6au:
    {
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_esi;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        g->eax = 0u;
        wr32(sp0 - 0xcu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x1013fd78u:
    {
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_esi;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x10u);
        in_ebx = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x10u;
        g->eax = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1013fd81u:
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
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    case 0x1013fd8eu:
    {
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_esi;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        g->eax = 0u;
        wr32(sp0 - 0xcu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x1013fd9fu:
    {
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_esi;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        g->eax = 0u;
        wr32(sp0 - 0xcu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x1013fda7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x1013fdaeu:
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
        (void)sp0;
        return 1;
    }
    case 0x1013fdb6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x1013fdc1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_14;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x1013fdc8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_14;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x1013fdd4u:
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
        (void)sp0;
        return 1;
    }
    case 0x1013fddeu:
    {
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_esi;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        g->eax = 0u;
        wr32(sp0 - 0xcu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x1013fdedu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        wr32(sp0 - 0xcu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x1013fdf0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        wr32(sp0 - 0xcu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x1013fdf6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    case 0x1013fdfeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x1013fe0eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x1013fe18u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x1013fe1eu:
    {
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_esi;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_esi = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x10u;
        g->eax = 0u;
        wr32(sp0 - 0xcu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x1013fe23u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x1013fe24u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_14;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    case 0x1013fe2fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0x10u;
        (void)sp0;
        return 1;
    }
    case 0x1013fe44u:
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
        (void)sp0;
        return 1;
    }
    case 0x1013fe58u:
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
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1013fd30(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1013fd30(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
