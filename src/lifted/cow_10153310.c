/* f_0x10153310 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=6 */
/* COW_FRAME_ANSWER 2 of 4 */
uint32_t cow_fn_10153310(Guest* g)
{
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_11c;
    uint32_t loc_120;
    uint32_t loc_128;
    uint32_t loc_12c;
    uint32_t loc_130;
    uint32_t loc_134;
    uint32_t loc_138;
    uint32_t loc_13c;
    uint32_t loc_140;
    uint32_t loc_144;
    uint32_t loc_d0;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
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
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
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
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    unsigned zf;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 348u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10153342u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; in_edi = rd32(sp0 - 0x12cu); in_ebp = rd32(sp0 - 0x128u); g->ebp = rd32(sp0 - 0x128u); g->edi = rd32(sp0 - 0x12cu); goto E_10153342;
    case 0x1015334fu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; in_edi = rd32(sp0 - 0x12cu); in_ebp = rd32(sp0 - 0x128u); g->ebp = rd32(sp0 - 0x128u); g->edi = rd32(sp0 - 0x12cu); goto E_1015334f;
    case 0x10153363u: eax = g->eax; ecx = g->ecx; in_ebx = g->ebx; ebp = g->ebp; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; in_esi = rd32(sp0 - 0x130u); in_edi = rd32(sp0 - 0x12cu); in_ebp = rd32(sp0 - 0x128u); g->ebp = rd32(sp0 - 0x128u); g->edi = rd32(sp0 - 0x12cu); g->esi = rd32(sp0 - 0x130u); goto E_10153363;
    case 0x10153364u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); loc_12c = rd32(sp0 - 0x12cu); loc_128 = rd32(sp0 - 0x128u); loc_120 = rd32(sp0 - 0x120u); loc_11c = rd32(sp0 - 0x11cu); loc_d0 = rd32(sp0 - 0xd0u); goto E_10153364;
    case 0x1015336du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015336d;
    case 0x10153374u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153374;
    case 0x10153382u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153382;
    case 0x1015338fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015338f;
    case 0x101533a5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101533a5;
    case 0x101533abu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101533ab;
    case 0x101533b2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101533b2;
    case 0x101533c4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101533c4;
    case 0x101533d1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101533d1;
    case 0x101533f1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101533f1;
    case 0x10153406u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153406;
    case 0x1015340du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015340d;
    case 0x10153426u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153426;
    case 0x10153430u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153430;
    case 0x10153439u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153439;
    case 0x1015344bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015344b;
    case 0x10153456u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153456;
    case 0x10153485u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153485;
    case 0x10153490u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153490;
    case 0x10153499u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153499;
    case 0x101534afu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101534af;
    case 0x101534c0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101534c0;
    case 0x101534d1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101534d1;
    case 0x101534e5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101534e5;
    case 0x101534e7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101534e7;
    case 0x101534fbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101534fb;
    case 0x10153503u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153503;
    case 0x10153517u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153517;
    case 0x1015351du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015351d;
    case 0x10153525u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153525;
    case 0x10153532u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153532;
    case 0x1015353au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015353a;
    case 0x10153547u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153547;
    case 0x1015354bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015354b;
    case 0x1015354fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015354f;
    case 0x1015355cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015355c;
    case 0x10153564u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153564;
    case 0x1015356cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015356c;
    case 0x10153572u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153572;
    case 0x1015357au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015357a;
    case 0x10153582u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153582;
    case 0x10153588u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153588;
    case 0x1015359eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015359e;
    case 0x101535abu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101535ab;
    case 0x101535bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101535bb;
    case 0x101535ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_d0 = rd32(sp0 - 0xd0u); goto E_101535ce;
    case 0x101535d2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_d0 = rd32(sp0 - 0xd0u); goto E_101535d2;
    case 0x101535e0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101535e0;
    case 0x101535eau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_d0 = rd32(sp0 - 0xd0u); goto E_101535ea;
    case 0x101535f1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101535f1;
    case 0x101535fdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101535fd;
    case 0x10153604u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153604;
    case 0x1015361au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015361a;
    case 0x1015363fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015363f;
    case 0x10153646u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153646;
    case 0x1015364fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015364f;
    case 0x1015365au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015365a;
    case 0x10153670u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153670;
    case 0x1015368bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015368b;
    case 0x101536aau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101536aa;
    case 0x101536b7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101536b7;
    case 0x101536c9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101536c9;
    case 0x101536e1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101536e1;
    case 0x101536f7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101536f7;
    case 0x10153708u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153708;
    case 0x10153719u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153719;
    case 0x1015372eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015372e;
    case 0x10153738u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153738;
    case 0x10153748u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153748;
    case 0x1015374du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015374d;
    case 0x10153752u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153752;
    case 0x1015375bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015375b;
    case 0x1015375eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015375e;
    case 0x10153764u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153764;
    case 0x10153769u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153769;
    case 0x10153770u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153770;
    case 0x1015377cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015377c;
    case 0x10153787u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153787;
    case 0x1015378fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015378f;
    case 0x101537a0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101537a0;
    case 0x101537adu: ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101537ad;
    case 0x101537b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101537b0;
    case 0x101537bau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101537ba;
    case 0x101537c1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101537c1;
    case 0x101537c3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101537c3;
    case 0x101537d2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101537d2;
    case 0x101537ddu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); goto E_101537dd;
    case 0x101537e0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101537e0;
    case 0x101537e5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101537e5;
    case 0x101537e7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101537e7;
    case 0x101537f6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101537f6;
    case 0x10153804u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153804;
    case 0x10153809u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153809;
    case 0x10153811u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153811;
    case 0x10153816u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153816;
    case 0x1015381fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015381f;
    case 0x1015382au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015382a;
    case 0x10153838u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153838;
    case 0x10153853u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153853;
    case 0x1015385cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015385c;
    case 0x1015386au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015386a;
    case 0x10153878u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153878;
    case 0x10153883u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153883;
    case 0x1015388fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015388f;
    case 0x10153898u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153898;
    case 0x1015389du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015389d;
    case 0x101538a6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101538a6;
    case 0x101538b1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101538b1;
    case 0x101538bfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101538bf;
    case 0x101538c8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101538c8;
    case 0x101538ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101538ce;
    case 0x101538dau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101538da;
    case 0x101538e5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101538e5;
    case 0x101538edu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101538ed;
    case 0x101538f2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101538f2;
    case 0x101538feu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101538fe;
    case 0x10153909u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153909;
    case 0x10153911u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153911;
    case 0x10153914u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_144 = rd32(sp0 - 0x144u); loc_140 = rd32(sp0 - 0x140u); goto E_10153914;
    case 0x1015391du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015391d;
    case 0x1015392bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015392b;
    case 0x10153939u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153939;
    case 0x10153944u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153944;
    case 0x10153950u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153950;
    case 0x10153959u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153959;
    case 0x1015397au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015397a;
    case 0x10153984u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10153984;
    case 0x1015399au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1015399a;
    case 0x101539adu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101539ad;
    case 0x101539b6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_120 = rd32(sp0 - 0x120u); loc_11c = rd32(sp0 - 0x11cu); loc_d0 = rd32(sp0 - 0xd0u); goto E_101539b6;
    case 0x101539c5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_120 = rd32(sp0 - 0x120u); loc_11c = rd32(sp0 - 0x11cu); loc_d0 = rd32(sp0 - 0xd0u); goto E_101539c5;
    case 0x101539cau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_130 = rd32(sp0 - 0x130u); loc_12c = rd32(sp0 - 0x12cu); loc_128 = rd32(sp0 - 0x128u); loc_120 = rd32(sp0 - 0x120u); loc_11c = rd32(sp0 - 0x11cu); loc_d0 = rd32(sp0 - 0xd0u); goto E_101539ca;
    case 0x101539dau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_12c = rd32(sp0 - 0x12cu); loc_128 = rd32(sp0 - 0x128u); goto E_101539da;
    case 0x101539e7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_101539e7;
    default: break;
    }
