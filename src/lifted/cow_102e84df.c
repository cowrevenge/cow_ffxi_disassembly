/* f_0x102e84df - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=3 */
uint32_t cow_fn_102e84df(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_4;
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
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 80u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102e84f0u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x2cu); in_esi = rd32(sp0 - 0x28u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0x2cu); g->esi = rd32(sp0 - 0x28u); goto E_102e84f0;
    case 0x102e84fau: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = rd32(sp0 - 0x2cu); in_esi = rd32(sp0 - 0x28u); in_ebp = rd32(sp0 - 4u); edi = 0u; g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0x2cu); g->esi = rd32(sp0 - 0x28u); goto E_102e84fa;
    case 0x102e8507u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; in_ebx = rd32(sp0 - 0x30u); in_edi = rd32(sp0 - 0x2cu); in_esi = rd32(sp0 - 0x28u); in_ebp = rd32(sp0 - 4u); edi = 0u; g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x30u); g->edi = rd32(sp0 - 0x2cu); g->esi = rd32(sp0 - 0x28u); goto E_102e8507;
    case 0x102e8511u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e8511;
    case 0x102e851du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e851d;
    case 0x102e8529u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e8529;
    case 0x102e8535u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e8535;
    case 0x102e8548u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8548;
    case 0x102e855bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e855b;
    case 0x102e8566u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8566;
    case 0x102e8570u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e8570;
    case 0x102e8588u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8588;
    case 0x102e858du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e858d;
    case 0x102e8594u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e8594;
    case 0x102e8598u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e8598;
    case 0x102e85acu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e85ac;
    case 0x102e85b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e85b4;
    case 0x102e85bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e85bb;
    case 0x102e85c0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e85c0;
    case 0x102e85d4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e85d4;
    case 0x102e85dcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e85dc;
    case 0x102e85e6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e85e6;
    case 0x102e85f2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e85f2;
    case 0x102e8602u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e8602;
    case 0x102e860fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e860f;
    case 0x102e8618u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e8618;
    case 0x102e861eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = 0u; goto E_102e861e;
    case 0x102e8620u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8620;
    case 0x102e8629u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8629;
    case 0x102e862fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e862f;
    case 0x102e8632u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8632;
    case 0x102e8643u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8643;
    case 0x102e8650u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8650;
    case 0x102e865du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e865d;
    case 0x102e8666u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8666;
    case 0x102e8669u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8669;
    case 0x102e867bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e867b;
    case 0x102e8683u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8683;
    case 0x102e8693u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8693;
    case 0x102e869au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e869a;
    case 0x102e86a7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86a7;
    case 0x102e86adu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86ad;
    case 0x102e86b3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86b3;
    case 0x102e86b6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86b6;
    case 0x102e86bcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86bc;
    case 0x102e86c2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86c2;
    case 0x102e86c5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86c5;
    case 0x102e86cau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86ca;
    case 0x102e86d6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86d6;
    case 0x102e86ddu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86dd;
    case 0x102e86eau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86ea;
    case 0x102e86fbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86fb;
    case 0x102e86fdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e86fd;
    case 0x102e8709u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102e8709;
    case 0x102e870du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_28 = rd32(sp0 - 0x28u); loc_4 = rd32(sp0 - 4u); goto E_102e870d;
    case 0x102e8712u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_28 = rd32(sp0 - 0x28u); loc_4 = rd32(sp0 - 4u); goto E_102e8712;
    case 0x102e8713u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_28 = rd32(sp0 - 0x28u); loc_4 = rd32(sp0 - 4u); goto E_102e8713;
    default: break;
    }
