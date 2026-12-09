/* f_0x103268d6 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=7 */
uint32_t cow_fn_103268d6(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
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
    cow_frame(g, sp0, 108u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10326909u: eax = g->eax; self = g->ecx; in_edx = g->edx; in_esi = g->esi; loc_54 = rd32(sp0 - 0x54u); in_edi = rd32(sp0 - 0x50u); in_ebx = rd32(sp0 - 0x48u); g->ebx = rd32(sp0 - 0x48u); g->edi = rd32(sp0 - 0x50u); goto E_10326909;
    case 0x1032691au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; goto E_1032691a;
    case 0x1032691eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_1032691e;
    case 0x10326926u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; goto E_10326926;
    case 0x10326937u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; goto E_10326937;
    case 0x1032693fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_1032693f;
    case 0x10326949u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_10326949;
    case 0x10326950u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_10326950;
    case 0x10326959u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326959;
    case 0x10326960u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_10326960;
    case 0x10326965u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_10326965;
    case 0x10326970u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326970;
    case 0x10326975u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_10326975;
    case 0x1032697fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_1032697f;
    case 0x10326995u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326995;
    case 0x1032699au: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_1032699a;
    case 0x103269a2u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_103269a2;
    case 0x103269a7u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_103269a7;
    case 0x103269afu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_103269af;
    case 0x103269b3u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_103269b3;
    case 0x103269bcu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_103269bc;
    case 0x103269c1u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_103269c1;
    case 0x103269c3u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_103269c3;
    case 0x103269c9u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_103269c9;
    case 0x103269ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_103269ce;
    case 0x103269d5u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_103269d5;
    case 0x103269d9u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_103269d9;
    case 0x103269e6u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_103269e6;
    case 0x103269eeu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_103269ee;
    case 0x103269f2u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_103269f2;
    case 0x103269f8u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_103269f8;
    case 0x10326a00u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a00;
    case 0x10326a07u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a07;
    case 0x10326a10u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a10;
    case 0x10326a14u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a14;
    case 0x10326a1au: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_10326a1a;
    case 0x10326a1eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a1e;
    case 0x10326a23u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a23;
    case 0x10326a29u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a29;
    case 0x10326a31u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a31;
    case 0x10326a38u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a38;
    case 0x10326a41u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a41;
    case 0x10326a49u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a49;
    case 0x10326a4fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a4f;
    case 0x10326a54u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_1c = rd32(sp0 - 0x1cu); goto E_10326a54;
    case 0x10326a65u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; goto E_10326a65;
    case 0x10326a70u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_20 = rd32(sp0 - 0x20u); goto E_10326a70;
    case 0x10010326b3fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_20 = rd32(sp0 - 0x20u); loc_1c = rd32(sp0 - 0x1cu); goto E_10010326b3f;
    default: break;
    }
#endif

    COW_AT(103268d6)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0xcu, COW_IMG(0x1034b450u));
    wr32(sp0 - 0x10u, COW_IMG(0x1031d0acu));
    wr32(sp0 - 0x14u, rd32(g->fs_base));
    t1 = rd32(g->fs_base);
    wr32(g->fs_base, sp0 - 0x14u);
    wr32(sp0 - 0x48u, in_ebx);
    wr32(sp0 - 0x4cu, in_esi);
    wr32(sp0 - 0x50u, in_edi);
    wr32(sp0 - 0x1cu, sp0 - 0x50u);
    t2 = rd32(COW_IMG(0x109b2a68u));
    wr32(sp0 - 0x54u, 1u);
    if (t2 != 0u)
    {
        eax = t1;
        ecx = self;
        edx = in_edx;
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        loc_1c = sp0 - 0x50u;
        goto L_10326949;
    }
    COW_AT(10326909)
    wr32(sp0 - 0x54u, 1u);
    wr32(sp0 - 0x58u, COW_IMG(0x1034a454u));
    wr32(sp0 - 0x5cu, 1u);
    wr32(sp0 - 0x60u, COW_IMG(0x1034a454u));
    wr32(sp0 - 0x64u, 0u);
    wr32(sp0 - 0x68u, 0u);
    g->eax = COW_IMG(0x1034a454u);
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x50u;
    COW_RET(0x1032691au);
    t3 = cow_stdcall(g, rd32(COW_IMG(0x103292b0u)), 6, 0u, 0u, COW_IMG(0x1034a454u), 1u, COW_IMG(0x1034a454u), 1u);   /* kernel32.dll!CompareStringW */
    t4 = g->ecx;
    t5 = g->edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    COW_AT(1032691a)
    if (eax == 0u) goto L_10326926;
    COW_AT(1032691e)
    wr32(COW_IMG(0x109b2a68u), 1u);
    loc_48 = rd32(sp0 - 0x48u);
    loc_4c = rd32(sp0 - 0x4cu);
    loc_50 = rd32(sp0 - 0x50u);
    loc_1c = rd32(sp0 - 0x1cu);