#endif

    COW_AT(10153310)
    wr32(sp0 - 0x128u, in_ebp);
    wr32(sp0 - 0x12cu, in_edi);
    t1 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x130u, t1);
    t2 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x134u, t2);
    wr32(sp0 - 0x11cu, 0u);
    wr8(sp0 - 0x123u, 0u);
    wr8(sp0 - 0x121u, 0u);
    wr8(sp0 - 0x122u, 0u);
    g->eax = t1;
    g->ecx = t2;
    g->edx = in_edx;
    g->esp = sp0 - 0x12cu;
    COW_RET(0x10153342u);
    t3 = cow_cdecl(g, COW_IMG(0x10152ef0u), 2, t2, t1);
    t4 = g->ecx;
    t5 = g->edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    COW_AT(10153342)
    if (eax == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        loc_128 = in_ebp;
        loc_12c = in_edi;
        goto L_101539da;
    }
    ebp = eax;
    COW_AT(1015334f)
    wr32(sp0 - 0x130u, in_esi);
    wr32(sp0 - 0x120u, 0u);
    if (rd8(ebp) == 0u)
    {
        edx = 0u;
        ebx = in_ebx;
        edi = 0u;
        loc_128 = in_ebp;
        loc_12c = in_edi;
        loc_130 = in_esi;
        loc_120 = 0u;
        goto L_101539ca;
    }
    eax = (eax & 0xffffff00u) | rd8(ebp);
    COW_AT(10153363)
    wr32(sp0 - 0x134u, in_ebx);
    edx = 0u;
    esi = 0u;
    loc_128 = in_ebp;
    loc_12c = in_edi;
    loc_130 = in_esi;
    loc_120 = 0u;
    loc_134 = in_ebx;
    loc_11c = rd32(sp0 - 0x11cu);
    loc_d0 = rd32(sp0 - 0xd0u);
L_10153364: ;
    COW_AT(10153364)
    wr32(sp0 - 0x138u, ebp + esi);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015336du);
    t6 = cow_cdecl(g, COW_IMG(0x101532f0u), 1, ebp + esi);
    t7 = g->ecx;
    t8 = g->edx;
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = ebp + esi;
    COW_AT(1015336d)
    if (eax != 0u) goto L_101533a5;
    COW_AT(10153374)
    if ((int32_t)(edx + 1u) < (int32_t)rd32(sp0 + 8u))
    {
        eax = edx + 1u;
        ecx = rd32(sp0 + 8u);
    COW_AT(1015338f)
        wr32(sp0 - 0x120u, eax);
        t9 = rd8(edi);
        wr8(edx + rd32(sp0 + 4u), (uint8_t)t9);
        ecx = (ecx & 0xffffff00u) | t9;
        esi = esi + 1u;
        loc_11c = rd32(sp0 - 0x11cu);
        loc_120 = rd32(sp0 - 0x120u);
        loc_d0 = rd32(sp0 - 0xd0u);
    }
    else
    {
        eax = edx + 1u;
        ecx = rd32(sp0 + 8u);
    COW_AT(10153382)
        wr32(sp0 - 0x11cu, 0xffffffffu);
        loc_11c = 0xffffffffu;
        loc_120 = rd32(sp0 - 0x120u);
        loc_d0 = rd32(sp0 - 0xd0u);
    }
L_101539b6: ;
    COW_AT(101539b6)
    if (rd8(ebp + esi) != 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(ebp + esi);
        edx = loc_120;
        loc_128 = rd32(sp0 - 0x128u);
        loc_12c = rd32(sp0 - 0x12cu);
        loc_130 = rd32(sp0 - 0x130u);
        loc_134 = rd32(sp0 - 0x134u);
        goto L_10153364;
    }
    edx = loc_120;
    COW_AT(101539c5)
    ebx = rd32(sp0 - 0x134u);
    edi = loc_11c;
    loc_128 = rd32(sp0 - 0x128u);
    loc_12c = rd32(sp0 - 0x12cu);
    loc_130 = rd32(sp0 - 0x130u);
L_101539ca: ;
    COW_AT(101539ca)
    wr8(edx + rd32(sp0 + 4u), 0u);
    if ((int32_t)edi < 0)
    {
        esi = loc_130;
        goto L_101539e7;
    }
    esi = loc_130;
    loc_128 = rd32(sp0 - 0x128u);
    loc_12c = rd32(sp0 - 0x12cu);
L_101539da: ;
    COW_AT(101539da)
    g->ebx = ebx;
    g->esi = esi;
    g->edi = loc_12c;
    g->ebp = loc_128;
    g->edx = edx;
    return rd32(sp0 - 0x120u);
L_101533a5: ;
    COW_AT(101533a5)
    wr32(sp0 - 0x138u, edi);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x101533abu);
    t10 = cow_cdecl(g, COW_IMG(0x10153130u), 1, edi);
    t11 = g->ecx;
    t12 = g->edx;
    eax = t10;
    ecx = t11;
    edx = t12;
    COW_AT(101533ab)
    if ((uint8_t)eax != 0u) goto L_101533f1;
    COW_AT(101533b2)
    if ((int32_t)(rd32(sp0 - 0x120u) + 2u) < (int32_t)rd32(sp0 + 8u))
    {
        eax = rd32(sp0 - 0x120u);
        edx = rd32(sp0 - 0x120u) + 2u;
    COW_AT(101533d1)
        t13 = rd32(sp0 + 4u);
        t14 = rd8(edi);
        wr8(eax + t13, (uint8_t)t14);
        wr8(eax + t13 + 1u, rd8(ebp + esi + 1u));
        wr32(sp0 - 0x120u, eax + 2u);
        ecx = t13;
        esi = esi + 2u;
        loc_11c = rd32(sp0 - 0x11cu);
        loc_120 = eax + 2u;
        eax = eax + 2u;
        loc_d0 = rd32(sp0 - 0xd0u);
    }
    else
    {
        eax = rd32(sp0 - 0x120u);
        ecx = rd32(sp0 + 8u);
    COW_AT(101533c4)
        wr32(sp0 - 0x11cu, 0xffffffffu);
        loc_11c = 0xffffffffu;
        loc_120 = rd32(sp0 - 0x120u);
        loc_d0 = rd32(sp0 - 0xd0u);
    }
    goto L_101539b6;
L_101533f1: ;
    COW_AT(101533f1)
    if ((uint32_t)(int8_t)rd8(ebp + esi + 2u) + 0x7fu > 0xdu)
    {
        eax = (uint32_t)(int8_t)rd8(ebp + esi + 2u) + 0x7fu;
        esi = esi + 3u;
        loc_11c = rd32(sp0 - 0x11cu);
        loc_120 = rd32(sp0 - 0x120u);
        loc_d0 = rd32(sp0 - 0xd0u);
        goto L_101539b6;
    }
    eax = (uint32_t)(int8_t)rd8(ebp + esi + 2u) + 0x7fu;
    esi = esi + 3u;
    COW_AT(10153406)
    t15 = rd32(COW_IMG(0x101539f4u) + eax * 4u);
    switch (t15 - RD)
    {
    case 0x1015340du: goto L_1015340d;
    case 0x10153499u: goto L_10153499;
    case 0x10153517u: goto L_10153517;
    case 0x1015351du: goto L_1015351d;
    case 0x10153532u: goto L_10153532;
    case 0x1015353au: goto L_1015353a;
    case 0x10153547u: goto L_10153547;
    case 0x1015355cu: goto L_1015355c;
    case 0x10153572u: goto L_10153572;
    case 0x10153588u: goto L_10153588;
    case 0x101535f1u: goto L_101535f1;
    case 0x10153604u: goto L_10153604;
    case 0x1015365au: goto L_1015365a;
    case 0x101536e1u: goto L_101536e1;
    default: rt_fatal(g, COW_IMG(0x10153406u), "switch");
    }
    return 0;