#endif

    COW_AT(102e84df)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x28u, in_esi);
    wr32(sp0 - 0x2cu, in_edi);
    if (rd32(sp0 + 8u) != 0u)
    {
        eax = rd32(sp0 + 8u);
    COW_AT(102e84fa)
        wr32(sp0 - 0x30u, in_ebx);
        t1 = rd32(rd32(sp0 + 4u) + 0x30u);
        if (t1 != 0u)
        {
            edx = in_edx;
            loc_4 = in_ebp;
            loc_28 = in_esi;
            loc_2c = in_edi;
            loc_30 = in_ebx;
            goto L_102e870d;
        }
        ebx = rd32(sp0 + 4u);
    COW_AT(102e8507)
        wr32(sp0 - 0x34u, sp0 - 0x24u);
        wr32(sp0 - 0x38u, eax);
        g->edx = sp0 - 0x24u;
        g->esp = sp0 - 0x30u;
        COW_RET(0x102e8511u);
        cow_thiscall(g, rd32(rd32(eax) + 0x20u), rd32(eax), 2, eax, sp0 - 0x24u);
        t2 = g->edx;
        edx = t2;
    COW_AT(102e8511)
        t3 = rd32(sp0 - 0x24u);
        if (t3 != rd32(ebx + 0x14u))
        {
            loc_4 = rd32(sp0 - 4u);
            loc_28 = rd32(sp0 - 0x28u);
            loc_2c = rd32(sp0 - 0x2cu);
            loc_30 = rd32(sp0 - 0x30u);
            goto L_102e870d;
        }
    COW_AT(102e851d)
        t4 = rd32(sp0 - 0xcu);
        if (t4 != rd32(ebx + 0xcu))
        {
            edx = rd32(ebx + 0xcu);
            loc_4 = rd32(sp0 - 4u);
            loc_28 = rd32(sp0 - 0x28u);
            loc_2c = rd32(sp0 - 0x2cu);
            loc_30 = rd32(sp0 - 0x30u);
            goto L_102e870d;
        }
        edx = rd32(ebx + 0xcu);
    COW_AT(102e8529)
        t5 = rd32(sp0 - 8u);
        if (t5 != rd32(ebx + 0x10u))
        {
            loc_4 = rd32(sp0 - 4u);
            loc_28 = rd32(sp0 - 0x28u);
            loc_2c = rd32(sp0 - 0x2cu);
            loc_30 = rd32(sp0 - 0x30u);
            goto L_102e870d;
        }
        ecx = rd32(ebx + 0x10u);
    COW_AT(102e8535)
        t6 = rd32(sp0 - 0x1cu) & 1u;
        t7 = rd32(sp0 + 0xcu);
        wr32(sp0 + 4u, t6);
        wr32(ebx + 0x34u, t6);
        if (t7 == 0u)
        {
            eax = t6;
            goto L_102e8570;
        }
        esi = t7;
    COW_AT(102e8548)
        wr32(sp0 - 0x34u, 6u);
        edi = ebx + 0x3cu;
        ecx = 6u;
        while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
        if (rd32(ebx + 0x3cu) + rd32(ebx + 0x44u) > edx) goto L_102e8566;
    COW_AT(102e855b)
        if (rd32(ebx + 0x40u) + rd32(ebx + 0x48u) <= rd32(ebx + 0x10u)) goto L_102e8588;
L_102e8566: ;
    COW_AT(102e8566)
        eax = 0x8876086cu;
        loc_4 = rd32(sp0 - 4u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_30 = rd32(sp0 - 0x30u);
L_102e8712: ;
    COW_AT(102e8712)
        ebx = loc_30;
    }
    else
    {
    COW_AT(102e84f0)
        eax = 0x8876086cu;
        edx = in_edx;
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
    }
    COW_AT(102e8713)
    g->ebx = ebx;
    g->esi = loc_28;
    g->edi = loc_2c;
    g->ebp = loc_4;
    g->edx = edx;
    return eax;
L_102e8570: ;
    COW_AT(102e8570)
    wr32(ebx + 0x3cu, 0u);
    wrf32(ebx + 0x4cu, (float)0.0);
    wr32(ebx + 0x40u, 0u);
    wr32(ebx + 0x44u, edx);
    wrf32(ebx + 0x50u, (float)1.0);
    wr32(ebx + 0x48u, ecx);
L_102e858d: ;
    COW_AT(102e858d)
    t8 = rd32(ebx + 0x20u);
    if (t8 != 0u) goto L_102e85b4;
    ecx = ebx + 0x20u;
    COW_AT(102e8594)
    if (eax != 0u) goto L_102e85b4;
    COW_AT(102e8598)
    wr32(sp0 - 0x34u, ecx);
    wr32(sp0 - 0x38u, 1u);
    wr32(sp0 - 0x3cu, 0u);
    t9 = rd32(ebx + 0x14u);
    wr32(sp0 - 0x40u, t9);
    t10 = rd32(ebx + 0x10u);
    wr32(sp0 - 0x44u, t10);
    wr32(sp0 - 0x48u, edx);
    t11 = rd32(ebx + 8u);
    wr32(sp0 - 0x4cu, t11);
    g->eax = t11;
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x102e85acu);
    t12 = cow_thiscall(g, rd32(rd32(rd32(ebx + 8u)) + 0x64u), ecx, 7, t11, edx, t10, t9, 0u, 1u, ecx);
    t13 = g->edx;
    eax = t12;
    edx = t13;
    COW_AT(102e85ac)
    if ((int32_t)eax < 0)
    {
        loc_4 = rd32(sp0 - 4u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_30 = rd32(sp0 - 0x30u);
        goto L_102e8712;
    }
L_102e85b4: ;
    COW_AT(102e85b4)
    t14 = rd32(ebx + 0x28u);
    if (t14 != 0u) goto L_102e85dc;
    ecx = ebx + 0x28u;
    COW_AT(102e85bb)
    t15 = rd32(ebx + 0x18u);
    if (t15 == 0u) goto L_102e85dc;
    COW_AT(102e85c0)
    wr32(sp0 - 0x34u, ecx);
    wr32(sp0 - 0x38u, 0u);
    t16 = rd32(ebx + 0x1cu);
    wr32(sp0 - 0x3cu, t16);
    t17 = rd32(ebx + 0x10u);
    wr32(sp0 - 0x40u, t17);
    t18 = rd32(ebx + 0xcu);
    wr32(sp0 - 0x44u, t18);
    t19 = rd32(ebx + 8u);
    wr32(sp0 - 0x48u, t19);
    g->eax = t19;
    g->edx = rd32(rd32(ebx + 8u));
    t20 = rd32(rd32(ebx + 8u));
    g->esp = sp0 - 0x30u;
    COW_RET(0x102e85d4u);
    t21 = cow_thiscall(g, rd32(t20 + 0x68u), ecx, 6, t19, t18, t17, t16, 0u, ecx);
    t22 = g->edx;
    eax = t21;
    edx = t22;
    COW_AT(102e85d4)
    if ((int32_t)eax < 0)
    {
        loc_4 = rd32(sp0 - 4u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_30 = rd32(sp0 - 0x30u);
        goto L_102e8712;
    }
L_102e85dc: ;
    COW_AT(102e85dc)
    t23 = rd32(ebx + 0x38u);
    wr32(sp0 + 0xcu, ebx + 0x38u);
    if (t23 == 0u)
    {
        esi = ebx + 0x38u;
    COW_AT(102e85e6)
        t24 = rd32(ebx + 8u);
        wr32(sp0 - 0x34u, t24);
        g->esp = sp0 - 0x30u;
        COW_RET(0x102e85f2u);
        cow_thiscall(g, rd32(rd32(rd32(ebx + 8u)) + 0xd0u), rd32(rd32(ebx + 8u)), 1, t24);
    COW_AT(102e85f2)
        wr32(sp0 - 0x34u, ebx + 0x3cu);
        t25 = rd32(ebx + 8u);
        wr32(sp0 - 0x38u, t25);
        g->edx = rd32(rd32(ebx + 8u));
        t26 = rd32(rd32(ebx + 8u));
        g->esp = sp0 - 0x30u;
        COW_RET(0x102e8602u);
        cow_thiscall(g, rd32(t26 + 0xa0u), ebx + 0x3cu, 2, t25, ebx + 0x3cu);
        t27 = g->edx;
        edx = t27;
    COW_AT(102e8602)
        wr32(sp0 - 0x34u, esi);
        t28 = rd32(ebx + 8u);
        wr32(sp0 - 0x38u, t28);
        g->edx = edx;
        g->esp = sp0 - 0x30u;
        COW_RET(0x102e860fu);
        cow_thiscall(g, rd32(rd32(rd32(ebx + 8u)) + 0xd4u), rd32(rd32(ebx + 8u)), 2, t28, esi);
        t29 = g->edx;
        edx = t29;
    }
    COW_AT(102e860f)
    if (rd32(ebx + 0x24u) == 0u)
    {
        esi = ebx + 0x24u;
    }
    else
    {
        eax = rd32(ebx + 0x24u);
        esi = ebx + 0x24u;
    COW_AT(102e8618)
        wr32(sp0 - 0x34u, eax);
        g->edx = edx;
        g->esp = sp0 - 0x30u;
        COW_RET(0x102e861eu);
        cow_thiscall(g, rd32(rd32(eax) + 8u), rd32(eax), 1, eax);
        t30 = g->edx;
        edx = t30;
    COW_AT(102e861e)
        wr32(esi, 0u);
    }
    COW_AT(102e8620)
    if (rd32(ebx + 0x2cu) == 0u)
    {
        edi = ebx + 0x2cu;
    }
    else
    {
        eax = rd32(ebx + 0x2cu);
        edi = ebx + 0x2cu;
    COW_AT(102e8629)
        wr32(sp0 - 0x34u, eax);
        g->esp = sp0 - 0x30u;
        COW_RET(0x102e862fu);
        cow_thiscall(g, rd32(rd32(eax) + 8u), rd32(eax), 1, eax);
    COW_AT(102e862f)
        t31 = rd32(edi);
        wr32(edi, 0u);
    }
    COW_AT(102e8632)
    t32 = rd32(rd32(sp0 + 0xcu));
    wr32(sp0 - 0x34u, t32);
    t33 = rd32(ebx + 8u);
    wr32(sp0 - 0x38u, t33);
    g->edx = rd32(sp0 + 0xcu);
    t34 = rd32(sp0 + 0xcu);
    g->esp = sp0 - 0x30u;
    COW_RET(0x102e8643u);
    cow_thiscall(g, rd32(rd32(rd32(ebx + 8u)) + 0xdcu), rd32(rd32(ebx + 8u)), 2, t33, t32);
    t35 = g->edx;
    edx = t35;
    COW_AT(102e8643)
    wr32(sp0 - 0x34u, esi);
    t36 = rd32(ebx + 8u);
    wr32(sp0 - 0x38u, t36);
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x102e8650u);
    cow_thiscall(g, rd32(rd32(rd32(ebx + 8u)) + 0x80u), rd32(rd32(ebx + 8u)), 2, t36, esi);
    t37 = g->edx;
    edx = t37;
    COW_AT(102e8650)
    wr32(sp0 - 0x34u, edi);
    t38 = rd32(ebx + 8u);
    wr32(sp0 - 0x38u, t38);
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x102e865du);
    cow_thiscall(g, rd32(rd32(rd32(ebx + 8u)) + 0x84u), rd32(rd32(ebx + 8u)), 2, t38, edi);
    t39 = g->edx;
    edx = t39;
    COW_AT(102e865d)
    t40 = rd32(ebx + 0x34u);
    if (t40 != 0u)
    {
        eax = rd32(sp0 + 8u);
    }
    else
    {
    COW_AT(102e8666)
        eax = rd32(ebx + 0x20u);
    }
    COW_AT(102e8669)
    t41 = rd32(ebx + 0x28u);
    wr32(sp0 - 0x34u, t41);
    wr32(sp0 + 4u, eax);
    t42 = rd32(sp0 + 4u);
    wr32(sp0 - 0x38u, t42);
    t43 = rd32(ebx + 8u);
    wr32(sp0 - 0x3cu, t43);
    g->eax = t43;
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x102e867bu);
    t44 = cow_thiscall(g, rd32(rd32(rd32(ebx + 8u)) + 0x7cu), rd32(rd32(ebx + 8u)), 3, t43, t42, t41);
    t45 = g->edx;
    eax = t44;
    edx = t45;
    COW_AT(102e867b)
    if ((int32_t)eax < 0)
    {
        loc_4 = rd32(sp0 - 4u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_30 = rd32(sp0 - 0x30u);
    }
    else
    {
    COW_AT(102e8683)
        wr32(sp0 - 0x34u, ebx + 0x3cu);
        t46 = rd32(ebx + 8u);
        wr32(sp0 - 0x38u, t46);
        g->eax = t46;
        g->edx = rd32(rd32(ebx + 8u));
        t47 = rd32(rd32(ebx + 8u));
        g->esp = sp0 - 0x30u;
        COW_RET(0x102e8693u);
        t48 = cow_thiscall(g, rd32(t47 + 0xa0u), ebx + 0x3cu, 2, t46, ebx + 0x3cu);
        t49 = g->ecx;
        t50 = g->edx;
        eax = t48;
        ecx = t49;
        edx = t50;
    COW_AT(102e8693)
        wr32(sp0 + 4u, eax);
        if ((int32_t)eax >= 0) goto L_102e86ca;
    COW_AT(102e869a)
        wr32(sp0 - 0x34u, rd32(edi));
        wr32(sp0 - 0x38u, rd32(esi));
        t51 = rd32(ebx + 8u);
        wr32(sp0 - 0x3cu, t51);
        g->edx = edx;
        g->esp = sp0 - 0x30u;
        COW_RET(0x102e86a7u);
        cow_thiscall(g, rd32(rd32(rd32(ebx + 8u)) + 0x7cu), ecx, 3, t51, rd32(esi), rd32(edi));
        t52 = g->edx;
        edx = t52;
L_102e86a7: ;
    COW_AT(102e86a7)
        if (rd32(esi) != 0u)
        {
            eax = rd32(esi);
    COW_AT(102e86ad)
            wr32(sp0 - 0x34u, eax);
            g->edx = edx;
            g->esp = sp0 - 0x30u;
            COW_RET(0x102e86b3u);
            cow_thiscall(g, rd32(rd32(eax) + 8u), rd32(eax), 1, eax);
            t61 = g->edx;
            edx = t61;
    COW_AT(102e86b3)
            t62 = rd32(esi);
            wr32(esi, 0u);
        }
    COW_AT(102e86b6)
        if (rd32(edi) != 0u)
        {
            eax = rd32(edi);
    COW_AT(102e86bc)
            wr32(sp0 - 0x34u, eax);
            g->edx = edx;
            g->esp = sp0 - 0x30u;
            COW_RET(0x102e86c2u);
            cow_thiscall(g, rd32(rd32(eax) + 8u), rd32(eax), 1, eax);
            t63 = g->edx;
            edx = t63;
    COW_AT(102e86c2)
            t64 = rd32(edi);
            wr32(edi, 0u);
        }
    COW_AT(102e86c5)
        eax = rd32(sp0 + 4u);
        loc_4 = rd32(sp0 - 4u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_30 = rd32(sp0 - 0x30u);
    }
    goto L_102e8712;
L_102e8588: ;
    COW_AT(102e8588)
    eax = rd32(sp0 + 4u);
    goto L_102e858d;
L_102e86ca: ;
    COW_AT(102e86ca)
    t53 = rd32(ebx + 8u);
    wr32(sp0 - 0x34u, t53);
    g->eax = t53;
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x102e86d6u);
    t54 = cow_thiscall(g, rd32(rd32(rd32(ebx + 8u)) + 0x88u), rd32(rd32(ebx + 8u)), 1, t53);
    t55 = g->edx;
    eax = t54;
    edx = t55;
    COW_AT(102e86d6)
    wr32(sp0 + 4u, eax);
    if ((int32_t)eax >= 0) goto L_102e86fd;
    COW_AT(102e86dd)
    wr32(sp0 - 0x34u, rd32(edi));
    wr32(sp0 - 0x38u, rd32(esi));
    t56 = rd32(ebx + 8u);
    wr32(sp0 - 0x3cu, t56);
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x102e86eau);
    cow_thiscall(g, rd32(rd32(rd32(ebx + 8u)) + 0x7cu), rd32(rd32(ebx + 8u)), 3, t56, rd32(esi), rd32(edi));
    t57 = g->edx;
    edx = t57;
    COW_AT(102e86ea)
    t58 = rd32(rd32(sp0 + 0xcu));
    wr32(sp0 - 0x34u, t58);
    t59 = rd32(ebx + 8u);
    wr32(sp0 - 0x38u, t59);
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x102e86fbu);
    cow_thiscall(g, rd32(rd32(rd32(ebx + 8u)) + 0xd8u), rd32(sp0 + 0xcu), 2, t59, t58);
    t60 = g->edx;
    edx = t60;
    COW_AT(102e86fb)
    goto L_102e86a7;
