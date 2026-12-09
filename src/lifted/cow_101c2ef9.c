/* f_0x101c2ef9 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
uint32_t cow_fn_101c2ef9(Guest* g)
{
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4c4;
    uint32_t loc_4cc;
    uint32_t loc_4d0;
    uint32_t loc_4d4;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    uint32_t sp0 = COW_ENTRY_SP0(g) + 0x4c8u;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 1252u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x101c2efeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_4d4 = rd32(sp0 - 0x4d4u); loc_4d0 = rd32(sp0 - 0x4d0u); loc_4cc = rd32(sp0 - 0x4ccu); goto E_101c2efe;
    case 0x101c2f12u: eax = g->eax; ecx = g->ecx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_4d4 = rd32(sp0 - 0x4d4u); loc_4d0 = rd32(sp0 - 0x4d0u); loc_4cc = rd32(sp0 - 0x4ccu); goto E_101c2f12;
    case 0x101c2f26u: ecx = g->ecx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_4d4 = rd32(sp0 - 0x4d4u); loc_4d0 = rd32(sp0 - 0x4d0u); loc_4cc = rd32(sp0 - 0x4ccu); goto E_101c2f26;
    case 0x101c2f33u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101c2f33;
    case 0x101c2f46u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_4d4 = rd32(sp0 - 0x4d4u); loc_4d0 = rd32(sp0 - 0x4d0u); loc_4cc = rd32(sp0 - 0x4ccu); goto E_101c2f46;
    case 0x101c2f56u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101c2f56;
    case 0x101c2f5au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101c2f5a;
    case 0x101c2f65u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101c2f65;
    case 0x101c2f6cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101c2f6c;
    case 0x101c2f7bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101c2f7b;
    case 0x101c2f8eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_4c4 = rd32(sp0 - 0x4c4u); goto E_101c2f8e;
    case 0x101c2f9du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101c2f9d;
    case 0x101c2fa1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101c2fa1;
    case 0x101c2fa7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_4c4 = rd32(sp0 - 0x4c4u); goto E_101c2fa7;
    case 0x101c2facu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_4c4 = rd32(sp0 - 0x4c4u); goto E_101c2fac;
    case 0x101c2fbfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101c2fbf;
    default: break;
    }
#endif

    COW_AT(101c2ef9)
    wr32(sp0 - 0x4ccu, in_ebx);
    wr32(sp0 - 0x4d0u, in_esi);
    wr32(sp0 - 0x4d4u, in_edi);
    ebx = 0u;
    loc_4cc = in_ebx;
    loc_4d0 = in_esi;
    loc_4d4 = in_edi;
L_101c2efe: ;
    COW_AT(101c2efe)
    esi = sp0 - 0x494u;
    edi = COW_IMG(0x10354054u);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = rd8(esi), b = rd8(edi), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (g->df ? (uint32_t)-1 : 1u); edi += (g->df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf) goto L_101c2f46;
    COW_AT(101c2f12)
    esi = sp0 - 0x494u;
    edi = COW_IMG(0x1037cbc4u);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = rd8(esi), b = rd8(edi), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (g->df ? (uint32_t)-1 : 1u); edi += (g->df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf) goto L_101c2f46;
    COW_AT(101c2f26)
    wr32(sp0 - 0x4d8u, 0x10u);
    wr32(sp0 - 0x4dcu, 0u);
    wr32(sp0 - 0x4e0u, sp0 - 0x494u);
    g->ebx = ebx;
    g->eax = 0u;
    g->edx = 0u;
    g->esp = sp0 - 0x4d4u;
    COW_RET(0x101c2f33u);
    t1 = cow_thiscall_cdecl(g, COW_IMG(0x10313979u), sp0 - 0x494u, 3, sp0 - 0x494u, 0u, 0x10u);
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(101c2f33)
    wr32(ebx * 4u + sp0 - 0x280u, eax);
    if ((int32_t)(ebx + 1u) > 160)
    {
        ebx = ebx + 1u;
        goto L_101c2f5a;
    }
    ebx = ebx + 1u;
    loc_4cc = rd32(sp0 - 0x4ccu);
    loc_4d0 = rd32(sp0 - 0x4d0u);
    loc_4d4 = rd32(sp0 - 0x4d4u);
L_101c2f46: ;
    COW_AT(101c2f46)
    wr32(sp0 - 0x4d8u, sp0 - 0x4c0u);
    t4 = rd32(sp0 - 0x4c4u);
    wr32(sp0 - 0x4dcu, t4);
    g->eax = t4;
    g->edx = sp0 - 0x4c0u;
    g->esp = sp0 - 0x4d4u;
    COW_RET(0x101c2f56u);
    t5 = cow_stdcall(g, rd32(COW_IMG(0x10329120u)), 2, t4, sp0 - 0x4c0u);   /* kernel32.dll!FindNextFileA */
    t6 = g->edx;
    eax = t5;
    edx = t6;
    COW_AT(101c2f56)
    if (eax != 0u)
    {
        loc_4cc = rd32(sp0 - 0x4ccu);
        loc_4d0 = rd32(sp0 - 0x4d0u);
        loc_4d4 = rd32(sp0 - 0x4d4u);
        goto L_101c2efe;
    }