L_1015340d: ;
    COW_AT(1015340d)
    t132 = rd8(ebp + esi) & 0x7fu;
    wr32(sp0 - 0xf0u, t132);
    wr32(sp0 - 0x138u, t132);
    wr32(sp0 - 0x13cu, rd32(COW_IMG(0x10578548u)));
    g->eax = rd32(COW_IMG(0x10578548u));
    t133 = rd32(COW_IMG(0x10578548u));
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153426u);
    t134 = cow_cdecl(g, COW_IMG(0x10153100u), 2, t133, t132);
    eax = t134;
    esi = esi + 2u;
    COW_AT(10153426)
    if ((int16_t)eax > 0)
    {
        eax = (uint32_t)(int16_t)eax;
    COW_AT(10153430)
        ebx = eax;
        edi = sp0 - 0x40u;
L_10153439: ;
    COW_AT(10153439)
        t135 = rd32(sp0 + 0x18u);
        wr32(sp0 - 0x138u, t135);
        wr32(sp0 - 0x13cu, ebp + esi);
        wr32(sp0 - 0x140u, edi);
        g->eax = eax;
        g->esp = sp0 - 0x134u;
        COW_RET(0x1015344bu);
        t136 = cow_cdecl(g, COW_IMG(0x101531d0u), 3, edi, ebp + esi, t135);
        eax = t136;
    COW_AT(1015344b)
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = eax + esi;
            edi = edi + 4u;
            goto L_10153439;
        }
        esi = eax + esi;
    }
    COW_AT(10153456)
    wr32(sp0 - 0x138u, sp0 - 0x40u);
    wr32(sp0 - 0x13cu, 0u);
    t137 = rd32(sp0 - 0xf0u);
    wr32(sp0 - 0x140u, t137);
    wr32(sp0 - 0x144u, 0u);
    t138 = rd32(sp0 + 8u) - rd32(sp0 - 0x120u);
    wr32(sp0 - 0x148u, t138);
    t139 = rd32(sp0 + 4u) + rd32(sp0 - 0x120u);
    wr32(sp0 - 0x14cu, t139);
    g->eax = rd32(sp0 + 4u);
    g->ecx = t139;
    t140 = rd32(sp0 + 4u);
    t141 = rd32(sp0 - 0x120u);
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153485u);
    t142 = cow_cdecl(g, COW_IMG(0x10153310u), 6, t139, t138, 0u, t137, 0u, sp0 - 0x40u);
    t143 = g->ecx;
    eax = t142;
    ecx = t143;
    edi = t141;
    COW_AT(10153485)
    if ((int32_t)eax >= 0) goto L_1015364f;
    COW_AT(10153490)
    wr32(sp0 - 0x11cu, eax);
    loc_11c = eax;
    loc_120 = rd32(sp0 - 0x120u);
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_10153499: ;
    COW_AT(10153499)
    t128 = rd32(sp0 + 0x18u);
    wr32(sp0 - 0x138u, t128);
    wr32(sp0 - 0x13cu, ebp + esi);
    wr32(sp0 - 0x140u, sp0 - 0xf4u);
    g->eax = sp0 - 0xf4u;
    g->esp = sp0 - 0x134u;
    COW_RET(0x101534afu);
    t129 = cow_cdecl(g, COW_IMG(0x101531d0u), 3, sp0 - 0xf4u, ebp + esi, t128);
    eax = t129;
    edi = t128;
    COW_AT(101534af)
    wr32(sp0 - 0x144u, edi);
    t130 = eax + ebp + esi;
    wr32(sp0 - 0x148u, t130);
    wr32(sp0 - 0x14cu, sp0 - 0xecu);
    g->eax = eax;
    g->esp = sp0 - 0x140u;
    COW_RET(0x101534c0u);
    t131 = cow_cdecl(g, COW_IMG(0x101531d0u), 3, sp0 - 0xecu, t130, edi);
    esi = eax + esi;
    eax = t131;
    COW_AT(101534c0)
    if (rd32(sp0 - 0xf4u) != rd32(sp0 - 0xecu))
    {
        ecx = rd32(sp0 - 0xecu);
        esi = eax + esi;
        eax = rd32(sp0 - 0xf4u);
        sf = (int32_t)(rd32(sp0 - 0xf4u) - rd32(sp0 - 0xecu)) < 0;
        of = ((rd32(sp0 - 0xf4u) ^ rd32(sp0 - 0xecu)) & (rd32(sp0 - 0xf4u) ^ rd32(sp0 - 0xf4u) - rd32(sp0 - 0xecu))) >> 0x1fu;
    COW_AT(101534e5)
        if (sf == of)
        {
    COW_AT(101534fb)
            if ((int32_t)eax <= (int32_t)ecx)
            {
                loc_11c = rd32(sp0 - 0x11cu);
                loc_120 = rd32(sp0 - 0x120u);
                loc_d0 = rd32(sp0 - 0xd0u);
            }
            else
            {
    COW_AT(10153503)
                wr8(sp0 - 0x123u, 0u);
                wr8(sp0 - 0x121u, 0u);
                wr8(sp0 - 0x122u, 1u);
                loc_11c = rd32(sp0 - 0x11cu);
                loc_120 = rd32(sp0 - 0x120u);
                loc_d0 = rd32(sp0 - 0xd0u);
            }
        }
        else
        {
    COW_AT(101534e7)
            wr8(sp0 - 0x123u, 0u);
            wr8(sp0 - 0x121u, 1u);
            wr8(sp0 - 0x122u, 0u);
            loc_11c = rd32(sp0 - 0x11cu);
            loc_120 = rd32(sp0 - 0x120u);
            loc_d0 = rd32(sp0 - 0xd0u);
        }
    }
    else
    {
        ecx = rd32(sp0 - 0xecu);
        esi = eax + esi;
        eax = rd32(sp0 - 0xf4u);
    COW_AT(101534d1)
        wr8(sp0 - 0x123u, 1u);
        wr8(sp0 - 0x121u, 0u);
        wr8(sp0 - 0x122u, 0u);
        loc_11c = rd32(sp0 - 0x11cu);
        loc_120 = rd32(sp0 - 0x120u);
        loc_d0 = rd32(sp0 - 0xd0u);
    }
    goto L_101539b6;
L_10153517: ;
    COW_AT(10153517)
    eax = (eax & 0xffffff00u) | rd8(sp0 - 0x123u);
L_1015354b: ;
    COW_AT(1015354b)
    if ((uint8_t)eax == 0u) goto L_10153582;
    COW_AT(1015354f)
    ecx = (uint32_t)(int8_t)rd8(ebp + esi);
    esi = esi + (uint32_t)(int8_t)rd8(ebp + esi) + 1u;
    loc_11c = rd32(sp0 - 0x11cu);
    loc_120 = rd32(sp0 - 0x120u);
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_1015351d: ;
    COW_AT(1015351d)
    if (rd8(sp0 - 0x123u) != 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(sp0 - 0x123u);
        goto L_10153582;
    }
    eax = (eax & 0xffffff00u) | rd8(sp0 - 0x123u);
