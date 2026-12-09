/* f_0x100575a0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_100575a0(Guest* g)
{
    double d1;
    double d10;
    double d100;
    double d103;
    double d116;
    double d117;
    double d118;
    double d3;
    double d31;
    double d4;
    double d5;
    double d6;
    double d90;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_30;
    uint32_t t101;
    uint32_t t102;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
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
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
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
    uint32_t t89;
    uint32_t t9;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 64u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x100575cfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100575cf;
    case 0x100575e2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100575e2;
    case 0x100575f8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100575f8;
    case 0x10057610u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057610;
    case 0x10057619u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057619;
    case 0x10057620u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057620;
    case 0x10057628u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057628;
    case 0x10057631u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_10057631;
    case 0x1005763du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005763d;
    case 0x10057646u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057646;
    case 0x1005764eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005764e;
    case 0x10057683u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057683;
    case 0x10057692u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057692;
    case 0x100576a2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100576a2;
    case 0x100576b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100576b4;
    case 0x100576bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_100576bb;
    case 0x100576c7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100576c7;
    case 0x100576ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100576ce;
    case 0x100576e6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100576e6;
    case 0x100576f1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100576f1;
    case 0x10057706u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057706;
    case 0x10057710u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057710;
    case 0x10057717u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057717;
    case 0x1005772cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005772c;
    case 0x10057730u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057730;
    case 0x1005773cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005773c;
    case 0x10057740u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057740;
    case 0x1005774au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005774a;
    case 0x10057752u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057752;
    case 0x10057757u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057757;
    case 0x1005775cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005775c;
    case 0x10057760u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057760;
    case 0x10057766u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057766;
    case 0x1005776bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005776b;
    case 0x1005778du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_1005778d;
    case 0x10057792u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_10057792;
    case 0x10057797u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_10057797;
    case 0x1005779cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_1005779c;
    case 0x100577a0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100577a0;
    case 0x100577aau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_100577aa;
    case 0x100577b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100577b9;
    case 0x100577c8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100577c8;
    case 0x100577d4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100577d4;
    case 0x100577dfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100577df;
    case 0x100577eau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100577ea;
    case 0x100577f3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100577f3;
    case 0x10057800u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057800;
    case 0x10057805u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_10057805;
    case 0x1005781cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_1005781c;
    case 0x10057821u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_10057821;
    case 0x10057826u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_10057826;
    case 0x1005782bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005782b;
    case 0x10057835u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_10057835;
    case 0x10057839u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_10057839;
    case 0x10057840u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_10057840;
    case 0x1005784du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_1005784d;
    case 0x10057854u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_10057854;
    case 0x10057858u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_10057858;
    case 0x1005785fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_1005785f;
    case 0x1005786cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005786c;
    case 0x1005787fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005787f;
    case 0x10057891u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057891;
    case 0x10057899u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057899;
    case 0x100578a3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100578a3;
    case 0x100578aau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100578aa;
    case 0x100578b5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100578b5;
    case 0x100578b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100578b9;
    case 0x100578ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100578ce;
    case 0x100578eau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100578ea;
    case 0x100578f4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; goto E_100578f4;
    case 0x10057905u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057905;
    case 0x1005790eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005790e;
    case 0x10057935u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057935;
    case 0x1005793au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005793a;
    case 0x1005793fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005793f;
    case 0x10057944u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057944;
    case 0x10057947u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057947;
    case 0x10057952u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057952;
    case 0x1005795au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005795a;
    case 0x1005796eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005796e;
    case 0x10057981u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057981;
    case 0x10057988u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057988;
    case 0x1005798au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1005798a;
    case 0x100579adu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100579ad;
    case 0x100579c4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100579c4;
    case 0x100579cbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100579cb;
    case 0x100579d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100579d0;
    case 0x100579e8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_100579e8;
    case 0x10057a04u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a04;
    case 0x10057a09u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a09;
    case 0x10057a0eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a0e;
    case 0x10057a1du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a1d;
    case 0x10057a25u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a25;
    case 0x10057a35u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a35;
    case 0x10057a3du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a3d;
    case 0x10057a58u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a58;
    case 0x10057a5eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a5e;
    case 0x10057a67u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a67;
    case 0x10057a6fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a6f;
    case 0x10057a77u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a77;
    case 0x10057a79u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a79;
    case 0x10057a81u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a81;
    case 0x10057a8fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_10057a8f;
    case 0x10057a9cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057a9c;
    case 0x10057aa2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057aa2;
    case 0x10057aa4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057aa4;
    case 0x10057aadu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057aad;
    case 0x10057ab5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057ab5;
    case 0x10057abdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057abd;
    case 0x10057ad1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057ad1;
    case 0x10057ad9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057ad9;
    case 0x10057aecu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057aec;
    case 0x10057afau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057afa;
    case 0x10057afcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057afc;
    case 0x10057b0cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_10057b0c;
    case 0x10057b23u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_10057b23;
    default: break;
    }
#endif

    COW_AT(100575a0)
    wr32(sp0 - 0x20u, in_ebx);
    wr32(sp0 - 0x24u, in_ebp);
    wr32(sp0 - 0x28u, in_esi);
    wr32(sp0 - 0x2cu, in_edi);
    wr32(sp0 - 0x1cu, 0u);
    d1 = fr(g, (double)rdf32(self + 0x98u) - (double)(int32_t)rd32(sp0 + 4u));
    t2 = rd32(sp0 + 4u);
    wrf32(self + 0x98u, (float)d1);
    d3 = fr(g, (double)(int32_t)t2 + (double)rdf32(self + 0x94u));
    wrf32(self + 0x94u, (float)d3);
    eax = in_eax;
    edx = in_edx;
    ebx = in_ebx;
L_100575cf: ;
    COW_AT(100575cf)
    d4 = (double)rdf32(self + 0x98u);
    if (!(d4 < (double)rdf32(COW_IMG(0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d4, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d4, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
    COW_AT(100575e2)
        d5 = (double)(float)-(double)rdf32(self + 0x98u);
        wrf32(sp0 - 0x1cu, (float)d5);
        wr32(self + 0x98u, 0u);
    }
    COW_AT(100575f8)
    d6 = (double)rdf32(self + 0x98u);
    if (rd32(self + 0x88u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d6, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
        ecx = rd32(self + 0x88u);
        goto L_1005763d;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d6, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
    COW_AT(10057610)
    if (PARITY(eax >> 8u & 0x44u)) goto L_10057b0c;
    COW_AT(10057619)
    g->ebx = ebx;
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057620u);
    t7 = cow_thiscall(g, COW_IMG(0x10057c20u), self, 0);
    eax = t7;
    COW_AT(10057620)
    if ((uint8_t)eax == 0u) goto L_100576bb;
    COW_AT(10057628)
    wr32(sp0 - 0x30u, 1u);
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057631u);
    t8 = cow_thiscall(g, rd32(rd32(self) + 0x18u), self, 1, 1u);
    eax = t8;
    COW_AT(10057631)
    g->ebx = rd32(sp0 - 0x20u);
    g->esi = rd32(sp0 - 0x28u);
    g->edi = rd32(sp0 - 0x2cu);
    g->ebp = rd32(sp0 - 0x24u);
    return (eax & 0xffffff00u) | 1u;
L_1005763d: ;
    COW_AT(1005763d)
    if (PARITY(eax >> 8u & 0x44u)) goto L_10057b0c;
    COW_AT(10057646)
    if (ecx == 0u) goto L_10057b0c;
L_1005764e: ;
    COW_AT(1005764e)
    t9 = (uint32_t)(int16_t)rd16(ecx + 4u);
    wr32(sp0 - 0x18u, t9);
    d10 = fr(g, (double)(int32_t)t9 + (double)rdf32(self + 0x98u));
    wrf32(self + 0x98u, (float)d10);
    if ((uint8_t)rd32(rd32(self + 0x88u)) - 2u > 0x83u) goto L_10057abd;
    eax = rd32(self + 0x88u);
    ecx = (uint8_t)rd32(rd32(self + 0x88u)) - 2u;
    COW_AT(10057683)
    t11 = rd32(COW_IMG(0x10057b30u) + rd8(COW_IMG(0x10057b4cu) + ecx) * 4u);
    switch (t11 - RD)
    {
    case 0x10057692u: edx = rd8(COW_IMG(0x10057b4cu) + ecx); goto L_10057692;
    case 0x100576c7u: goto L_100576c7;
    case 0x100579c4u: goto L_100579c4;
    case 0x10057a1du: edx = rd8(COW_IMG(0x10057b4cu) + ecx); goto L_10057a1d;
    case 0x10057a35u: edx = rd8(COW_IMG(0x10057b4cu) + ecx); goto L_10057a35;
    case 0x10057a79u: edx = rd8(COW_IMG(0x10057b4cu) + ecx); goto L_10057a79;
    case 0x10057abdu: goto L_10057abd;
    default: rt_fatal(g, COW_IMG(0x1005768bu), "switch");
    }
    return 0;
L_10057692: ;
    COW_AT(10057692)
    t106 = rd32(sp0 - 0x1cu);
    wr32(COW_IMG(0x1047bf14u), t106);
    g->eax = t106;
    g->edx = edx;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x100576a2u);
    t107 = cow_thiscall(g, COW_IMG(0x10057fb0u), self, 0);
    t108 = g->edx;
    eax = t107;
    edx = t108;
    COW_AT(100576a2)
    wr32(COW_IMG(0x1047bf14u), 0u);
    if (eax == 0u) goto L_10057abd;
    COW_AT(100576b4)
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x100576bbu);
    t109 = cow_thiscall(g, COW_IMG(0x10057c00u), self, 0);
    eax = t109;
L_100576bb: ;
    COW_AT(100576bb)
    g->ebx = rd32(sp0 - 0x20u);
    g->esi = rd32(sp0 - 0x28u);
    g->edi = rd32(sp0 - 0x2cu);
    g->ebp = rd32(sp0 - 0x24u);
    return eax & 0xffffff00u;
L_100576c7: ;
    COW_AT(100576c7)
    if (rd32(eax + 0xcu) == 0u)
    {
    COW_AT(100576ce)
        t39 = rd32(eax + 8u);
        wr32(sp0 - 0x30u, t39);
        wr32(sp0 - 0x34u, 5u);
        wr32(sp0 - 0x38u, sp0 - 0x14u);
        g->eax = sp0 - 0x14u;
        g->esp = sp0 - 0x2cu;
        COW_RET(0x100576e6u);
        t40 = cow_thiscall(g, COW_IMG(0x10072290u), rd32(rd32(self + 0x80u)), 3, sp0 - 0x14u, 5u, t39);
        eax = t40;
    COW_AT(100576e6)
        wr32(rd32(self + 0x88u) + 0xcu, rd32(eax));
    }
    COW_AT(100576f1)
    t41 = rd32(rd32(self + 0x88u) + 0xcu);
    t42 = rd32(self + 0x88u);
    t43 = rd32(rd32(self + 0x88u) + 0xcu);
    wr32(sp0 + 4u, t41);
    if (t43 != 0u)
    {
        eax = t41;
        edx = t42;
    COW_AT(10057706)
        if (rd32(eax) != 0u)
        {
            eax = rd32(eax);
    COW_AT(10057710)
            g->eax = eax;
            g->esp = sp0 - 0x2cu;
            COW_RET(0x10057717u);
            t44 = cow_thiscall(g, COW_IMG(0x10049570u), eax, 0);
            eax = t44;
    COW_AT(10057717)
            if (rd8(rd32(rd32(rd32(sp0 + 4u)) + 0xe4u) + 0x28u) != 0u)
            {
                eax = (rd32(sp0 + 4u) & 0xffffff00u) | rd8(rd32(rd32(rd32(sp0 + 4u)) + 0xe4u) + 0x28u);
                ecx = rd32(rd32(sp0 + 4u));
                edx = rd32(rd32(rd32(sp0 + 4u)) + 0xe4u);
                goto L_10057752;
            }
            ecx = rd32(rd32(sp0 + 4u));
            edx = rd32(rd32(rd32(sp0 + 4u)) + 0xe4u);
            edi = eax;
            eax = (rd32(sp0 + 4u) & 0xffffff00u) | rd8(rd32(rd32(rd32(sp0 + 4u)) + 0xe4u) + 0x28u);
    COW_AT(1005772c)
            if (edi == 0u) goto L_10057752;
    COW_AT(10057730)
            wr32(sp0 - 0x30u, COW_IMG(0x1032a8ccu));
            g->eax = eax;
            g->esp = sp0 - 0x2cu;
            COW_RET(0x1005773cu);
            t45 = cow_fastcall(g, COW_IMG(0x1002c8f0u), edi, edx, 1, COW_IMG(0x1032a8ccu));
            t46 = g->edx;
            eax = t45;
            edx = t46;
    COW_AT(1005773c)
            if ((uint8_t)eax == 0u) goto L_1005774a;
    COW_AT(10057740)
            eax = rd32(edi + 0x3cu) >> 0x1fu;
L_1005776b: ;
    COW_AT(1005776b)
            if ((rd32(rd32(rd32(sp0 + 4u)) + 0x34u) & 0xfu) + (rd8(rd32(rd32(sp0 + 4u)) + 0x36u) & 1u) * 0x10u == 0x14u)
            {
                ecx = rd32(rd32(sp0 + 4u));
                edx = (rd32(rd32(rd32(sp0 + 4u)) + 0x34u) & 0xfu) + (rd8(rd32(rd32(sp0 + 4u)) + 0x36u) & 1u) * 0x10u;
                ebx = rd32(rd32(rd32(sp0 + 4u)) + 0x34u) & 0xfu;
                goto L_1005779c;
            }
            ecx = rd32(rd32(sp0 + 4u));
            edx = (rd32(rd32(rd32(sp0 + 4u)) + 0x34u) & 0xfu) + (rd8(rd32(rd32(sp0 + 4u)) + 0x36u) & 1u) * 0x10u;
            ebx = rd32(rd32(rd32(sp0 + 4u)) + 0x34u) & 0xfu;
    COW_AT(1005778d)
            if ((int32_t)edx < 1) goto L_10057797;
    COW_AT(10057792)
            if ((int32_t)edx < 14) goto L_10057805;
L_10057797: ;
    COW_AT(10057797)
            if ((int32_t)edx > 15) goto L_10057805;
L_1005779c: ;
    COW_AT(1005779c)
            if ((uint8_t)eax == 0u) goto L_10057805;
    COW_AT(100577a0)
            g->eax = eax;
            g->edx = edx;
            g->esp = sp0 - 0x2cu;
            COW_RET(0x100577aau);
            t50 = cow_thiscall(g, COW_IMG(0x1003b6d0u), self + 0x34u, 0);
            t51 = g->edx;
            eax = t50;
            edx = t51;
    COW_AT(100577aa)
            g->eax = rd32(sp0 + 4u);
            g->edx = edx;
            t52 = rd32(sp0 + 4u);
            t53 = rd32(rd32(sp0 + 4u));
            g->esp = sp0 - 0x2cu;
            COW_RET(0x100577b9u);
            t54 = cow_thiscall(g, COW_IMG(0x1003b700u), self + 0x34u, 0);
            t55 = g->edx;
            edx = t55;
            ebx = eax;
            eax = t54;
            ebp = t53;
    COW_AT(100577b9)
            wr32(sp0 - 0x30u, ebx);
            wr32(sp0 - 0x18u, eax);
            g->eax = eax;
            g->edx = edx;
            g->esp = sp0 - 0x2cu;
            COW_RET(0x100577c8u);
            t56 = cow_thiscall(g, COW_IMG(0x1003b7b0u), ebp + 0x30u, 1, ebx);
            t57 = g->edx;
            eax = t56;
            edx = t57;
            edi = ebp + 0x30u;
    COW_AT(100577c8)
            t58 = rd32(sp0 - 0x18u);
            wr32(sp0 - 0x30u, t58);
            g->eax = eax;
            g->esp = sp0 - 0x2cu;
            COW_RET(0x100577d4u);
            t59 = cow_thiscall(g, COW_IMG(0x1003b830u), edi, 1, t58);
            eax = t59;
    COW_AT(100577d4)
            g->ebp = ebp;
            g->edx = rd32(sp0 + 4u);
            t60 = rd32(sp0 + 4u);
            g->esp = sp0 - 0x2cu;
            COW_RET(0x100577dfu);
            cow_thiscall(g, COW_IMG(0x100531d0u), rd32(t60), 0);
            t61 = g->edx;
            edx = t61;
    COW_AT(100577df)
            g->eax = rd32(sp0 + 4u);
            g->edx = edx;
            t62 = rd32(sp0 + 4u);
            g->esp = sp0 - 0x2cu;
            COW_RET(0x100577eau);
            t63 = cow_thiscall(g, COW_IMG(0x10049560u), rd32(t62), 0);
            t64 = g->edx;
            eax = t63;
            edx = t64;
    COW_AT(100577ea)
            if (eax == 0x47u)
            {
    COW_AT(100577f3)
                wr32(sp0 - 0x30u, 0u);
                g->esp = sp0 - 0x2cu;
                COW_RET(0x10057800u);
                cow_call_regs(g, COW_IMG(0x100496f0u), eax, rd32(rd32(sp0 + 4u)), g->edx, 0, 1, 0u);
    COW_AT(10057800)
            }
        }
    }
L_10057abd: ;
    COW_AT(10057abd)
    t110 = rd32(self + 0x88u);
    wr32(sp0 - 0x30u, t110);
    g->eax = rd32(self + 0x80u);
    g->edx = t110;
    t111 = rd32(self + 0x80u);
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057ad1u);
    t112 = cow_stdcall(g, COW_IMG(0x10056ac0u), 1, t110);
    t113 = g->edx;
    eax = t112;
    edx = t113;
    COW_AT(10057ad1)
    wr32(sp0 - 0x30u, eax);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057ad9u);
    t114 = cow_thiscall(g, COW_IMG(0x10062de0u), self, 1, eax);
    t115 = g->edx;
    eax = t114;
    edx = t115;
    COW_AT(10057ad9)
    d116 = (double)rdf32(self + 0x98u);
    if (d116 != (double)rdf32(COW_IMG(0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d116, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
        goto L_10057afc;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d116, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
    COW_AT(10057aec)
    if (rd32(self + 0x88u) != 0u)
    {
        ecx = rd32(self + 0x88u);
        goto L_1005764e;
    }
    COW_AT(10057afa)
L_10057b0c: ;
    COW_AT(10057b0c)
    d118 = (double)rdf32(self + 0x98u);
    if (d118 < (double)rdf32(COW_IMG(0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d118, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
        goto L_100575cf;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d118, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
    COW_AT(10057b23)
    g->ebx = rd32(sp0 - 0x20u);
    g->esi = rd32(sp0 - 0x28u);
    g->edi = rd32(sp0 - 0x2cu);
    g->ebp = rd32(sp0 - 0x24u);
    return eax & 0xffffff00u;
L_1005774a: ;
    COW_AT(1005774a)
    eax = rd32(sp0 + 4u);
    ecx = rd32(rd32(sp0 + 4u));
L_10057766: ;
    COW_AT(10057766)
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x1005776bu);
    t49 = cow_thiscall(g, COW_IMG(0x100539e0u), ecx, 0);
    eax = t49;
    goto L_1005776b;
L_10057752: ;
    COW_AT(10057752)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057757u);
    t47 = cow_thiscall(g, COW_IMG(0x10049560u), ecx, 0);
    t48 = g->edx;
    eax = t47;
    edx = t48;
    COW_AT(10057757)
    if (eax != 0x3du) goto L_10057760;
    COW_AT(1005775c)
    eax = (eax & 0xffffff00u) | 1u;
    goto L_1005776b;
L_10057760: ;
    COW_AT(10057760)
    ecx = rd32(rd32(sp0 + 4u));
    goto L_10057766;
L_10057805: ;
    COW_AT(10057805)
    if ((rd32(ecx + 0x34u) & 0xfu) + (rd8(ecx + 0x36u) & 1u) * 0x10u == 0x14u)
    {
        edi = 6u;
        goto L_1005786c;
    }
    eax = (rd32(ecx + 0x34u) & 0xfu) + (rd8(ecx + 0x36u) & 1u) * 0x10u;
    edx = (rd8(ecx + 0x36u) & 1u) << 4u;
    COW_AT(1005781c)
    if ((int32_t)eax < 1) goto L_10057826;
    COW_AT(10057821)
    if ((int32_t)eax < 14) goto L_1005782b;
L_10057826: ;
    COW_AT(10057826)
    if ((int32_t)eax <= 15)
    {
        edi = 6u;
        goto L_1005786c;
    }
L_1005782b: ;
    COW_AT(1005782b)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057835u);
    t65 = cow_thiscall(g, COW_IMG(0x1003b8b0u), self + 0x34u, 0);
    t66 = g->edx;
    eax = t65;
    edx = t66;
    COW_AT(10057835)
    if (eax == 0u) goto L_1005784d;
    COW_AT(10057839)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057840u);
    t67 = cow_thiscall(g, COW_IMG(0x1003b8b0u), self + 0x34u, 0);
    t68 = g->edx;
    eax = t67;
    edx = t68;
    COW_AT(10057840)
    t69 = rd8(eax + 0xb2u);
    if ((t69 & 2u) != 0u) goto L_10057abd;
L_1005784d: ;
    COW_AT(1005784d)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057854u);
    t70 = cow_thiscall(g, COW_IMG(0x1003b900u), self + 0x34u, 0);
    t71 = g->edx;
    eax = t70;
    edx = t71;
    COW_AT(10057854)
    if (eax == 0u)
    {
        edi = self + 0x34u;
        goto L_1005786c;
    }
    COW_AT(10057858)
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x1005785fu);
    t72 = cow_thiscall(g, COW_IMG(0x1003b900u), self + 0x34u, 0);
    eax = t72;
    COW_AT(1005785f)
    t73 = rd8(eax + 0xb2u);
    if ((t73 & 2u) != 0u) goto L_10057abd;
    edi = self + 0x34u;
L_1005786c: ;
    COW_AT(1005786c)
    if (!(rd32(rd32(rd32(sp0 + 4u)) + 0xd8u) >> 0xcu & 1u))
    {
        eax = rd32(rd32(rd32(sp0 + 4u)) + 0xd8u) >> 0xcu;
        edx = rd32(rd32(sp0 + 4u));
    }
    else
    {
        ecx = rd32(sp0 + 4u);
        edx = rd32(rd32(sp0 + 4u));
    COW_AT(1005787f)
        wr32(sp0 - 0x30u, ecx);
        wr32(sp0 - 0x34u, 1u);
        wr32(sp0 - 0x30u, 0u);
        g->eax = sp0 - 0x30u;
        g->edx = edx;
        g->esp = sp0 - 0x2cu;
        COW_RET(0x10057891u);
        t74 = cow_thiscall_cdecl(g, COW_IMG(0x10057bf0u), self, 2, 1u, 0u);
        t75 = g->edx;
        eax = t74;
        edx = t75;
    COW_AT(10057891)
        wr32(sp0 - 0x38u, eax);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x34u;
        COW_RET(0x10057899u);
        t76 = cow_thiscall_cdecl(g, COW_IMG(0x10057be0u), self, 1, eax);
        t77 = g->edx;
        eax = t76;
        edx = t77;
    COW_AT(10057899)
        wr32(sp0 - 0x3cu, eax);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x3cu;
        COW_RET(0x100578a3u);
        t78 = cow_thiscall(g, COW_IMG(0x10057bd0u), sp0 + 4u, 0);
        t79 = g->edx;
        eax = t78;
        edx = t79;
    COW_AT(100578a3)
        g->ebx = ebx;
        g->eax = eax;
        g->esp = sp0 - 0x2cu;
        COW_RET(0x100578aau);
        t80 = cow_fastcall(g, COW_IMG(0x10053a00u), eax, edx, 4, rd32(sp0 - 0x3cu), rd32(sp0 - 0x38u), rd32(sp0 - 0x34u), rd32(sp0 - 0x30u));
        t81 = g->edx;
        eax = t80;
        edx = t81;
    }
    COW_AT(100578aa)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x100578b5u);
    t82 = cow_thiscall(g, COW_IMG(0x100539e0u), rd32(rd32(sp0 + 4u)), 0);
    t83 = g->edx;
    eax = t82;
    edx = t83;
    COW_AT(100578b5)
    if ((uint8_t)eax != 0u) goto L_100578ea;
    COW_AT(100578b9)
    g->eax = rd32(sp0 + 4u);
    g->edx = rd32(self + 0x88u);
    t84 = rd32(sp0 + 4u);
    t85 = rd32(self + 0x88u);
    t86 = rd16(rd32(self + 0x88u) + 6u);
    g->esp = sp0 - 0x2cu;
    COW_RET(0x100578ceu);
    t87 = cow_thiscall(g, COW_IMG(0x100493b0u), rd32(t84), 0);
    t88 = g->edx;
    eax = t87;
    edx = t88;
    edi = (edi & 0xffff0000u) | t86;
    COW_AT(100578ce)
    t89 = eax + (uint32_t)(int16_t)edi;
    wr32(sp0 - 0x18u, t89);
    d90 = (double)rdf32(sp0 - 0x1cu);
    if ((double)(int32_t)t89 < d90) goto L_10057abd;
    eax = (t89 & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)(int32_t)t89, d90, 0u);
L_100578ea: ;
    COW_AT(100578ea)
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x100578f4u);
    t91 = cow_thiscall(g, COW_IMG(0x1003b6d0u), self + 0x34u, 0);
    eax = t91;
    COW_AT(100578f4)
    wr32(sp0 - 0x30u, 1u);
    g->eax = eax;
    g->edx = rd32(sp0 + 4u);
    t92 = rd32(sp0 + 4u);
    t93 = rd32(rd32(sp0 + 4u));
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057905u);
    t94 = cow_thiscall_cdecl(g, COW_IMG(0x1003b700u), self + 0x34u, 1, 1u);
    t95 = g->edx;
    edx = t95;
    ebx = t93;
    ebp = eax;
    eax = t94;
    COW_AT(10057905)
    wr32(sp0 - 0x34u, eax);
    wr32(sp0 - 0x38u, ebp);
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x1005790eu);
    t96 = cow_thiscall(g, COW_IMG(0x100536c0u), ebx, 3, ebp, eax, rd32(sp0 - 0x30u));
    eax = t96;
    COW_AT(1005790e)
    if ((rd32(rd32(rd32(sp0 + 4u)) + 0x34u) & 0xfu) + (rd8(rd32(rd32(sp0 + 4u)) + 0x36u) & 1u) * 0x10u == 0x14u)
    {
        edx = rd32(rd32(rd32(sp0 + 4u)) + 0x34u) & 0xfu;
        edi = eax;
    }
    else
    {
        edx = rd32(rd32(rd32(sp0 + 4u)) + 0x34u) & 0xfu;
        edi = eax;
        eax = (rd32(rd32(rd32(sp0 + 4u)) + 0x34u) & 0xfu) + (rd8(rd32(rd32(sp0 + 4u)) + 0x36u) & 1u) * 0x10u;
    COW_AT(10057935)
        if ((int32_t)eax < 1) goto L_1005793f;
    COW_AT(1005793a)
        if ((int32_t)eax < 14) goto L_10057944;
L_1005793f: ;
    COW_AT(1005793f)
        if ((int32_t)eax <= 15) goto L_10057947;
L_10057944: ;
    COW_AT(10057944)
        wr32(edi + 0x64u, self);
    }
L_10057947: ;
    COW_AT(10057947)
    g->eax = rd32(sp0 + 4u);
    t97 = rd32(sp0 + 4u);
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057952u);
    t98 = cow_thiscall(g, COW_IMG(0x100539e0u), rd32(t97), 0);
    eax = t98;
    COW_AT(10057952)
    if ((uint8_t)eax == 0u)
    {
    COW_AT(1005795a)
        t99 = rd32(edi + 0xd8u);
        if (t99 >> 0xcu & 1u)
        {
            ebx = t99;
        }
        else
        {
            ebx = t99;
    COW_AT(1005796e)
            d100 = (double)rdf32(edi + 0xd0u);
            if (d100 != (double)rdf32(COW_IMG(0x103295d8u)))
            {
    COW_AT(10057988)
                eax = 0u;
            }
            else
            {
    COW_AT(10057981)
                eax = 1u;
            }
    COW_AT(1005798a)
            t101 = eax + (uint32_t)(int16_t)rd16(rd32(self + 0x88u) + 6u);
            wr32(sp0 - 0x18u, t101);
            t102 = rd32(self + 0x88u);
            wrf32(edi + 0xd0u, (float)(double)(int32_t)t101);
            d103 = (double)rdf32(sp0 - 0x1cu);
            fpush(g, d103);
            g->esp = sp0 - 0x2cu;
            COW_RET(0x100579adu);
            t104 = cow_call_regs(g, COW_IMG(0x10311c6cu), eax, g->ecx, g->edx, 1, 0);
            eax = t104;
    COW_AT(100579ad)
            t105 = ((eax << 0xeu ^ ebx) & 0xfffc000u) ^ ebx;
            wr32(edi + 0xd8u, t105);
        }
    }
    goto L_10057abd;
L_100579c4: ;
    COW_AT(100579c4)
    if (rd32(eax + 0xcu) == 0u) goto L_100579d0;
    ecx = rd32(eax + 0xcu);
    COW_AT(100579cb)
    t30 = rd32(ecx);
    if (t30 != 0u) goto L_10057a0e;
L_100579d0: ;
    COW_AT(100579d0)
    t36 = rd32(eax + 8u);
    wr32(sp0 - 0x30u, t36);
    wr32(sp0 - 0x34u, 7u);
    wr32(sp0 - 0x38u, sp0 - 0x10u);
    g->eax = t36;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x100579e8u);
    t37 = cow_thiscall(g, COW_IMG(0x10072290u), rd32(rd32(self + 0x80u)), 3, sp0 - 0x10u, 7u, t36);
    eax = t37;
    COW_AT(100579e8)
    wr32(rd32(self + 0x88u) + 0xcu, rd32(eax));
    if (rd32(rd32(self + 0x88u) + 0xcu) == 0u) goto L_10057abd;
    eax = rd32(self + 0x88u);
    ecx = rd32(rd32(self + 0x88u) + 0xcu);
    COW_AT(10057a04)
    t38 = rd32(ecx);
    if (t38 != 0u) goto L_100579c4;
    COW_AT(10057a09)
    goto L_10057abd;
L_10057a0e: ;
    COW_AT(10057a0e)
    eax = (eax & 0xffffff00u) | rd8(rd32(self + 0x88u));
    edx = rd32(self + 0x88u);
    edi = rd32(ecx);
L_10057aa4: ;
    COW_AT(10057aa4)
    g->edx = edx;
    d31 = (double)rdf32(sp0 - 0x1cu);
    fpush(g, d31);
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057aadu);
    t32 = cow_call_regs(g, COW_IMG(0x10311c6cu), eax, g->ecx, g->edx, 1, 0);
    t33 = g->edx;
    eax = t32;
    edx = t33;
    COW_AT(10057aad)
    wr32(sp0 - 0x30u, eax);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057ab5u);
    t34 = cow_thiscall_cdecl(g, COW_IMG(0x10062770u), self, 1, eax);
    t35 = g->edx;
    eax = t34;
    edx = t35;
    COW_AT(10057ab5)
    wr32(sp0 - 0x34u, eax);
    g->ebx = ebx;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057abdu);
    cow_call_regs(g, COW_IMG(0x10056b20u), eax, edi, g->edx, 0, 2, eax, rd32(sp0 - 0x30u));
    goto L_10057abd;
L_10057a1d: ;
    COW_AT(10057a1d)
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057a25u);
    t24 = cow_thiscall(g, COW_IMG(0x1003b8b0u), self + 0x34u, 0);
    eax = t24;
    COW_AT(10057a25)
    t25 = rd32(rd32(self + 0x88u) + 8u);
    wr32(sp0 - 0x30u, t25);
    ecx = sp0 - 0xcu;
    loc_30 = t25;
L_10057a8f: ;
    COW_AT(10057a8f)
    wr32(sp0 - 0x34u, 7u);
    wr32(sp0 - 0x38u, ecx);
    g->eax = eax;
    g->edx = rd32(eax);
    t26 = rd32(eax);
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057a9cu);
    t27 = cow_thiscall(g, rd32(t26 + 0x1ecu), eax, 3, ecx, 7u, loc_30);
    t28 = g->ecx;
    t29 = g->edx;
    eax = t27;
    ecx = t28;
    edx = t29;
    COW_AT(10057a9c)
    if (rd32(eax) == 0u) goto L_10057abd;
    eax = rd32(eax);
    COW_AT(10057aa2)
    edi = rd32(eax);
    goto L_10057aa4;
L_10057a35: ;
    COW_AT(10057a35)
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057a3du);
    t14 = cow_thiscall(g, COW_IMG(0x1003b8b0u), self + 0x34u, 0);
    eax = t14;
    COW_AT(10057a3d)
    t15 = rd32(rd32(self + 0x88u) + 8u);
    wr32(sp0 - 0x30u, t15);
    wr32(sp0 - 0x34u, 7u);
    wr32(sp0 - 0x38u, sp0 - 8u);
    g->eax = eax;
    g->edx = rd32(eax);
    t16 = rd32(eax);
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057a58u);
    t17 = cow_thiscall(g, rd32(t16 + 0x1ecu), eax, 3, sp0 - 8u, 7u, t15);
    t18 = g->edx;
    eax = t17;
    edx = t18;
    COW_AT(10057a58)
    if (rd32(eax) != 0u)
    {
        eax = rd32(eax);
    COW_AT(10057a5e)
        g->eax = eax;
        g->edx = edx;
        t19 = rd32(eax);
        g->esp = sp0 - 0x2cu;
        COW_RET(0x10057a67u);
        t20 = cow_thiscall(g, COW_IMG(0x100627d0u), self, 0);
        t21 = g->edx;
        eax = t20;
        edx = t21;
        edi = t19;
    COW_AT(10057a67)
        wr32(sp0 - 0x30u, eax);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x2cu;
        COW_RET(0x10057a6fu);
        t22 = cow_thiscall_cdecl(g, COW_IMG(0x10062770u), self, 1, eax);
        t23 = g->edx;
        eax = t22;
        edx = t23;
    COW_AT(10057a6f)
        wr32(sp0 - 0x34u, eax);
        g->esp = sp0 - 0x2cu;
        COW_RET(0x10057a77u);
        cow_thiscall(g, COW_IMG(0x10056ef0u), edi, 2, eax, rd32(sp0 - 0x30u));
    COW_AT(10057a77)
    }
    goto L_10057abd;
L_10057a79: ;
    COW_AT(10057a79)
    g->eax = eax;
    g->esp = sp0 - 0x2cu;
    COW_RET(0x10057a81u);
    t12 = cow_thiscall(g, COW_IMG(0x1003b8b0u), self + 0x34u, 0);
    eax = t12;
    COW_AT(10057a81)
    t13 = rd32(rd32(self + 0x88u) + 8u);
    wr32(sp0 - 0x30u, t13);
    ecx = sp0 - 4u;
    loc_30 = t13;
    goto L_10057a8f;
L_10057afc: ;
    COW_AT(10057afc)
    d117 = fr(g, (double)rdf32(self + 0x98u) - (double)rdf32(sp0 - 0x1cu));
    wrf32(self + 0x98u, (float)d117);
    goto L_10057b0c;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_100575a0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x100575cfu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100575e2u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100575f8u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057610u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057619u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057620u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057628u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057631u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005763du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057646u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005764eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057683u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057692u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100576a2u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100576b4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100576bbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100576c7u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100576ceu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100576e6u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        wr32(sp0 - 0x38u, sp0 - 0x14u);
        (void)sp0;
        return 1;
    }
    case 0x100576f1u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057706u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057710u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057717u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005772cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057730u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005773cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057740u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005774au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057752u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057757u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005775cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057760u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057766u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005776bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005778du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = 6u;
        (void)sp0;
        return 1;
    }
    case 0x10057792u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = 6u;
        (void)sp0;
        return 1;
    }
    case 0x10057797u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = 6u;
        (void)sp0;
        return 1;
    }
    case 0x1005779cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = 6u;
        (void)sp0;
        return 1;
    }
    case 0x100577a0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100577aau:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = self + 0x34u;
        (void)sp0;
        return 1;
    }
    case 0x100577b9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100577c8u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100577d4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100577dfu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100577eau:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100577f3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057800u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057805u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = 6u;
        (void)sp0;
        return 1;
    }
    case 0x1005781cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = 6u;
        (void)sp0;
        return 1;
    }
    case 0x10057821u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = 6u;
        (void)sp0;
        return 1;
    }
    case 0x10057826u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = 6u;
        (void)sp0;
        return 1;
    }
    case 0x1005782bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057835u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = self + 0x34u;
        (void)sp0;
        return 1;
    }
    case 0x10057839u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = self + 0x34u;
        (void)sp0;
        return 1;
    }
    case 0x10057840u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = self + 0x34u;
        (void)sp0;
        return 1;
    }
    case 0x1005784du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = self + 0x34u;
        (void)sp0;
        return 1;
    }
    case 0x10057854u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = self + 0x34u;
        (void)sp0;
        return 1;
    }
    case 0x10057858u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = self + 0x34u;
        (void)sp0;
        return 1;
    }
    case 0x1005785fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = self + 0x34u;
        (void)sp0;
        return 1;
    }
    case 0x1005786cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005787fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057891u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x34u;
        wr32(sp0 - 0x34u, 1u);
        (void)sp0;
        return 1;
    }
    case 0x10057899u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x38u;
        (void)sp0;
        return 1;
    }
    case 0x100578a3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x3cu;
        (void)sp0;
        return 1;
    }
    case 0x100578aau:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100578b5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100578b9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100578ceu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100578eau:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100578f4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        g->esp = sp0 - 0x2cu;
        g->edi = self + 0x34u;
        (void)sp0;
        return 1;
    }
    case 0x10057905u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x30u;
        (void)sp0;
        return 1;
    }
    case 0x1005790eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057935u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005793au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005793fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057944u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057947u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057952u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005795au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005796eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057981u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057988u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x1005798au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100579adu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100579c4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100579cbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100579d0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x100579e8u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        wr32(sp0 - 0x38u, sp0 - 0x10u);
        (void)sp0;
        return 1;
    }
    case 0x10057a04u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057a09u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057a0eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057a1du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057a25u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057a35u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057a3du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057a58u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        wr32(sp0 - 0x38u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10057a5eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        wr32(sp0 - 0x38u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10057a67u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        wr32(sp0 - 0x38u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10057a6fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x30u;
        wr32(sp0 - 0x38u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10057a77u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        wr32(sp0 - 0x38u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x10057a79u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057a81u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057a8fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x30u;
        (void)sp0;
        return 1;
    }
    case 0x10057a9cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057aa2u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057aa4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057aadu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057ab5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x30u;
        (void)sp0;
        return 1;
    }
    case 0x10057abdu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057ad1u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057ad9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057aecu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057afau:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057afcu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057b0cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    case 0x10057b23u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x2cu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_100575a0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_100575a0(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