L_10326949: ;
    COW_AT(10326949)
    if ((int32_t)rd32(sp0 + 0x10u) <= 0)
    {
        esi = rd32(sp0 + 0x10u);
    }
    else
    {
        esi = rd32(sp0 + 0x10u);
    COW_AT(10326950)
        wr32(sp0 - 0x54u, esi);
        t9 = rd32(sp0 + 0xcu);
        wr32(sp0 - 0x58u, t9);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x50u;
        COW_RET(0x10326959u);
        t10 = cow_cdecl(g, COW_IMG(0x10326b53u), 2, t9, esi);
        t11 = g->edx;
        eax = t10;
        edx = t11;
    COW_AT(10326959)
        t12 = rd32(sp0 - 0x54u);
        wr32(sp0 + 0x10u, eax);
        ecx = t12;
        esi = eax;
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
    }
    COW_AT(10326960)
    t13 = rd32(sp0 + 0x18u);
    if ((int32_t)t13 > 0)
    {
    COW_AT(10326965)
        t14 = rd32(sp0 + 0x18u);
        wr32(sp0 - 0x54u, t14);
        t15 = rd32(sp0 + 0x14u);
        wr32(sp0 - 0x58u, t15);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x50u;
        COW_RET(0x10326970u);
        t16 = cow_cdecl(g, COW_IMG(0x10326b53u), 2, t15, t14);
        t17 = g->edx;
        eax = t16;
        edx = t17;
    COW_AT(10326970)
        t18 = rd32(sp0 - 0x54u);
        wr32(sp0 + 0x18u, eax);
        ecx = t18;
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
    }
    COW_AT(10326975)
    if (rd32(COW_IMG(0x109b2a68u)) != 2u)
    {
        eax = rd32(COW_IMG(0x109b2a68u));
        goto L_1032699a;
    }
    eax = rd32(COW_IMG(0x109b2a68u));
    COW_AT(1032697f)
    t19 = rd32(sp0 + 0x18u);
    wr32(sp0 - 0x54u, t19);
    t20 = rd32(sp0 + 0x14u);
    wr32(sp0 - 0x58u, t20);
    wr32(sp0 - 0x5cu, esi);
    t21 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x60u, t21);
    t22 = rd32(sp0 + 8u);
    wr32(sp0 - 0x64u, t22);
    t23 = rd32(sp0 + 4u);
    wr32(sp0 - 0x68u, t23);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x50u;
    COW_RET(0x10326995u);
    t24 = cow_stdcall(g, rd32(COW_IMG(0x103292acu)), 6, t23, t22, t21, esi, t20, t19);   /* kernel32.dll!CompareStringA */
    t25 = g->ecx;
    t26 = g->edx;
    eax = t24;
    ecx = t25;
    edx = t26;
    COW_AT(10326995)
    g->esp = sp0 - 0x50u;
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 1u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x10326b41u), eax, ecx, edx);
L_10326926: ;
    COW_AT(10326926)
    wr32(sp0 - 0x54u, 1u);
    wr32(sp0 - 0x58u, COW_IMG(0x1034a450u));
    wr32(sp0 - 0x5cu, 1u);
    wr32(sp0 - 0x60u, COW_IMG(0x1034a450u));
    wr32(sp0 - 0x64u, 0u);
    wr32(sp0 - 0x68u, 0u);
    g->eax = COW_IMG(0x1034a450u);
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x50u;
    COW_RET(0x10326937u);
    t6 = cow_stdcall(g, rd32(COW_IMG(0x103292acu)), 6, 0u, 0u, COW_IMG(0x1034a450u), 1u, COW_IMG(0x1034a450u), 1u);   /* kernel32.dll!CompareStringA */
    t7 = g->ecx;
    t8 = g->edx;
    eax = t6;
    ecx = t7;
    edx = t8;
    COW_AT(10326937)
    if (eax == 0u)
    {
        esi = in_esi;
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_20 = rd32(sp0 - 0x20u);
        goto L_10010326b3f;
    }
    COW_AT(1032693f)
    wr32(COW_IMG(0x109b2a68u), 2u);
    loc_48 = rd32(sp0 - 0x48u);
    loc_4c = rd32(sp0 - 0x4cu);
    loc_50 = rd32(sp0 - 0x50u);
    loc_1c = rd32(sp0 - 0x1cu);
    goto L_10326949;