L_10153525: ;
    COW_AT(10153525)
    esi = esi + (uint32_t)(int8_t)rd8(ebp + esi) + 1u;
    loc_11c = rd32(sp0 - 0x11cu);
    loc_120 = rd32(sp0 - 0x120u);
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_10153532: ;
    COW_AT(10153532)
    if (rd8(sp0 - 0x122u) == 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(sp0 - 0x122u);
        goto L_10153582;
    }
L_1015353a: ;
    COW_AT(1015353a)
    eax = (uint32_t)(int8_t)rd8(ebp + esi);
    esi = esi + (uint32_t)(int8_t)rd8(ebp + esi) + 1u;
    loc_11c = rd32(sp0 - 0x11cu);
    loc_120 = rd32(sp0 - 0x120u);
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_10153547: ;
    COW_AT(10153547)
    eax = (eax & 0xffffff00u) | rd8(sp0 - 0x121u);
    goto L_1015354b;
L_1015355c: ;
    COW_AT(1015355c)
    if (rd8(sp0 - 0x122u) != 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(sp0 - 0x122u);
        goto L_10153525;
    }
    eax = (eax & 0xffffff00u) | rd8(sp0 - 0x122u);
    COW_AT(10153564)
    if (rd8(sp0 - 0x123u) != 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(sp0 - 0x123u);
        goto L_10153525;
    }
    eax = (eax & 0xffffff00u) | rd8(sp0 - 0x123u);
    COW_AT(1015356c)
    esi = esi + 1u;
    loc_11c = rd32(sp0 - 0x11cu);
    loc_120 = rd32(sp0 - 0x120u);
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_10153572: ;
    COW_AT(10153572)
    if (rd8(sp0 - 0x121u) != 0u) goto L_1015353a;
    eax = (eax & 0xffffff00u) | rd8(sp0 - 0x121u);
    COW_AT(1015357a)
    if (rd8(sp0 - 0x123u) != 0u) goto L_1015353a;
    eax = (eax & 0xffffff00u) | rd8(sp0 - 0x123u);
L_10153582: ;
    COW_AT(10153582)
    esi = esi + 1u;
    loc_11c = rd32(sp0 - 0x11cu);
    loc_120 = rd32(sp0 - 0x120u);
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_10153588: ;
    COW_AT(10153588)
    t116 = rd32(sp0 + 0x18u);
    wr32(sp0 - 0x138u, t116);
    wr32(sp0 - 0x13cu, ebp + esi);
    wr32(sp0 - 0x140u, sp0 - 0xf8u);
    g->eax = sp0 - 0xf8u;
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015359eu);
    t117 = cow_cdecl(g, COW_IMG(0x101531d0u), 3, sp0 - 0xf8u, ebp + esi, t116);
    eax = t117;
    COW_AT(1015359e)
    t118 = eax + ebp + esi;
    wr32(sp0 - 0x144u, t118);
    g->ecx = t118;
    g->edx = eax;
    g->esp = sp0 - 0x140u;
    COW_RET(0x101535abu);
    t119 = cow_call_regs(g, COW_IMG(0x101531b0u), eax, g->ecx, g->edx, 1, 1, t118);
    t120 = g->ecx;
    t121 = g->edx;
    eax = t119;
    ecx = t120;
    edx = t121;
    COW_AT(101535ab)
    t122 = ebp + edx + esi + 2u;
    wr32(sp0 - 0x148u, t122);
    g->edx = edx + 2u;
    g->esp = sp0 - 0x144u;
    COW_RET(0x101535bbu);
    t123 = cow_call_regs(g, COW_IMG(0x101531b0u), t122, g->ecx, g->edx, 1, 1, t122);
    t124 = g->edx;
    edx = t124;
    edi = eax;
    eax = t123;
    COW_AT(101535bb)
    wr32(sp0 - 0xd0u, eax + esi);
    if ((int32_t)rd32(sp0 - 0xf8u) < 0)
    {
        ecx = eax + esi;
        loc_d0 = eax + esi;
        eax = rd32(sp0 - 0xf8u);
        goto L_101535ea;
    }
    ecx = eax + esi;
    loc_d0 = eax + esi;
    eax = rd32(sp0 - 0xf8u);
    COW_AT(101535ce)
    if ((int32_t)eax >= (int32_t)edi) goto L_101535ea;
    COW_AT(101535d2)
    t125 = eax * 2u + ebp + edx + esi + 2u;
    wr32(sp0 - 0x138u, t125);
    g->ecx = t125;
    g->esp = sp0 - 0x134u;
    COW_RET(0x101535e0u);
    t126 = cow_call_regs(g, COW_IMG(0x101531b0u), eax, g->ecx, g->edx, 1, 1, t125);
    t127 = g->ecx;
    eax = t126;
    ecx = t127;
    COW_AT(101535e0)
    esi = eax + esi;
    loc_11c = rd32(sp0 - 0x11cu);
    loc_120 = rd32(sp0 - 0x120u);
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_101535ea: ;
    COW_AT(101535ea)
    esi = ecx;
    loc_11c = rd32(sp0 - 0x11cu);
    loc_120 = rd32(sp0 - 0x120u);
    goto L_101539b6;
L_101535f1: ;
    COW_AT(101535f1)
    if ((int32_t)esi >= (int32_t)rd32(sp0 - 0xd0u))
    {
        eax = rd32(sp0 - 0xd0u);
        loc_11c = rd32(sp0 - 0x11cu);
        loc_120 = rd32(sp0 - 0x120u);
        loc_d0 = rd32(sp0 - 0xd0u);
    }
    else
    {
        eax = rd32(sp0 - 0xd0u);
    COW_AT(101535fd)
        esi = eax;
        loc_11c = rd32(sp0 - 0x11cu);
        loc_120 = rd32(sp0 - 0x120u);
        loc_d0 = rd32(sp0 - 0xd0u);
    }
    goto L_101539b6;