L_101c2f5a: ;
    COW_AT(101c2f5a)
    t7 = rd32(sp0 - 0x4c4u);
    wr32(sp0 - 0x4d8u, t7);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x4d4u;
    COW_RET(0x101c2f65u);
    t8 = cow_stdcall(g, rd32(COW_IMG(0x1032911cu)), 1, t7);   /* kernel32.dll!FindClose */
    t9 = g->edx;
    eax = t8;
    edx = t9;
    COW_AT(101c2f65)
    g->eax = eax;
    g->esp = sp0 - 0x4d4u;
    COW_RET(0x101c2f6cu);
    t10 = cow_thiscall(g, COW_IMG(0x101c33f0u), in_ebp, 0);
    eax = t10;
    COW_AT(101c2f6c)
    t11 = rd32(sp0 - 0x280u);
    wr32(sp0 - 0x4d8u, t11);
    g->ebx = ebx;
    g->eax = eax;
    g->edx = t11;
    g->esp = sp0 - 0x4d4u;
    COW_RET(0x101c2f7bu);
    t12 = cow_thiscall(g, COW_IMG(0x101c4260u), in_ebp, 1, t11);
    t13 = g->edx;
    eax = t12;
    edx = t13;
    COW_AT(101c2f7b)
    wr32(sp0 - 0x4c4u, 0u);
    if ((int32_t)ebx <= 1)
    {
        loc_4c4 = 0u;
        goto L_101c2fac;
    }
    esi = 1u;
    edi = eax;
    loc_4c4 = 0u;
L_101c2f8e: ;
    COW_AT(101c2f8e)
    t14 = rd32(esi * 4u + sp0 - 0x280u);
    wr32(sp0 - 0x4d8u, t14);
    g->ebx = ebx;
    g->eax = t14;
    g->edx = edx;
    g->esp = sp0 - 0x4d4u;
    COW_RET(0x101c2f9du);
    t15 = cow_thiscall(g, COW_IMG(0x101c4260u), in_ebp, 1, t14);
    t16 = g->edx;
    eax = t15;
    edx = t16;
    COW_AT(101c2f9d)
    if (eax >= edi)
    {
        loc_4c4 = rd32(sp0 - 0x4c4u);
    }
    else
    {
    COW_AT(101c2fa1)
        wr32(sp0 - 0x4c4u, esi);
        edi = eax;
        loc_4c4 = esi;
    }
    COW_AT(101c2fa7)
    if ((int32_t)(esi + 1u) < (int32_t)ebx)
    {
        esi = esi + 1u;
        goto L_101c2f8e;
    }
L_101c2fac: ;
    COW_AT(101c2fac)
    t17 = rd32(loc_4c4 * 4u + sp0 - 0x280u);
    wr32(sp0 - 0x4d8u, t17);
    g->ebx = ebx;
    g->eax = eax;
    g->edx = t17;
    g->esp = sp0 - 0x4d4u;
    COW_RET(0x101c2fbfu);
    t18 = cow_thiscall(g, COW_IMG(0x101c2dc0u), in_ebp, 1, t17);
    t19 = g->edx;
    eax = t18;
    edx = t19;
    COW_AT(101c2fbf)
    g->ebx = rd32(sp0 - 0x4ccu);
    g->esi = rd32(sp0 - 0x4d0u);
    g->edi = rd32(sp0 - 0x4d4u);
    g->ebp = rd32(sp0 - 0x4c8u);
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_101c2ef9(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp + 0x4c8u;
    switch (at)
    {
    case 0x101c2efeu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_4cc;
        uint32_t loc_4d0;
        uint32_t loc_4d4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_4d4 = rd32(sp0 - 0x4d4u);
        loc_4d0 = rd32(sp0 - 0x4d0u);
        loc_4cc = rd32(sp0 - 0x4ccu);
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2f12u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_4cc;
        uint32_t loc_4d0;
        uint32_t loc_4d4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_4d4 = rd32(sp0 - 0x4d4u);
        loc_4d0 = rd32(sp0 - 0x4d0u);
        loc_4cc = rd32(sp0 - 0x4ccu);
        g->esp = sp0 - 0x4d4u;
        g->edx = 0u;
        g->edx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x101c2f26u:
    {
        unsigned af;
        unsigned cf;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_4cc;
        uint32_t loc_4d0;
        uint32_t loc_4d4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        ecx = g->ecx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_4d4 = rd32(sp0 - 0x4d4u);
        loc_4d0 = rd32(sp0 - 0x4d0u);
        loc_4cc = rd32(sp0 - 0x4ccu);
        g->esp = sp0 - 0x4d4u;
        g->eax = 0u;
        g->eax = 0u;
        g->edx = 0u;
        g->edx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x101c2f33u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x4e0u;
        (void)sp0;
        return 1;
    }
    case 0x101c2f46u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_4cc;
        uint32_t loc_4d0;
        uint32_t loc_4d4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_4d4 = rd32(sp0 - 0x4d4u);
        loc_4d0 = rd32(sp0 - 0x4d0u);
        loc_4cc = rd32(sp0 - 0x4ccu);
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2f56u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2f5au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2f65u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2f6cu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2f7bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2f8eu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_4c4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_4c4 = rd32(sp0 - 0x4c4u);
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2f9du:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2fa1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2fa7u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_4c4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_4c4 = rd32(sp0 - 0x4c4u);
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2facu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t loc_4c4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_4c4 = rd32(sp0 - 0x4c4u);
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    case 0x101c2fbfu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x4d4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_101c2ef9(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x4c8u;
    const uint32_t r = cow_fn_101c2ef9(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