L_1032699a: ;
    COW_AT(1032699a)
    if (eax != 1u)
    {
        loc_20 = rd32(sp0 - 0x20u);
        goto L_10010326b3f;
    }
    COW_AT(103269a2)
    t27 = rd32(sp0 + 0x1cu);
    if (t27 == 0u)
    {
    COW_AT(103269a7)
        t28 = rd32(COW_IMG(0x109b27c8u));
        wr32(sp0 + 0x1cu, t28);
        eax = t28;
    }
    COW_AT(103269af)
    if (esi == 0u) goto L_103269bc;
    COW_AT(103269b3)
    t29 = rd32(sp0 + 0x18u);
    if (t29 != 0u) goto L_10326a54;
L_103269bc: ;
    COW_AT(103269bc)
    if (esi != rd32(sp0 + 0x18u)) goto L_103269c9;
L_103269c1: ;
    COW_AT(103269c1)
    wr32(sp0 - 0x54u, 2u);
    loc_54 = 2u;
L_103269c3: ;
    COW_AT(103269c3)
    wr32(sp0 - 0x50u, loc_50);
    wr32(sp0 - 0x4cu, loc_4c);
    wr32(sp0 - 0x48u, loc_48);
    wr32(sp0 - 0x1cu, loc_1c);
    g->esp = sp0 - 0x50u;
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 1u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x10326b41u), loc_54, ecx, edx);
L_103269c9: ;
    COW_AT(103269c9)
    t30 = rd32(sp0 + 0x18u);
    if ((int32_t)t30 <= 1) goto L_103269d5;
L_103269ce: ;
    COW_AT(103269ce)
    wr32(sp0 - 0x50u, loc_50);
    wr32(sp0 - 0x4cu, loc_4c);
    wr32(sp0 - 0x48u, loc_48);
    wr32(sp0 - 0x1cu, loc_1c);
    g->esp = sp0 - 0x50u;
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 1u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x10326b41u), 1u, ecx, edx);
L_103269d5: ;
    COW_AT(103269d5)
    if ((int32_t)esi > 1) goto L_10326a1a;
    COW_AT(103269d9)
    wr32(sp0 - 0x54u, sp0 - 0x40u);
    t31 = rd32(sp0 + 0x1cu);
    wr32(sp0 - 0x58u, t31);
    g->eax = sp0 - 0x40u;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x50u;
    COW_RET(0x103269e6u);
    t32 = cow_stdcall(g, rd32(COW_IMG(0x10329274u)), 2, t31, sp0 - 0x40u);   /* kernel32.dll!GetCPInfo */
    t33 = g->ecx;
    t34 = g->edx;
    eax = t32;
    ecx = t33;
    edx = t34;
    COW_AT(103269e6)
    if (eax == 0u)
    {
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_20 = rd32(sp0 - 0x20u);
        goto L_10010326b3f;
    }
    COW_AT(103269ee)
    if ((int32_t)esi <= 0) goto L_10326a1e;
    COW_AT(103269f2)
    t35 = rd32(sp0 - 0x40u);
    if (t35 < 2u)
    {
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        goto L_10326a1a;
    }
    COW_AT(103269f8)
    t36 = rd8(sp0 - 0x3au);
    if ((uint8_t)t36 == 0u)
    {
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        goto L_10326a1a;
    }
    eax = sp0 - 0x3au;