L_10153604: ;
    COW_AT(10153604)
    t107 = rd32(sp0 + 0x18u);
    wr32(sp0 - 0x138u, t107);
    wr32(sp0 - 0x13cu, ebp + esi);
    wr32(sp0 - 0x140u, sp0 - 0xe8u);
    g->eax = ebp + esi;
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015361au);
    t108 = cow_cdecl(g, COW_IMG(0x101531d0u), 3, sp0 - 0xe8u, ebp + esi, t107);
    eax = t108;
    COW_AT(1015361a)
    t109 = rd32(sp0 - 0xe8u);
    wr32(sp0 - 0x144u, t109);
    t110 = rd32(sp0 + 8u) - rd32(sp0 - 0x120u);
    wr32(sp0 - 0x148u, t110);
    t111 = rd32(sp0 + 4u) + rd32(sp0 - 0x120u);
    wr32(sp0 - 0x14cu, t111);
    g->eax = t110;
    g->ecx = rd32(sp0 + 4u);
    t112 = rd32(sp0 + 4u);
    t113 = rd32(sp0 - 0x120u);
    g->esp = sp0 - 0x140u;
    COW_RET(0x1015363fu);
    t114 = cow_cdecl(g, COW_IMG(0x10153230u), 3, t111, t110, t109);
    t115 = g->ecx;
    ecx = t115;
    esi = eax + esi;
    eax = t114;
    edi = t113;
    COW_AT(1015363f)
    if ((int32_t)eax >= 0) goto L_1015364f;
    COW_AT(10153646)
    wr32(sp0 - 0x11cu, eax);
    loc_11c = eax;
    loc_120 = rd32(sp0 - 0x120u);
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_1015364f: ;
    COW_AT(1015364f)
    wr32(sp0 - 0x120u, eax + edi);
    loc_11c = rd32(sp0 - 0x11cu);
    loc_120 = eax + edi;
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_1015365a: ;
    COW_AT(1015365a)
    t100 = rd32(sp0 + 0x18u);
    wr32(sp0 - 0x138u, t100);
    wr32(sp0 - 0x13cu, ebp + esi);
    wr32(sp0 - 0x140u, sp0 - 0xd4u);
    g->eax = t100;
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153670u);
    t101 = cow_cdecl(g, COW_IMG(0x101531d0u), 3, sp0 - 0xd4u, ebp + esi, t100);
    eax = t101;
    COW_AT(10153670)
    if (rd32(rd32(sp0 + 0x14u) + rd32(sp0 - 0xd4u) * 4u) == 0u)
    {
        ecx = rd32(sp0 + 0x14u);
        esi = eax + esi;
        eax = rd32(sp0 - 0xd4u);
        loc_11c = rd32(sp0 - 0x11cu);
        loc_120 = rd32(sp0 - 0x120u);
        loc_d0 = rd32(sp0 - 0xd0u);
        goto L_101539b6;
    }
    ecx = rd32(sp0 + 0x14u);
    edx = rd32(rd32(sp0 + 0x14u) + rd32(sp0 - 0xd4u) * 4u);
    esi = eax + esi;
    COW_AT(1015368b)
    t102 = rd32(sp0 - 0x120u);
    edi = edx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = rd8(edi), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (g->df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t103 = ~ecx - 1u;
    if ((int32_t)t103 < (int32_t)(rd32(sp0 + 8u) - t102))
    {
        eax = rd32(sp0 + 8u) - t102;
        ecx = t103;
        ebx = t102;
        edi = t103;
        goto L_101536b7;
    }
    eax = rd32(sp0 + 8u) - t102;
    ecx = t103;
    COW_AT(101536aa)
    wr32(sp0 - 0x11cu, 0xffffffffu);
    loc_11c = 0xffffffffu;
    loc_120 = rd32(sp0 - 0x120u);
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_101536b7: ;
    COW_AT(101536b7)
    wr32(sp0 - 0x138u, eax);
    wr32(sp0 - 0x13cu, edx);
    t104 = ebx + rd32(sp0 + 4u);
    wr32(sp0 - 0x140u, t104);
    g->esp = sp0 - 0x134u;
    COW_RET(0x101536c9u);
    t105 = cow_call_regs(g, COW_IMG(0x10312090u), t104, g->ecx, g->edx, 1, 3, t104, edx, eax);
    eax = t105;
    COW_AT(101536c9)
    t106 = rd32(sp0 + 4u);
    wr8(t106 + rd32(sp0 + 8u) - 1u, 0u);
    ecx = t106;
L_101539ad: ;
    COW_AT(101539ad)
    wr32(sp0 - 0x120u, ebx + edi);
    loc_11c = rd32(sp0 - 0x11cu);
    loc_120 = ebx + edi;
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_101536e1: ;
    COW_AT(101536e1)
    t16 = rd32(sp0 + 0x18u);
    wr32(sp0 - 0x138u, t16);
    wr32(sp0 - 0x13cu, ebp + esi);
    wr32(sp0 - 0x140u, sp0 - 0xd8u);
    g->eax = ebp + esi;
    g->ecx = sp0 - 0xd8u;
    g->esp = sp0 - 0x134u;
    COW_RET(0x101536f7u);
    t17 = cow_cdecl(g, COW_IMG(0x101531d0u), 3, sp0 - 0xd8u, ebp + esi, t16);
    t18 = g->ecx;
    eax = t17;
    ecx = t18;
    edi = t16;
    COW_AT(101536f7)
    wr32(sp0 - 0x144u, edi);
    t19 = eax + ebp + esi;
    wr32(sp0 - 0x148u, t19);
    wr32(sp0 - 0x14cu, sp0 - 0x118u);
    g->eax = sp0 - 0x118u;
    g->esp = sp0 - 0x140u;
    COW_RET(0x10153708u);
    t20 = cow_cdecl(g, COW_IMG(0x101531d0u), 3, sp0 - 0x118u, t19, edi);
    esi = eax + esi;
    eax = t20;
    COW_AT(10153708)
    wr32(sp0 - 0x150u, edi);
    t21 = eax + ebp + esi;
    wr32(sp0 - 0x154u, t21);
    wr32(sp0 - 0x158u, sp0 - 0x114u);
    g->eax = eax;
    g->edx = sp0 - 0x114u;
    g->esp = sp0 - 0x14cu;
    COW_RET(0x10153719u);
    t22 = cow_cdecl(g, COW_IMG(0x101531d0u), 3, sp0 - 0x114u, t21, edi);
    t23 = g->edx;
    edx = t23;
    esi = eax + esi;
    eax = t22;
    COW_AT(10153719)
    t24 = rd32(sp0 - 0xd8u);
    wr32(sp0 - 0x138u, t24);
    g->eax = t24;
    g->ecx = rd32(COW_IMG(0x10621808u));
    g->edx = edx;
    t25 = rd32(COW_IMG(0x10621808u));
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015372eu);
    t26 = cow_stdcall(g, COW_IMG(0x1015bd40u), 1, t24);
    t27 = g->ecx;
    t28 = g->edx;
    ecx = t27;
    edx = t28;
    esi = eax + esi;
    eax = t26;
    COW_AT(1015372e)
    if (eax == 0u)
    {
        loc_11c = rd32(sp0 - 0x11cu);
        loc_120 = rd32(sp0 - 0x120u);
        loc_d0 = rd32(sp0 - 0xd0u);
        goto L_101539b6;
    }
    edi = eax;
    COW_AT(10153738)
    if ((int8_t)rd8(rd32(COW_IMG(0x10456a28u)) + 0x18u) >= 0)
    {
        eax = rd32(rd32(COW_IMG(0x10456a28u)) + 8u);
        ecx = rd32(COW_IMG(0x10456a28u));
        edx = (edx & 0xffffff00u) | rd8(rd32(COW_IMG(0x10456a28u)) + 0x18u);
        goto L_1015375b;
    }
    eax = rd32(rd32(COW_IMG(0x10456a28u)) + 8u);
    ecx = rd32(COW_IMG(0x10456a28u));
    edx = (edx & 0xffffff00u) | rd8(rd32(COW_IMG(0x10456a28u)) + 0x18u);
    COW_AT(10153748)
    if (eax == 2u) goto L_10153752;
    COW_AT(1015374d)
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_1015375e;
    }
L_10153752: ;
    COW_AT(10153752)
    eax = 1u;
L_10153769: ;
    COW_AT(10153769)
    t29 = rd32(COW_IMG(0x10153a2cu) + eax * 4u);
    switch (t29 - RD)
    {
    case 0x10153770u: goto L_10153770;
    case 0x1015378fu: goto L_1015378f;
    case 0x10153816u: goto L_10153816;
    case 0x1015389du: goto L_1015389d;
    default: rt_fatal(g, COW_IMG(0x10153769u), "switch");
    }
    return 0;
L_1015375b: ;
    COW_AT(1015375b)
    cf = eax < 3u;
    zf = eax == 3u;
L_1015375e: ;
    COW_AT(1015375e)
    if (!cf && !zf) goto L_10153959;
    COW_AT(10153764)
    goto L_10153769;
