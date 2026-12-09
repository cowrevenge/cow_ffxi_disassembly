/* f_0x10008ab0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_10008ab0(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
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
    cow_frame(g, sp0, 188u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10008afbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_10008afb;
    case 0x10008b03u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_10008b03;
    case 0x10008b0du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_10008b0d;
    case 0x10008b1au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_10008b1a;
    case 0x10008b26u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008b26;
    case 0x10008b2du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; goto E_10008b2d;
    case 0x10008b3bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_74 = rd32(sp0 - 0x74u); goto E_10008b3b;
    case 0x10008b42u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008b42;
    case 0x10008b4cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008b4c;
    case 0x10008b66u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008b66;
    case 0x10008b6eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008b6e;
    case 0x10008b7au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008b7a;
    case 0x10008b8bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008b8b;
    case 0x10008b9du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008b9d;
    case 0x10008ba5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008ba5;
    case 0x10008bb1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008bb1;
    case 0x10008bc8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008bc8;
    case 0x10008bd0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008bd0;
    case 0x10008bd7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008bd7;
    case 0x10008be3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008be3;
    case 0x10008bedu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008bed;
    case 0x10008c00u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c00;
    case 0x10008c08u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c08;
    case 0x10008c14u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c14;
    case 0x10008c20u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c20;
    case 0x10008c2bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c2b;
    case 0x10008c36u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c36;
    case 0x10008c4du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c4d;
    case 0x10008c54u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c54;
    case 0x10008c64u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c64;
    case 0x10008c6cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c6c;
    case 0x10008c70u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_70 = rd32(sp0 - 0x70u); goto E_10008c70;
    case 0x10008c7fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c7f;
    case 0x10008c86u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c86;
    case 0x10008c96u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c96;
    case 0x10008c9eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008c9e;
    case 0x10008ca2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008ca2;
    case 0x10008ca6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008ca6;
    case 0x10008cc1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008cc1;
    case 0x10008cc9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008cc9;
    case 0x10008ccfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008ccf;
    case 0x10008cd3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008cd3;
    case 0x10008ce0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008ce0;
    case 0x10008cfbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008cfb;
    case 0x10008d03u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008d03;
    case 0x10008d05u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008d05;
    case 0x10008d0au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008d0a;
    case 0x10008d0eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_74 = rd32(sp0 - 0x74u); goto E_10008d0e;
    case 0x10008d1bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008d1b;
    case 0x10008d1fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008d1f;
    case 0x10008d22u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008d22;
    case 0x10008d26u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008d26;
    case 0x10008d29u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008d29;
    case 0x10008d2bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008d2b;
    case 0x10008d33u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008d33;
    case 0x10008d39u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008d39;
    case 0x10008d3du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008d3d;
    case 0x10008d43u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008d43;
    case 0x10008d4bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008d4b;
    case 0x10008d51u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008d51;
    case 0x10008d55u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008d55;
    case 0x10008d5du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008d5d;
    case 0x10008d63u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10008d63;
    case 0x10008d67u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008d67;
    case 0x10008d73u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008d73;
    case 0x10008d79u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_10008d79;
    default: break;
    }
#endif

    COW_AT(10008ab0)
    wr32(sp0 - 0x88u, in_ebx);
    wr32(sp0 - 0x8cu, in_ebp);
    wr32(sp0 - 0x90u, in_esi);
    wr32(sp0 - 0x94u, in_edi);
    wr32(sp0 - 0x50u, 0u);
    wr32(sp0 - 0x84u, 0u);
    edi = sp0 - 0x4cu;
    eax = 0u;
    ecx = 0x13u;
    while (ecx) { wr32(edi, (uint32_t)eax); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    wr32(sp0 - 0x80u, 0u);
    wr32(sp0 - 0x98u, sp0 - 0x84u);
    wr32(sp0 - 0x9cu, COW_IMG(0x1034fb58u));
    wr32(sp0 - 0xa0u, 1u);
    wr32(sp0 - 0xa4u, 0u);
    wr32(sp0 - 0xa8u, COW_IMG(0x1034fb48u));
    wr32(sp0 - 0x78u, 0u);
    wr32(sp0 - 0x7cu, 0u);
    wr8(sp0 - 0x68u, 0u);
    g->eax = sp0 - 0x84u;
    g->ecx = ecx;
    g->edx = in_edx;
    g->esp = sp0 - 0x94u;
    COW_RET(0x10008afbu);
    t1 = cow_stdcall(g, rd32(COW_IMG(0x103294a4u)), 5, COW_IMG(0x1034fb48u), 0u, 1u, COW_IMG(0x1034fb58u), sp0 - 0x84u);   /* ole32.dll!CoCreateInstance */
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(10008afb)
    if ((int32_t)eax >= 0)
    {
    COW_AT(10008b03)
        t4 = rd32(sp0 - 0x84u);
        if (t4 != 0u)
        {
    COW_AT(10008b0d)
            wr32(sp0 - 0x98u, COW_IMG(0x1034fb28u));
            g->eax = eax;
            g->ecx = ecx;
            g->edx = edx;
            t5 = rd32(COW_IMG(0x1032930cu));
            g->esp = sp0 - 0x94u;
            COW_RET(0x10008b1au);
            t6 = cow_stdcall(g, t5, 1, COW_IMG(0x1034fb28u));   /* oleaut32.dll!SysAllocString */
            t7 = g->ecx;
            t8 = g->edx;
            eax = t6;
            ecx = t7;
            edx = t8;
            esi = t5;
    COW_AT(10008b1a)
            wr32(sp0 - 0x6cu, eax);
            if (eax != 0u)
            {
                loc_6c = eax;
    COW_AT(10008b26)
                wr32(sp0 - 0x98u, COW_IMG(0x1034fb08u));
                g->eax = eax;
                g->edx = edx;
                g->esp = sp0 - 0x94u;
                COW_RET(0x10008b2du);
                t9 = cow_thiscall(g, esi, ecx, 1, COW_IMG(0x1034fb08u));
                t10 = g->ecx;
                t11 = g->edx;
                eax = t9;
                ecx = t10;
                edx = t11;
    COW_AT(10008b2d)
                wr32(sp0 - 0x74u, eax);
                if (eax == 0u)
                {
                    ebp = eax;
                    edi = 0u;
                }
                else
                {
                    ebp = eax;
                    loc_74 = eax;
    COW_AT(10008b3b)
                    wr32(sp0 - 0x98u, COW_IMG(0x1034faf4u));
                    g->eax = eax;
                    g->esp = sp0 - 0x94u;
                    COW_RET(0x10008b42u);
                    t12 = cow_thiscall(g, esi, ecx, 1, COW_IMG(0x1034faf4u));
                    t13 = g->ecx;
                    eax = t12;
                    ecx = t13;
    COW_AT(10008b42)
                    if (eax == 0u)
                    {
                        edi = eax;
                    }
                    else
                    {
                        edi = eax;
    COW_AT(10008b4c)
                        wr32(sp0 - 0x98u, sp0 - 0x78u);
                        wr32(sp0 - 0x9cu, 0u);
                        wr32(sp0 - 0xa0u, 0u);
                        wr32(sp0 - 0xa4u, 0u);
                        wr32(sp0 - 0xa8u, 0u);
                        wr32(sp0 - 0xacu, 0u);
                        wr32(sp0 - 0xb0u, 0u);
                        t14 = rd32(sp0 - 0x6cu);
                        wr32(sp0 - 0xb4u, t14);
                        t15 = rd32(sp0 - 0x84u);
                        wr32(sp0 - 0xb8u, t15);
                        g->eax = t15;
                        g->edx = t14;
                        t16 = rd32(rd32(sp0 - 0x84u));
                        g->esp = sp0 - 0x94u;
                        COW_RET(0x10008b66u);
                        t17 = cow_thiscall(g, rd32(t16 + 0xcu), t16, 9, t15, t14, 0u, 0u, 0u, 0u, 0u, 0u, sp0 - 0x78u);
                        t18 = g->ecx;
                        t19 = g->edx;
                        eax = t17;
                        ecx = t18;
                        edx = t19;
    COW_AT(10008b66)
                        if ((int32_t)eax >= 0)
                        {
    COW_AT(10008b6e)
                            if (rd32(sp0 - 0x78u) == 0u)
                            {
                                eax = rd32(sp0 - 0x78u);
                            }
                            else
                            {
                                eax = rd32(sp0 - 0x78u);
    COW_AT(10008b7a)
                                wr32(sp0 - 0x98u, 0u);
                                wr32(sp0 - 0x9cu, 0u);
                                wr32(sp0 - 0xa0u, 3u);
                                wr32(sp0 - 0xa4u, 3u);
                                wr32(sp0 - 0xa8u, 0u);
                                wr32(sp0 - 0xacu, 0u);
                                wr32(sp0 - 0xb0u, 0xau);
                                wr32(sp0 - 0xb4u, eax);
                                g->esp = sp0 - 0x94u;
                                COW_RET(0x10008b8bu);
                                cow_stdcall(g, rd32(COW_IMG(0x103294a0u)), 8, eax, 0xau, 0u, 0u, 3u, 3u, 0u, 0u);   /* ole32.dll!CoSetProxyBlanket */
    COW_AT(10008b8b)
                                wr32(sp0 - 0x98u, sp0 - 0x80u);
                                wr32(sp0 - 0x9cu, 0u);
                                wr32(sp0 - 0xa0u, 0u);
                                wr32(sp0 - 0xa4u, ebp);
                                t20 = rd32(sp0 - 0x78u);
                                wr32(sp0 - 0xa8u, t20);
                                g->eax = t20;
                                t21 = rd32(rd32(sp0 - 0x78u));
                                g->esp = sp0 - 0x94u;
                                COW_RET(0x10008b9du);
                                t22 = cow_thiscall(g, rd32(t21 + 0x48u), t21, 5, t20, ebp, 0u, 0u, sp0 - 0x80u);
                                t23 = g->ecx;
                                eax = t22;
                                ecx = t23;
    COW_AT(10008b9d)
                                if ((int32_t)eax >= 0)
                                {
    COW_AT(10008ba5)
                                    if (rd32(sp0 - 0x80u) == 0u)
                                    {
                                        eax = rd32(sp0 - 0x80u);
                                    }
                                    else
                                    {
                                        eax = rd32(sp0 - 0x80u);
    COW_AT(10008bb1)
                                        wr32(sp0 - 0x98u, sp0 - 0x7cu);
                                        wr32(sp0 - 0x9cu, sp0 - 0x50u);
                                        wr32(sp0 - 0xa0u, 0x14u);
                                        wr32(sp0 - 0xa4u, 0x2710u);
                                        wr32(sp0 - 0xa8u, eax);
                                        g->eax = eax;
                                        t24 = rd32(eax);
                                        g->esp = sp0 - 0x94u;
                                        COW_RET(0x10008bc8u);
                                        t25 = cow_thiscall(g, rd32(t24 + 0x10u), t24, 5, eax, 0x2710u, 0x14u, sp0 - 0x50u, sp0 - 0x7cu);
                                        t26 = g->ecx;
                                        eax = t25;
                                        ecx = t26;
    COW_AT(10008bc8)
                                        if ((int32_t)eax >= 0)
                                        {
    COW_AT(10008bd0)
                                            ebp = rd32(sp0 + 4u);
L_10008bd7: ;
    COW_AT(10008bd7)
                                            if (rd32(sp0 - 0x7cu) == 0u)
                                            {
                                                eax = rd32(sp0 - 0x7cu);
                                                goto L_10008d0a;
                                            }
                                            eax = rd32(sp0 - 0x7cu);
    COW_AT(10008be3)
                                            if (eax == 0u) goto L_10008ce0;
                                            esi = 0u;
L_10008bed: ;
    COW_AT(10008bed)
                                            wr32(sp0 - 0x98u, 0u);
                                            wr32(sp0 - 0x9cu, 0u);
                                            wr32(sp0 - 0xa0u, sp0 - 0x60u);
                                            wr32(sp0 - 0xa4u, 0u);
                                            wr32(sp0 - 0xa8u, edi);
                                            t27 = rd32(esi * 4u + sp0 - 0x50u);
                                            wr32(sp0 - 0xacu, t27);
                                            g->eax = t27;
                                            g->edx = sp0 - 0x60u;
                                            t28 = rd32(rd32(esi * 4u + sp0 - 0x50u));
                                            g->esp = sp0 - 0x94u;
                                            COW_RET(0x10008c00u);
                                            t29 = cow_thiscall(g, rd32(t28 + 0x10u), t28, 6, t27, edi, 0u, sp0 - 0x60u, 0u, 0u);
                                            t30 = g->ecx;
                                            t31 = g->edx;
                                            eax = t29;
                                            ecx = t30;
                                            edx = t31;
    COW_AT(10008c00)
                                            if ((int32_t)eax < 0) goto L_10008cc1;
    COW_AT(10008c08)
                                            t32 = rd16(sp0 - 0x60u);
                                            if ((uint16_t)t32 != 8u) goto L_10008cc1;
    COW_AT(10008c14)
                                            if (rd32(sp0 - 0x58u) == 0u) goto L_10008cc1;
                                            eax = rd32(sp0 - 0x58u);
    COW_AT(10008c20)
                                            wr32(sp0 - 0x98u, COW_IMG(0x1034faecu));
                                            wr32(sp0 - 0x9cu, eax);
                                            g->esi = esi;
                                            g->eax = eax;
                                            g->ecx = ecx;
                                            g->esp = sp0 - 0x94u;
                                            COW_RET(0x10008c2bu);
                                            t33 = cow_call_regs(g, COW_IMG(0x10312c8du), g->eax, g->ecx, edx, 1, 2, eax, COW_IMG(0x1034faecu));
                                            t34 = g->ecx;
                                            t35 = g->edx;
                                            eax = t33;
                                            ecx = t34;
                                            edx = t35;
    COW_AT(10008c2b)
                                            if (eax == 0u) goto L_10008cc1;
    COW_AT(10008c36)
                                            wr32(sp0 - 0x98u, COW_IMG(0x1034fae0u));
                                            t36 = rd32(sp0 - 0x58u);
                                            wr32(sp0 - 0x9cu, t36);
                                            wr32(sp0 - 0x64u, 0u);
                                            wr32(sp0 - 0x70u, 0u);
                                            g->esi = esi;
                                            g->eax = t36;
                                            g->ecx = ecx;
                                            g->esp = sp0 - 0x94u;
                                            COW_RET(0x10008c4du);
                                            t37 = cow_call_regs(g, COW_IMG(0x10312c8du), g->eax, g->ecx, edx, 1, 2, t36, COW_IMG(0x1034fae0u));
                                            t38 = g->ecx;
                                            t39 = g->edx;
                                            eax = t37;
                                            ecx = t38;
                                            edx = t39;
    COW_AT(10008c4d)
                                            if (eax == 0u)
                                            {
                                                loc_70 = rd32(sp0 - 0x70u);
                                            }
                                            else
                                            {
    COW_AT(10008c54)
                                                wr32(sp0 - 0x98u, sp0 - 0x70u);
                                                wr32(sp0 - 0x9cu, COW_IMG(0x1034fad0u));
                                                wr32(sp0 - 0xa0u, eax);
                                                g->eax = eax;
                                                g->ecx = sp0 - 0x70u;
                                                g->esp = sp0 - 0x94u;
                                                COW_RET(0x10008c64u);
                                                t40 = cow_call_regs(g, COW_IMG(0x10312c57u), g->eax, g->ecx, edx, 1, 3, eax, COW_IMG(0x1034fad0u), sp0 - 0x70u);
                                                t41 = g->ecx;
                                                eax = t40;
                                                ecx = t41;
    COW_AT(10008c64)
                                                if (eax == 1u)
                                                {
                                                    loc_70 = rd32(sp0 - 0x70u);
                                                }
                                                else
                                                {
    COW_AT(10008c6c)
                                                    wr32(sp0 - 0x70u, 0u);
                                                    loc_70 = 0u;
                                                }
                                            }
    COW_AT(10008c70)
                                            wr32(sp0 - 0x98u, COW_IMG(0x1034fac4u));
                                            t42 = rd32(sp0 - 0x58u);
                                            wr32(sp0 - 0x9cu, t42);
                                            g->esi = esi;
                                            g->eax = eax;
                                            g->esp = sp0 - 0x94u;
                                            COW_RET(0x10008c7fu);
                                            t43 = cow_call_regs(g, COW_IMG(0x10312c8du), g->eax, g->ecx, t42, 1, 2, t42, COW_IMG(0x1034fac4u));
                                            t44 = g->edx;
                                            eax = t43;
                                            edx = t44;
    COW_AT(10008c7f)
                                            if (eax == 0u) goto L_10008ca2;
    COW_AT(10008c86)
                                            wr32(sp0 - 0x98u, sp0 - 0x64u);
                                            wr32(sp0 - 0x9cu, COW_IMG(0x1034fab4u));
                                            wr32(sp0 - 0xa0u, eax);
                                            g->eax = eax;
                                            g->esp = sp0 - 0x94u;
                                            COW_RET(0x10008c96u);
                                            t45 = cow_call_regs(g, COW_IMG(0x10312c57u), g->eax, g->ecx, edx, 1, 3, eax, COW_IMG(0x1034fab4u), sp0 - 0x64u);
                                            eax = t45;
    COW_AT(10008c96)
                                            if (eax == 1u) goto L_10008ca2;
    COW_AT(10008c9e)
                                            eax = 0u;
L_10008ca6: ;
    COW_AT(10008ca6)
                                            if (((uint32_t)(uint16_t)eax << 0x10u | (uint16_t)rd32(sp0 - 0x70u)) == rd32(ebp))
                                            {
                                                eax = (uint32_t)(uint16_t)eax << 0x10u | (uint16_t)rd32(sp0 - 0x70u);
                                                ecx = rd32(ebp);
                                                goto L_10008d05;
                                            }
                                            edx = (uint16_t)rd32(sp0 - 0x70u);
L_10008cc1: ;
    COW_AT(10008cc1)
                                            if (rd32(esi * 4u + sp0 - 0x50u) != 0u)
                                            {
                                                eax = rd32(esi * 4u + sp0 - 0x50u);
    COW_AT(10008cc9)
                                                wr32(sp0 - 0x98u, eax);
                                                g->esp = sp0 - 0x94u;
                                                COW_RET(0x10008ccfu);
                                                cow_thiscall(g, rd32(rd32(eax) + 8u), rd32(eax), 1, eax);
    COW_AT(10008ccf)
                                                wr32(esi * 4u + sp0 - 0x50u, 0u);
                                            }
    COW_AT(10008cd3)
                                            if (esi + 1u < rd32(sp0 - 0x7cu))
                                            {
                                                esi = esi + 1u;
                                                goto L_10008bed;
                                            }
L_10008ce0: ;
    COW_AT(10008ce0)
                                            wr32(sp0 - 0x98u, sp0 - 0x7cu);
                                            wr32(sp0 - 0x9cu, sp0 - 0x50u);
                                            wr32(sp0 - 0xa0u, 0x14u);
                                            wr32(sp0 - 0xa4u, 0x2710u);
                                            t46 = rd32(sp0 - 0x80u);
                                            wr32(sp0 - 0xa8u, t46);
                                            g->eax = t46;
                                            g->esp = sp0 - 0x94u;
                                            COW_RET(0x10008cfbu);
                                            t47 = cow_thiscall(g, rd32(rd32(rd32(sp0 - 0x80u)) + 0x10u), sp0 - 0x50u, 5, t46, 0x2710u, 0x14u, sp0 - 0x50u, sp0 - 0x7cu);
                                            t48 = g->ecx;
                                            eax = t47;
                                            ecx = t48;
    COW_AT(10008cfb)
                                            if ((int32_t)eax >= 0) goto L_10008bd7;
    COW_AT(10008d03)
L_10008d0a: ;
    COW_AT(10008d0a)
                                            ebp = rd32(sp0 - 0x74u);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
    COW_AT(10008d0e)
                t49 = rd32(sp0 - 0x6cu);
                wr32(sp0 - 0x98u, t49);
                g->eax = eax;
                g->ecx = ecx;
                g->edx = t49;
                t50 = rd32(COW_IMG(0x10329310u));
                g->esp = sp0 - 0x94u;
                COW_RET(0x10008d1bu);
                t51 = cow_stdcall(g, t50, 1, t49);   /* oleaut32.dll!SysFreeString */
                t52 = g->ecx;
                t53 = g->edx;
                eax = t51;
                ecx = t52;
                edx = t53;
                esi = t50;
    COW_AT(10008d1b)
                if (edi != 0u)
                {
    COW_AT(10008d1f)
                    wr32(sp0 - 0x98u, edi);
                    g->eax = eax;
                    g->edx = edx;
                    g->esp = sp0 - 0x94u;
                    COW_RET(0x10008d22u);
                    t54 = cow_thiscall(g, esi, ecx, 1, edi);
                    t55 = g->ecx;
                    t56 = g->edx;
                    eax = t54;
                    ecx = t55;
                    edx = t56;
                }
    COW_AT(10008d22)
                if (ebp != 0u)
                {
    COW_AT(10008d26)
                    wr32(sp0 - 0x98u, ebp);
                    g->edx = edx;
                    g->esp = sp0 - 0x94u;
                    COW_RET(0x10008d29u);
                    cow_thiscall(g, esi, ecx, 1, ebp);
                    t57 = g->ecx;
                    t58 = g->edx;
                    ecx = t57;
                    edx = t58;
                }
            }
        }
    }
    COW_AT(10008d29)
    esi = 0u;
L_10008d2b: ;
    COW_AT(10008d2b)
    if (rd32(esi * 4u + sp0 - 0x50u) != 0u)
    {
        eax = rd32(esi * 4u + sp0 - 0x50u);
    COW_AT(10008d33)
        wr32(sp0 - 0x98u, eax);
        g->edx = edx;
        t59 = rd32(eax);
        g->esp = sp0 - 0x94u;
        COW_RET(0x10008d39u);
        cow_thiscall(g, rd32(t59 + 8u), t59, 1, eax);
        t60 = g->ecx;
        t61 = g->edx;
        ecx = t60;
        edx = t61;
    COW_AT(10008d39)
        wr32(esi * 4u + sp0 - 0x50u, 0u);
    }
    COW_AT(10008d3d)
    if (esi + 1u < 0x14u)
    {
        esi = esi + 1u;
        goto L_10008d2b;
    }
    COW_AT(10008d43)
    if (rd32(sp0 - 0x80u) != 0u)
    {
        eax = rd32(sp0 - 0x80u);
    COW_AT(10008d4b)
        wr32(sp0 - 0x98u, eax);
        g->edx = rd32(eax);
        t62 = rd32(eax);
        g->esp = sp0 - 0x94u;
        COW_RET(0x10008d51u);
        cow_thiscall(g, rd32(t62 + 8u), ecx, 1, eax);
        t63 = g->ecx;
        t64 = g->edx;
        ecx = t63;
        edx = t64;
    COW_AT(10008d51)
        wr32(sp0 - 0x80u, 0u);
    }
    COW_AT(10008d55)
    if (rd32(sp0 - 0x84u) != 0u)
    {
        eax = rd32(sp0 - 0x84u);
    COW_AT(10008d5d)
        wr32(sp0 - 0x98u, eax);
        t65 = rd32(eax);
        g->esp = sp0 - 0x94u;
        COW_RET(0x10008d63u);
        cow_thiscall(g, rd32(t65 + 8u), t65, 1, eax);
        t66 = g->ecx;
        ecx = t66;
    COW_AT(10008d63)
        wr32(sp0 - 0x84u, 0u);
    }
    COW_AT(10008d67)
    if (rd32(sp0 - 0x78u) == 0u)
    {
        ebx = rd32(sp0 - 0x88u);
        ebp = rd32(sp0 - 0x8cu);
        esi = rd32(sp0 - 0x90u);
        edi = rd32(sp0 - 0x94u);
    }
    else
    {
        eax = rd32(sp0 - 0x78u);
        ebx = rd32(sp0 - 0x88u);
        ebp = rd32(sp0 - 0x8cu);
        esi = rd32(sp0 - 0x90u);
        edi = rd32(sp0 - 0x94u);
    COW_AT(10008d73)
        wr32(sp0 - 0x88u, eax);
        g->esp = sp0 - 0x84u;
        COW_RET(0x10008d79u);
        cow_thiscall(g, rd32(rd32(eax) + 8u), ecx, 1, eax);
    }
    COW_AT(10008d79)
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = ebp;
    return (uint8_t)rd32(sp0 - 0x68u);
L_10008ca2: ;
    COW_AT(10008ca2)
    eax = rd32(sp0 - 0x64u);
    goto L_10008ca6;
L_10008d05: ;
    COW_AT(10008d05)
    wr8(sp0 - 0x68u, 1u);
    goto L_10008d0a;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10008ab0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10008afbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b03u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b0du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b1au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b26u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b2du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b3bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_74;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_74 = rd32(sp0 - 0x74u);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b42u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b4cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b66u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b6eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b7au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b8bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008b9du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008ba5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008bb1u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008bc8u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008bd0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008bd7u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008be3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008bedu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c00u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c08u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c14u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c20u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c2bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x9cu;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c36u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c4du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x9cu;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c54u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c64u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xa0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c6cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c70u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_70;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_70 = rd32(sp0 - 0x70u);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c7fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x9cu;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c86u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c96u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xa0u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008c9eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008ca2u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008ca6u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008cc1u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008cc9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008ccfu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008cd3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008ce0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008cfbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d03u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d05u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d0au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d0eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_74;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_74 = rd32(sp0 - 0x74u);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d1bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d1fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d22u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d26u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d29u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d2bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d33u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d39u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d3du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d43u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d4bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d51u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d55u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d5du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d63u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d67u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x94u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10008d73u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x84u;
        (void)sp0;
        return 1;
    }
    case 0x10008d79u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x84u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10008ab0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10008ab0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