L_10326a00: ;
    COW_AT(10326a00)
    if (rd8(eax + 1u) == 0u)
    {
        edx = (edx & 0xffffff00u) | rd8(eax + 1u);
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        goto L_10326a1a;
    }
    edx = (edx & 0xffffff00u) | rd8(eax + 1u);
    COW_AT(10326a07)
    if (rd8(rd32(sp0 + 0xcu)) < rd8(eax))
    {
        ecx = (rd32(sp0 + 0xcu) & 0xffffff00u) | rd8(rd32(sp0 + 0xcu));
        goto L_10326a14;
    }
    ecx = (rd32(sp0 + 0xcu) & 0xffffff00u) | rd8(rd32(sp0 + 0xcu));
    COW_AT(10326a10)
    if ((uint8_t)ecx <= (uint8_t)edx)
    {
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        goto L_103269c1;
    }
L_10326a14: ;
    COW_AT(10326a14)
    t37 = rd8(eax + 2u);
    if ((uint8_t)t37 != 0u)
    {
        eax = eax + 2u;
        goto L_10326a00;
    }
    loc_48 = rd32(sp0 - 0x48u);
    loc_4c = rd32(sp0 - 0x4cu);
    loc_50 = rd32(sp0 - 0x50u);
    loc_1c = rd32(sp0 - 0x1cu);
L_10326a1a: ;
    COW_AT(10326a1a)
    wr32(sp0 - 0x54u, 3u);
    loc_54 = 3u;
    goto L_103269c3;
L_10326a1e: ;
    COW_AT(10326a1e)
    t38 = rd32(sp0 + 0x18u);
    if ((int32_t)t38 <= 0)
    {
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        goto L_10326a54;
    }
    COW_AT(10326a23)
    t39 = rd32(sp0 - 0x40u);
    if (t39 < 2u)
    {
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        goto L_103269ce;
    }
    COW_AT(10326a29)
    t40 = rd8(sp0 - 0x3au);
    if ((uint8_t)t40 == 0u)
    {
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        goto L_103269ce;
    }
    eax = sp0 - 0x3au;
L_10326a31: ;
    COW_AT(10326a31)
    if (rd8(eax + 1u) == 0u)
    {
        edx = (edx & 0xffffff00u) | rd8(eax + 1u);
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        goto L_103269ce;
    }
    edx = (edx & 0xffffff00u) | rd8(eax + 1u);
    COW_AT(10326a38)
    if (rd8(rd32(sp0 + 0x14u)) < rd8(eax))
    {
        ecx = (rd32(sp0 + 0x14u) & 0xffffff00u) | rd8(rd32(sp0 + 0x14u));
        goto L_10326a49;
    }
    ecx = (rd32(sp0 + 0x14u) & 0xffffff00u) | rd8(rd32(sp0 + 0x14u));
    COW_AT(10326a41)
    if ((uint8_t)ecx <= (uint8_t)edx)
    {
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        goto L_103269c1;
    }
L_10326a49: ;
    COW_AT(10326a49)
    t41 = rd8(eax + 2u);
    if ((uint8_t)t41 != 0u)
    {
        eax = eax + 2u;
        goto L_10326a31;
    }
    COW_AT(10326a4f)
    loc_48 = rd32(sp0 - 0x48u);
    loc_4c = rd32(sp0 - 0x4cu);
    loc_50 = rd32(sp0 - 0x50u);
    loc_1c = rd32(sp0 - 0x1cu);
    goto L_103269ce;