L_10153770: ;
    COW_AT(10153770)
    wr32(sp0 - 0x138u, 0x80u);
    g->eax = eax;
    g->edx = rd32(edi);
    t90 = rd32(edi);
    g->esp = sp0 - 0x138u;
    COW_RET(0x1015377cu);
    t91 = cow_thiscall(g, rd32(t90 + 4u), edi, 0);
    t92 = g->ecx;
    t93 = g->edx;
    eax = t91;
    ecx = t92;
    edx = t93;
    COW_AT(1015377c)
    wr32(sp0 - 0x13cu, eax);
    wr32(sp0 - 0x140u, sp0 - 0xc0u);
    g->ecx = ecx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153787u);
    cow_call_regs(g, COW_IMG(0x10312090u), sp0 - 0xc0u, g->ecx, g->edx, 1, 3, sp0 - 0xc0u, eax, rd32(sp0 - 0x138u));
    t94 = g->ecx;
    ecx = t94;
    COW_AT(10153787)
L_10153959: ;
    COW_AT(10153959)
    t95 = rd32(sp0 - 0x120u);
    edi = sp0 - 0xc0u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = rd8(edi), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (g->df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t96 = ~ecx - 1u;
    if ((int32_t)t96 < (int32_t)(rd32(sp0 + 8u) - t95))
    {
        eax = rd32(sp0 + 8u) - t95;
        ebx = t95;
        edi = t96;
        goto L_10153984;
    }
    eax = rd32(sp0 + 8u) - t95;
    ecx = t96;
    COW_AT(1015397a)
    wr32(sp0 - 0x11cu, 0xffffffffu);
    loc_11c = 0xffffffffu;
    loc_120 = rd32(sp0 - 0x120u);
    loc_d0 = rd32(sp0 - 0xd0u);
    goto L_101539b6;
L_1015378f: ;
    COW_AT(1015378f)
    wr32(sp0 - 0x138u, 0x80u);
    if (rd32(sp0 - 0x118u) != 1u)
    {
        ecx = edi;
        edx = rd32(edi);
    COW_AT(10153809)
        wr32(sp0 - 0x13cu, sp0 - 0xc0u);
        g->esp = sp0 - 0x134u;
        COW_RET(0x10153811u);
        cow_thiscall(g, rd32(edx + 0x10u), ecx, 2, sp0 - 0xc0u, 0x80u);
        t89 = g->ecx;
        ecx = t89;
    COW_AT(10153811)
    }
    else
    {
        ecx = edi;
        edx = rd32(edi);
    COW_AT(101537a0)
        wr32(sp0 - 0x13cu, sp0 - 0xc0u);
        if (rd32(sp0 - 0x114u) != 0u)
        {
            eax = sp0 - 0xc0u;
            loc_138 = 0x80u;
            loc_13c = sp0 - 0xc0u;
            goto L_101537dd;
        }
    COW_AT(101537ad)
        g->eax = sp0 - 0xc0u;
        g->edx = edx;
        g->esp = sp0 - 0x134u;
        COW_RET(0x101537b0u);
        t81 = cow_thiscall(g, rd32(edx + 8u), ecx, 2, sp0 - 0xc0u, 0x80u);
        t82 = g->edx;
        eax = t81;
        edx = t82;
    COW_AT(101537b0)
        wr32(sp0 - 0x138u, sp0 - 0xc0u);
        g->ecx = sp0 - 0xc0u;
        g->esp = sp0 - 0x134u;
        COW_RET(0x101537bau);
        t83 = cow_call_regs(g, COW_IMG(0x102589b0u), eax, g->ecx, edx, 1, 1, sp0 - 0xc0u);
        t84 = g->ecx;
        eax = t83;
        ecx = t84;
    COW_AT(101537ba)
        if (eax == 0u) goto L_101537e5;
    COW_AT(101537c1)
        eax = 0u;
L_101537c3: ;
    COW_AT(101537c3)
        t85 = rd8(COW_IMG(0x10371e8cu) + eax);
        wr8(eax + sp0 - 0xc0u, (uint8_t)t85);
        if ((uint8_t)t85 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t85;
            goto L_101537c3;
        }
    COW_AT(101537d2)
        wr32(sp0 - 0x138u, 0x7du);
        wr32(sp0 - 0x13cu, sp0 - 0xbdu);
        eax = sp0 - 0xbdu;
        ecx = edi;
        edx = rd32(edi);
        loc_138 = 0x7du;
        loc_13c = sp0 - 0xbdu;
L_101537dd: ;
    COW_AT(101537dd)
        g->esp = sp0 - 0x134u;
        COW_RET(0x101537e0u);
        cow_thiscall(g, rd32(edx + 8u), ecx, 2, loc_13c, loc_138);
        t88 = g->ecx;
        ecx = t88;
    COW_AT(101537e0)
    }
    goto L_10153959;
L_101537e5: ;
    COW_AT(101537e5)
    eax = 0u;
L_101537e7: ;
    COW_AT(101537e7)
    t86 = rd8(COW_IMG(0x10371e88u) + eax);
    wr8(eax + sp0 - 0xc0u, (uint8_t)t86);
    if ((uint8_t)t86 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t86;
        goto L_101537e7;
    }
    COW_AT(101537f6)
    wr32(sp0 - 0x138u, 0x7eu);
    wr32(sp0 - 0x13cu, sp0 - 0xbeu);
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153804u);
    cow_thiscall(g, rd32(rd32(edi) + 8u), edi, 2, sp0 - 0xbeu, 0x7eu);
    t87 = g->ecx;
    ecx = t87;
    COW_AT(10153804)
    goto L_10153959;
L_10153816: ;
    COW_AT(10153816)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015381fu);
    t62 = cow_thiscall(g, COW_IMG(0x10259110u), sp0 - 0xe4u, 0);
    t63 = g->edx;
    eax = t62;
    edx = t63;
    COW_AT(1015381f)
    wr32(sp0 - 0x138u, 0u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015382au);
    t64 = cow_thiscall(g, COW_IMG(0x102591a0u), sp0 - 0xe4u, 1, 0u);
    t65 = g->edx;
    eax = t64;
    edx = t65;
    COW_AT(1015382a)
    wr32(sp0 - 0x138u, COW_IMG(0x1034f2b8u));
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153838u);
    cow_thiscall(g, COW_IMG(0x10259410u), sp0 - 0xe4u, 1, COW_IMG(0x1034f2b8u));
    COW_AT(10153838)
    wr32(sp0 - 0x138u, edi);
    t66 = rd32(sp0 - 0x118u) != 1u;
    wr32(sp0 - 0x13cu, t66);
    t67 = rd32(sp0 - 0x114u);
    wr32(sp0 - 0x140u, t67);
    g->eax = rd32(sp0 - 0x118u);
    g->edx = t67;
    t68 = rd32(sp0 - 0x118u);
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153853u);
    t69 = cow_thiscall(g, COW_IMG(0x10259480u), sp0 - 0xe4u, 3, t67, t66, edi);
    t70 = g->edx;
    eax = t69;
    edx = t70;
    COW_AT(10153853)
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015385cu);
    cow_thiscall(g, COW_IMG(0x1018d2b0u), sp0 - 0xccu, 0);
    t71 = g->edx;
    edx = t71;
    COW_AT(1015385c)
    wr32(sp0 - 0x138u, sp0 - 0xccu);
    g->eax = sp0 - 0xccu;
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015386au);
    t72 = cow_thiscall(g, COW_IMG(0x102599b0u), sp0 - 0xe4u, 1, sp0 - 0xccu);
    t73 = g->edx;
    eax = t72;
    edx = t73;
    COW_AT(1015386a)
    wr32(sp0 - 0x138u, 0x80u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153878u);
    t74 = cow_thiscall_cdecl(g, COW_IMG(0x1018d470u), sp0 - 0xccu, 1, 0x80u);
    t75 = g->edx;
    eax = t74;
    edx = t75;
    COW_AT(10153878)
    wr32(sp0 - 0x13cu, eax);
    wr32(sp0 - 0x140u, sp0 - 0xc0u);
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153883u);
    t76 = cow_call_regs(g, COW_IMG(0x10312090u), eax, g->ecx, g->edx, 1, 3, sp0 - 0xc0u, eax, rd32(sp0 - 0x138u));
    t77 = g->edx;
    eax = t76;
    edx = t77;
    COW_AT(10153883)
    g->eax = eax;
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015388fu);
    t78 = cow_fastcall(g, COW_IMG(0x1018d250u), sp0 - 0xccu, edx, 0);
    t79 = g->edx;
    eax = t78;
    edx = t79;
    COW_AT(1015388f)
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153898u);
    cow_thiscall(g, COW_IMG(0x10259100u), sp0 - 0xe4u, 0);
    t80 = g->ecx;
    ecx = t80;
    COW_AT(10153898)
    goto L_10153959;