L_102e86fd: ;
    COW_AT(102e86fd)
    t65 = rd32(sp0 + 8u);
    wr32(ebx + 0x30u, t65);
    wr32(sp0 - 0x34u, t65);
    g->edx = edx;
    g->esp = sp0 - 0x30u;
    COW_RET(0x102e8709u);
    cow_thiscall(g, rd32(rd32(t65) + 4u), rd32(t65), 1, t65);
    t66 = g->edx;
    edx = t66;
    COW_AT(102e8709)
    eax = 0u;
    loc_4 = rd32(sp0 - 4u);
    loc_28 = rd32(sp0 - 0x28u);
    loc_2c = rd32(sp0 - 0x2cu);
    loc_30 = rd32(sp0 - 0x30u);
    goto L_102e8712;
L_102e870d: ;
    COW_AT(102e870d)
    eax = 0x80004005u;
    goto L_102e8712;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102e84df(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102e84f0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x2cu);
        in_esi = rd32(sp0 - 0x28u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e84fau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = rd32(sp0 - 0x2cu);
        in_esi = rd32(sp0 - 0x28u);
        in_ebp = rd32(sp0 - 4u);
        edi = 0u;
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8507u:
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
        in_ebx = rd32(sp0 - 0x30u);
        in_edi = rd32(sp0 - 0x2cu);
        in_esi = rd32(sp0 - 0x28u);
        in_ebp = rd32(sp0 - 4u);
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8511u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x34u, sp0 - 0x24u);
        wr32(sp0 - 0x34u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x102e851du:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x34u, sp0 - 0x24u);
        wr32(sp0 - 0x34u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x102e8529u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x34u, sp0 - 0x24u);
        wr32(sp0 - 0x34u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x102e8535u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x34u, sp0 - 0x24u);
        wr32(sp0 - 0x34u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x102e8548u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e855bu:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8566u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8570u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8588u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e858du:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8594u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8598u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e85acu:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e85b4u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e85bbu:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e85c0u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e85d4u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e85dcu:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e85e6u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e85f2u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8602u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e860fu:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8618u:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e861eu:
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
        edi = 0u;
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102e8620u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8629u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e862fu:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8632u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8643u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8650u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e865du:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8666u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8669u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e867bu:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8683u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8693u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e869au:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86a7u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86adu:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86b3u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86b6u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86bcu:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86c2u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86c5u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86cau:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86d6u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86ddu:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86eau:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86fbu:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e86fdu:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8709u:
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
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e870du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_28;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_28 = rd32(sp0 - 0x28u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8712u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_28;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_28 = rd32(sp0 - 0x28u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x30u;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102e8713u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_28;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_28 = rd32(sp0 - 0x28u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x2cu;
        g->ebp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102e84df(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102e84df(g);
    g->esp = sp0;
    rt_return(g, r, 12u);
}
/* COW_ADAPTER END */