L_10326a54: ;
    COW_AT(10326a54)
    wr32(sp0 - 0x54u, 0u);
    wr32(sp0 - 0x58u, 0u);
    wr32(sp0 - 0x5cu, esi);
    t42 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x60u, t42);
    wr32(sp0 - 0x64u, 9u);
    t43 = rd32(sp0 + 0x1cu);
    wr32(sp0 - 0x68u, t43);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x50u;
    COW_RET(0x10326a65u);
    t44 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6, t43, 9u, t42, esi, 0u, 0u);   /* kernel32.dll!MultiByteToWideChar */
    t45 = g->ecx;
    t46 = g->edx;
    eax = t44;
    ecx = t45;
    edx = t46;
    COW_AT(10326a65)
    wr32(sp0 - 0x20u, eax);
    if (eax == 0u)
    {
        loc_48 = rd32(sp0 - 0x48u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_20 = eax;
        goto L_10010326b3f;
    }
    loc_20 = eax;
    COW_AT(10326a70)
    wr32(sp0 - 8u, 0u);
    { uint32_t t_ = (eax * 2u + 3u & 0xffffff00u) | (eax * 2u + 3u & 0xfcu), c_ = sp0 - 0x50u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0x50u - ((eax * 2u + 3u & 0xffffff00u) | (eax * 2u + 3u & 0xfcu));
    COW_AT(10326a7f)
    wr32(sp0 - 0x1cu, sp2);
    wr32(sp0 - 0x28u, sp2);
    wr32(sp0 - 8u, 0xffffffffu);
    wr32(sp0 - 0x64u, 9u);
    wr32(sp0 - 0x28u, sp2);
    wr32(sp0 - 0x20u, loc_20);
    wr32(sp0 - 0x1cu, sp2);
    wr32(sp0 - 8u, 0xffffffffu);
    g->esp = sp2;
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 1u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall_away(g, COW_IMG(0x10326aa3u), sp2, ecx, edx);
L_10010326b3f: ;
    COW_AT(10010326b3f)
    wr32(sp0 - 0x50u, loc_50);
    wr32(sp0 - 0x4cu, loc_4c);
    wr32(sp0 - 0x48u, loc_48);
    wr32(sp0 - 0x20u, loc_20);
    wr32(sp0 - 0x1cu, loc_1c);
    g->esp = sp0 - 0x50u;
    g->ebx = 0u;
    g->esi = esi;
    g->edi = 1u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x10326b3fu), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_103268d6(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10326909u:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_54;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        in_edi = rd32(sp0 - 0x50u);
        in_ebx = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x4cu, in_esi);
        wr32(sp0 - 0x1cu, sp0 - 0x50u);
        (void)sp0;
        return 1;
    }
    case 0x1032691au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x1032691eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326926u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326937u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x1032693fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326949u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326950u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326959u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x58u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326960u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326965u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326970u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x58u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326975u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x1032697fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326995u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x1032699au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269a2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269a7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269afu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269b3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269bcu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269c1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269c3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x54u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269c9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269ceu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269d5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269d9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x103269e6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x103269eeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x103269f2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x103269f8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a00u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a07u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a10u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a14u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a1au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326a1eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a23u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a29u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a31u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a38u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a41u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a49u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a4fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x54u, sp0 - 0x40u);
        (void)sp0;
        return 1;
    }
    case 0x10326a54u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10326a65u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x64u, 9u);
        (void)sp0;
        return 1;
    }
    case 0x10326a70u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_20;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_20 = rd32(sp0 - 0x20u);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        wr32(sp0 - 0x64u, 9u);
        (void)sp0;
        return 1;
    }
    case 0x10010326b3fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_20;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_20 = rd32(sp0 - 0x20u);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0x50u;
        g->ebx = 0u;
        g->ebp = sp0 - 4u;
        g->edi = 1u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     10326a7f: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_103268d6(Guest* g)
{
    cow_fn_103268d6(g);
}
/* COW_ADAPTER END */