L_1015389d: ;
    COW_AT(1015389d)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x101538a6u);
    t30 = cow_thiscall(g, COW_IMG(0x1025a830u), sp0 - 0x104u, 0);
    t31 = g->edx;
    eax = t30;
    edx = t31;
    COW_AT(101538a6)
    wr32(sp0 - 0x138u, 2u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x101538b1u);
    t32 = cow_thiscall(g, COW_IMG(0x1025b200u), sp0 - 0x104u, 1, 2u);
    t33 = g->edx;
    eax = t32;
    edx = t33;
    COW_AT(101538b1)
    wr32(sp0 - 0x138u, COW_IMG(0x1034f2b8u));
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x101538bfu);
    t34 = cow_thiscall(g, COW_IMG(0x1025af10u), sp0 - 0x104u, 1, COW_IMG(0x1034f2b8u));
    t35 = g->edx;
    eax = t34;
    edx = t35;
    COW_AT(101538bf)
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x101538c8u);
    cow_thiscall(g, COW_IMG(0x1018d2b0u), sp0 - 0x110u, 0);
    t36 = g->edx;
    edx = t36;
    COW_AT(101538c8)
    t37 = rd32(sp0 - 0x118u);
    if ((int32_t)t37 > 1)
    {
    COW_AT(101538f2)
        wr32(sp0 - 0x138u, sp0 - 0x110u);
        g->eax = rd32(edi);
        g->edx = edx;
        t45 = rd32(edi);
        g->esp = sp0 - 0x138u;
        COW_RET(0x101538feu);
        t46 = cow_thiscall(g, rd32(t45 + 0x10u), edi, 0);
        t47 = g->edx;
        eax = t46;
        edx = t47;
    COW_AT(101538fe)
        wr32(sp0 - 0x13cu, 0u);
        g->eax = eax;
        g->esp = sp0 - 0x138u;
        COW_RET(0x10153909u);
        t48 = cow_thiscall_cdecl(g, COW_IMG(0x1018d470u), sp0 - 0x114u, 1, 0u);
        eax = t48;
    COW_AT(10153909)
        wr32(sp0 - 0x140u, eax);
        g->eax = eax;
        g->edx = rd32(edi);
        t49 = rd32(edi);
        g->esp = sp0 - 0x13cu;
        COW_RET(0x10153911u);
        t50 = cow_thiscall(g, rd32(t49 + 4u), edi, 1, eax);
        t51 = g->edx;
        eax = t50;
        edx = t51;
    COW_AT(10153911)
        wr32(sp0 - 0x140u, eax);
        wr32(sp0 - 0x144u, 4u);
        loc_140 = eax;
        loc_144 = 4u;
    }
    else
    {
    COW_AT(101538ce)
        wr32(sp0 - 0x138u, sp0 - 0x110u);
        g->eax = sp0 - 0x110u;
        g->edx = rd32(edi);
        t38 = rd32(edi);
        g->esp = sp0 - 0x134u;
        COW_RET(0x101538dau);
        t39 = cow_thiscall(g, rd32(t38 + 0xcu), edi, 1, sp0 - 0x110u);
        t40 = g->edx;
        eax = t39;
        edx = t40;
    COW_AT(101538da)
        wr32(sp0 - 0x138u, 0u);
        g->eax = eax;
        g->esp = sp0 - 0x134u;
        COW_RET(0x101538e5u);
        t41 = cow_thiscall_cdecl(g, COW_IMG(0x1018d470u), sp0 - 0x110u, 1, 0u);
        eax = t41;
    COW_AT(101538e5)
        wr32(sp0 - 0x13cu, eax);
        g->eax = eax;
        g->edx = rd32(edi);
        t42 = rd32(edi);
        g->esp = sp0 - 0x13cu;
        COW_RET(0x101538edu);
        t43 = cow_thiscall(g, rd32(t42 + 4u), edi, 0);
        t44 = g->edx;
        eax = t43;
        edx = t44;
    COW_AT(101538ed)
        wr32(sp0 - 0x140u, eax);
        wr32(sp0 - 0x144u, 3u);
        loc_140 = eax;
        loc_144 = 3u;
    }
    COW_AT(10153914)
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015391du);
    cow_thiscall(g, COW_IMG(0x1025afd0u), sp0 - 0x104u, 4, loc_144, loc_140, rd32(sp0 - 0x13cu), rd32(sp0 - 0x138u));
    t52 = g->edx;
    edx = t52;
    COW_AT(1015391d)
    wr32(sp0 - 0x138u, sp0 - 0x110u);
    g->eax = sp0 - 0x110u;
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015392bu);
    t53 = cow_thiscall(g, COW_IMG(0x1025aac0u), sp0 - 0x104u, 1, sp0 - 0x110u);
    t54 = g->edx;
    eax = t53;
    edx = t54;
    COW_AT(1015392b)
    wr32(sp0 - 0x138u, 0x80u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153939u);
    t55 = cow_thiscall_cdecl(g, COW_IMG(0x1018d470u), sp0 - 0x110u, 1, 0x80u);
    t56 = g->edx;
    eax = t55;
    edx = t56;
    COW_AT(10153939)
    wr32(sp0 - 0x13cu, eax);
    wr32(sp0 - 0x140u, sp0 - 0xc0u);
    g->edx = edx;
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153944u);
    t57 = cow_call_regs(g, COW_IMG(0x10312090u), eax, g->ecx, g->edx, 1, 3, sp0 - 0xc0u, eax, rd32(sp0 - 0x138u));
    t58 = g->edx;
    eax = t57;
    edx = t58;
    COW_AT(10153944)
    g->eax = eax;
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153950u);
    t59 = cow_fastcall(g, COW_IMG(0x1018d250u), sp0 - 0x110u, edx, 0);
    t60 = g->edx;
    eax = t59;
    edx = t60;
    COW_AT(10153950)
    g->esp = sp0 - 0x134u;
    COW_RET(0x10153959u);
    cow_thiscall(g, COW_IMG(0x1025a820u), sp0 - 0x104u, 0);
    t61 = g->ecx;
    ecx = t61;
    goto L_10153959;
L_10153984: ;
    COW_AT(10153984)
    wr32(sp0 - 0x138u, eax);
    wr32(sp0 - 0x13cu, sp0 - 0xc0u);
    t97 = ebx + rd32(sp0 + 4u);
    wr32(sp0 - 0x140u, t97);
    g->ecx = t97;
    g->esp = sp0 - 0x134u;
    COW_RET(0x1015399au);
    cow_call_regs(g, COW_IMG(0x10312090u), rd32(sp0 + 4u), g->ecx, g->edx, 1, 3, t97, sp0 - 0xc0u, eax);
    t98 = g->ecx;
    ecx = t98;
    COW_AT(1015399a)
    t99 = rd32(sp0 + 8u);
    wr8(rd32(sp0 + 4u) + t99 - 1u, 0u);
    eax = t99;
    goto L_101539ad;
