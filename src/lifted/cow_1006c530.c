/* f_0x1006c530 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=6 */
void cow_fn_1006c530(Guest* g)
{
    double d18;
    double d20;
    double d22;
    double d23;
    double d24;
    double d26;
    double d28;
    double d29;
    double d30;
    double d32;
    uint32_t eax;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t25;
    uint32_t t27;
    uint32_t t3;
    uint32_t t31;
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
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    const uint32_t arg4 = rd32(sp0 + 0x10u);
    const uint32_t arg7 = rd32(sp0 + 0x1cu);
    const uint32_t arg8 = rd32(sp0 + 0x20u);
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg3 = rd32(sp0 + 0xcu);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1006c699u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; in_edi = g->edi; goto E_1006c699;
    case 0x1006c6aeu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; in_edi = g->edi; goto E_1006c6ae;
    case 0x1006c6b8u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; in_edi = g->edi; goto E_1006c6b8;
    case 0x1006c6bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; in_edi = g->edi; goto E_1006c6bb;
    case 0x1006c6d1u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c6d1;
    case 0x1006c6f7u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c6f7;
    case 0x1006c70eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c70e;
    case 0x1006c71bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c71b;
    case 0x1006c72fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c72f;
    case 0x1006c747u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c747;
    case 0x1006c75eu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c75e;
    case 0x1006c76bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c76b;
    case 0x1006c77fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c77f;
    case 0x1006c794u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c794;
    case 0x1006c7b6u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c7b6;
    case 0x1006c7ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c7ce;
    case 0x1006c7eau: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c7ea;
    case 0x1006c7f3u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c7f3;
    case 0x1006c808u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c808;
    case 0x1006c812u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c812;
    case 0x1006c815u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c815;
    case 0x1006c829u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c829;
    case 0x1006c843u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c843;
    case 0x1006c853u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c853;
    case 0x1006c867u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c867;
    case 0x1006c87cu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_1006c87c;
    default: break;
    }
