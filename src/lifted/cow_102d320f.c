/* f_0x102d320f - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t D3DX_DecodeImageToSurface(Guest* g)
{
    double d114;
    double d116;
    double d117;
    double d140;
    double d142;
    double d165;
    double d167;
    double d168;
    double d36;
    double d37;
    double d39;
    double d40;
    double d63;
    double d65;
    double d66;
    double d89;
    double d91;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    double loc_20_f;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t loc_e0;
    uint32_t loc_e4;
    uint32_t loc_ec;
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
    uint32_t t115;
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
    uint32_t t141;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t166;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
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
    uint32_t t38;
    uint32_t t4;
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
    uint32_t t64;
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
    uint32_t t90;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 260u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102d3229u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = rd32(sp0 - 0xe4u); in_esi = rd32(sp0 - 0xe0u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xe4u); g->esi = rd32(sp0 - 0xe0u); goto E_102d3229;
    case 0x102d3230u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = rd32(sp0 - 0xe4u); in_esi = rd32(sp0 - 0xe0u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xe4u); g->esi = rd32(sp0 - 0xe0u); goto E_102d3230;
    case 0x102d323au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = rd32(sp0 - 0xe4u); in_esi = rd32(sp0 - 0xe0u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xe4u); g->esi = rd32(sp0 - 0xe0u); goto E_102d323a;
    case 0x102d3240u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_102d3240;
    case 0x102d324eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_102d324e;
    case 0x102d3252u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_102d3252;
    case 0x102d3259u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; goto E_102d3259;
    case 0x102d3268u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3268;
    case 0x102d326fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d326f;
    case 0x102d327du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d327d;
    case 0x102d3282u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3282;
    case 0x102d3285u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_1c = rd32(sp0 - 0x1cu); goto E_102d3285;
    case 0x102d328au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_1c = rd32(sp0 - 0x1cu); goto E_102d328a;
    case 0x102d3294u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_1c = rd32(sp0 - 0x1cu); goto E_102d3294;
    case 0x102d32a0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_24 = rd32(sp0 - 0x24u); loc_1c = rd32(sp0 - 0x1cu); loc_c = rd32(sp0 - 0xcu); goto E_102d32a0;
    case 0x102d32b1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d32b1;
    case 0x102d32bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d32bb;
    case 0x102d32cbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d32cb;
    case 0x102d32d5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d32d5;
    case 0x102d32e0u: edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d32e0;
    case 0x102d32e7u: edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d32e7;
    case 0x102d32e8u: edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d32e8;
    case 0x102d32f4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d32f4;
    case 0x102d32feu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d32fe;
    case 0x102d3307u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3307;
    case 0x102d3312u: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3312;
    case 0x102d3322u: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_18 = rd32(sp0 - 0x18u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102d3322;
    case 0x102d3328u: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_18 = rd32(sp0 - 0x18u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102d3328;
    case 0x102d3346u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); loc_10_f = rdf32(sp0 - 0x10u); goto E_102d3346;
    case 0x102d3363u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_20_f = rdf32(sp0 - 0x20u); loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); loc_10_f = rdf32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102d3363;
    case 0x102d3394u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3394;
    case 0x102d33a5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102d33a5;
    case 0x102d33b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d33b4;
    case 0x102d33bdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_18 = rd32(sp0 - 0x18u); loc_14 = rd32(sp0 - 0x14u); loc_10_f = rdf32(sp0 - 0x10u); goto E_102d33bd;
    case 0x102d33c5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d33c5;
    case 0x102d33ccu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d33cc;
    case 0x102d33d2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d33d2;
    case 0x102d33d5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_c = rd32(sp0 - 0xcu); goto E_102d33d5;
    case 0x102d33e7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d33e7;
    case 0x102d33f1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d33f1;
    case 0x102d3404u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3404;
    case 0x102d340eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d340e;
    case 0x102d3417u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3417;
    case 0x102d3422u: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3422;
    case 0x102d3438u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_14 = rd32(sp0 - 0x14u); goto E_102d3438;
    case 0x102d3455u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_20_f = rdf32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_8 = rd32(sp0 - 8u); goto E_102d3455;
    case 0x102d3488u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3488;
    case 0x102d3499u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102d3499;
    case 0x102d34a8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d34a8;
    case 0x102d34b1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_14 = rd32(sp0 - 0x14u); goto E_102d34b1;
    case 0x102d34b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d34b9;
    case 0x102d34c0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d34c0;
    case 0x102d34c6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d34c6;
    case 0x102d34c9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_c = rd32(sp0 - 0xcu); goto E_102d34c9;
    case 0x102d34dbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d34db;
    case 0x102d34e5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d34e5;
    case 0x102d34f8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d34f8;
    case 0x102d3502u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3502;
    case 0x102d350bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d350b;
    case 0x102d3516u: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3516;
    case 0x102d352cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_14 = rd32(sp0 - 0x14u); goto E_102d352c;
    case 0x102d3549u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_20_f = rdf32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_8 = rd32(sp0 - 8u); goto E_102d3549;
    case 0x102d357au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d357a;
    case 0x102d358bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102d358b;
    case 0x102d359au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d359a;
    case 0x102d35a3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_14 = rd32(sp0 - 0x14u); goto E_102d35a3;
    case 0x102d35abu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d35ab;
    case 0x102d35b2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d35b2;
    case 0x102d35b8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d35b8;
    case 0x102d35bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_c = rd32(sp0 - 0xcu); goto E_102d35bb;
    case 0x102d35cdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d35cd;
    case 0x102d35d7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d35d7;
    case 0x102d35eau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d35ea;
    case 0x102d35f4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d35f4;
    case 0x102d35fdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d35fd;
    case 0x102d3608u: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3608;
    case 0x102d361eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_14 = rd32(sp0 - 0x14u); goto E_102d361e;
    case 0x102d363bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_20_f = rdf32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_8 = rd32(sp0 - 8u); goto E_102d363b;
    case 0x102d366eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d366e;
    case 0x102d367fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102d367f;
    case 0x102d368eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d368e;
    case 0x102d3697u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_14 = rd32(sp0 - 0x14u); goto E_102d3697;
    case 0x102d369fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d369f;
    case 0x102d36a6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d36a6;
    case 0x102d36acu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d36ac;
    case 0x102d36afu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_c = rd32(sp0 - 0xcu); goto E_102d36af;
    case 0x102d36c1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d36c1;
    case 0x102d36cbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d36cb;
    case 0x102d36deu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d36de;
    case 0x102d36e8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d36e8;
    case 0x102d36f1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d36f1;
    case 0x102d36fcu: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d36fc;
    case 0x102d3712u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_14 = rd32(sp0 - 0x14u); goto E_102d3712;
    case 0x102d372fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_20_f = rdf32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_8 = rd32(sp0 - 8u); goto E_102d372f;
    case 0x102d3760u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3760;
    case 0x102d3771u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102d3771;
    case 0x102d3780u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3780;
    case 0x102d3789u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_14 = rd32(sp0 - 0x14u); goto E_102d3789;
    case 0x102d3791u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d3791;
    case 0x102d3798u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d3798;
    case 0x102d379eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d379e;
    case 0x102d37a1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_c = rd32(sp0 - 0xcu); goto E_102d37a1;
    case 0x102d37b3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d37b3;
    case 0x102d37bdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d37bd;
    case 0x102d37d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d37d0;
    case 0x102d37dau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d37da;
    case 0x102d37e3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d37e3;
    case 0x102d37eeu: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d37ee;
    case 0x102d3804u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_14 = rd32(sp0 - 0x14u); goto E_102d3804;
    case 0x102d3821u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_20_f = rdf32(sp0 - 0x20u); loc_14 = rd32(sp0 - 0x14u); loc_8 = rd32(sp0 - 8u); goto E_102d3821;
    case 0x102d3854u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3854;
    case 0x102d3865u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102d3865;
    case 0x102d3874u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3874;
    case 0x102d387du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_14 = rd32(sp0 - 0x14u); goto E_102d387d;
    case 0x102d3885u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d3885;
    case 0x102d388cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); goto E_102d388c;
    case 0x102d3892u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d3892;
    case 0x102d3895u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_c = rd32(sp0 - 0xcu); goto E_102d3895;
    case 0x102d38a4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_24 = rd32(sp0 - 0x24u); loc_1c = rd32(sp0 - 0x1cu); loc_c = rd32(sp0 - 0xcu); goto E_102d38a4;
    case 0x102d38a6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_24 = rd32(sp0 - 0x24u); loc_1c = rd32(sp0 - 0x1cu); loc_c = rd32(sp0 - 0xcu); goto E_102d38a6;
    case 0x102d38aeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_24 = rd32(sp0 - 0x24u); loc_1c = rd32(sp0 - 0x1cu); loc_c = rd32(sp0 - 0xcu); goto E_102d38ae;
    case 0x102d38b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d38b4;
    case 0x102d38b7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_ec = rd32(sp0 - 0xecu); loc_24 = rd32(sp0 - 0x24u); loc_1c = rd32(sp0 - 0x1cu); loc_c = rd32(sp0 - 0xcu); goto E_102d38b7;
    case 0x102d38bfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d38bf;
    case 0x102d38c0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_e4 = rd32(sp0 - 0xe4u); loc_e0 = rd32(sp0 - 0xe0u); loc_4 = rd32(sp0 - 4u); goto E_102d38c0;
    case 0x102d38c8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d38c8;
    case 0x102d38d3u: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102d38d3;
    default: break;
    }
#endif

    COW_AT(102d320f)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0xe0u, in_esi);
    wr32(sp0 - 0xe4u, in_edi);
    wr32(sp0 - 0xcu, 0u);
    g->edx = in_edx;
    g->esp = sp0 - 0xe4u;
    COW_RET(0x102d3229u);
    t1 = cow_thiscall(g, COW_IMG(0x102e0f8cu), sp0 - 0x50u, 0);
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(102d3229)
    if (rd32(sp0 + 4u) != 0u)
    {
        esi = rd32(sp0 + 4u);
    COW_AT(102d323a)
        wr32(sp0 - 0xe8u, esi);
        g->eax = rd32(esi);
        g->edx = edx;
        t4 = rd32(esi);
        g->esp = sp0 - 0xe4u;
        COW_RET(0x102d3240u);
        t5 = cow_thiscall(g, rd32(t4 + 0x34u), ecx, 1, esi);
        t6 = g->edx;
        eax = t5;
        edx = t6;
    COW_AT(102d3240)
        wr32(sp0 - 0xe8u, sp0 - 0xdcu);
        wr32(sp0 - 0xecu, 0u);
        wr32(sp0 - 0x40u, eax);
        wr32(sp0 - 0xf0u, esi);
        g->eax = rd32(esi);
        g->edx = edx;
        t7 = rd32(esi);
        g->esp = sp0 - 0xe4u;
        COW_RET(0x102d324eu);
        t8 = cow_thiscall(g, rd32(t7 + 0x38u), sp0 - 0xdcu, 3, esi, 0u, sp0 - 0xdcu);
        t9 = g->ecx;
        t10 = g->edx;
        eax = t8;
        ecx = t9;
        edx = t10;
    COW_AT(102d324e)
        if ((int32_t)eax >= 0)
        {
    COW_AT(102d3259)
            wr32(sp0 - 0xe8u, in_ebx);
            t11 = rd32(sp0 - 0xc4u);
            wr32(sp0 - 0xecu, t11 << 4u);
            g->eax = t11 << 4u;
            g->esp = sp0 - 0xe8u;
            COW_RET(0x102d3268u);
            t12 = cow_call_regs(g, COW_IMG(0x10311bfbu), g->eax, ecx, edx, 1, 1, t11 << 4u);
            t13 = g->edx;
            eax = t12;
            edx = t13;
            ebx = t11;
    COW_AT(102d3268)
            if (eax == 0u)
            {
                ecx = rd32(sp0 - 0xecu);
    COW_AT(102d3282)
                wr32(sp0 - 0x1cu, 0u);
                loc_1c = 0u;
            }
            else
            {
                ecx = rd32(sp0 - 0xecu);
                esi = eax;
    COW_AT(102d326f)
                wr32(sp0 - 0xecu, COW_IMG(0x102d2a17u));
                wr32(sp0 - 0xf0u, ebx);
                wr32(sp0 - 0xf4u, 0x10u);
                wr32(sp0 - 0xf8u, esi);
                g->ecx = ecx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d327du);
                cow_call_regs(g, COW_IMG(0x102d31edu), g->eax, g->ecx, edx, 0, 4, esi, 0x10u, ebx, COW_IMG(0x102d2a17u));
                t14 = g->ecx;
                t15 = g->edx;
                ecx = t14;
                edx = t15;
    COW_AT(102d327d)
                wr32(sp0 - 0x1cu, esi);
                loc_1c = esi;
            }
    COW_AT(102d3285)
            if (loc_1c != 0u)
            {
    COW_AT(102d3294)
                t16 = rd32(sp0 - 0x40u);
                wr32(sp0 - 0x24u, 0u);
                if (t16 == 0u)
                {
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a4;
                }
                loc_24 = 0u;
                loc_c = rd32(sp0 - 0xcu);
L_102d32a0: ;
    COW_AT(102d32a0)
                wr32(sp0 - 0xecu, sp0 - 0xcu);
                wr32(sp0 - 0xf0u, loc_24);
                wr32(sp0 - 0xf4u, 0u);
                t17 = rd32(sp0 + 4u);
                wr32(sp0 - 0xf8u, t17);
                g->eax = t17;
                g->edx = sp0 - 0xcu;
                t18 = rd32(rd32(sp0 + 4u));
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d32b1u);
                t19 = cow_thiscall(g, rd32(t18 + 0x3cu), t18, 4, t17, 0u, loc_24, sp0 - 0xcu);
                t20 = g->ecx;
                t21 = g->edx;
                eax = t19;
                ecx = t20;
                edx = t21;
    COW_AT(102d32b1)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d32bb)
                wr32(sp0 - 0xecu, sp0 - 0xbcu);
                t22 = rd32(sp0 - 0x24u);
                wr32(sp0 - 0xf0u, t22);
                t23 = rd32(sp0 + 4u);
                wr32(sp0 - 0xf4u, t23);
                g->eax = t23;
                g->edx = sp0 - 0xbcu;
                t24 = rd32(rd32(sp0 + 4u));
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d32cbu);
                t25 = cow_thiscall(g, rd32(t24 + 0x38u), t24, 3, t23, t22, sp0 - 0xbcu);
                t26 = g->ecx;
                t27 = g->edx;
                eax = t25;
                ecx = t26;
                edx = t27;
    COW_AT(102d32cb)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d32d5)
                t28 = rd32(sp0 - 0x24u);
                if (t28 != 0u)
                {
    COW_AT(102d32e7)
                    wr32(sp0 - 0xecu, 0u);
                    loc_ec = 0u;
                }
                else
                {
    COW_AT(102d32e0)
                    wr32(sp0 - 0xecu, 0x20000u);
                    loc_ec = 0x20000u;
                }
    COW_AT(102d32e8)
                wr32(sp0 - 0xf0u, 0u);
                wr32(sp0 - 0xf4u, 0u);
                wr32(sp0 - 0xf8u, 0u);
                t29 = rd32(sp0 - 0xcu);
                wr32(sp0 - 0xfcu, t29);
                wr32(sp0 - 0x100u, sp0 - 0x9cu);
                g->eax = sp0 - 0x9cu;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d32f4u);
                t30 = cow_fastcall(g, COW_IMG(0x102e1026u), sp0 - 0x50u, edx, 6, sp0 - 0x9cu, t29, 0u, 0u, 0u, loc_ec);
                t31 = g->ecx;
                t32 = g->edx;
                eax = t30;
                ecx = t31;
                edx = t32;
    COW_AT(102d32f4)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d32fe)
                wr32(sp0 - 0xecu, sp0 - 0x9cu);
                g->ebp = sp0 - 0x70u;
                g->eax = sp0 - 0x9cu;
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d3307u);
                t33 = cow_cdecl(g, COW_IMG(0x102e690bu), 1, sp0 - 0x9cu);
                t34 = g->edx;
                eax = t33;
                edx = t34;
    COW_AT(102d3307)
                if (eax == 0u) goto L_102d38d3;
                esi = eax;
    COW_AT(102d3312)
                t35 = rd32(sp0 - 0xa4u);
                wr32(sp0 - 0x20u, t35);
                wr32(sp0 - 0x18u, t35);
                if ((int32_t)rd32(sp0 - 0xa4u) >= 0)
                {
                    eax = t35;
                    loc_18 = t35;
                    x0 = (double)(int32_t)t35;
                }
                else
                {
                    eax = t35;
                    loc_18 = t35;
                    x0 = (double)(int32_t)t35;
    COW_AT(102d3322)
                    x0 = fr(g, x0 + (double)rdf32(COW_IMG(0x10345da4u)));
                }
    COW_AT(102d3328)
                d36 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) / x0);
                wr32(sp0 - 0x14u, 0u);
                wrf32(sp0 - 0x10u, (float)(double)(float)d36);
                wrf32(sp0 - 0x3cu, (float)(double)(float)0.0);
                wr32(sp0 - 0x38u, cow_f2bits((double)(float)d36));
                wr32(sp0 - 0x34u, cow_f2bits((double)(float)d36));
                if ((int32_t)eax <= 0)
                {
                    loc_10_f = (double)(float)d36;
                    goto L_102d33bd;
                }
                ecx = cow_f2bits((double)(float)d36);
                loc_14 = 0u;
                loc_10_f = (double)(float)d36;
L_102d3346: ;
    COW_AT(102d3346)
                wr32(sp0 - 8u, 0u);
                d37 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - fr(g, fr(g, fr(g, cow_faddp((double)(int32_t)loc_14, (double)(int32_t)loc_14)) + (double)rdf32(COW_IMG(0x10329a08u))) * loc_10_f));
                wrf32(sp0 - 0x20u, (float)(double)(float)d37);
                ebx = rd32(sp0 - 0x1cu);
                loc_20_f = (double)(float)d37;
                loc_8 = 0u;
L_102d3363: ;
    COW_AT(102d3363)
                t38 = rd32(sp0 + 0xcu);
                wr32(sp0 - 0xecu, t38);
                wr32(sp0 - 0x2cu, cow_f2bits(loc_20_f));
                wr32(sp0 - 0xf0u, sp0 - 0x3cu);
                d39 = fr(g, fr(g, cow_faddp((double)(int32_t)loc_8, (double)(int32_t)loc_8)) + (double)rdf32(COW_IMG(0x10329a08u)));
                wr32(sp0 - 0xf4u, sp0 - 0x30u);
                wr32(sp0 - 0xf8u, ebx);
                d40 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - fr(g, d39 * loc_10_f));
                wrf32(sp0 - 0x28u, (float)(double)(float)d40);
                wrf32(sp0 - 0x30u, (float)(double)(float)1.0);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d3394u);
                cow_thiscall_cdecl(g, rd32(sp0 + 8u), ecx, 4, ebx, sp0 - 0x30u, sp0 - 0x3cu, t38);
                t41 = g->ecx;
                t42 = g->edx;
                ecx = t41;
                edx = t42;
    COW_AT(102d3394)
                t43 = rd32(sp0 - 8u);
                wr32(sp0 - 8u, t43 + 1u);
                if ((int32_t)(t43 + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    ebx = ebx + 0x10u;
                    loc_20_f = (double)rdf32(sp0 - 0x20u);
                    loc_18 = rd32(sp0 - 0x18u);
                    loc_14 = rd32(sp0 - 0x14u);
                    loc_10_f = (double)rdf32(sp0 - 0x10u);
                    loc_8 = t43 + 1u;
                    goto L_102d3363;
                }
    COW_AT(102d33a5)
                t44 = rd32(sp0 - 0x1cu);
                wr32(sp0 - 0xecu, t44);
                wr32(sp0 - 0xf0u, 0u);
                t45 = rd32(sp0 - 0x14u);
                wr32(sp0 - 0xf4u, t45);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d33b4u);
                cow_thiscall(g, rd32(rd32(esi) + 8u), esi, 3, t45, 0u, t44);
                t46 = g->ecx;
                t47 = g->edx;
                ecx = t46;
                edx = t47;
                ebx = t45;
    COW_AT(102d33b4)
                wr32(sp0 - 0x14u, ebx + 1u);
                if ((int32_t)(ebx + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    loc_18 = rd32(sp0 - 0x18u);
                    loc_14 = ebx + 1u;
                    loc_10_f = (double)rdf32(sp0 - 0x10u);
                    goto L_102d3346;
                }
                loc_18 = rd32(sp0 - 0x18u);
                loc_10_f = (double)rdf32(sp0 - 0x10u);
L_102d33bd: ;
    COW_AT(102d33bd)
                wr32(sp0 - 0xecu, 1u);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d33c5u);
                cow_thiscall(g, rd32(rd32(esi)), esi, 1, 1u);
                t48 = g->edx;
                edx = t48;
    COW_AT(102d33c5)
                if (rd32(sp0 - 0xcu) == 0u)
                {
                    loc_c = rd32(sp0 - 0xcu);
                }
                else
                {
                    eax = rd32(sp0 - 0xcu);
    COW_AT(102d33cc)
                    wr32(sp0 - 0xecu, eax);
                    g->esp = sp0 - 0xe8u;
                    COW_RET(0x102d33d2u);
                    cow_thiscall(g, rd32(rd32(eax) + 8u), rd32(eax), 1, eax);
    COW_AT(102d33d2)
                    wr32(sp0 - 0xcu, 0u);
                    loc_c = 0u;
                }
    COW_AT(102d33d5)
                wr32(sp0 - 0xecu, sp0 - 0xcu);
                t49 = rd32(sp0 - 0x24u);
                wr32(sp0 - 0xf0u, t49);
                wr32(sp0 - 0xf4u, 1u);
                t50 = rd32(sp0 + 4u);
                wr32(sp0 - 0xf8u, t50);
                g->eax = t50;
                g->edx = sp0 - 0xcu;
                t51 = rd32(rd32(sp0 + 4u));
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d33e7u);
                t52 = cow_thiscall(g, rd32(t51 + 0x3cu), t51, 4, t50, 1u, t49, sp0 - 0xcu);
                t53 = g->ecx;
                t54 = g->edx;
                eax = t52;
                ecx = t53;
                edx = t54;
    COW_AT(102d33e7)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d33f1)
                wr32(sp0 - 0xecu, 0u);
                wr32(sp0 - 0xf0u, 0u);
                wr32(sp0 - 0xf4u, 0u);
                wr32(sp0 - 0xf8u, 0u);
                t55 = rd32(sp0 - 0xcu);
                wr32(sp0 - 0xfcu, t55);
                wr32(sp0 - 0x100u, sp0 - 0x9cu);
                g->eax = sp0 - 0x9cu;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d3404u);
                t56 = cow_fastcall(g, COW_IMG(0x102e1026u), sp0 - 0x50u, edx, 6, sp0 - 0x9cu, t55, 0u, 0u, 0u, 0u);
                t57 = g->ecx;
                t58 = g->edx;
                eax = t56;
                ecx = t57;
                edx = t58;
    COW_AT(102d3404)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d340e)
                wr32(sp0 - 0xecu, sp0 - 0x9cu);
                g->ebp = sp0 - 0x70u;
                g->eax = sp0 - 0x9cu;
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d3417u);
                t59 = cow_cdecl(g, COW_IMG(0x102e690bu), 1, sp0 - 0x9cu);
                t60 = g->edx;
                eax = t59;
                edx = t60;
    COW_AT(102d3417)
                if (eax == 0u) goto L_102d38d3;
                esi = eax;
    COW_AT(102d3422)
                t61 = rd32(sp0 - 0x18u);
                wrf32(sp0 - 0x3cu, (float)(double)(float)0.0);
                t62 = rd32(sp0 - 0x10u);
                wr32(sp0 - 0x38u, t62);
                wr32(sp0 - 0x34u, t62);
                wr32(sp0 - 0x14u, 0u);
                if ((int32_t)t61 <= 0) goto L_102d34b1;
                ecx = sp0 - 0x9cu;
                loc_14 = 0u;
L_102d3438: ;
    COW_AT(102d3438)
                wr32(sp0 - 8u, 0u);
                d63 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - fr(g, fr(g, fr(g, cow_faddp((double)(int32_t)loc_14, (double)(int32_t)loc_14)) + (double)rdf32(COW_IMG(0x10329a08u))) * (double)rdf32(sp0 - 0x10u)));
                wrf32(sp0 - 0x20u, (float)(double)(float)d63);
                ebx = rd32(sp0 - 0x1cu);
                loc_8 = 0u;
                loc_20_f = (double)(float)d63;
L_102d3455: ;
    COW_AT(102d3455)
                t64 = rd32(sp0 + 0xcu);
                wr32(sp0 - 0xecu, t64);
                wr32(sp0 - 0x2cu, cow_f2bits(loc_20_f));
                wr32(sp0 - 0xf0u, sp0 - 0x3cu);
                d65 = fr(g, fr(g, cow_faddp((double)(int32_t)loc_8, (double)(int32_t)loc_8)) + (double)rdf32(COW_IMG(0x10329a08u)));
                wr32(sp0 - 0xf4u, sp0 - 0x30u);
                wr32(sp0 - 0xf8u, ebx);
                wr32(sp0 - 0x30u, 0xbf800000u);
                d66 = fr(g, fr(g, d65 * (double)rdf32(sp0 - 0x10u)) - (double)rdf32(COW_IMG(0x1032961cu)));
                wrf32(sp0 - 0x28u, (float)(double)(float)d66);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d3488u);
                cow_thiscall_cdecl(g, rd32(sp0 + 8u), ecx, 4, ebx, sp0 - 0x30u, sp0 - 0x3cu, t64);
                t67 = g->ecx;
                t68 = g->edx;
                ecx = t67;
                edx = t68;
    COW_AT(102d3488)
                t69 = rd32(sp0 - 8u);
                wr32(sp0 - 8u, t69 + 1u);
                if ((int32_t)(t69 + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    ebx = ebx + 0x10u;
                    loc_14 = rd32(sp0 - 0x14u);
                    loc_8 = t69 + 1u;
                    loc_20_f = (double)rdf32(sp0 - 0x20u);
                    goto L_102d3455;
                }
    COW_AT(102d3499)
                t70 = rd32(sp0 - 0x1cu);
                wr32(sp0 - 0xecu, t70);
                wr32(sp0 - 0xf0u, 0u);
                t71 = rd32(sp0 - 0x14u);
                wr32(sp0 - 0xf4u, t71);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d34a8u);
                cow_thiscall(g, rd32(rd32(esi) + 8u), esi, 3, t71, 0u, t70);
                t72 = g->ecx;
                t73 = g->edx;
                ecx = t72;
                edx = t73;
                ebx = t71;
    COW_AT(102d34a8)
                wr32(sp0 - 0x14u, ebx + 1u);
                if ((int32_t)(ebx + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    loc_14 = ebx + 1u;
                    goto L_102d3438;
                }
L_102d34b1: ;
    COW_AT(102d34b1)
                wr32(sp0 - 0xecu, 1u);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d34b9u);
                cow_thiscall(g, rd32(rd32(esi)), esi, 1, 1u);
                t74 = g->edx;
                edx = t74;
    COW_AT(102d34b9)
                if (rd32(sp0 - 0xcu) == 0u)
                {
                    loc_c = rd32(sp0 - 0xcu);
                }
                else
                {
                    eax = rd32(sp0 - 0xcu);
    COW_AT(102d34c0)
                    wr32(sp0 - 0xecu, eax);
                    g->esp = sp0 - 0xe8u;
                    COW_RET(0x102d34c6u);
                    cow_thiscall(g, rd32(rd32(eax) + 8u), rd32(eax), 1, eax);
    COW_AT(102d34c6)
                    wr32(sp0 - 0xcu, 0u);
                    loc_c = 0u;
                }
    COW_AT(102d34c9)
                wr32(sp0 - 0xecu, sp0 - 0xcu);
                t75 = rd32(sp0 - 0x24u);
                wr32(sp0 - 0xf0u, t75);
                wr32(sp0 - 0xf4u, 2u);
                t76 = rd32(sp0 + 4u);
                wr32(sp0 - 0xf8u, t76);
                g->eax = t76;
                g->edx = sp0 - 0xcu;
                t77 = rd32(rd32(sp0 + 4u));
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d34dbu);
                t78 = cow_thiscall(g, rd32(t77 + 0x3cu), t77, 4, t76, 2u, t75, sp0 - 0xcu);
                t79 = g->ecx;
                t80 = g->edx;
                eax = t78;
                ecx = t79;
                edx = t80;
    COW_AT(102d34db)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d34e5)
                wr32(sp0 - 0xecu, 0u);
                wr32(sp0 - 0xf0u, 0u);
                wr32(sp0 - 0xf4u, 0u);
                wr32(sp0 - 0xf8u, 0u);
                t81 = rd32(sp0 - 0xcu);
                wr32(sp0 - 0xfcu, t81);
                wr32(sp0 - 0x100u, sp0 - 0x9cu);
                g->eax = sp0 - 0x9cu;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d34f8u);
                t82 = cow_fastcall(g, COW_IMG(0x102e1026u), sp0 - 0x50u, edx, 6, sp0 - 0x9cu, t81, 0u, 0u, 0u, 0u);
                t83 = g->ecx;
                t84 = g->edx;
                eax = t82;
                ecx = t83;
                edx = t84;
    COW_AT(102d34f8)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d3502)
                wr32(sp0 - 0xecu, sp0 - 0x9cu);
                g->ebp = sp0 - 0x70u;
                g->eax = sp0 - 0x9cu;
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d350bu);
                t85 = cow_cdecl(g, COW_IMG(0x102e690bu), 1, sp0 - 0x9cu);
                t86 = g->edx;
                eax = t85;
                edx = t86;
    COW_AT(102d350b)
                if (eax == 0u) goto L_102d38d3;
                esi = eax;
    COW_AT(102d3516)
                t87 = rd32(sp0 - 0x18u);
                wrf32(sp0 - 0x38u, (float)(double)(float)0.0);
                t88 = rd32(sp0 - 0x10u);
                wr32(sp0 - 0x3cu, t88);
                wr32(sp0 - 0x34u, t88);
                wr32(sp0 - 0x14u, 0u);
                if ((int32_t)t87 <= 0) goto L_102d35a3;
                ecx = sp0 - 0x9cu;
                loc_14 = 0u;
L_102d352c: ;
    COW_AT(102d352c)
                wr32(sp0 - 8u, 0u);
                d89 = fr(g, fr(g, fr(g, fr(g, cow_faddp((double)(int32_t)loc_14, (double)(int32_t)loc_14)) + (double)rdf32(COW_IMG(0x10329a08u))) * (double)rdf32(sp0 - 0x10u)) - (double)rdf32(COW_IMG(0x1032961cu)));
                wrf32(sp0 - 0x20u, (float)(double)(float)d89);
                ebx = rd32(sp0 - 0x1cu);
                loc_8 = 0u;
                loc_20_f = (double)(float)d89;
L_102d3549: ;
    COW_AT(102d3549)
                t90 = rd32(sp0 + 0xcu);
                wr32(sp0 - 0xecu, t90);
                wrf32(sp0 - 0x2cu, (float)(double)(float)1.0);
                wr32(sp0 - 0x28u, cow_f2bits(loc_20_f));
                wr32(sp0 - 0xf0u, sp0 - 0x3cu);
                wr32(sp0 - 0xf4u, sp0 - 0x30u);
                wr32(sp0 - 0xf8u, ebx);
                d91 = fr(g, fr(g, fr(g, fr(g, cow_faddp((double)(int32_t)loc_8, (double)(int32_t)loc_8)) + (double)rdf32(COW_IMG(0x10329a08u))) * (double)rdf32(sp0 - 0x10u)) - (double)rdf32(COW_IMG(0x1032961cu)));
                wrf32(sp0 - 0x30u, (float)(double)(float)d91);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d357au);
                cow_thiscall_cdecl(g, rd32(sp0 + 8u), ecx, 4, ebx, sp0 - 0x30u, sp0 - 0x3cu, t90);
                t92 = g->ecx;
                t93 = g->edx;
                ecx = t92;
                edx = t93;
    COW_AT(102d357a)
                t94 = rd32(sp0 - 8u);
                wr32(sp0 - 8u, t94 + 1u);
                if ((int32_t)(t94 + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    ebx = ebx + 0x10u;
                    loc_14 = rd32(sp0 - 0x14u);
                    loc_8 = t94 + 1u;
                    loc_20_f = (double)rdf32(sp0 - 0x20u);
                    goto L_102d3549;
                }
    COW_AT(102d358b)
                t95 = rd32(sp0 - 0x1cu);
                wr32(sp0 - 0xecu, t95);
                wr32(sp0 - 0xf0u, 0u);
                t96 = rd32(sp0 - 0x14u);
                wr32(sp0 - 0xf4u, t96);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d359au);
                cow_thiscall(g, rd32(rd32(esi) + 8u), esi, 3, t96, 0u, t95);
                t97 = g->ecx;
                t98 = g->edx;
                ecx = t97;
                edx = t98;
                ebx = t96;
    COW_AT(102d359a)
                wr32(sp0 - 0x14u, ebx + 1u);
                if ((int32_t)(ebx + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    loc_14 = ebx + 1u;
                    goto L_102d352c;
                }
L_102d35a3: ;
    COW_AT(102d35a3)
                wr32(sp0 - 0xecu, 1u);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d35abu);
                cow_thiscall(g, rd32(rd32(esi)), esi, 1, 1u);
                t99 = g->edx;
                edx = t99;
    COW_AT(102d35ab)
                if (rd32(sp0 - 0xcu) == 0u)
                {
                    loc_c = rd32(sp0 - 0xcu);
                }
                else
                {
                    eax = rd32(sp0 - 0xcu);
    COW_AT(102d35b2)
                    wr32(sp0 - 0xecu, eax);
                    g->esp = sp0 - 0xe8u;
                    COW_RET(0x102d35b8u);
                    cow_thiscall(g, rd32(rd32(eax) + 8u), rd32(eax), 1, eax);
    COW_AT(102d35b8)
                    wr32(sp0 - 0xcu, 0u);
                    loc_c = 0u;
                }
    COW_AT(102d35bb)
                wr32(sp0 - 0xecu, sp0 - 0xcu);
                t100 = rd32(sp0 - 0x24u);
                wr32(sp0 - 0xf0u, t100);
                wr32(sp0 - 0xf4u, 3u);
                t101 = rd32(sp0 + 4u);
                wr32(sp0 - 0xf8u, t101);
                g->eax = t101;
                g->edx = sp0 - 0xcu;
                t102 = rd32(rd32(sp0 + 4u));
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d35cdu);
                t103 = cow_thiscall(g, rd32(t102 + 0x3cu), t102, 4, t101, 3u, t100, sp0 - 0xcu);
                t104 = g->ecx;
                t105 = g->edx;
                eax = t103;
                ecx = t104;
                edx = t105;
    COW_AT(102d35cd)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d35d7)
                wr32(sp0 - 0xecu, 0u);
                wr32(sp0 - 0xf0u, 0u);
                wr32(sp0 - 0xf4u, 0u);
                wr32(sp0 - 0xf8u, 0u);
                t106 = rd32(sp0 - 0xcu);
                wr32(sp0 - 0xfcu, t106);
                wr32(sp0 - 0x100u, sp0 - 0x9cu);
                g->eax = sp0 - 0x9cu;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d35eau);
                t107 = cow_fastcall(g, COW_IMG(0x102e1026u), sp0 - 0x50u, edx, 6, sp0 - 0x9cu, t106, 0u, 0u, 0u, 0u);
                t108 = g->ecx;
                t109 = g->edx;
                eax = t107;
                ecx = t108;
                edx = t109;
    COW_AT(102d35ea)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d35f4)
                wr32(sp0 - 0xecu, sp0 - 0x9cu);
                g->ebp = sp0 - 0x70u;
                g->eax = sp0 - 0x9cu;
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d35fdu);
                t110 = cow_cdecl(g, COW_IMG(0x102e690bu), 1, sp0 - 0x9cu);
                t111 = g->edx;
                eax = t110;
                edx = t111;
    COW_AT(102d35fd)
                if (eax == 0u) goto L_102d38d3;
                esi = eax;
    COW_AT(102d3608)
                t112 = rd32(sp0 - 0x18u);
                wrf32(sp0 - 0x38u, (float)(double)(float)0.0);
                t113 = rd32(sp0 - 0x10u);
                wr32(sp0 - 0x3cu, t113);
                wr32(sp0 - 0x34u, t113);
                wr32(sp0 - 0x14u, 0u);
                if ((int32_t)t112 <= 0) goto L_102d3697;
                ecx = sp0 - 0x9cu;
                loc_14 = 0u;
L_102d361e: ;
    COW_AT(102d361e)
                wr32(sp0 - 8u, 0u);
                d114 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - fr(g, fr(g, fr(g, cow_faddp((double)(int32_t)loc_14, (double)(int32_t)loc_14)) + (double)rdf32(COW_IMG(0x10329a08u))) * (double)rdf32(sp0 - 0x10u)));
                wrf32(sp0 - 0x20u, (float)(double)(float)d114);
                ebx = rd32(sp0 - 0x1cu);
                loc_8 = 0u;
                loc_20_f = (double)(float)d114;
L_102d363b: ;
    COW_AT(102d363b)
                t115 = rd32(sp0 + 0xcu);
                wr32(sp0 - 0xecu, t115);
                wr32(sp0 - 0x28u, cow_f2bits(loc_20_f));
                wr32(sp0 - 0xf0u, sp0 - 0x3cu);
                d116 = fr(g, fr(g, cow_faddp((double)(int32_t)loc_8, (double)(int32_t)loc_8)) + (double)rdf32(COW_IMG(0x10329a08u)));
                wr32(sp0 - 0xf4u, sp0 - 0x30u);
                wr32(sp0 - 0xf8u, ebx);
                wr32(sp0 - 0x2cu, 0xbf800000u);
                d117 = fr(g, fr(g, d116 * (double)rdf32(sp0 - 0x10u)) - (double)rdf32(COW_IMG(0x1032961cu)));
                wrf32(sp0 - 0x30u, (float)(double)(float)d117);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d366eu);
                cow_thiscall_cdecl(g, rd32(sp0 + 8u), ecx, 4, ebx, sp0 - 0x30u, sp0 - 0x3cu, t115);
                t118 = g->ecx;
                t119 = g->edx;
                ecx = t118;
                edx = t119;
    COW_AT(102d366e)
                t120 = rd32(sp0 - 8u);
                wr32(sp0 - 8u, t120 + 1u);
                if ((int32_t)(t120 + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    ebx = ebx + 0x10u;
                    loc_14 = rd32(sp0 - 0x14u);
                    loc_8 = t120 + 1u;
                    loc_20_f = (double)rdf32(sp0 - 0x20u);
                    goto L_102d363b;
                }
    COW_AT(102d367f)
                t121 = rd32(sp0 - 0x1cu);
                wr32(sp0 - 0xecu, t121);
                wr32(sp0 - 0xf0u, 0u);
                t122 = rd32(sp0 - 0x14u);
                wr32(sp0 - 0xf4u, t122);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d368eu);
                cow_thiscall(g, rd32(rd32(esi) + 8u), esi, 3, t122, 0u, t121);
                t123 = g->ecx;
                t124 = g->edx;
                ecx = t123;
                edx = t124;
                ebx = t122;
    COW_AT(102d368e)
                wr32(sp0 - 0x14u, ebx + 1u);
                if ((int32_t)(ebx + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    loc_14 = ebx + 1u;
                    goto L_102d361e;
                }
L_102d3697: ;
    COW_AT(102d3697)
                wr32(sp0 - 0xecu, 1u);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d369fu);
                cow_thiscall(g, rd32(rd32(esi)), esi, 1, 1u);
                t125 = g->edx;
                edx = t125;
    COW_AT(102d369f)
                if (rd32(sp0 - 0xcu) == 0u)
                {
                    loc_c = rd32(sp0 - 0xcu);
                }
                else
                {
                    eax = rd32(sp0 - 0xcu);
    COW_AT(102d36a6)
                    wr32(sp0 - 0xecu, eax);
                    g->esp = sp0 - 0xe8u;
                    COW_RET(0x102d36acu);
                    cow_thiscall(g, rd32(rd32(eax) + 8u), rd32(eax), 1, eax);
    COW_AT(102d36ac)
                    wr32(sp0 - 0xcu, 0u);
                    loc_c = 0u;
                }
    COW_AT(102d36af)
                wr32(sp0 - 0xecu, sp0 - 0xcu);
                t126 = rd32(sp0 - 0x24u);
                wr32(sp0 - 0xf0u, t126);
                wr32(sp0 - 0xf4u, 4u);
                t127 = rd32(sp0 + 4u);
                wr32(sp0 - 0xf8u, t127);
                g->eax = t127;
                g->edx = sp0 - 0xcu;
                t128 = rd32(rd32(sp0 + 4u));
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d36c1u);
                t129 = cow_thiscall(g, rd32(t128 + 0x3cu), t128, 4, t127, 4u, t126, sp0 - 0xcu);
                t130 = g->ecx;
                t131 = g->edx;
                eax = t129;
                ecx = t130;
                edx = t131;
    COW_AT(102d36c1)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d36cb)
                wr32(sp0 - 0xecu, 0u);
                wr32(sp0 - 0xf0u, 0u);
                wr32(sp0 - 0xf4u, 0u);
                wr32(sp0 - 0xf8u, 0u);
                t132 = rd32(sp0 - 0xcu);
                wr32(sp0 - 0xfcu, t132);
                wr32(sp0 - 0x100u, sp0 - 0x9cu);
                g->eax = sp0 - 0x9cu;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d36deu);
                t133 = cow_fastcall(g, COW_IMG(0x102e1026u), sp0 - 0x50u, edx, 6, sp0 - 0x9cu, t132, 0u, 0u, 0u, 0u);
                t134 = g->ecx;
                t135 = g->edx;
                eax = t133;
                ecx = t134;
                edx = t135;
    COW_AT(102d36de)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d36e8)
                wr32(sp0 - 0xecu, sp0 - 0x9cu);
                g->ebp = sp0 - 0x70u;
                g->eax = sp0 - 0x9cu;
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d36f1u);
                t136 = cow_cdecl(g, COW_IMG(0x102e690bu), 1, sp0 - 0x9cu);
                t137 = g->edx;
                eax = t136;
                edx = t137;
    COW_AT(102d36f1)
                if (eax == 0u) goto L_102d38d3;
                esi = eax;
    COW_AT(102d36fc)
                t138 = rd32(sp0 - 0x18u);
                wrf32(sp0 - 0x34u, (float)(double)(float)0.0);
                t139 = rd32(sp0 - 0x10u);
                wr32(sp0 - 0x3cu, t139);
                wr32(sp0 - 0x38u, t139);
                wr32(sp0 - 0x14u, 0u);
                if ((int32_t)t138 <= 0) goto L_102d3789;
                ecx = sp0 - 0x9cu;
                loc_14 = 0u;
L_102d3712: ;
    COW_AT(102d3712)
                wr32(sp0 - 8u, 0u);
                d140 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - fr(g, fr(g, fr(g, cow_faddp((double)(int32_t)loc_14, (double)(int32_t)loc_14)) + (double)rdf32(COW_IMG(0x10329a08u))) * (double)rdf32(sp0 - 0x10u)));
                wrf32(sp0 - 0x20u, (float)(double)(float)d140);
                ebx = rd32(sp0 - 0x1cu);
                loc_8 = 0u;
                loc_20_f = (double)(float)d140;
L_102d372f: ;
    COW_AT(102d372f)
                t141 = rd32(sp0 + 0xcu);
                wr32(sp0 - 0xecu, t141);
                wrf32(sp0 - 0x28u, (float)(double)(float)1.0);
                wr32(sp0 - 0x2cu, cow_f2bits(loc_20_f));
                wr32(sp0 - 0xf0u, sp0 - 0x3cu);
                wr32(sp0 - 0xf4u, sp0 - 0x30u);
                wr32(sp0 - 0xf8u, ebx);
                d142 = fr(g, fr(g, fr(g, fr(g, cow_faddp((double)(int32_t)loc_8, (double)(int32_t)loc_8)) + (double)rdf32(COW_IMG(0x10329a08u))) * (double)rdf32(sp0 - 0x10u)) - (double)rdf32(COW_IMG(0x1032961cu)));
                wrf32(sp0 - 0x30u, (float)(double)(float)d142);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d3760u);
                cow_thiscall_cdecl(g, rd32(sp0 + 8u), ecx, 4, ebx, sp0 - 0x30u, sp0 - 0x3cu, t141);
                t143 = g->ecx;
                t144 = g->edx;
                ecx = t143;
                edx = t144;
    COW_AT(102d3760)
                t145 = rd32(sp0 - 8u);
                wr32(sp0 - 8u, t145 + 1u);
                if ((int32_t)(t145 + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    ebx = ebx + 0x10u;
                    loc_14 = rd32(sp0 - 0x14u);
                    loc_8 = t145 + 1u;
                    loc_20_f = (double)rdf32(sp0 - 0x20u);
                    goto L_102d372f;
                }
    COW_AT(102d3771)
                t146 = rd32(sp0 - 0x1cu);
                wr32(sp0 - 0xecu, t146);
                wr32(sp0 - 0xf0u, 0u);
                t147 = rd32(sp0 - 0x14u);
                wr32(sp0 - 0xf4u, t147);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d3780u);
                cow_thiscall(g, rd32(rd32(esi) + 8u), esi, 3, t147, 0u, t146);
                t148 = g->ecx;
                t149 = g->edx;
                ecx = t148;
                edx = t149;
                ebx = t147;
    COW_AT(102d3780)
                wr32(sp0 - 0x14u, ebx + 1u);
                if ((int32_t)(ebx + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    loc_14 = ebx + 1u;
                    goto L_102d3712;
                }
L_102d3789: ;
    COW_AT(102d3789)
                wr32(sp0 - 0xecu, 1u);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d3791u);
                cow_thiscall(g, rd32(rd32(esi)), esi, 1, 1u);
                t150 = g->edx;
                edx = t150;
    COW_AT(102d3791)
                if (rd32(sp0 - 0xcu) == 0u)
                {
                    loc_c = rd32(sp0 - 0xcu);
                }
                else
                {
                    eax = rd32(sp0 - 0xcu);
    COW_AT(102d3798)
                    wr32(sp0 - 0xecu, eax);
                    g->esp = sp0 - 0xe8u;
                    COW_RET(0x102d379eu);
                    cow_thiscall(g, rd32(rd32(eax) + 8u), rd32(eax), 1, eax);
    COW_AT(102d379e)
                    wr32(sp0 - 0xcu, 0u);
                    loc_c = 0u;
                }
    COW_AT(102d37a1)
                wr32(sp0 - 0xecu, sp0 - 0xcu);
                t151 = rd32(sp0 - 0x24u);
                wr32(sp0 - 0xf0u, t151);
                wr32(sp0 - 0xf4u, 5u);
                t152 = rd32(sp0 + 4u);
                wr32(sp0 - 0xf8u, t152);
                g->eax = t152;
                g->edx = sp0 - 0xcu;
                t153 = rd32(rd32(sp0 + 4u));
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d37b3u);
                t154 = cow_thiscall(g, rd32(t153 + 0x3cu), t153, 4, t152, 5u, t151, sp0 - 0xcu);
                t155 = g->ecx;
                t156 = g->edx;
                eax = t154;
                ecx = t155;
                edx = t156;
    COW_AT(102d37b3)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d37bd)
                wr32(sp0 - 0xecu, 0u);
                wr32(sp0 - 0xf0u, 0u);
                wr32(sp0 - 0xf4u, 0u);
                wr32(sp0 - 0xf8u, 0u);
                t157 = rd32(sp0 - 0xcu);
                wr32(sp0 - 0xfcu, t157);
                wr32(sp0 - 0x100u, sp0 - 0x9cu);
                g->eax = sp0 - 0x9cu;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d37d0u);
                t158 = cow_fastcall(g, COW_IMG(0x102e1026u), sp0 - 0x50u, edx, 6, sp0 - 0x9cu, t157, 0u, 0u, 0u, 0u);
                t159 = g->ecx;
                t160 = g->edx;
                eax = t158;
                ecx = t159;
                edx = t160;
    COW_AT(102d37d0)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_c = rd32(sp0 - 0xcu);
                    goto L_102d38a6;
                }
    COW_AT(102d37da)
                wr32(sp0 - 0xecu, sp0 - 0x9cu);
                g->ebp = sp0 - 0x70u;
                g->eax = sp0 - 0x9cu;
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d37e3u);
                t161 = cow_cdecl(g, COW_IMG(0x102e690bu), 1, sp0 - 0x9cu);
                t162 = g->edx;
                eax = t161;
                edx = t162;
    COW_AT(102d37e3)
                if (eax == 0u) goto L_102d38d3;
                esi = eax;
    COW_AT(102d37ee)
                t163 = rd32(sp0 - 0x18u);
                wrf32(sp0 - 0x34u, (float)(double)(float)0.0);
                t164 = rd32(sp0 - 0x10u);
                wr32(sp0 - 0x3cu, t164);
                wr32(sp0 - 0x38u, t164);
                wr32(sp0 - 0x14u, 0u);
                if ((int32_t)t163 <= 0) goto L_102d387d;
                ecx = sp0 - 0x9cu;
                loc_14 = 0u;
L_102d3804: ;
    COW_AT(102d3804)
                wr32(sp0 - 8u, 0u);
                d165 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - fr(g, fr(g, fr(g, cow_faddp((double)(int32_t)loc_14, (double)(int32_t)loc_14)) + (double)rdf32(COW_IMG(0x10329a08u))) * (double)rdf32(sp0 - 0x10u)));
                wrf32(sp0 - 0x20u, (float)(double)(float)d165);
                ebx = rd32(sp0 - 0x1cu);
                loc_8 = 0u;
                loc_20_f = (double)(float)d165;
L_102d3821: ;
    COW_AT(102d3821)
                t166 = rd32(sp0 + 0xcu);
                wr32(sp0 - 0xecu, t166);
                wr32(sp0 - 0x2cu, cow_f2bits(loc_20_f));
                wr32(sp0 - 0xf0u, sp0 - 0x3cu);
                d167 = fr(g, fr(g, cow_faddp((double)(int32_t)loc_8, (double)(int32_t)loc_8)) + (double)rdf32(COW_IMG(0x10329a08u)));
                wr32(sp0 - 0xf4u, sp0 - 0x30u);
                wr32(sp0 - 0xf8u, ebx);
                wr32(sp0 - 0x28u, 0xbf800000u);
                d168 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) - fr(g, d167 * (double)rdf32(sp0 - 0x10u)));
                wrf32(sp0 - 0x30u, (float)(double)(float)d168);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d3854u);
                cow_thiscall_cdecl(g, rd32(sp0 + 8u), ecx, 4, ebx, sp0 - 0x30u, sp0 - 0x3cu, t166);
                t169 = g->ecx;
                t170 = g->edx;
                ecx = t169;
                edx = t170;
    COW_AT(102d3854)
                t171 = rd32(sp0 - 8u);
                wr32(sp0 - 8u, t171 + 1u);
                if ((int32_t)(t171 + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    ebx = ebx + 0x10u;
                    loc_14 = rd32(sp0 - 0x14u);
                    loc_8 = t171 + 1u;
                    loc_20_f = (double)rdf32(sp0 - 0x20u);
                    goto L_102d3821;
                }
    COW_AT(102d3865)
                t172 = rd32(sp0 - 0x1cu);
                wr32(sp0 - 0xecu, t172);
                wr32(sp0 - 0xf0u, 0u);
                t173 = rd32(sp0 - 0x14u);
                wr32(sp0 - 0xf4u, t173);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d3874u);
                cow_thiscall(g, rd32(rd32(esi) + 8u), esi, 3, t173, 0u, t172);
                t174 = g->ecx;
                t175 = g->edx;
                ecx = t174;
                edx = t175;
                ebx = t173;
    COW_AT(102d3874)
                wr32(sp0 - 0x14u, ebx + 1u);
                if ((int32_t)(ebx + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    loc_14 = ebx + 1u;
                    goto L_102d3804;
                }
L_102d387d: ;
    COW_AT(102d387d)
                wr32(sp0 - 0xecu, 1u);
                g->edx = edx;
                g->esp = sp0 - 0xe8u;
                COW_RET(0x102d3885u);
                cow_thiscall(g, rd32(rd32(esi)), esi, 1, 1u);
                t176 = g->ecx;
                t177 = g->edx;
                ecx = t176;
                edx = t177;
    COW_AT(102d3885)
                if (rd32(sp0 - 0xcu) == 0u)
                {
                    loc_c = rd32(sp0 - 0xcu);
                }
                else
                {
                    eax = rd32(sp0 - 0xcu);
    COW_AT(102d388c)
                    wr32(sp0 - 0xecu, eax);
                    g->edx = edx;
                    t178 = rd32(eax);
                    g->esp = sp0 - 0xe8u;
                    COW_RET(0x102d3892u);
                    cow_thiscall(g, rd32(t178 + 8u), t178, 1, eax);
                    t179 = g->ecx;
                    t180 = g->edx;
                    ecx = t179;
                    edx = t180;
    COW_AT(102d3892)
                    wr32(sp0 - 0xcu, 0u);
                    loc_c = 0u;
                }
    COW_AT(102d3895)
                t181 = rd32(sp0 - 0x24u);
                wr32(sp0 - 0x24u, t181 + 1u);
                if (t181 + 1u < rd32(sp0 - 0x40u))
                {
                    loc_1c = rd32(sp0 - 0x1cu);
                    loc_24 = t181 + 1u;
                    goto L_102d32a0;
                }
                loc_1c = rd32(sp0 - 0x1cu);
L_102d38a4: ;
    COW_AT(102d38a4)
                esi = 0u;
            }
            else
            {
    COW_AT(102d328a)
                esi = 0x8007000eu;
                loc_c = rd32(sp0 - 0xcu);
            }
L_102d38a6: ;
    COW_AT(102d38a6)
            if (loc_c == 0u)
            {
                eax = loc_c;
                ebx = rd32(sp0 - 0xe8u);
            }
            else
            {
                eax = loc_c;
                ebx = rd32(sp0 - 0xe8u);
    COW_AT(102d38ae)
                wr32(sp0 - 0xe8u, eax);
                g->eax = eax;
                g->edx = edx;
                t182 = rd32(eax);
                g->esp = sp0 - 0xe4u;
                COW_RET(0x102d38b4u);
                t183 = cow_thiscall(g, rd32(t182 + 8u), t182, 1, eax);
                t184 = g->ecx;
                t185 = g->edx;
                eax = t183;
                ecx = t184;
                edx = t185;
    COW_AT(102d38b4)
                wr32(sp0 - 0xcu, 0u);
                loc_1c = rd32(sp0 - 0x1cu);
            }
    COW_AT(102d38b7)
            wr32(sp0 - 0xe8u, loc_1c);
            g->eax = eax;
            g->esp = sp0 - 0xe4u;
            COW_RET(0x102d38bfu);
            t186 = cow_call_regs(g, COW_IMG(0x10311bf0u), g->eax, ecx, edx, 1, 1, loc_1c);
            t187 = g->edx;
            eax = t186;
            edx = t187;
    COW_AT(102d38bf)
            loc_4 = rd32(sp0 - 4u);
            loc_e0 = rd32(sp0 - 0xe0u);
            loc_e4 = rd32(sp0 - 0xe4u);
        }
        else
        {
    COW_AT(102d3252)
            ebx = in_ebx;
            esi = eax;
            loc_4 = rd32(sp0 - 4u);
            loc_e0 = rd32(sp0 - 0xe0u);
            loc_e4 = rd32(sp0 - 0xe4u);
        }
    }
    else
    {
    COW_AT(102d3230)
        ebx = in_ebx;
        esi = 0x8876086cu;
        loc_4 = in_ebp;
        loc_e0 = in_esi;
        loc_e4 = in_edi;
    }
    COW_AT(102d38c0)
    g->esp = sp0 - 0xe4u;
    COW_RET(0x102d38c8u);
    cow_fastcall(g, COW_IMG(0x102e1021u), sp0 - 0x50u, edx, 0);
    t188 = g->edx;
    edx = t188;
    COW_AT(102d38c8)
    g->ebx = ebx;
    g->esi = rd32(sp0 - 0xe0u);
    g->edi = rd32(sp0 - 0xe4u);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return esi;
L_102d38d3: ;
    COW_AT(102d38d3)
    ecx = sp0 - 0x9cu;
    esi = 0x8876086cu;
    loc_1c = rd32(sp0 - 0x1cu);
    loc_c = rd32(sp0 - 0xcu);
    goto L_102d38a6;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102d320f(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102d3229u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = rd32(sp0 - 0xe4u);
        in_esi = rd32(sp0 - 0xe0u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d3230u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = rd32(sp0 - 0xe4u);
        in_esi = rd32(sp0 - 0xe0u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d323au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = rd32(sp0 - 0xe4u);
        in_esi = rd32(sp0 - 0xe0u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d3240u:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d324eu:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0xe8u, sp0 - 0xdcu);
        wr32(sp0 - 0xe8u, sp0 - 0xdcu);
        (void)sp0;
        return 1;
    }
    case 0x102d3252u:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xe8u, sp0 - 0xdcu);
        wr32(sp0 - 0xe8u, sp0 - 0xdcu);
        (void)sp0;
        return 1;
    }
    case 0x102d3259u:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0xe8u, sp0 - 0xdcu);
        wr32(sp0 - 0xe8u, sp0 - 0xdcu);
        (void)sp0;
        return 1;
    }
    case 0x102d3268u:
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
        g->esp = sp0 - 0xecu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d326fu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d327du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d3282u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d3285u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d328au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d3294u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_1c = rd32(sp0 - 0x1cu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d32a0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_24;
        uint32_t loc_c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_24 = rd32(sp0 - 0x24u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d32b1u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d32bbu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d32cbu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0xecu, sp0 - 0xbcu);
        wr32(sp0 - 0xecu, sp0 - 0xbcu);
        (void)sp0;
        return 1;
    }
    case 0x102d32d5u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0xecu, sp0 - 0xbcu);
        wr32(sp0 - 0xecu, sp0 - 0xbcu);
        (void)sp0;
        return 1;
    }
    case 0x102d32e0u:
    {
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0xe8u;
        g->eax = sp0 - 0x9cu;
        g->eax = sp0 - 0x9cu;
        g->ecx = sp0 - 0x50u;
        g->ecx = sp0 - 0x50u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0xecu, sp0 - 0xbcu);
        wr32(sp0 - 0xecu, sp0 - 0xbcu);
        (void)sp0;
        return 1;
    }
    case 0x102d32e7u:
    {
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0xe8u;
        g->eax = sp0 - 0x9cu;
        g->eax = sp0 - 0x9cu;
        g->ecx = sp0 - 0x50u;
        g->ecx = sp0 - 0x50u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0xecu, sp0 - 0xbcu);
        wr32(sp0 - 0xecu, sp0 - 0xbcu);
        (void)sp0;
        return 1;
    }
    case 0x102d32e8u:
    {
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xecu;
        g->eax = sp0 - 0x9cu;
        g->eax = sp0 - 0x9cu;
        g->ecx = sp0 - 0x50u;
        g->ecx = sp0 - 0x50u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d32f4u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d32feu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3307u:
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
        g->esp = sp0 - 0xecu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3312u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0xe8u;
        g->ecx = sp0 - 0x9cu;
        g->ecx = sp0 - 0x9cu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3322u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_18;
        double x0;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_18 = rd32(sp0 - 0x18u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0xe8u;
        g->ecx = sp0 - 0x9cu;
        g->ecx = sp0 - 0x9cu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3328u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_18;
        double x0;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_18 = rd32(sp0 - 0x18u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0xe8u;
        g->ecx = sp0 - 0x9cu;
        g->ecx = sp0 - 0x9cu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3346u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        double loc_10_f;
        uint32_t loc_14;
        uint32_t loc_18;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10_f = rdf32(sp0 - 0x10u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3363u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        double loc_10_f;
        uint32_t loc_14;
        uint32_t loc_18;
        double loc_20_f;
        uint32_t loc_8;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_20_f = rdf32(sp0 - 0x20u);
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10_f = rdf32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3394u:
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
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d33a5u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d33b4u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d33bdu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        double loc_10_f;
        uint32_t loc_14;
        uint32_t loc_18;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_18 = rd32(sp0 - 0x18u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_10_f = rdf32(sp0 - 0x10u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d33c5u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d33ccu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d33d2u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d33d5u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d33e7u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d33f1u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d3404u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d340eu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3417u:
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
        g->esp = sp0 - 0xecu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3422u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0xe8u;
        g->ecx = sp0 - 0x9cu;
        g->ecx = sp0 - 0x9cu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3438u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3455u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        double loc_20_f;
        uint32_t loc_8;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_20_f = rdf32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3488u:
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
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3499u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d34a8u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d34b1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d34b9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d34c0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d34c6u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d34c9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d34dbu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d34e5u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d34f8u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3502u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d350bu:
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
        g->esp = sp0 - 0xecu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3516u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0xe8u;
        g->ecx = sp0 - 0x9cu;
        g->ecx = sp0 - 0x9cu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d352cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3549u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        double loc_20_f;
        uint32_t loc_8;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_20_f = rdf32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d357au:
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
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d358bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d359au:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d35a3u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d35abu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d35b2u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d35b8u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d35bbu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d35cdu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d35d7u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d35eau:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d35f4u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d35fdu:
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
        g->esp = sp0 - 0xecu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3608u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0xe8u;
        g->ecx = sp0 - 0x9cu;
        g->ecx = sp0 - 0x9cu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d361eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d363bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        double loc_20_f;
        uint32_t loc_8;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_20_f = rdf32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d366eu:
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
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d367fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d368eu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3697u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d369fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d36a6u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d36acu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d36afu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d36c1u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d36cbu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d36deu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d36e8u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d36f1u:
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
        g->esp = sp0 - 0xecu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d36fcu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0xe8u;
        g->ecx = sp0 - 0x9cu;
        g->ecx = sp0 - 0x9cu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3712u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d372fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        double loc_20_f;
        uint32_t loc_8;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_20_f = rdf32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3760u:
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
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3771u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3780u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3789u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3791u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3798u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d379eu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d37a1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d37b3u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d37bdu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        wr32(sp0 - 0xecu, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102d37d0u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d37dau:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d37e3u:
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
        g->esp = sp0 - 0xecu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d37eeu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0xe8u;
        g->ecx = sp0 - 0x9cu;
        g->ecx = sp0 - 0x9cu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3804u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3821u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        double loc_20_f;
        uint32_t loc_8;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_20_f = rdf32(sp0 - 0x20u);
        loc_14 = rd32(sp0 - 0x14u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3854u:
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
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3865u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf4u, sp0 - 0x30u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3874u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d387du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3885u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d388cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3892u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d3895u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    case 0x102d38a4u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_24;
        uint32_t loc_c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_24 = rd32(sp0 - 0x24u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d38a6u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_24;
        uint32_t loc_c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_24 = rd32(sp0 - 0x24u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d38aeu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_24;
        uint32_t loc_c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_24 = rd32(sp0 - 0x24u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d38b4u:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102d38b7u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1c;
        uint32_t loc_24;
        uint32_t loc_c;
        uint32_t loc_ec;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_ec = rd32(sp0 - 0xecu);
        loc_24 = rd32(sp0 - 0x24u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d38bfu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d38c0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_e0;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_e0 = rd32(sp0 - 0xe0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d38c8u:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d38d3u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        g->esp = sp0 - 0xe8u;
        g->ecx = sp0 - 0x9cu;
        g->ecx = sp0 - 0x9cu;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        g->edi = 0u;
        g->edi = 0u;
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0x100u, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        wr32(sp0 - 0xecu, sp0 - 0x9cu);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102d320f(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = D3DX_DecodeImageToSurface(g);
    g->esp = sp0;
    rt_return(g, r, 12u);
}
/* COW_ADAPTER END */