L_101539e7: ;
    COW_AT(101539e7)
    g->ebx = ebx;
    g->esi = esi;
    g->edi = rd32(sp0 - 0x12cu);
    g->ebp = rd32(sp0 - 0x128u);
    g->edx = edx;
    return edi;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10153310(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10153342u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        in_edi = rd32(sp0 - 0x12cu);
        in_ebp = rd32(sp0 - 0x128u);
        g->esp = sp0 - 0x134u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1015334fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        in_edi = rd32(sp0 - 0x12cu);
        in_ebp = rd32(sp0 - 0x128u);
        g->esp = sp0 - 0x12cu;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10153363u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        in_esi = rd32(sp0 - 0x130u);
        in_edi = rd32(sp0 - 0x12cu);
        in_ebp = rd32(sp0 - 0x128u);
        g->esp = sp0 - 0x130u;
        g->edx = 0u;
        g->esi = 0u;
        wr32(sp0 - 0x120u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x10153364u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_11c;
        uint32_t loc_120;
        uint32_t loc_128;
        uint32_t loc_12c;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_d0;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        loc_12c = rd32(sp0 - 0x12cu);
        loc_128 = rd32(sp0 - 0x128u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_11c = rd32(sp0 - 0x11cu);
        loc_d0 = rd32(sp0 - 0xd0u);
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015336du:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x138u;
        (void)sp0;
        return 1;
    }
    case 0x10153374u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153382u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015338fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101533a5u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101533abu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x138u;
        (void)sp0;
        return 1;
    }
    case 0x101533b2u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101533c4u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101533d1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101533f1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153406u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015340du:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153426u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x13cu;
        (void)sp0;
        return 1;
    }
    case 0x10153430u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153439u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015344bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x10153456u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153485u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x14cu;
        (void)sp0;
        return 1;
    }
    case 0x10153490u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153499u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101534afu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x101534c0u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x14cu;
        (void)sp0;
        return 1;
    }
    case 0x101534d1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101534e5u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101534e7u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101534fbu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153503u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153517u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015351du:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153525u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153532u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015353au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153547u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015354bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015354fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015355cu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153564u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015356cu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153572u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015357au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153582u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153588u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015359eu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x101535abu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x144u;
        (void)sp0;
        return 1;
    }
    case 0x101535bbu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x148u;
        (void)sp0;
        return 1;
    }
    case 0x101535ceu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_d0;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_d0 = rd32(sp0 - 0xd0u);
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101535d2u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_d0;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_d0 = rd32(sp0 - 0xd0u);
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101535e0u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x138u;
        (void)sp0;
        return 1;
    }
    case 0x101535eau:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_d0;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_d0 = rd32(sp0 - 0xd0u);
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101535f1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101535fdu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153604u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015361au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x1015363fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x14cu;
        (void)sp0;
        return 1;
    }
    case 0x10153646u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015364fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015365au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153670u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x1015368bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101536aau:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101536b7u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101536c9u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x101536e1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101536f7u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x10153708u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x14cu;
        (void)sp0;
        return 1;
    }
    case 0x10153719u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x158u;
        (void)sp0;
        return 1;
    }
    case 0x1015372eu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153738u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153748u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015374du:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153752u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015375bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015375eu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153764u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153769u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        g->ebx = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10153770u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015377cu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x138u;
        (void)sp0;
        return 1;
    }
    case 0x10153787u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x1015378fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        g->ebx = 1u;
        (void)sp0;
        return 1;
    }
    case 0x101537a0u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x138u;
        wr32(sp0 - 0x138u, 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x101537adu:
    {
        unsigned af;
        unsigned cf;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x13cu;
        g->eax = sp0 - 0xc0u;
        wr32(sp0 - 0x13cu, sp0 - 0xc0u);
        wr32(sp0 - 0x138u, 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x101537b0u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101537bau:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x138u;
        (void)sp0;
        return 1;
    }
    case 0x101537c1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101537c3u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101537d2u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101537ddu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_138;
        uint32_t loc_13c;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        g->esp = sp0 - 0x13cu;
        (void)sp0;
        return 1;
    }
    case 0x101537e0u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101537e5u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101537e7u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101537f6u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153804u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153809u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x138u;
        wr32(sp0 - 0x138u, 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10153811u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153816u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        g->ebx = 1u;
        (void)sp0;
        return 1;
    }
    case 0x1015381fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        g->ebx = 1u;
        (void)sp0;
        return 1;
    }
    case 0x1015382au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        g->ebx = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10153838u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        g->ebx = 1u;
        (void)sp0;
        return 1;
    }
    case 0x10153853u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015385cu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015386au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153878u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x138u;
        (void)sp0;
        return 1;
    }
    case 0x10153883u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x1015388fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153898u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015389du:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        g->ebx = 1u;
        (void)sp0;
        return 1;
    }
    case 0x101538a6u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        g->ebx = 1u;
        (void)sp0;
        return 1;
    }
    case 0x101538b1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        g->ebx = 1u;
        (void)sp0;
        return 1;
    }
    case 0x101538bfu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        g->ebx = 1u;
        (void)sp0;
        return 1;
    }
    case 0x101538c8u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        g->ebx = 1u;
        (void)sp0;
        return 1;
    }
    case 0x101538ceu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101538dau:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101538e5u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x138u;
        (void)sp0;
        return 1;
    }
    case 0x101538edu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x13cu;
        (void)sp0;
        return 1;
    }
    case 0x101538f2u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101538feu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x138u;
        (void)sp0;
        return 1;
    }
    case 0x10153909u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x13cu;
        (void)sp0;
        return 1;
    }
    case 0x10153911u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x13cu;
        (void)sp0;
        return 1;
    }
    case 0x10153914u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_140;
        uint32_t loc_144;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_144 = rd32(sp0 - 0x144u);
        loc_140 = rd32(sp0 - 0x140u);
        g->esp = sp0 - 0x144u;
        (void)sp0;
        return 1;
    }
    case 0x1015391du:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015392bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153939u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x138u;
        (void)sp0;
        return 1;
    }
    case 0x10153944u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x10153950u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153959u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015397au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x10153984u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x1015399au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x101539adu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x140u;
        (void)sp0;
        return 1;
    }
    case 0x101539b6u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_11c;
        uint32_t loc_120;
        uint32_t loc_d0;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_120 = rd32(sp0 - 0x120u);
        loc_11c = rd32(sp0 - 0x11cu);
        loc_d0 = rd32(sp0 - 0xd0u);
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101539c5u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_11c;
        uint32_t loc_120;
        uint32_t loc_d0;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_120 = rd32(sp0 - 0x120u);
        loc_11c = rd32(sp0 - 0x11cu);
        loc_d0 = rd32(sp0 - 0xd0u);
        g->esp = sp0 - 0x134u;
        (void)sp0;
        return 1;
    }
    case 0x101539cau:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_11c;
        uint32_t loc_120;
        uint32_t loc_128;
        uint32_t loc_12c;
        uint32_t loc_130;
        uint32_t loc_d0;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_130 = rd32(sp0 - 0x130u);
        loc_12c = rd32(sp0 - 0x12cu);
        loc_128 = rd32(sp0 - 0x128u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_11c = rd32(sp0 - 0x11cu);
        loc_d0 = rd32(sp0 - 0xd0u);
        g->esp = sp0 - 0x130u;
        (void)sp0;
        return 1;
    }
    case 0x101539dau:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_128;
        uint32_t loc_12c;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_12c = rd32(sp0 - 0x12cu);
        loc_128 = rd32(sp0 - 0x128u);
        g->esp = sp0 - 0x12cu;
        (void)sp0;
        return 1;
    }
    case 0x101539e7u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x12cu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10153310(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10153310(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