#endif

    COW_AT(1006c530)
    t1 = rd32(sp0 + 8u);
    t2 = rd32(arg1);
    wrf32(COW_IMG(0x10354068u), (float)(double)(int32_t)t2);
    t3 = rd32(arg1 + 4u);
    wrf32(COW_IMG(0x1035406cu), (float)(double)(int32_t)t3);
    t4 = rd32(arg1 + 8u);
    wrf32(COW_IMG(0x1035407cu), (float)(double)(int32_t)t4);
    t5 = rd32(arg1 + 4u);
    wrf32(COW_IMG(0x10354080u), (float)(double)(int32_t)t5);
    t6 = rd32(arg1);
    wrf32(COW_IMG(0x10354090u), (float)(double)(int32_t)t6);
    t7 = rd32(arg1 + 0xcu);
    wrf32(COW_IMG(0x10354094u), (float)(double)(int32_t)t7);
    t8 = rd32(arg1 + 8u);
    wrf32(COW_IMG(0x103540a4u), (float)(double)(int32_t)t8);
    t9 = rd32(arg1 + 0xcu);
    wrf32(COW_IMG(0x103540a8u), (float)(double)(int32_t)t9);
    t10 = rd32(arg1);
    wrf32(COW_IMG(0x103540b8u), (float)(double)(int32_t)t10);
    t11 = rd32(arg1 + 4u);
    wr32(COW_IMG(0x103540c0u), t1);
    wrf32(COW_IMG(0x103540bcu), (float)(double)(int32_t)t11);
    t12 = rd32(arg1 + 8u);
    wrf32(COW_IMG(0x103540ccu), (float)(double)(int32_t)t12);
    t13 = rd32(arg1 + 4u);
    wr32(COW_IMG(0x103540d4u), t1);
    wrf32(COW_IMG(0x103540d0u), (float)(double)(int32_t)t13);
    t14 = rd32(arg1);
    wrf32(COW_IMG(0x103540e0u), (float)(double)(int32_t)t14);
    t15 = rd32(arg1 + 0xcu);
    wr32(COW_IMG(0x103540e8u), t1);
    wrf32(COW_IMG(0x103540e4u), (float)(double)(int32_t)t15);
    t16 = rd32(arg1 + 8u);
    wrf32(COW_IMG(0x103540f4u), (float)(double)(int32_t)t16);
    t17 = rd32(arg1 + 0xcu);
    wr32(COW_IMG(0x103540fcu), t1);
    wr32(COW_IMG(0x10354120u), arg3);
    wr32(COW_IMG(0x1035413cu), arg4);
    wrf32(COW_IMG(0x103540f8u), (float)(double)(int32_t)t17);
    d18 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) / (double)rdf32(sp0 + 0x14u));
    wr32(COW_IMG(0x10354150u), arg3);
    wr32(COW_IMG(0x10354154u), arg4);
    t19 = rd32(arg1) + 1u;
    wr32(sp0 + 8u, t19);
    d20 = fr(g, (double)(int32_t)rd32(sp0 + 8u) * d18);
    wrf32(COW_IMG(0x10354118u), (float)d20);
    t21 = rd32(arg1 + 4u) + 1u;
    d22 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) / (double)rdf32(sp0 + 0x18u));
    wr32(sp0 + 8u, t21);
    d23 = fr(g, (double)(int32_t)rd32(sp0 + 8u) * d22);
    wrf32(COW_IMG(0x1035411cu), (float)d23);
    d24 = fr(g, (double)(int32_t)rd32(arg1 + 8u) * d18);
    wrf32(COW_IMG(0x10354130u), (float)d24);
    t25 = rd32(arg1 + 4u) + 1u;
    wr32(sp0 + 8u, t25);
    d26 = fr(g, (double)(int32_t)rd32(sp0 + 8u) * d22);
    wrf32(COW_IMG(0x10354134u), (float)d26);
    t27 = rd32(arg1) + 1u;
    wr32(sp0 + 8u, t27);
    d28 = fr(g, (double)(int32_t)rd32(sp0 + 8u) * d18);
    wrf32(COW_IMG(0x10354148u), (float)d28);
    d29 = fr(g, (double)(int32_t)rd32(arg1 + 0xcu) * d22);
    wrf32(COW_IMG(0x1035414cu), (float)d29);
    d30 = fr(g, (double)(int32_t)rd32(arg1 + 8u) * d18);
    wrf32(COW_IMG(0x10354160u), (float)d30);
    t31 = rd8(COW_IMG(0x1047cadcu));
    d32 = fr(g, (double)(int32_t)rd32(arg1 + 0xcu) * d22);
    wrf32(COW_IMG(0x10354164u), (float)d32);
    if (t31 & 1u)
    {
        eax = (arg1 & 0xffffff00u) | t31;
        edx = t27;
    }
    else
    {
        eax = (arg1 & 0xffffff00u) | t31;
        edx = t27;
    COW_AT(1006c699)
        wr8(COW_IMG(0x1047cadcu), (uint8_t)(eax | 1u));
        g->eax = eax;
        g->edx = (edx & 0xffffff00u) | (uint8_t)(eax | 1u);
        g->esp = sp0;
        COW_RET(0x1006c6aeu);
        t33 = cow_thiscall(g, COW_IMG(0x1006ad90u), COW_IMG(0x1047cae0u), 0);
        t34 = g->ecx;
        t35 = g->edx;
        eax = t33;
        ecx = t34;
        edx = t35;
    COW_AT(1006c6ae)
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0;
        COW_RET(0x1006c6b8u);
        t36 = cow_cdecl(g, COW_IMG(0x103134c6u), 1, COW_IMG(0x1006c8a0u));
        t37 = g->edx;
        eax = t36;
        edx = t37;
    COW_AT(1006c6b8)
    }
    COW_AT(1006c6bb)
    g->esp = sp0 - 8u;
    COW_RET(0x1006c6d1u);
    cow_fastcall(g, COW_IMG(0x1006ae30u), COW_IMG(0x1047cae0u), edx, 2, COW_IMG(0x103541e0u), COW_IMG(0x10354168u));
    COW_AT(1006c6d1)
    t38 = rd32(rd32(COW_IMG(0x1045666cu)) + 0x1a4u);
    g->edx = arg8;
    g->esp = sp0 - 8u;
    COW_RET(0x1006c6f7u);
    cow_thiscall(g, COW_IMG(0x10009ea0u), rd32(rd32(COW_IMG(0x1047bfa8u)) + 0xdc8u), 3, arg7, arg8, t38);
    t39 = g->edx;
    edx = t39;
    COW_AT(1006c6f7)
    t40 = rd32(rd32(COW_IMG(0x1047bfa8u)) + 0xebcu);
    g->eax = t40;
    g->edx = edx;
    t41 = rd32(t40);
    t42 = rd32(COW_IMG(0x1047bfa8u));
    g->esp = sp0 - 8u;
    COW_RET(0x1006c70eu);
    t43 = cow_thiscall(g, rd32(t41 + 0x130u), t41, 2, t40, 0x44u);
    t44 = g->ecx;
    t45 = g->edx;
    eax = t43;
    ecx = t44;
    edx = t45;
    esi = t42;
    COW_AT(1006c70e)
    g->eax = eax;
    g->edx = edx;
    t46 = rd32(esi + 0xdc8u);
    g->esp = sp0 - 8u;
    COW_RET(0x1006c71bu);
    t47 = cow_cdecl(g, COW_IMG(0x1006a560u), 1, 0x44u);
    t48 = g->edx;
    eax = t47;
    edx = t48;
    esi = t46;
    COW_AT(1006c71b)
    g->esp = sp0 - 8u;
    COW_RET(0x1006c72fu);
    cow_thiscall(g, COW_IMG(0x1000cd00u), esi, 4, 5u, 2u, COW_IMG(0x10354068u), eax);
    t49 = g->ecx;
    ecx = t49;
    COW_AT(1006c72f)
    t50 = rd32(rd32(COW_IMG(0x1047bfa8u)) + 0xebcu);
    g->edx = rd32(t50);
    t51 = rd32(t50);
    g->esp = sp0 - 8u;
    COW_RET(0x1006c747u);
    cow_thiscall(g, rd32(t51 + 0xc8u), ecx, 3, t50, 7u, 1u);
    t52 = g->edx;
    edx = t52;
    COW_AT(1006c747)
    t53 = rd32(rd32(COW_IMG(0x1047bfa8u)) + 0xebcu);
    g->eax = t53;
    g->edx = edx;
    t54 = rd32(t53);
    t55 = rd32(COW_IMG(0x1047bfa8u));
    g->esp = sp0 - 8u;
    COW_RET(0x1006c75eu);
    t56 = cow_thiscall(g, rd32(t54 + 0x130u), t54, 2, t53, 0x44u);
    t57 = g->ecx;
    t58 = g->edx;
    eax = t56;
    ecx = t57;
    edx = t58;
    esi = t55;
    COW_AT(1006c75e)
    g->eax = eax;
    g->edx = edx;
    t59 = rd32(esi + 0xdc8u);
    g->esp = sp0 - 8u;
    COW_RET(0x1006c76bu);
    t60 = cow_cdecl(g, COW_IMG(0x1006a560u), 1, 0x44u);
    t61 = g->edx;
    eax = t60;
    edx = t61;
    esi = t59;
    COW_AT(1006c76b)
    g->eax = eax;
    g->esp = sp0 - 8u;
    COW_RET(0x1006c77fu);
    t62 = cow_thiscall(g, COW_IMG(0x1000cd00u), esi, 4, 5u, 2u, COW_IMG(0x103540b8u), eax);
    eax = t62;
    COW_AT(1006c77f)
    g->esp = sp0 - 8u;
    COW_RET(0x1006c794u);
    cow_fastcall(g, COW_IMG(0x1000a200u), rd32(rd32(COW_IMG(0x1047bfa8u)) + 0xdc8u), rd32(COW_IMG(0x1047bfa8u)), 2, 0u, 0u);
    COW_AT(1006c794)
    t63 = rd32(rd32(COW_IMG(0x1047c004u)) + 0x14u);
    t64 = rd32(rd32(COW_IMG(0x1047c004u)) + 0x10u);
    t65 = rd32(rd32(COW_IMG(0x1047c004u)) + 0xcu);
    g->esp = sp0 - 8u;
    COW_RET(0x1006c7b6u);
    cow_thiscall(g, COW_IMG(0x10009ee0u), rd32(rd32(COW_IMG(0x1047bfa8u)) + 0xdc8u), 3, t65, t64, t63);
    COW_AT(1006c7b6)
    t66 = rd32(rd32(COW_IMG(0x1047bfa8u)) + 0xebcu);
    g->eax = t66;
    g->esp = sp0 - 8u;
    COW_RET(0x1006c7ceu);
    t67 = cow_thiscall(g, rd32(rd32(t66) + 0xf4u), rd32(t66), 3, t66, 0u, arg7);
    eax = t67;
    COW_AT(1006c7ce)
    g->eax = eax;
    g->edx = rd32(COW_IMG(0x1047bfa8u));
    t68 = rd32(COW_IMG(0x1047bfa8u));
    g->esp = sp0 - 8u;
    COW_RET(0x1006c7eau);
    t69 = cow_thiscall(g, COW_IMG(0x1000a390u), rd32(t68 + 0xdc8u), 4, 1u, 0u, 0x3f800000u, 0u);
    t70 = g->edx;
    eax = t69;
    edx = t70;
    COW_AT(1006c7ea)
    if ((rd8(COW_IMG(0x1047cadcu)) & 2u) != 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(COW_IMG(0x1047cadcu));
    }
    else
    {
        eax = (eax & 0xffffff00u) | rd8(COW_IMG(0x1047cadcu));
    COW_AT(1006c7f3)
        wr8(COW_IMG(0x1047cadcu), (uint8_t)(eax | 2u));
        g->eax = eax;
        g->edx = (edx & 0xffffff00u) | (uint8_t)(eax | 2u);
        g->esp = sp0 - 8u;
        COW_RET(0x1006c808u);
        t71 = cow_thiscall(g, COW_IMG(0x1006ad90u), COW_IMG(0x1047cad0u), 0);
        t72 = g->ecx;
        t73 = g->edx;
        eax = t71;
        ecx = t72;
        edx = t73;
    COW_AT(1006c808)
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 8u;
        COW_RET(0x1006c812u);
        t74 = cow_cdecl(g, COW_IMG(0x103134c6u), 1, COW_IMG(0x1006c890u));
        t75 = g->edx;
        eax = t74;
        edx = t75;
    COW_AT(1006c812)
    }
    COW_AT(1006c815)
    g->esp = sp0 - 8u;
    COW_RET(0x1006c829u);
    cow_fastcall(g, COW_IMG(0x1006ae30u), COW_IMG(0x1047cad0u), edx, 2, COW_IMG(0x10354264u), COW_IMG(0x10354228u));
    t76 = g->edx;
    edx = t76;
    COW_AT(1006c829)
    t77 = rd32(rd32(COW_IMG(0x1047bfa8u)) + 0xebcu);
    g->eax = t77;
    g->edx = edx;
    t78 = rd32(t77);
    t79 = rd32(COW_IMG(0x1047bfa8u));
    g->esp = sp0 - 8u;
    COW_RET(0x1006c843u);
    t80 = cow_thiscall(g, rd32(t78 + 0x130u), t78, 2, t77, 0x104u);
    t81 = g->ecx;
    t82 = g->edx;
    eax = t80;
    ecx = t81;
    edx = t82;
    esi = t79;
    COW_AT(1006c843)
    g->eax = eax;
    g->edx = edx;
    t83 = rd32(esi + 0xdc8u);
    g->esp = sp0 - 8u;
    COW_RET(0x1006c853u);
    t84 = cow_cdecl(g, COW_IMG(0x1006a560u), 1, 0x104u);
    t85 = g->edx;
    eax = t84;
    edx = t85;
    esi = t83;
    COW_AT(1006c853)
    g->eax = eax;
    g->esp = sp0 - 8u;
    COW_RET(0x1006c867u);
    t86 = cow_thiscall(g, COW_IMG(0x1000cd00u), esi, 4, 5u, 2u, COW_IMG(0x10354108u), eax);
    eax = t86;
    COW_AT(1006c867)
    t87 = rd32(COW_IMG(0x1047bfa8u));
    g->esp = sp0 - 8u;
    COW_RET(0x1006c87cu);
    cow_fastcall(g, COW_IMG(0x1000a230u), rd32(t87 + 0xdc8u), t87, 2, 0u, 0u);
    t88 = g->edx;
    edx = t88;
    COW_AT(1006c87c)
    g->esi = in_esi;
    g->edi = in_edi;
    g->edx = edx;
    return;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1006c530(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1006c699u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1006c6aeu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1006c6b8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1006c6bbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1006c6d1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1006c6f7u:
    {
        const uint32_t arg7 = rd32(sp0 + 0x1cu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->edi = arg7;
        (void)sp0;
        return 1;
    }
    case 0x1006c70eu:
    {
        const uint32_t arg7 = rd32(sp0 + 0x1cu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->edi = arg7;
        (void)sp0;
        return 1;
    }
    case 0x1006c71bu:
    {
        const uint32_t arg7 = rd32(sp0 + 0x1cu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->edi = arg7;
        (void)sp0;
        return 1;
    }
    case 0x1006c72fu:
    {
        const uint32_t arg7 = rd32(sp0 + 0x1cu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->edi = arg7;
        (void)sp0;
        return 1;
    }
    case 0x1006c747u:
    {
        const uint32_t arg7 = rd32(sp0 + 0x1cu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->edi = arg7;
        (void)sp0;
        return 1;
    }
    case 0x1006c75eu:
    {
        const uint32_t arg7 = rd32(sp0 + 0x1cu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->edi = arg7;
        (void)sp0;
        return 1;
    }
    case 0x1006c76bu:
    {
        const uint32_t arg7 = rd32(sp0 + 0x1cu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->edi = arg7;
        (void)sp0;
        return 1;
    }
    case 0x1006c77fu:
    {
        const uint32_t arg7 = rd32(sp0 + 0x1cu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->edi = arg7;
        (void)sp0;
        return 1;
    }
    case 0x1006c794u:
    {
        const uint32_t arg7 = rd32(sp0 + 0x1cu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->edi = arg7;
        (void)sp0;
        return 1;
    }
    case 0x1006c7b6u:
    {
        const uint32_t arg7 = rd32(sp0 + 0x1cu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->edi = arg7;
        (void)sp0;
        return 1;
    }
    case 0x1006c7ceu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1006c7eau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1006c7f3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1006c808u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1006c812u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1006c815u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1006c829u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1006c843u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1006c853u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        (void)sp0;
        return 1;
    }
    case 0x1006c867u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x1006c87cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1006c530(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1006c530(g);
    g->esp = sp0;
    rt_return(g, g->eax, 36u);
}
/* COW_ADAPTER END */
