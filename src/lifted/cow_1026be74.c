/* f_0x1026be74 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
uint32_t cow_fn_1026be74(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_161c;
    uint32_t loc_28;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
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
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uint32_t t199;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uint32_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uint32_t t209;
    uint32_t t21;
    uint32_t t210;
    uint32_t t211;
    uint32_t t212;
    uint32_t t213;
    uint32_t t214;
    uint32_t t215;
    uint32_t t216;
    uint32_t t217;
    uint32_t t218;
    uint32_t t219;
    uint32_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t223;
    uint32_t t224;
    uint32_t t225;
    uint32_t t226;
    uint32_t t227;
    uint32_t t228;
    uint32_t t229;
    uint32_t t23;
    uint32_t t230;
    uint32_t t231;
    uint32_t t232;
    uint32_t t233;
    uint32_t t234;
    uint32_t t235;
    uint32_t t236;
    uint32_t t237;
    uint32_t t238;
    uint32_t t239;
    uint32_t t24;
    uint32_t t240;
    uint32_t t241;
    uint32_t t242;
    uint32_t t243;
    uint32_t t244;
    uint32_t t245;
    uint32_t t246;
    uint32_t t247;
    uint32_t t248;
    uint32_t t249;
    uint32_t t25;
    uint32_t t250;
    uint32_t t251;
    uint32_t t252;
    uint32_t t253;
    uint32_t t254;
    uint32_t t255;
    uint32_t t256;
    uint32_t t257;
    uint32_t t258;
    uint32_t t259;
    uint32_t t26;
    uint32_t t260;
    uint32_t t261;
    uint32_t t262;
    uint32_t t263;
    uint32_t t264;
    uint32_t t265;
    uint32_t t266;
    uint32_t t267;
    uint32_t t268;
    uint32_t t269;
    uint32_t t27;
    uint32_t t270;
    uint32_t t271;
    uint32_t t272;
    uint32_t t273;
    uint32_t t274;
    uint32_t t275;
    uint32_t t276;
    uint32_t t277;
    uint32_t t278;
    uint32_t t279;
    uint32_t t28;
    uint32_t t280;
    uint32_t t281;
    uint32_t t282;
    uint32_t t283;
    uint32_t t284;
    uint32_t t285;
    uint32_t t286;
    uint32_t t287;
    uint32_t t288;
    uint32_t t289;
    uint32_t t29;
    uint32_t t290;
    uint32_t t291;
    uint32_t t292;
    uint32_t t293;
    uint32_t t294;
    uint32_t t295;
    uint32_t t296;
    uint32_t t297;
    uint32_t t298;
    uint32_t t299;
    uint32_t t3;
    uint32_t t30;
    uint32_t t300;
    uint32_t t301;
    uint32_t t302;
    uint32_t t303;
    uint32_t t304;
    uint32_t t305;
    uint32_t t306;
    uint32_t t307;
    uint32_t t308;
    uint32_t t309;
    uint32_t t31;
    uint32_t t310;
    uint32_t t311;
    uint32_t t312;
    uint32_t t313;
    uint32_t t314;
    uint32_t t315;
    uint32_t t316;
    uint32_t t317;
    uint32_t t318;
    uint32_t t319;
    uint32_t t32;
    uint32_t t320;
    uint32_t t321;
    uint32_t t322;
    uint32_t t323;
    uint32_t t324;
    uint32_t t325;
    uint32_t t326;
    uint32_t t327;
    uint32_t t328;
    uint32_t t329;
    uint32_t t33;
    uint32_t t330;
    uint32_t t331;
    uint32_t t332;
    uint32_t t333;
    uint32_t t334;
    uint32_t t335;
    uint32_t t336;
    uint32_t t337;
    uint32_t t338;
    uint32_t t339;
    uint32_t t34;
    uint32_t t340;
    uint32_t t341;
    uint32_t t342;
    uint32_t t343;
    uint32_t t344;
    uint32_t t345;
    uint32_t t346;
    uint32_t t347;
    uint32_t t348;
    uint32_t t349;
    uint32_t t35;
    uint32_t t350;
    uint32_t t351;
    uint32_t t352;
    uint32_t t353;
    uint32_t t354;
    uint32_t t355;
    uint32_t t356;
    uint32_t t357;
    uint32_t t358;
    uint32_t t359;
    uint32_t t36;
    uint32_t t360;
    uint32_t t361;
    uint32_t t362;
    uint32_t t363;
    uint32_t t364;
    uint32_t t365;
    uint32_t t366;
    uint32_t t367;
    uint32_t t368;
    uint32_t t369;
    uint32_t t37;
    uint32_t t370;
    uint32_t t371;
    uint32_t t372;
    uint32_t t373;
    uint32_t t374;
    uint32_t t375;
    uint32_t t376;
    uint32_t t377;
    uint32_t t378;
    uint32_t t379;
    uint32_t t38;
    uint32_t t380;
    uint32_t t381;
    uint32_t t382;
    uint32_t t383;
    uint32_t t384;
    uint32_t t385;
    uint32_t t386;
    uint32_t t387;
    uint32_t t388;
    uint32_t t389;
    uint32_t t39;
    uint32_t t390;
    uint32_t t391;
    uint32_t t392;
    uint32_t t393;
    uint32_t t394;
    uint32_t t395;
    uint32_t t396;
    uint32_t t397;
    uint32_t t398;
    uint32_t t399;
    uint32_t t4;
    uint32_t t40;
    uint32_t t400;
    uint32_t t401;
    uint32_t t402;
    uint32_t t403;
    uint32_t t404;
    uint32_t t405;
    uint32_t t406;
    uint32_t t407;
    uint32_t t408;
    uint32_t t409;
    uint32_t t41;
    uint32_t t410;
    uint32_t t411;
    uint32_t t412;
    uint32_t t413;
    uint32_t t414;
    uint32_t t415;
    uint32_t t416;
    uint32_t t417;
    uint32_t t418;
    uint32_t t419;
    uint32_t t42;
    uint32_t t420;
    uint32_t t421;
    uint32_t t422;
    uint32_t t423;
    uint32_t t424;
    uint32_t t425;
    uint32_t t426;
    uint32_t t427;
    uint32_t t428;
    uint32_t t429;
    uint32_t t43;
    uint32_t t430;
    uint32_t t431;
    uint32_t t432;
    uint32_t t433;
    uint32_t t434;
    uint32_t t435;
    uint32_t t436;
    uint32_t t437;
    uint32_t t438;
    uint32_t t439;
    uint32_t t44;
    uint32_t t440;
    uint32_t t441;
    uint32_t t442;
    uint32_t t443;
    uint32_t t444;
    uint32_t t445;
    uint32_t t446;
    uint32_t t447;
    uint32_t t448;
    uint32_t t449;
    uint32_t t45;
    uint32_t t450;
    uint32_t t451;
    uint32_t t452;
    uint32_t t453;
    uint32_t t454;
    uint32_t t455;
    uint32_t t456;
    uint32_t t457;
    uint32_t t458;
    uint32_t t459;
    uint32_t t46;
    uint32_t t460;
    uint32_t t461;
    uint32_t t462;
    uint32_t t463;
    uint32_t t464;
    uint32_t t465;
    uint32_t t466;
    uint32_t t467;
    uint32_t t468;
    uint32_t t469;
    uint32_t t47;
    uint32_t t470;
    uint32_t t471;
    uint32_t t472;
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
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 5700u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1026be81u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_esi = g->esi; in_edi = g->edi; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1026be81;
    case 0x1026bed0u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_1026bed0;
    case 0x1026bee0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026bee0;
    case 0x1026bee7u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026bee7;
    case 0x1026bef0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026bef0;
    case 0x1026bef9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_3c = rd32(sp0 - 0x3cu); goto E_1026bef9;
    case 0x1026bf07u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_3c = rd32(sp0 - 0x3cu); goto E_1026bf07;
    case 0x1026bf27u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); loc_3c = rd32(sp0 - 0x3cu); loc_30 = rd32(sp0 - 0x30u); goto E_1026bf27;
    case 0x1026bf33u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026bf33;
    case 0x1026bf3fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); goto E_1026bf3f;
    case 0x1026bf48u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); goto E_1026bf48;
    case 0x1026bf56u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); goto E_1026bf56;
    case 0x1026bf73u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); goto E_1026bf73;
    case 0x1026bf7cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); goto E_1026bf7c;
    case 0x1026bf8cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026bf8c;
    case 0x1026bf8fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); goto E_1026bf8f;
    case 0x1026bf91u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); goto E_1026bf91;
    case 0x1026bfa7u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026bfa7;
    case 0x1026bfc1u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026bfc1;
    case 0x1026bfd3u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); goto E_1026bfd3;
    case 0x1026bfe0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026bfe0;
    case 0x1026bfe7u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026bfe7;
    case 0x1026bff4u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026bff4;
    case 0x1026bffbu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026bffb;
    case 0x1026c000u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); goto E_1026c000;
    case 0x1026c009u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c009;
    case 0x1026c012u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); loc_3c = rd32(sp0 - 0x3cu); loc_30 = rd32(sp0 - 0x30u); goto E_1026c012;
    case 0x1026c024u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); loc_3c = rd32(sp0 - 0x3cu); loc_30 = rd32(sp0 - 0x30u); goto E_1026c024;
    case 0x1026c036u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); loc_3c = rd32(sp0 - 0x3cu); loc_30 = rd32(sp0 - 0x30u); goto E_1026c036;
    case 0x1026c03bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); loc_3c = rd32(sp0 - 0x3cu); loc_30 = rd32(sp0 - 0x30u); goto E_1026c03b;
    case 0x1026c040u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c040;
    case 0x1026c066u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c066;
    case 0x1026c072u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c072;
    case 0x1026c098u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c098;
    case 0x1026c0aau: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c0aa;
    case 0x1026c0c7u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c0c7;
    case 0x1026c0cau: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c0ca;
    case 0x1026c0d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c0d0;
    case 0x1026c0d9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c0d9;
    case 0x1026c0e9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c0e9;
    case 0x1026c0f0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c0f0;
    case 0x1026c100u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c100;
    case 0x1026c127u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c127;
    case 0x1026c12fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c12f;
    case 0x1026c13cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c13c;
    case 0x1026c156u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c156;
    case 0x1026c15du: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c15d;
    case 0x1026c16cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c16c;
    case 0x1026c179u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c179;
    case 0x1026c180u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c180;
    case 0x1026c18du: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c18d;
    case 0x1026c194u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c194;
    case 0x1026c199u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c199;
    case 0x1026c1b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c1b4;
    case 0x1026c1bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c1bb;
    case 0x1026c1c0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c1c0;
    case 0x1026c1ccu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c1cc;
    case 0x1026c1dcu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c1dc;
    case 0x1026c1e3u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c1e3;
    case 0x1026c1f0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c1f0;
    case 0x1026c1f7u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c1f7;
    case 0x1026c1fcu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c1fc;
    case 0x1026c21bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c21b;
    case 0x1026c222u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c222;
    case 0x1026c227u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c227;
    case 0x1026c233u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c233;
    case 0x1026c243u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c243;
    case 0x1026c24au: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c24a;
    case 0x1026c257u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c257;
    case 0x1026c25eu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c25e;
    case 0x1026c263u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c263;
    case 0x1026c282u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c282;
    case 0x1026c289u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c289;
    case 0x1026c28eu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c28e;
    case 0x1026c29au: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c29a;
    case 0x1026c2aau: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c2aa;
    case 0x1026c2b1u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c2b1;
    case 0x1026c2beu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c2be;
    case 0x1026c2c5u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c2c5;
    case 0x1026c2cau: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c2ca;
    case 0x1026c2f9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c2f9;
    case 0x1026c300u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c300;
    case 0x1026c305u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c305;
    case 0x1026c311u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c311;
    case 0x1026c321u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c321;
    case 0x1026c328u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c328;
    case 0x1026c335u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c335;
    case 0x1026c33cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c33c;
    case 0x1026c341u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c341;
    case 0x1026c370u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c370;
    case 0x1026c377u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c377;
    case 0x1026c37cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c37c;
    case 0x1026c388u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c388;
    case 0x1026c398u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c398;
    case 0x1026c39fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c39f;
    case 0x1026c3acu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c3ac;
    case 0x1026c3b3u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c3b3;
    case 0x1026c3b8u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c3b8;
    case 0x1026c3c1u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c3c1;
    case 0x1026c3c8u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c3c8;
    case 0x1026c3d5u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c3d5;
    case 0x1026c3dcu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c3dc;
    case 0x1026c3e5u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c3e5;
    case 0x1026c3f5u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c3f5;
    case 0x1026c3fcu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c3fc;
    case 0x1026c401u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c401;
    case 0x1026c40cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c40c;
    case 0x1026c414u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c414;
    case 0x1026c421u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c421;
    case 0x1026c428u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c428;
    case 0x1026c431u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c431;
    case 0x1026c441u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c441;
    case 0x1026c448u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c448;
    case 0x1026c44du: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c44d;
    case 0x1026c457u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c457;
    case 0x1026c460u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c460;
    case 0x1026c46du: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c46d;
    case 0x1026c474u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c474;
    case 0x1026c489u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c489;
    case 0x1026c490u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c490;
    case 0x1026c49fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c49f;
    case 0x1026c4acu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c4ac;
    case 0x1026c4b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c4b9;
    case 0x1026c4c9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c4c9;
    case 0x1026c4d7u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c4d7;
    case 0x1026c4e7u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c4e7;
    case 0x1026c4f2u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c4f2;
    case 0x1026c4fdu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c4fd;
    case 0x1026c505u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c505;
    case 0x1026c512u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c512;
    case 0x1026c519u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c519;
    case 0x1026c522u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c522;
    case 0x1026c532u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c532;
    case 0x1026c539u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c539;
    case 0x1026c53eu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c53e;
    case 0x1026c54bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c54b;
    case 0x1026c553u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c553;
    case 0x1026c560u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c560;
    case 0x1026c567u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c567;
    case 0x1026c570u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c570;
    case 0x1026c580u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c580;
    case 0x1026c587u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c587;
    case 0x1026c58cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c58c;
    case 0x1026c599u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c599;
    case 0x1026c5a0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c5a0;
    case 0x1026c5acu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c5ac;
    case 0x1026c5b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c5b9;
    case 0x1026c5c0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c5c0;
    case 0x1026c5c9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c5c9;
    case 0x1026c5dbu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c5db;
    case 0x1026c5edu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c5ed;
    case 0x1026c5f5u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c5f5;
    case 0x1026c602u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c602;
    case 0x1026c609u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c609;
    case 0x1026c612u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c612;
    case 0x1026c624u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c624;
    case 0x1026c62du: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c62d;
    case 0x1026c63fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c63f;
    case 0x1026c647u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c647;
    case 0x1026c654u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c654;
    case 0x1026c65bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c65b;
    case 0x1026c66au: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c66a;
    case 0x1026c677u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026c677;
    case 0x1026c687u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c687;
    case 0x1026c68eu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c68e;
    case 0x1026c69bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c69b;
    case 0x1026c6a2u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c6a2;
    case 0x1026c6abu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c6ab;
    case 0x1026c6bdu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c6bd;
    case 0x1026c6c6u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c6c6;
    case 0x1026c6d8u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c6d8;
    case 0x1026c6e3u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c6e3;
    case 0x1026c6ecu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c6ec;
    case 0x1026c6feu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c6fe;
    case 0x1026c70bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c70b;
    case 0x1026c71bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c71b;
    case 0x1026c729u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c729;
    case 0x1026c73cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c73c;
    case 0x1026c747u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c747;
    case 0x1026c754u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c754;
    case 0x1026c76bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c76b;
    case 0x1026c772u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c772;
    case 0x1026c77bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026c77b;
    case 0x1026c788u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c788;
    case 0x1026c78fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c78f;
    case 0x1026c798u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c798;
    case 0x1026c7aau: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026c7aa;
    case 0x1026c7b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026c7b0;
    case 0x1026c7b5u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026c7b5;
    case 0x1026c7bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026c7bb;
    case 0x1026c7c4u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026c7c4;
    case 0x1026c7d1u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c7d1;
    case 0x1026c7d8u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c7d8;
    case 0x1026c7e1u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c7e1;
    case 0x1026c7f3u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026c7f3;
    case 0x1026c806u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c806;
    case 0x1026c81fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_28 = rd32(sp0 - 0x28u); loc_8 = rd32(sp0 - 8u); goto E_1026c81f;
    case 0x1026c837u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c837;
    case 0x1026c83eu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c83e;
    case 0x1026c843u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c843;
    case 0x1026c850u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c850;
    case 0x1026c857u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c857;
    case 0x1026c860u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c860;
    case 0x1026c872u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c872;
    case 0x1026c890u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c890;
    case 0x1026c897u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c897;
    case 0x1026c8a0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026c8a0;
    case 0x1026c8a2u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026c8a2;
    case 0x1026c8c3u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c8c3;
    case 0x1026c8c5u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c8c5;
    case 0x1026c8cbu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c8cb;
    case 0x1026c8cdu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c8cd;
    case 0x1026c8cfu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c8cf;
    case 0x1026c8d9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c8d9;
    case 0x1026c8e9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c8e9;
    case 0x1026c8f9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c8f9;
    case 0x1026c906u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c906;
    case 0x1026c90du: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c90d;
    case 0x1026c916u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c916;
    case 0x1026c928u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c928;
    case 0x1026c935u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c935;
    case 0x1026c93cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c93c;
    case 0x1026c95bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c95b;
    case 0x1026c970u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c970;
    case 0x1026c975u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c975;
    case 0x1026c982u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c982;
    case 0x1026c989u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c989;
    case 0x1026c994u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c994;
    case 0x1026c996u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_1026c996;
    case 0x1026c9a3u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c9a3;
    case 0x1026c9aau: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c9aa;
    case 0x1026c9bdu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c9bd;
    case 0x1026c9d2u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c9d2;
    case 0x1026c9deu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c9de;
    case 0x1026c9edu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c9ed;
    case 0x1026c9efu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c9ef;
    case 0x1026c9f1u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026c9f1;
    case 0x1026c9f6u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026c9f6;
    case 0x1026ca02u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026ca02;
    case 0x1026ca0eu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026ca0e;
    case 0x1026ca13u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026ca13;
    case 0x1026ca19u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026ca19;
    case 0x1026ca1eu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026ca1e;
    case 0x1026ca27u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026ca27;
    case 0x1026ca2cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026ca2c;
    case 0x1026ca3cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026ca3c;
    case 0x1026ca47u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026ca47;
    case 0x1026ca50u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026ca50;
    case 0x1026ca6bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026ca6b;
    case 0x1026ca7cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_8 = rd32(sp0 - 8u); goto E_1026ca7c;
    case 0x1026ca9au: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026ca9a;
    case 0x1026caa1u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026caa1;
    case 0x1026caaau: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026caaa;
    case 0x1026caacu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); goto E_1026caac;
    case 0x1026cac4u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_8 = rd32(sp0 - 8u); goto E_1026cac4;
    case 0x1026cac6u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_8 = rd32(sp0 - 8u); goto E_1026cac6;
    case 0x1026cac8u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_8 = rd32(sp0 - 8u); goto E_1026cac8;
    case 0x1026caceu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_8 = rd32(sp0 - 8u); goto E_1026cace;
    case 0x1026caeau: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026caea;
    case 0x1026cb00u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb00;
    case 0x1026cb05u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_34 = rd32(sp0 - 0x34u); loc_28 = rd32(sp0 - 0x28u); loc_8 = rd32(sp0 - 8u); goto E_1026cb05;
    case 0x1026cb0au: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb0a;
    case 0x1026cb0fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb0f;
    case 0x1026cb1cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb1c;
    case 0x1026cb23u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb23;
    case 0x1026cb2eu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb2e;
    case 0x1026cb3bu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb3b;
    case 0x1026cb42u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb42;
    case 0x1026cb52u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb52;
    case 0x1026cb68u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb68;
    case 0x1026cb74u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb74;
    case 0x1026cb83u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb83;
    case 0x1026cb85u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb85;
    case 0x1026cb87u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cb87;
    case 0x1026cb8cu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_30 = rd32(sp0 - 0x30u); goto E_1026cb8c;
    case 0x1026cb91u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); loc_3c = rd32(sp0 - 0x3cu); loc_30 = rd32(sp0 - 0x30u); goto E_1026cb91;
    case 0x1026cb96u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); loc_3c = rd32(sp0 - 0x3cu); loc_30 = rd32(sp0 - 0x30u); goto E_1026cb96;
    case 0x1026cba9u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cba9;
    case 0x1026cbb2u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); loc_3c = rd32(sp0 - 0x3cu); loc_30 = rd32(sp0 - 0x30u); goto E_1026cbb2;
    case 0x1026cbc0u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); loc_3c = rd32(sp0 - 0x3cu); loc_30 = rd32(sp0 - 0x30u); goto E_1026cbc0;
    case 0x1026cbdbu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cbdb;
    case 0x1026cbe2u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cbe2;
    case 0x1026cbffu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cbff;
    case 0x1026cc04u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); loc_3c = rd32(sp0 - 0x3cu); loc_30 = rd32(sp0 - 0x30u); goto E_1026cc04;
    case 0x1026cc10u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cc10;
    case 0x1026cc20u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cc20;
    case 0x1026cc27u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cc27;
    case 0x1026cc38u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; loc_161c = rd32(sp0 - 0x161cu); loc_3c = rd32(sp0 - 0x3cu); loc_30 = rd32(sp0 - 0x30u); goto E_1026cc38;
    case 0x1026cc3du: ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1026cc3d;
    case 0x1026cc4cu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; goto E_1026cc4c;
    default: break;
    }
#endif

    COW_AT(1026be74)
    wr32(sp0 - 4u, in_ebp);
    COW_AT(1026be81)
    wr32(sp0 - 0x1628u, in_esi);
    wr32(sp0 - 0x162cu, in_edi);
    edi = sp0 - 0x1624u;
    eax = 0xccccccccu;
    ecx = 0x588u;
    while (ecx) { wr32(edi, (uint32_t)eax); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = rd32(sp0 + 4u);
    wr32(sp0 - 0x1618u, t1);
    wr32(sp0 - 0x2cu, 0x21u);
    wr32(sp0 - 0x24u, 0u);
    wr32(sp0 - 0x20u, 0x64u);
    wr32(sp0 - 0x40u, 0u);
    wr32(sp0 - 0x1624u, 1u);
    wr32(sp0 - 0x1630u, t1);
    g->eax = t1;
    g->ecx = t1;
    g->edx = in_edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026bed0u);
    t2 = cow_cdecl(g, COW_IMG(0x1026d76cu), 1, t1);
    t3 = g->ecx;
    t4 = g->edx;
    eax = t2;
    ecx = t3;
    edx = t4;
    COW_AT(1026bed0)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0d48u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026bee0u);
    t5 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0d48u));   /* kernel32.dll!OutputDebugStringA */
    t6 = g->ecx;
    t7 = g->edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    COW_AT(1026bee0)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026bee7u);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026bee7)
    wr32(sp0 - 0x3cu, 0u);
    loc_3c = 0u;
L_1026bef9: ;
    COW_AT(1026bef9)
    if ((int32_t)loc_3c >= (int32_t)rd32(rd32(sp0 - 0x1618u) + 4u))
    {
        eax = rd32(sp0 - 0x1618u);
        ecx = loc_3c;
        goto L_1026bf27;
    }
    COW_AT(1026bf07)
    t8 = loc_3c * 0x10058u + rd32(rd32(sp0 - 0x1618u));
    wr32(sp0 - 0x40u, t8);
    wr32(t8 + 0x10u, 0xffffffffu);
    COW_AT(1026bef0)
    t9 = rd32(sp0 - 0x3cu) + 1u;
    wr32(sp0 - 0x3cu, t9);
    loc_3c = t9;
    goto L_1026bef9;
L_1026bf27: ;
    COW_AT(1026bf27)
    wr32(sp0 - 0x1630u, sp0 - 0x1614u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026bf33u);
    cow_cdecl(g, COW_IMG(0x1026d26cu), 1, sp0 - 0x1614u);
    COW_AT(1026bf33)
    wr32(sp0 - 0x3cu, 0u);
    loc_3c = 0u;
    loc_40 = rd32(sp0 - 0x40u);
L_1026bf48: ;
    COW_AT(1026bf48)
    if ((int32_t)loc_3c >= (int32_t)rd32(rd32(sp0 - 0x1618u) + 4u))
    {
        edx = loc_3c;
        goto L_1026bf91;
    }
    COW_AT(1026bf56)
    t10 = loc_3c * 0x10058u + rd32(rd32(sp0 - 0x1618u));
    wr32(sp0 - 0x40u, t10);
    t11 = rd32(t10 + 0x24u);
    if (t11 < 2u)
    {
        loc_40 = t10;
    }
    else
    {
        loc_40 = t10;
    COW_AT(1026bf73)
        t12 = rd32(loc_40 + 0x24u);
        if (t12 < 6u)
        {
            eax = loc_40;
    COW_AT(1026bf7c)
            wr32(sp0 - 0x1630u, sp0 - 0x1614u);
            wr32(sp0 - 0x1634u, loc_40);
            g->esp = sp0 - 0x162cu;
            COW_RET(0x1026bf8cu);
            cow_cdecl(g, COW_IMG(0x1026d27fu), 2, loc_40, sp0 - 0x1614u);
    COW_AT(1026bf8c)
            loc_3c = rd32(sp0 - 0x3cu);
            loc_40 = rd32(sp0 - 0x40u);
        }
    }
    COW_AT(1026bf8f)
    COW_AT(1026bf3f)
    wr32(sp0 - 0x3cu, loc_3c + 1u);
    loc_3c = loc_3c + 1u;
    goto L_1026bf48;
L_1026bf91: ;
    COW_AT(1026bf91)
    wr32(sp0 - 0x1630u, sp0 - 0x1614u);
    t13 = rd32(sp0 - 0x1618u) + 0x20u;
    wr32(sp0 - 0x1634u, t13);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026bfa7u);
    cow_cdecl(g, COW_IMG(0x1026d27fu), 2, t13, sp0 - 0x1614u);
    COW_AT(1026bfa7)
    t14 = rd32(sp0 - 0x1618u);
    wr32(sp0 - 0x1630u, t14);
    wr32(sp0 - 0x1634u, sp0 - 0x24u);
    wr32(sp0 - 0x1638u, sp0 - 0x1614u);
    g->eax = sp0 - 0x24u;
    g->ecx = sp0 - 0x1614u;
    g->edx = t14;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026bfc1u);
    t15 = cow_cdecl(g, COW_IMG(0x1026d32bu), 3, sp0 - 0x1614u, sp0 - 0x24u, t14);
    t16 = g->ecx;
    t17 = g->edx;
    eax = t15;
    ecx = t16;
    edx = t17;
    COW_AT(1026bfc1)
    wr32(sp0 - 0x161cu, eax);
    if (eax != 0xffffffffu)
    {
        loc_161c = eax;
        goto L_1026c000;
    }
    COW_AT(1026bfd3)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0d58u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026bfe0u);
    t18 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0d58u));   /* kernel32.dll!OutputDebugStringA */
    t19 = g->ecx;
    t20 = g->edx;
    eax = t18;
    ecx = t19;
    edx = t20;
    COW_AT(1026bfe0)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026bfe7u);
    t21 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t22 = g->ecx;
    t23 = g->edx;
    eax = t21;
    ecx = t22;
    edx = t23;
    COW_AT(1026bfe7)
    wr32(sp0 - 0x1630u, 0x3e8u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026bff4u);
    t24 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0x3e8u);   /* kernel32.dll!Sleep */
    t25 = g->ecx;
    t26 = g->edx;
    eax = t24;
    ecx = t25;
    edx = t26;
    COW_AT(1026bff4)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026bffbu);
    t27 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t28 = g->ecx;
    eax = t27;
    ecx = t28;
    COW_AT(1026bffb)
    goto L_1026bf27;
L_1026c000: ;
    COW_AT(1026c000)
    wr32(sp0 - 0x3cu, 0u);
    loc_3c = 0u;
L_1026c012: ;
    COW_AT(1026c012)
    if ((int32_t)loc_3c >= (int32_t)rd32(rd32(sp0 - 0x1618u) + 4u))
    {
        eax = rd32(sp0 - 0x1618u);
        ecx = loc_3c;
        goto L_1026cb91;
    }
    COW_AT(1026c024)
    if (rd8(rd32(rd32(sp0 - 0x1618u) + 0xcu)) == 2u)
    {
        eax = rd32(rd32(sp0 - 0x1618u) + 0xcu);
        ecx = rd8(rd32(rd32(sp0 - 0x1618u) + 0xcu));
        edx = rd32(sp0 - 0x1618u);
        goto L_1026c03b;
    }
    COW_AT(1026c036)
    COW_AT(1026cc38)
    COW_AT(1026cb96)
    wr32(sp0 - 0x1624u, 0u);
    wr32(sp0 - 0x3cu, 0u);
    loc_3c = 0u;
L_1026cbb2: ;
    COW_AT(1026cbb2)
    if ((int32_t)loc_3c >= (int32_t)rd32(rd32(sp0 - 0x1618u) + 4u))
    {
        eax = rd32(sp0 - 0x1618u);
        ecx = loc_3c;
        goto L_1026cc04;
    }
    COW_AT(1026cbc0)
    wr32(sp0 - 0x1630u, sp0 - 0x1624u);
    wr32(sp0 - 0x1634u, 0x8004667eu);
    t29 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1638u, t29);
    g->eax = rd32(sp0 - 0x40u);
    g->ecx = t29;
    g->edx = sp0 - 0x1624u;
    t30 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026cbdbu);
    t31 = cow_stdcall(g, rd32(COW_IMG(0x10329464u)), 3, t29, 0x8004667eu, sp0 - 0x1624u);   /* ws2_32.dll!ioctlsocket */
    t32 = g->ecx;
    t33 = g->edx;
    eax = t31;
    ecx = t32;
    edx = t33;
    COW_AT(1026cbdb)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026cbe2u);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026cbe2)
    t34 = rd32(sp0 - 0x3cu) * 0x10058u + rd32(rd32(sp0 - 0x1618u));
    wr32(sp0 - 0x40u, t34);
    wr32(sp0 - 0x1630u, t34);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026cbffu);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), t34, 1, t34);
    COW_AT(1026cbff)
    COW_AT(1026cba9)
    t35 = rd32(sp0 - 0x3cu) + 1u;
    wr32(sp0 - 0x3cu, t35);
    loc_3c = t35;
    goto L_1026cbb2;
L_1026c009: ;
    COW_AT(1026c009)
    t472 = rd32(sp0 - 0x3cu) + 1u;
    wr32(sp0 - 0x3cu, t472);
    loc_161c = rd32(sp0 - 0x161cu);
    loc_3c = t472;
    goto L_1026c012;
L_1026c03b: ;
    COW_AT(1026c03b)
    g->eax = eax;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c040u);
    t49 = cow_fastcall(g, COW_IMG(0x1026d6bcu), ecx, edx, 0);
    eax = t49;
    COW_AT(1026c040)
    wr32(sp0 - 0x1620u, eax);
    t50 = rd32(sp0 - 0x3cu) * 0x10058u + rd32(rd32(sp0 - 0x1618u));
    wr32(sp0 - 0x40u, t50);
    wr32(sp0 - 0x1630u, t50 + 0x2cu);
    g->eax = rd32(sp0 - 0x1618u);
    t51 = rd32(sp0 - 0x1618u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c066u);
    t52 = cow_thiscall_cdecl(g, COW_IMG(0x1026d199u), t50 + 0x2cu, 1, t50 + 0x2cu);
    t53 = g->ecx;
    eax = t52;
    ecx = t53;
    COW_AT(1026c066)
    wr32(sp0 - 0x30u, eax);
    if (eax != 1u)
    {
        loc_30 = eax;
    }
    else
    {
        loc_30 = eax;
    COW_AT(1026c072)
        wr32(rd32(sp0 - 0x40u) + 0x24u, 1u);
        t54 = rd32(sp0 - 0x1620u);
        wr32(rd32(sp0 - 0x40u) + 0x1cu, t54);
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        t55 = rd32(sp0 - 0x40u) + 0x2cu;
        wr32(sp0 - 0x1634u, t55);
        g->eax = t55;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c098u);
        t56 = cow_thiscall_cdecl(g, COW_IMG(0x1026d0eau), t54, 2, t55, sp0 - 0x1cu);
        eax = t56;
    COW_AT(1026c098)
        wr32(sp0 - 0x1630u, 0x10u);
        t57 = rd32(sp0 - 0x1cu);
        wr32(sp0 - 0x1634u, t57);
        t58 = rd32(sp0 - 0x40u);
        wr32(sp0 - 0x1638u, t58);
        g->edx = t58;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c0aau);
        cow_cdecl(g, COW_IMG(0x103169e0u), 3, t58, t57, 0x10u);
        t59 = g->edx;
        edx = t59;
    COW_AT(1026c0aa)
        wr32(sp0 - 0x14u, 0u);
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        t60 = rd32(sp0 - 0x40u) + 0x4034u;
        wr32(sp0 - 0x1634u, t60);
        g->eax = sp0 - 0x1cu;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c0c7u);
        t61 = cow_thiscall_cdecl(g, COW_IMG(0x1026d1d4u), t60, 2, t60, sp0 - 0x1cu);
        t62 = g->ecx;
        eax = t61;
        ecx = t62;
    COW_AT(1026c0c7)
        loc_30 = rd32(sp0 - 0x30u);
    }
    COW_AT(1026c0ca)
    if (loc_30 != 5u)
    {
    COW_AT(1026c12f)
        t74 = rd32(rd32(sp0 - 0x40u) + 0x24u);
        if (t74 != 1u)
        {
            edx = rd32(sp0 - 0x40u);
            goto L_1026c457;
        }
        edx = rd32(sp0 - 0x40u);
    COW_AT(1026c13c)
        t75 = rd32(sp0 - 0x1620u);
        t76 = rd32(sp0 - 0x40u);
        wr32(t76 + 0x1cu, t75);
        wr32(sp0 - 0x1630u, 6u);
        wr32(sp0 - 0x1634u, 1u);
        wr32(sp0 - 0x1638u, 2u);
        g->eax = t76;
        g->ecx = t75;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c156u);
        t77 = cow_stdcall(g, rd32(COW_IMG(0x1032948cu)), 3, 2u, 1u, 6u);   /* ws2_32.dll!socket */
        t78 = g->ecx;
        t79 = g->edx;
        eax = t77;
        ecx = t78;
        edx = t79;
    COW_AT(1026c156)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->eax = eax;
        g->ecx = ecx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c15du);
        t80 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
        t81 = g->ecx;
        eax = t80;
        ecx = t81;
    COW_AT(1026c15d)
        t82 = rd32(sp0 - 0x40u);
        wr32(t82 + 0x10u, eax);
        t83 = rd32(rd32(sp0 - 0x40u) + 0x10u);
        if (t83 != 0xffffffffu) goto L_1026c199;
        eax = rd32(sp0 - 0x40u);
        edx = t82;
    COW_AT(1026c16c)
        wr32(sp0 - 0x1630u, COW_IMG(0x103b0d84u));
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c179u);
        t84 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0d84u));   /* kernel32.dll!OutputDebugStringA */
        t85 = g->ecx;
        t86 = g->edx;
        eax = t84;
        ecx = t85;
        edx = t86;
    COW_AT(1026c179)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c180u);
        t87 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
        t88 = g->ecx;
        t89 = g->edx;
        eax = t87;
        ecx = t88;
        edx = t89;
    COW_AT(1026c180)
        wr32(sp0 - 0x1630u, 0x3e8u);
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c18du);
        t90 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0x3e8u);   /* kernel32.dll!Sleep */
        t91 = g->ecx;
        t92 = g->edx;
        eax = t90;
        ecx = t91;
        edx = t92;
    COW_AT(1026c18d)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c194u);
        cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c194)
    }
    else
    {
    COW_AT(1026c0d0)
        t63 = rd32(sp0 - 0x40u);
        wr32(sp0 - 0x1630u, t63);
        g->eax = eax;
        g->edx = t63;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c0d9u);
        t64 = cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), ecx, 1, t63);
        t65 = g->ecx;
        t66 = g->edx;
        eax = t64;
        ecx = t65;
        edx = t66;
    COW_AT(1026c0d9)
        wr32(sp0 - 0x1630u, COW_IMG(0x103b0d70u));
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c0e9u);
        t67 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0d70u));   /* kernel32.dll!OutputDebugStringA */
        t68 = g->ecx;
        t69 = g->edx;
        eax = t67;
        ecx = t68;
        edx = t69;
    COW_AT(1026c0e9)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c0f0u);
        cow_stdcall(g, COW_IMG(0x10316dabu), 0);
        t70 = g->edx;
        edx = t70;
    COW_AT(1026c0f0)
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        t71 = rd32(sp0 - 0x40u) + 0x2cu;
        wr32(sp0 - 0x1634u, t71);
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c100u);
        cow_thiscall_cdecl(g, COW_IMG(0x1026d0eau), t71, 2, t71, sp0 - 0x1cu);
    COW_AT(1026c100)
        t72 = rd32(sp0 - 0x40u);
        wr32(t72 + 0x24u, 0u);
        wr32(sp0 - 0x14u, 0u);
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        t73 = rd32(sp0 - 0x40u) + 0x4034u;
        wr32(sp0 - 0x1634u, t73);
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c127u);
        cow_thiscall_cdecl(g, COW_IMG(0x1026d1d4u), t73, 2, t73, sp0 - 0x1cu);
    COW_AT(1026c127)
    }
    goto L_1026c009;
L_1026c199: ;
    COW_AT(1026c199)
    wr32(sp0 - 0x1630u, sp0 - 0x1624u);
    wr32(sp0 - 0x1634u, 0x8004667eu);
    t93 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1638u, t93);
    g->eax = t93;
    g->ecx = sp0 - 0x1624u;
    g->edx = rd32(sp0 - 0x40u);
    t94 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c1b4u);
    t95 = cow_stdcall(g, rd32(COW_IMG(0x10329464u)), 3, t93, 0x8004667eu, sp0 - 0x1624u);   /* ws2_32.dll!ioctlsocket */
    t96 = g->ecx;
    t97 = g->edx;
    eax = t95;
    ecx = t96;
    edx = t97;
    COW_AT(1026c1b4)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c1bbu);
    t98 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    eax = t98;
    COW_AT(1026c1bb)
    if (eax != 0xffffffffu) goto L_1026c1fc;
    COW_AT(1026c1c0)
    t99 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1630u, t99);
    g->eax = eax;
    t100 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c1ccu);
    t101 = cow_call_regs(g, COW_IMG(0x1026d568u), g->eax, t100, t99, 1, 1, t99);
    t102 = g->ecx;
    t103 = g->edx;
    eax = t101;
    ecx = t102;
    edx = t103;
    COW_AT(1026c1cc)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0d94u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c1dcu);
    t104 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0d94u));   /* kernel32.dll!OutputDebugStringA */
    t105 = g->ecx;
    t106 = g->edx;
    eax = t104;
    ecx = t105;
    edx = t106;
    COW_AT(1026c1dc)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c1e3u);
    t107 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t108 = g->ecx;
    t109 = g->edx;
    eax = t107;
    ecx = t108;
    edx = t109;
    COW_AT(1026c1e3)
    wr32(sp0 - 0x1630u, 0x3e8u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c1f0u);
    t110 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0x3e8u);   /* kernel32.dll!Sleep */
    t111 = g->ecx;
    t112 = g->edx;
    eax = t110;
    ecx = t111;
    edx = t112;
    COW_AT(1026c1f0)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c1f7u);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c1f7)
    goto L_1026c009;
L_1026c1fc: ;
    COW_AT(1026c1fc)
    wr32(sp0 - 0x1630u, 4u);
    wr32(sp0 - 0x1634u, sp0 - 0x1624u);
    wr32(sp0 - 0x1638u, 1u);
    wr32(sp0 - 0x163cu, 0xffffu);
    t113 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1640u, t113);
    g->eax = sp0 - 0x1624u;
    g->ecx = rd32(sp0 - 0x40u);
    g->edx = t113;
    t114 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c21bu);
    t115 = cow_stdcall(g, rd32(COW_IMG(0x1032945cu)), 5, t113, 0xffffu, 1u, sp0 - 0x1624u, 4u);   /* ws2_32.dll!setsockopt */
    t116 = g->ecx;
    t117 = g->edx;
    eax = t115;
    ecx = t116;
    edx = t117;
    COW_AT(1026c21b)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c222u);
    t118 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t119 = g->edx;
    eax = t118;
    edx = t119;
    COW_AT(1026c222)
    if (eax != 0xffffffffu) goto L_1026c263;
    COW_AT(1026c227)
    t120 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1630u, t120);
    g->eax = rd32(sp0 - 0x40u);
    t121 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c233u);
    t122 = cow_call_regs(g, COW_IMG(0x1026d568u), g->eax, t120, edx, 1, 1, t120);
    t123 = g->ecx;
    t124 = g->edx;
    eax = t122;
    ecx = t123;
    edx = t124;
    COW_AT(1026c233)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0d9cu));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c243u);
    t125 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0d9cu));   /* kernel32.dll!OutputDebugStringA */
    t126 = g->ecx;
    t127 = g->edx;
    eax = t125;
    ecx = t126;
    edx = t127;
    COW_AT(1026c243)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c24au);
    t128 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t129 = g->ecx;
    t130 = g->edx;
    eax = t128;
    ecx = t129;
    edx = t130;
    COW_AT(1026c24a)
    wr32(sp0 - 0x1630u, 0x3e8u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c257u);
    t131 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0x3e8u);   /* kernel32.dll!Sleep */
    t132 = g->ecx;
    t133 = g->edx;
    eax = t131;
    ecx = t132;
    edx = t133;
    COW_AT(1026c257)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c25eu);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c25e)
    goto L_1026c009;
L_1026c263: ;
    COW_AT(1026c263)
    wr32(sp0 - 0x1630u, 4u);
    wr32(sp0 - 0x1634u, sp0 - 0x1624u);
    wr32(sp0 - 0x1638u, 4u);
    wr32(sp0 - 0x163cu, 0xffffu);
    t134 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1640u, t134);
    g->eax = rd32(sp0 - 0x40u);
    g->ecx = t134;
    g->edx = sp0 - 0x1624u;
    t135 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c282u);
    t136 = cow_stdcall(g, rd32(COW_IMG(0x1032945cu)), 5, t134, 0xffffu, 4u, sp0 - 0x1624u, 4u);   /* ws2_32.dll!setsockopt */
    t137 = g->ecx;
    t138 = g->edx;
    eax = t136;
    ecx = t137;
    edx = t138;
    COW_AT(1026c282)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c289u);
    t139 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t140 = g->ecx;
    eax = t139;
    ecx = t140;
    COW_AT(1026c289)
    if (eax != 0xffffffffu) goto L_1026c2ca;
    COW_AT(1026c28e)
    t141 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1630u, t141);
    g->eax = t141;
    t142 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c29au);
    t143 = cow_call_regs(g, COW_IMG(0x1026d568u), g->eax, ecx, t142, 1, 1, t141);
    t144 = g->ecx;
    t145 = g->edx;
    eax = t143;
    ecx = t144;
    edx = t145;
    COW_AT(1026c29a)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0db0u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c2aau);
    t146 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0db0u));   /* kernel32.dll!OutputDebugStringA */
    t147 = g->ecx;
    t148 = g->edx;
    eax = t146;
    ecx = t147;
    edx = t148;
    COW_AT(1026c2aa)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c2b1u);
    t149 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t150 = g->ecx;
    t151 = g->edx;
    eax = t149;
    ecx = t150;
    edx = t151;
    COW_AT(1026c2b1)
    wr32(sp0 - 0x1630u, 0x3e8u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c2beu);
    t152 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0x3e8u);   /* kernel32.dll!Sleep */
    t153 = g->ecx;
    t154 = g->edx;
    eax = t152;
    ecx = t153;
    edx = t154;
    COW_AT(1026c2be)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c2c5u);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c2c5)
    goto L_1026c009;
L_1026c2ca: ;
    COW_AT(1026c2ca)
    wr32(sp0 - 0xcu, 0x10000u);
    wr32(sp0 - 0x44u, 4u);
    wr32(sp0 - 0x1630u, 4u);
    wr32(sp0 - 0x1634u, sp0 - 0xcu);
    wr32(sp0 - 0x1638u, 0x1002u);
    wr32(sp0 - 0x163cu, 0xffffu);
    t155 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1640u, t155);
    g->eax = rd32(sp0 - 0x40u);
    g->ecx = t155;
    g->edx = sp0 - 0xcu;
    t156 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c2f9u);
    t157 = cow_stdcall(g, rd32(COW_IMG(0x1032945cu)), 5, t155, 0xffffu, 0x1002u, sp0 - 0xcu, 4u);   /* ws2_32.dll!setsockopt */
    t158 = g->ecx;
    t159 = g->edx;
    eax = t157;
    ecx = t158;
    edx = t159;
    COW_AT(1026c2f9)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c300u);
    t160 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t161 = g->ecx;
    eax = t160;
    ecx = t161;
    COW_AT(1026c300)
    if (eax != 0xffffffffu) goto L_1026c341;
    COW_AT(1026c305)
    t162 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1630u, t162);
    g->eax = t162;
    t163 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c311u);
    t164 = cow_call_regs(g, COW_IMG(0x1026d568u), g->eax, ecx, t163, 1, 1, t162);
    t165 = g->ecx;
    t166 = g->edx;
    eax = t164;
    ecx = t165;
    edx = t166;
    COW_AT(1026c311)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0dc4u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c321u);
    t167 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0dc4u));   /* kernel32.dll!OutputDebugStringA */
    t168 = g->ecx;
    t169 = g->edx;
    eax = t167;
    ecx = t168;
    edx = t169;
    COW_AT(1026c321)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c328u);
    t170 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t171 = g->ecx;
    t172 = g->edx;
    eax = t170;
    ecx = t171;
    edx = t172;
    COW_AT(1026c328)
    wr32(sp0 - 0x1630u, 0x3e8u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c335u);
    t173 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0x3e8u);   /* kernel32.dll!Sleep */
    t174 = g->ecx;
    t175 = g->edx;
    eax = t173;
    ecx = t174;
    edx = t175;
    COW_AT(1026c335)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c33cu);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c33c)
    goto L_1026c009;
L_1026c341: ;
    COW_AT(1026c341)
    wr32(sp0 - 0xcu, 0x10000u);
    wr32(sp0 - 0x44u, 4u);
    wr32(sp0 - 0x1630u, 4u);
    wr32(sp0 - 0x1634u, sp0 - 0xcu);
    wr32(sp0 - 0x1638u, 0x1001u);
    wr32(sp0 - 0x163cu, 0xffffu);
    t176 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1640u, t176);
    g->eax = rd32(sp0 - 0x40u);
    g->ecx = t176;
    g->edx = sp0 - 0xcu;
    t177 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c370u);
    t178 = cow_stdcall(g, rd32(COW_IMG(0x1032945cu)), 5, t176, 0xffffu, 0x1001u, sp0 - 0xcu, 4u);   /* ws2_32.dll!setsockopt */
    t179 = g->ecx;
    t180 = g->edx;
    eax = t178;
    ecx = t179;
    edx = t180;
    COW_AT(1026c370)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c377u);
    t181 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t182 = g->ecx;
    t183 = g->edx;
    eax = t181;
    ecx = t182;
    edx = t183;
    COW_AT(1026c377)
    if (eax != 0xffffffffu) goto L_1026c3b8;
    COW_AT(1026c37c)
    t184 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1630u, t184);
    g->eax = t184;
    t185 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c388u);
    t186 = cow_call_regs(g, COW_IMG(0x1026d568u), g->eax, ecx, t185, 1, 1, t184);
    t187 = g->ecx;
    t188 = g->edx;
    eax = t186;
    ecx = t187;
    edx = t188;
    COW_AT(1026c388)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0dd8u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c398u);
    t189 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0dd8u));   /* kernel32.dll!OutputDebugStringA */
    t190 = g->ecx;
    t191 = g->edx;
    eax = t189;
    ecx = t190;
    edx = t191;
    COW_AT(1026c398)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c39fu);
    t192 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t193 = g->ecx;
    t194 = g->edx;
    eax = t192;
    ecx = t193;
    edx = t194;
    COW_AT(1026c39f)
    wr32(sp0 - 0x1630u, 0x3e8u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c3acu);
    t195 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0x3e8u);   /* kernel32.dll!Sleep */
    t196 = g->ecx;
    t197 = g->edx;
    eax = t195;
    ecx = t196;
    edx = t197;
    COW_AT(1026c3ac)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c3b3u);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c3b3)
    goto L_1026c009;
L_1026c3b8: ;
    COW_AT(1026c3b8)
    t198 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t198);
    g->eax = eax;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c3c1u);
    t199 = cow_call_regs(g, COW_IMG(0x1026d654u), g->eax, t198, edx, 1, 1, t198);
    t200 = g->ecx;
    t201 = g->edx;
    eax = t199;
    ecx = t200;
    edx = t201;
    COW_AT(1026c3c1)
    if (eax != 0u) goto L_1026c401;
    COW_AT(1026c3c8)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0decu));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c3d5u);
    t202 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0decu));   /* kernel32.dll!OutputDebugStringA */
    t203 = g->ecx;
    t204 = g->edx;
    eax = t202;
    ecx = t203;
    edx = t204;
    COW_AT(1026c3d5)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c3dcu);
    t205 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t206 = g->ecx;
    eax = t205;
    ecx = t206;
    COW_AT(1026c3dc)
    t207 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t207);
    g->eax = eax;
    g->edx = t207;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c3e5u);
    t208 = cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), ecx, 1, t207);
    t209 = g->ecx;
    t210 = g->edx;
    eax = t208;
    ecx = t209;
    edx = t210;
    COW_AT(1026c3e5)
    wr32(sp0 - 0x1630u, 0x3e8u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c3f5u);
    t211 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0x3e8u);   /* kernel32.dll!Sleep */
    t212 = g->ecx;
    t213 = g->edx;
    eax = t211;
    ecx = t212;
    edx = t213;
    COW_AT(1026c3f5)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c3fcu);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c3fc)
    goto L_1026c009;
L_1026c401: ;
    COW_AT(1026c401)
    wr32(sp0 - 0x1630u, 0x10u);
    t214 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1634u, t214);
    g->eax = t214;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c40cu);
    t215 = cow_cdecl(g, COW_IMG(0x1026d2f9u), 2, t214, 0x10u);
    t216 = g->ecx;
    t217 = g->edx;
    eax = t215;
    ecx = t216;
    edx = t217;
    COW_AT(1026c40c)
    if (eax != 0xffffffffu) goto L_1026c44d;
    COW_AT(1026c414)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0dfcu));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c421u);
    t218 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0dfcu));   /* kernel32.dll!OutputDebugStringA */
    t219 = g->ecx;
    t220 = g->edx;
    eax = t218;
    ecx = t219;
    edx = t220;
    COW_AT(1026c421)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c428u);
    t221 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t222 = g->edx;
    eax = t221;
    edx = t222;
    COW_AT(1026c428)
    t223 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t223);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c431u);
    t224 = cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), t223, 1, t223);
    t225 = g->ecx;
    t226 = g->edx;
    eax = t224;
    ecx = t225;
    edx = t226;
    COW_AT(1026c431)
    wr32(sp0 - 0x1630u, 0x3e8u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c441u);
    t227 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0x3e8u);   /* kernel32.dll!Sleep */
    t228 = g->ecx;
    t229 = g->edx;
    eax = t227;
    ecx = t228;
    edx = t229;
    COW_AT(1026c441)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c448u);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c448)
    goto L_1026c009;
L_1026c44d: ;
    COW_AT(1026c44d)
    t230 = rd32(sp0 - 0x40u);
    wr32(t230 + 0x24u, 2u);
    edx = t230;
L_1026c457: ;
    COW_AT(1026c457)
    t231 = rd32(rd32(sp0 - 0x40u) + 0x24u);
    if (t231 != 2u)
    {
    COW_AT(1026c49f)
        t241 = rd32(rd32(sp0 - 0x40u) + 0x24u);
        if (t241 != 3u) goto L_1026c624;
        edx = rd32(sp0 - 0x40u);
    COW_AT(1026c4ac)
        t242 = rd32(sp0 - 0x161cu);
        if ((int32_t)t242 <= 0) goto L_1026c5db;
    COW_AT(1026c4b9)
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        t243 = rd32(sp0 - 0x40u);
        wr32(sp0 - 0x1634u, t243);
        g->eax = sp0 - 0x1614u;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c4c9u);
        t244 = cow_thiscall_cdecl(g, COW_IMG(0x1026d2bdu), t243, 2, t243, sp0 - 0x1614u);
        t245 = g->ecx;
        t246 = g->edx;
        eax = t244;
        ecx = t245;
        edx = t246;
    COW_AT(1026c4c9)
        if ((eax & 0x10u) == 0u) goto L_1026c5db;
    COW_AT(1026c4d7)
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        t247 = rd32(sp0 - 0x40u);
        wr32(sp0 - 0x1634u, t247);
        g->eax = t247;
        g->ecx = ecx;
        g->edx = sp0 - 0x1614u;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c4e7u);
        t248 = cow_cdecl(g, COW_IMG(0x1026d2ebu), 2, t247, sp0 - 0x1614u);
        t249 = g->ecx;
        t250 = g->edx;
        eax = t248;
        ecx = t249;
        edx = t250;
    COW_AT(1026c4e7)
        if (eax != 0u) goto L_1026c5ac;
    COW_AT(1026c4f2)
        wr32(sp0 - 0x1630u, 0u);
        t251 = rd32(sp0 - 0x40u);
        wr32(sp0 - 0x1634u, t251);
        g->eax = eax;
        g->ecx = t251;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c4fdu);
        t252 = cow_cdecl(g, COW_IMG(0x1026d2f9u), 2, t251, 0u);
        t253 = g->ecx;
        t254 = g->edx;
        eax = t252;
        ecx = t253;
        edx = t254;
    COW_AT(1026c4fd)
        if (eax != 0xffffffffu) goto L_1026c53e;
    COW_AT(1026c505)
        wr32(sp0 - 0x1630u, COW_IMG(0x103b0e20u));
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c512u);
        t255 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0e20u));   /* kernel32.dll!OutputDebugStringA */
        t256 = g->ecx;
        t257 = g->edx;
        eax = t255;
        ecx = t256;
        edx = t257;
    COW_AT(1026c512)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->eax = eax;
        g->ecx = ecx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c519u);
        t258 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
        t259 = g->ecx;
        eax = t258;
        ecx = t259;
    COW_AT(1026c519)
        t260 = rd32(sp0 - 0x40u);
        wr32(sp0 - 0x1630u, t260);
        g->eax = eax;
        g->edx = t260;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c522u);
        t261 = cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), ecx, 1, t260);
        t262 = g->ecx;
        t263 = g->edx;
        eax = t261;
        ecx = t262;
        edx = t263;
    COW_AT(1026c522)
        wr32(sp0 - 0x1630u, 0x3e8u);
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c532u);
        t264 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0x3e8u);   /* kernel32.dll!Sleep */
        t265 = g->ecx;
        t266 = g->edx;
        eax = t264;
        ecx = t265;
        edx = t266;
    COW_AT(1026c532)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c539u);
        cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c539)
    }
    else
    {
        eax = rd32(sp0 - 0x40u);
    COW_AT(1026c460)
        wr32(sp0 - 0x1630u, COW_IMG(0x103b0e0cu));
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c46du);
        t232 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0e0cu));   /* kernel32.dll!OutputDebugStringA */
        t233 = g->ecx;
        t234 = g->edx;
        eax = t232;
        ecx = t233;
        edx = t234;
    COW_AT(1026c46d)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c474u);
        cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c474)
        wr32(sp0 - 0x1630u, 0x10u);
        t235 = rd32(sp0 - 0x40u);
        wr32(sp0 - 0x1634u, t235);
        t236 = rd32(rd32(sp0 - 0x40u) + 0x10u);
        wr32(sp0 - 0x1638u, t236);
        g->eax = t236;
        g->ecx = t235;
        g->edx = rd32(sp0 - 0x40u);
        t237 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c489u);
        t238 = cow_stdcall(g, rd32(COW_IMG(0x10329490u)), 3, t236, t235, 0x10u);   /* ws2_32.dll!connect */
        t239 = g->ecx;
        t240 = g->edx;
        eax = t238;
        ecx = t239;
        edx = t240;
    COW_AT(1026c489)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c490u);
        cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c490)
        wr32(rd32(sp0 - 0x40u) + 0x24u, 3u);
    }
    goto L_1026c009;
L_1026c53e: ;
    COW_AT(1026c53e)
    t267 = rd32(sp0 - 0x2cu);
    wr32(sp0 - 0x1630u, t267);
    t268 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1634u, t268);
    g->eax = t267;
    g->ecx = t268;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c54bu);
    t269 = cow_cdecl(g, COW_IMG(0x1026d2f9u), 2, t268, t267);
    t270 = g->ecx;
    t271 = g->edx;
    eax = t269;
    ecx = t270;
    edx = t271;
    COW_AT(1026c54b)
    if (eax != 0xffffffffu) goto L_1026c58c;
    COW_AT(1026c553)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0e30u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c560u);
    t272 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0e30u));   /* kernel32.dll!OutputDebugStringA */
    t273 = g->ecx;
    t274 = g->edx;
    eax = t272;
    ecx = t273;
    edx = t274;
    COW_AT(1026c560)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c567u);
    t275 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t276 = g->ecx;
    eax = t275;
    ecx = t276;
    COW_AT(1026c567)
    t277 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t277);
    g->eax = eax;
    g->edx = t277;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c570u);
    t278 = cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), ecx, 1, t277);
    t279 = g->ecx;
    t280 = g->edx;
    eax = t278;
    ecx = t279;
    edx = t280;
    COW_AT(1026c570)
    wr32(sp0 - 0x1630u, 0x3e8u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c580u);
    t281 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0x3e8u);   /* kernel32.dll!Sleep */
    t282 = g->ecx;
    t283 = g->edx;
    eax = t281;
    ecx = t282;
    edx = t283;
    COW_AT(1026c580)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c587u);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c587)
    goto L_1026c009;
L_1026c58c: ;
    COW_AT(1026c58c)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0e40u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c599u);
    t284 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0e40u));   /* kernel32.dll!OutputDebugStringA */
    t285 = g->ecx;
    t286 = g->edx;
    eax = t284;
    ecx = t285;
    edx = t286;
    COW_AT(1026c599)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c5a0u);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t287 = g->edx;
    edx = t287;
    COW_AT(1026c5a0)
    wr32(rd32(sp0 - 0x40u) + 0x24u, 4u);
L_1026c5db: ;
    COW_AT(1026c5db)
    t294 = rd32(rd32(sp0 - 0x40u) + 0x1cu) - rd32(sp0 - 0x1620u);
    wr32(sp0 - 0x1630u, t294);
    g->eax = rd32(sp0 - 0x40u);
    g->ecx = t294;
    g->edx = edx;
    t295 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c5edu);
    t296 = cow_cdecl(g, COW_IMG(0x10316d15u), 1, t294);
    t297 = g->ecx;
    t298 = g->edx;
    eax = t296;
    ecx = t297;
    edx = t298;
    COW_AT(1026c5ed)
    if ((int32_t)eax <= 10) goto L_1026c624;
    COW_AT(1026c5f5)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0e68u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c602u);
    t299 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0e68u));   /* kernel32.dll!OutputDebugStringA */
    t300 = g->ecx;
    t301 = g->edx;
    eax = t299;
    ecx = t300;
    edx = t301;
    COW_AT(1026c602)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c609u);
    t302 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t303 = g->ecx;
    eax = t302;
    ecx = t303;
    COW_AT(1026c609)
    t304 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t304);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c612u);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), ecx, 1, t304);
    COW_AT(1026c612)
    wr32(rd32(sp0 - 0x40u) + 0x24u, 6u);
    goto L_1026c009;
L_1026c5ac: ;
    COW_AT(1026c5ac)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0e54u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c5b9u);
    t288 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0e54u));   /* kernel32.dll!OutputDebugStringA */
    t289 = g->ecx;
    t290 = g->edx;
    eax = t288;
    ecx = t289;
    edx = t290;
    COW_AT(1026c5b9)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c5c0u);
    t291 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t292 = g->edx;
    eax = t291;
    edx = t292;
    COW_AT(1026c5c0)
    t293 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t293);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c5c9u);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), t293, 1, t293);
    COW_AT(1026c5c9)
    wr32(rd32(sp0 - 0x40u) + 0x24u, 7u);
    goto L_1026c009;
L_1026c624: ;
    COW_AT(1026c624)
    t305 = rd32(rd32(sp0 - 0x40u) + 0x24u);
    if (t305 != 7u) goto L_1026c66a;
    ecx = rd32(sp0 - 0x40u);
    COW_AT(1026c62d)
    t306 = rd32(rd32(sp0 - 0x40u) + 0x1cu) - rd32(sp0 - 0x1620u);
    wr32(sp0 - 0x1630u, t306);
    g->eax = t306;
    g->ecx = ecx;
    g->edx = rd32(sp0 - 0x40u);
    t307 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c63fu);
    t308 = cow_cdecl(g, COW_IMG(0x10316d15u), 1, t306);
    t309 = g->ecx;
    t310 = g->edx;
    eax = t308;
    ecx = t309;
    edx = t310;
    COW_AT(1026c63f)
    if ((int32_t)eax <= 1) goto L_1026c66a;
    COW_AT(1026c647)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0e84u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c654u);
    t311 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0e84u));   /* kernel32.dll!OutputDebugStringA */
    t312 = g->ecx;
    t313 = g->edx;
    eax = t311;
    ecx = t312;
    edx = t313;
    COW_AT(1026c654)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c65bu);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c65b)
    wr32(rd32(sp0 - 0x40u) + 0x24u, 6u);
    goto L_1026c009;
L_1026c66a: ;
    COW_AT(1026c66a)
    t314 = rd32(rd32(sp0 - 0x40u) + 0x24u);
    if (t314 != 4u) goto L_1026cb8c;
    edx = rd32(sp0 - 0x40u);
    COW_AT(1026c677)
    wr32(sp0 - 0x1630u, sp0 - 0x1614u);
    t315 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1634u, t315);
    g->eax = sp0 - 0x1614u;
    g->ecx = t315;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c687u);
    t316 = cow_cdecl(g, COW_IMG(0x1026d2ebu), 2, t315, sp0 - 0x1614u);
    t317 = g->ecx;
    t318 = g->edx;
    eax = t316;
    ecx = t317;
    edx = t318;
    COW_AT(1026c687)
    if (eax == 0u) goto L_1026c6bd;
    COW_AT(1026c68e)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0e98u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c69bu);
    t319 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0e98u));   /* kernel32.dll!OutputDebugStringA */
    t320 = g->ecx;
    t321 = g->edx;
    eax = t319;
    ecx = t320;
    edx = t321;
    COW_AT(1026c69b)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c6a2u);
    t322 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t323 = g->ecx;
    eax = t322;
    ecx = t323;
    COW_AT(1026c6a2)
    t324 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t324);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c6abu);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), ecx, 1, t324);
    COW_AT(1026c6ab)
    wr32(rd32(sp0 - 0x40u) + 0x24u, 7u);
    goto L_1026c009;
L_1026c6bd: ;
    COW_AT(1026c6bd)
    t325 = rd32(rd32(sp0 - 0x40u) + 0x20u);
    if (t325 == 0u) goto L_1026c6fe;
    ecx = rd32(sp0 - 0x40u);
    COW_AT(1026c6c6)
    t326 = rd32(sp0 - 0x1620u) - rd32(rd32(sp0 - 0x40u) + 0x1cu);
    wr32(sp0 - 0x1630u, t326);
    g->eax = t326;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c6d8u);
    t327 = cow_cdecl(g, COW_IMG(0x10316d15u), 1, t326);
    eax = t327;
    COW_AT(1026c6d8)
    if ((int32_t)eax >= (int32_t)rd32(rd32(sp0 - 0x40u) + 0x20u)) goto L_1026c6fe;
    ecx = rd32(sp0 - 0x40u);
    COW_AT(1026c6e3)
    t328 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t328);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c6ecu);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), ecx, 1, t328);
    COW_AT(1026c6ec)
    wr32(rd32(sp0 - 0x40u) + 0x24u, 6u);
    goto L_1026c009;
L_1026c6fe: ;
    COW_AT(1026c6fe)
    t329 = rd32(sp0 - 0x161cu);
    if ((int32_t)t329 > 0)
    {
    COW_AT(1026c70b)
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        t330 = rd32(sp0 - 0x40u);
        wr32(sp0 - 0x1634u, t330);
        g->eax = eax;
        g->edx = t330;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c71bu);
        t331 = cow_thiscall_cdecl(g, COW_IMG(0x1026d2bdu), sp0 - 0x1614u, 2, t330, sp0 - 0x1614u);
        t332 = g->ecx;
        t333 = g->edx;
        eax = t331;
        ecx = t332;
        edx = t333;
    COW_AT(1026c71b)
        if (!(eax & 1u)) goto L_1026c9f6;
L_1026c729: ;
    COW_AT(1026c729)
        wr32(sp0 - 0x1630u, sp0 - 0x38u);
        t334 = rd32(sp0 - 0x40u) + 0x803cu;
        wr32(sp0 - 0x1634u, t334);
        g->eax = sp0 - 0x38u;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c73cu);
        t335 = cow_thiscall_cdecl(g, COW_IMG(0x1026d159u), t334, 2, t334, sp0 - 0x38u);
        t336 = g->ecx;
        t337 = g->edx;
        eax = t335;
        ecx = t336;
        edx = t337;
    COW_AT(1026c73c)
        if ((int32_t)eax < 0) goto L_1026c9ef;
    COW_AT(1026c747)
        t338 = rd32(rd32(sp0 - 0x38u) + 0xcu);
        if (t338 != 0u) goto L_1026c806;
    COW_AT(1026c754)
        wr32(sp0 - 0x1630u, 2u);
        wr32(sp0 - 0x1634u, 4u);
        wr32(sp0 - 0x1638u, sp0 - 8u);
        t339 = rd32(rd32(sp0 - 0x40u) + 0x10u);
        wr32(sp0 - 0x163cu, t339);
        g->eax = sp0 - 8u;
        g->ecx = rd32(sp0 - 0x40u);
        g->edx = t339;
        t340 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c76bu);
        t341 = cow_stdcall(g, rd32(COW_IMG(0x10329414u)), 4, t339, sp0 - 8u, 4u, 2u);   /* ws2_32.dll!recv */
        t342 = g->ecx;
        t343 = g->edx;
        eax = t341;
        ecx = t342;
        edx = t343;
    COW_AT(1026c76b)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c772u);
        t344 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
        t345 = g->ecx;
        t346 = g->edx;
        eax = t344;
        ecx = t345;
        edx = t346;
    COW_AT(1026c772)
        wr32(sp0 - 0x34u, eax);
        if (eax != 0u)
        {
            loc_34 = eax;
            goto L_1026c7aa;
        }
    COW_AT(1026c77b)
        wr32(sp0 - 0x1630u, COW_IMG(0x103b0eacu));
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c788u);
        t347 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0eacu));   /* kernel32.dll!OutputDebugStringA */
        t348 = g->ecx;
        t349 = g->edx;
        eax = t347;
        ecx = t348;
        edx = t349;
    COW_AT(1026c788)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c78fu);
        cow_stdcall(g, COW_IMG(0x10316dabu), 0);
        t350 = g->ecx;
        t351 = g->edx;
        ecx = t350;
        edx = t351;
    COW_AT(1026c78f)
        t352 = rd32(sp0 - 0x40u);
        wr32(sp0 - 0x1630u, t352);
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026c798u);
        cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), ecx, 1, t352);
        t353 = g->edx;
        edx = t353;
    COW_AT(1026c798)
        t354 = rd32(sp0 - 0x40u);
        wr32(t354 + 0x24u, 6u);
        ecx = t354;
L_1026c9f6: ;
    COW_AT(1026c9f6)
        t429 = rd32(sp0 - 0x40u) + 0x2cu;
        wr32(sp0 - 0x1630u, t429);
        g->eax = t429;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026ca02u);
        t430 = cow_thiscall_cdecl(g, COW_IMG(0x1026d199u), ecx, 1, t429);
        eax = t430;
    COW_AT(1026ca02)
        wr32(sp0 - 0x30u, eax);
        if ((int32_t)eax >= 0)
        {
            loc_30 = eax;
            goto L_1026ca13;
        }
    COW_AT(1026ca0e)
    }
L_1026cb8c: ;
    COW_AT(1026cb8c)
    goto L_1026c009;
L_1026c7aa: ;
    COW_AT(1026c7aa)
    if ((int32_t)loc_34 >= 4) goto L_1026c7b5;
    COW_AT(1026c7b0)
    goto L_1026c9f6;
L_1026c7b5: ;
    COW_AT(1026c7b5)
    t355 = rd32(sp0 - 8u);
    if ((int32_t)t355 < 8) goto L_1026c7c4;
    COW_AT(1026c7bb)
    t356 = rd32(sp0 - 8u);
    if ((int32_t)t356 <= 2920) goto L_1026c7f3;
L_1026c7c4: ;
    COW_AT(1026c7c4)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0ec0u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c7d1u);
    t358 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0ec0u));   /* kernel32.dll!OutputDebugStringA */
    t359 = g->ecx;
    t360 = g->edx;
    eax = t358;
    ecx = t359;
    edx = t360;
    COW_AT(1026c7d1)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c7d8u);
    t361 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t362 = g->ecx;
    eax = t361;
    ecx = t362;
    COW_AT(1026c7d8)
    t363 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t363);
    g->edx = t363;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c7e1u);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), ecx, 1, t363);
    t364 = g->ecx;
    t365 = g->edx;
    ecx = t364;
    edx = t365;
    COW_AT(1026c7e1)
    wr32(rd32(sp0 - 0x40u) + 0x24u, 6u);
    goto L_1026c9f6;
L_1026c7f3: ;
    COW_AT(1026c7f3)
    t357 = rd32(sp0 - 8u);
    wr32(rd32(rd32(sp0 - 0x38u)), t357);
    wr32(sp0 - 0x28u, 0u);
    loc_28 = 0u;
    loc_8 = rd32(sp0 - 8u);
L_1026c81f: ;
    COW_AT(1026c81f)
    wr32(sp0 - 0x1630u, sp0 - 0xcu);
    wr32(sp0 - 0x1634u, 0x4004667fu);
    t368 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x1638u, t368);
    g->eax = t368;
    g->ecx = sp0 - 0xcu;
    g->edx = rd32(sp0 - 0x40u);
    t369 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c837u);
    t370 = cow_stdcall(g, rd32(COW_IMG(0x10329464u)), 3, t368, 0x4004667fu, sp0 - 0xcu);   /* ws2_32.dll!ioctlsocket */
    t371 = g->ecx;
    t372 = g->edx;
    eax = t370;
    ecx = t371;
    edx = t372;
    COW_AT(1026c837)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c83eu);
    t373 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t374 = g->ecx;
    t375 = g->edx;
    eax = t373;
    ecx = t374;
    edx = t375;
    COW_AT(1026c83e)
    if (eax != 0xffffffffu)
    {
        loc_28 = rd32(sp0 - 0x28u);
        loc_8 = rd32(sp0 - 8u);
        loc_c = rd32(sp0 - 0xcu);
        goto L_1026c872;
    }
    COW_AT(1026c843)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0ee0u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c850u);
    t376 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0ee0u));   /* kernel32.dll!OutputDebugStringA */
    t377 = g->ecx;
    t378 = g->edx;
    eax = t376;
    ecx = t377;
    edx = t378;
    COW_AT(1026c850)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c857u);
    t379 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t380 = g->edx;
    eax = t379;
    edx = t380;
    COW_AT(1026c857)
    t381 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t381);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c860u);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), t381, 1, t381);
    t382 = g->ecx;
    ecx = t382;
    COW_AT(1026c860)
    t383 = rd32(sp0 - 0x40u);
    wr32(t383 + 0x24u, 6u);
    edx = t383;
    goto L_1026c9f6;
L_1026c806: ;
    COW_AT(1026c806)
    t366 = rd32(rd32(rd32(sp0 - 0x38u))) - rd32(rd32(sp0 - 0x38u) + 0xcu);
    wr32(sp0 - 8u, t366);
    t367 = rd32(rd32(sp0 - 0x38u) + 0xcu);
    wr32(sp0 - 0x28u, t367);
    loc_28 = t367;
    loc_8 = t366;
    goto L_1026c81f;
L_1026c872: ;
    COW_AT(1026c872)
    wr32(sp0 - 0x1630u, 0u);
    wr32(sp0 - 0x1634u, loc_8);
    t384 = loc_28 + rd32(rd32(sp0 - 0x38u));
    wr32(sp0 - 0x1638u, t384);
    t385 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x163cu, t385);
    g->eax = rd32(sp0 - 0x40u);
    g->ecx = t385;
    g->edx = t384;
    t386 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c890u);
    t387 = cow_stdcall(g, rd32(COW_IMG(0x10329414u)), 4, t385, t384, loc_8, 0u);   /* ws2_32.dll!recv */
    t388 = g->ecx;
    t389 = g->edx;
    eax = t387;
    ecx = t388;
    edx = t389;
    COW_AT(1026c890)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c897u);
    t390 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t391 = g->ecx;
    t392 = g->edx;
    eax = t390;
    ecx = t391;
    edx = t392;
    COW_AT(1026c897)
    wr32(sp0 - 0x34u, eax);
    if ((int32_t)eax > 0)
    {
        loc_34 = eax;
        goto L_1026c8a2;
    }
    loc_34 = eax;
    COW_AT(1026c8a0)
    loc_28 = rd32(sp0 - 0x28u);
    loc_8 = rd32(sp0 - 8u);
    loc_c = rd32(sp0 - 0xcu);
L_1026c8cf: ;
    COW_AT(1026c8cf)
    if ((int32_t)loc_34 <= 0) goto L_1026c996;
    COW_AT(1026c8d9)
    if (loc_28 != rd32(rd32(rd32(sp0 - 0x38u))))
    {
        eax = rd32(rd32(sp0 - 0x38u));
        ecx = loc_28;
        edx = rd32(sp0 - 0x38u);
        goto L_1026c975;
    }
    COW_AT(1026c8e9)
    if (rd32(rd32(rd32(sp0 - 0x38u)) + 4u) == rd32(COW_IMG(0x103907e0u)))
    {
        eax = rd32(rd32(sp0 - 0x38u));
        ecx = rd32(rd32(rd32(sp0 - 0x38u)) + 4u);
        edx = rd32(sp0 - 0x38u);
        goto L_1026c928;
    }
    eax = rd32(rd32(sp0 - 0x38u));
    ecx = rd32(rd32(rd32(sp0 - 0x38u)) + 4u);
    edx = rd32(sp0 - 0x38u);
    COW_AT(1026c8f9)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0ef8u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c906u);
    t396 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0ef8u));   /* kernel32.dll!OutputDebugStringA */
    t397 = g->ecx;
    t398 = g->edx;
    eax = t396;
    ecx = t397;
    edx = t398;
    COW_AT(1026c906)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c90du);
    t399 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t400 = g->ecx;
    eax = t399;
    ecx = t400;
    COW_AT(1026c90d)
    t401 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t401);
    g->edx = t401;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c916u);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), ecx, 1, t401);
    t402 = g->ecx;
    t403 = g->edx;
    ecx = t402;
    edx = t403;
    COW_AT(1026c916)
    wr32(rd32(sp0 - 0x40u) + 0x24u, 6u);
    goto L_1026c9f6;
L_1026c8a2: ;
    COW_AT(1026c8a2)
    t393 = loc_34 + rd32(sp0 - 0x28u);
    wr32(sp0 - 0x28u, t393);
    t394 = rd32(sp0 - 8u) - loc_34;
    wr32(sp0 - 8u, t394);
    t395 = rd32(sp0 - 0xcu) - loc_34;
    wr32(sp0 - 0xcu, t395);
    if (t394 != 0u)
    {
        eax = t394;
        ecx = t395;
        edx = t393;
        loc_28 = t393;
        loc_8 = t394;
        loc_c = t395;
        goto L_1026c8c5;
    }
    eax = t394;
    ecx = t395;
    edx = t393;
    loc_28 = t393;
    loc_8 = t394;
    loc_c = t395;
    COW_AT(1026c8c3)
    goto L_1026c8cf;
L_1026c8c5: ;
    COW_AT(1026c8c5)
    if ((int32_t)loc_c > 0) goto L_1026c8cd;
    COW_AT(1026c8cb)
    goto L_1026c8cf;
L_1026c8cd: ;
    COW_AT(1026c8cd)
    goto L_1026c872;
L_1026c928: ;
    COW_AT(1026c928)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0f14u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c935u);
    t404 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0f14u));   /* kernel32.dll!OutputDebugStringA */
    t405 = g->ecx;
    t406 = g->edx;
    eax = t404;
    ecx = t405;
    edx = t406;
    COW_AT(1026c935)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c93cu);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c93c)
    t407 = rd32(sp0 - 0x1620u);
    wr32(rd32(sp0 - 0x40u) + 0x1cu, t407);
    wr32(sp0 - 0x1630u, sp0 - 0x1cu);
    t408 = rd32(sp0 - 0x40u) + 0x803cu;
    wr32(sp0 - 0x1634u, t408);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c95bu);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d0eau), t408, 2, t408, sp0 - 0x1cu);
    t409 = g->ecx;
    ecx = t409;
    COW_AT(1026c95b)
    wr32(sp0 - 0x1630u, sp0 - 0x1cu);
    t410 = rd32(sp0 - 0x40u) + 0xc044u;
    wr32(sp0 - 0x1634u, t410);
    g->edx = sp0 - 0x1cu;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c970u);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d1d4u), ecx, 2, t410, sp0 - 0x1cu);
    t411 = g->edx;
    edx = t411;
    COW_AT(1026c970)
    COW_AT(1026c994)
    COW_AT(1026c9ed)
    COW_AT(1026c9f1)
    goto L_1026c729;
L_1026c975: ;
    COW_AT(1026c975)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0f24u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c982u);
    t412 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0f24u));   /* kernel32.dll!OutputDebugStringA */
    t413 = g->ecx;
    t414 = g->edx;
    eax = t412;
    ecx = t413;
    edx = t414;
    COW_AT(1026c982)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c989u);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026c989)
    t415 = rd32(sp0 - 0x28u);
    t416 = rd32(sp0 - 0x38u);
    wr32(t416 + 0xcu, t415);
    ecx = t416;
    edx = t415;
    goto L_1026c9f6;
L_1026c996: ;
    COW_AT(1026c996)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0f40u));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c9a3u);
    t417 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0f40u));   /* kernel32.dll!OutputDebugStringA */
    t418 = g->ecx;
    t419 = g->edx;
    eax = t417;
    ecx = t418;
    edx = t419;
    COW_AT(1026c9a3)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c9aau);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t420 = g->edx;
    edx = t420;
    COW_AT(1026c9aa)
    wr32(sp0 - 0x1630u, sp0 - 0x1cu);
    t421 = rd32(sp0 - 0x40u) + 0x803cu;
    wr32(sp0 - 0x1634u, t421);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c9bdu);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d0eau), t421, 2, t421, sp0 - 0x1cu);
    t422 = g->ecx;
    ecx = t422;
    COW_AT(1026c9bd)
    wr32(sp0 - 0x1630u, sp0 - 0x1cu);
    t423 = rd32(sp0 - 0x40u) + 0xc044u;
    wr32(sp0 - 0x1634u, t423);
    g->eax = t423;
    g->edx = sp0 - 0x1cu;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c9d2u);
    t424 = cow_thiscall_cdecl(g, COW_IMG(0x1026d1d4u), ecx, 2, t423, sp0 - 0x1cu);
    t425 = g->edx;
    eax = t424;
    edx = t425;
    COW_AT(1026c9d2)
    t426 = rd32(sp0 - 0x40u);
    wr32(sp0 - 0x1630u, t426);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026c9deu);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), t426, 1, t426);
    t427 = g->ecx;
    ecx = t427;
    COW_AT(1026c9de)
    t428 = rd32(sp0 - 0x40u);
    wr32(t428 + 0x24u, 6u);
    edx = t428;
    goto L_1026c9f6;
L_1026c9ef: ;
    COW_AT(1026c9ef)
    goto L_1026c9f6;
L_1026ca13: ;
    COW_AT(1026ca13)
    if (loc_30 == 0u) goto L_1026ca1e;
    COW_AT(1026ca19)
    goto L_1026cb8c;
L_1026ca1e: ;
    COW_AT(1026ca1e)
    t431 = rd32(rd32(sp0 - 0x40u) + 0x24u);
    if (t431 != 6u)
    {
        ecx = rd32(sp0 - 0x40u);
        goto L_1026ca2c;
    }
    COW_AT(1026ca27)
    goto L_1026cb8c;
L_1026ca2c: ;
    COW_AT(1026ca2c)
    wr32(sp0 - 0x1630u, sp0 - 0x38u);
    t432 = rd32(sp0 - 0x40u) + 0x2cu;
    wr32(sp0 - 0x1634u, t432);
    g->eax = t432;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026ca3cu);
    t433 = cow_thiscall_cdecl(g, COW_IMG(0x1026d159u), ecx, 2, t432, sp0 - 0x38u);
    eax = t433;
    COW_AT(1026ca3c)
    if ((int32_t)eax < 0) goto L_1026cb85;
    COW_AT(1026ca47)
    t434 = rd32(rd32(sp0 - 0x38u) + 0xcu);
    if (t434 == 0u)
    {
    COW_AT(1026ca6b)
        t437 = rd32(rd32(rd32(sp0 - 0x38u)));
        wr32(sp0 - 8u, t437);
        wr32(sp0 - 0x28u, 0u);
        loc_8 = t437;
        loc_28 = 0u;
    }
    else
    {
    COW_AT(1026ca50)
        t435 = rd32(rd32(rd32(sp0 - 0x38u))) - rd32(rd32(sp0 - 0x38u) + 0xcu);
        wr32(sp0 - 8u, t435);
        t436 = rd32(rd32(sp0 - 0x38u) + 0xcu);
        wr32(sp0 - 0x28u, t436);
        loc_8 = t435;
        loc_28 = t436;
    }
L_1026ca7c: ;
    COW_AT(1026ca7c)
    wr32(sp0 - 0x1630u, 0u);
    wr32(sp0 - 0x1634u, loc_8);
    t438 = loc_28 + rd32(rd32(sp0 - 0x38u));
    wr32(sp0 - 0x1638u, t438);
    t439 = rd32(rd32(sp0 - 0x40u) + 0x10u);
    wr32(sp0 - 0x163cu, t439);
    g->eax = t439;
    g->ecx = t438;
    g->edx = rd32(sp0 - 0x40u);
    t440 = rd32(sp0 - 0x40u);
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026ca9au);
    t441 = cow_stdcall(g, rd32(COW_IMG(0x10329418u)), 4, t439, t438, loc_8, 0u);   /* ws2_32.dll!send */
    t442 = g->ecx;
    t443 = g->edx;
    eax = t441;
    ecx = t442;
    edx = t443;
    COW_AT(1026ca9a)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026caa1u);
    t444 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t445 = g->ecx;
    t446 = g->edx;
    eax = t444;
    ecx = t445;
    edx = t446;
    COW_AT(1026caa1)
    wr32(sp0 - 0x34u, eax);
    if ((int32_t)eax > 0)
    {
        loc_34 = eax;
        goto L_1026caac;
    }
    loc_34 = eax;
    COW_AT(1026caaa)
    loc_8 = rd32(sp0 - 8u);
    loc_28 = rd32(sp0 - 0x28u);
L_1026cac8: ;
    COW_AT(1026cac8)
    if ((int32_t)loc_34 <= 0) goto L_1026cb05;
    COW_AT(1026cace)
    t449 = rd32(sp0 - 0x1620u);
    wr32(rd32(sp0 - 0x40u) + 0x1cu, t449);
    wr32(sp0 - 0x1630u, sp0 - 0x1cu);
    t450 = rd32(sp0 - 0x40u) + 0x2cu;
    wr32(sp0 - 0x1634u, t450);
    g->eax = t450;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026caeau);
    t451 = cow_thiscall_cdecl(g, COW_IMG(0x1026d0eau), t449, 2, t450, sp0 - 0x1cu);
    eax = t451;
    COW_AT(1026caea)
    wr32(sp0 - 0x1630u, sp0 - 0x1cu);
    t452 = rd32(sp0 - 0x40u) + 0x4034u;
    wr32(sp0 - 0x1634u, t452);
    g->edx = t452;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026cb00u);
    cow_thiscall_cdecl(g, COW_IMG(0x1026d1d4u), sp0 - 0x1cu, 2, t452, sp0 - 0x1cu);
    t453 = g->ecx;
    t454 = g->edx;
    ecx = t453;
    edx = t454;
    COW_AT(1026cb00)
    COW_AT(1026cb83)
    COW_AT(1026cb87)
    goto L_1026c9f6;
L_1026caac: ;
    COW_AT(1026caac)
    t447 = rd32(sp0 - 8u) - loc_34;
    wr32(sp0 - 8u, t447);
    t448 = loc_34 + rd32(sp0 - 0x28u);
    wr32(sp0 - 0x28u, t448);
    if (t447 != 0u)
    {
        loc_8 = t447;
        loc_28 = t448;
        goto L_1026cac6;
    }
    ecx = t447;
    edx = t448;
    loc_8 = t447;
    loc_28 = t448;
    COW_AT(1026cac4)
    goto L_1026cac8;
L_1026cac6: ;
    COW_AT(1026cac6)
    goto L_1026ca7c;
L_1026cb05: ;
    COW_AT(1026cb05)
    g->eax = eax;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026cb0au);
    t455 = cow_fastcall(g, COW_IMG(0x1026d68fu), ecx, edx, 0);
    t456 = g->ecx;
    t457 = g->edx;
    eax = t455;
    ecx = t456;
    edx = t457;
    COW_AT(1026cb0a)
    if (eax != 1u)
    {
    COW_AT(1026cb2e)
        wr32(sp0 - 0x1630u, COW_IMG(0x103b0f78u));
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026cb3bu);
        t462 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0f78u));   /* kernel32.dll!OutputDebugStringA */
        t463 = g->ecx;
        t464 = g->edx;
        eax = t462;
        ecx = t463;
        edx = t464;
    COW_AT(1026cb3b)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->ecx = ecx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026cb42u);
        cow_stdcall(g, COW_IMG(0x10316dabu), 0);
        t465 = g->ecx;
        ecx = t465;
    COW_AT(1026cb42)
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        t466 = rd32(sp0 - 0x40u) + 0x2cu;
        wr32(sp0 - 0x1634u, t466);
        g->eax = t466;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026cb52u);
        t467 = cow_thiscall_cdecl(g, COW_IMG(0x1026d0eau), ecx, 2, t466, sp0 - 0x1cu);
        eax = t467;
    COW_AT(1026cb52)
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        t468 = rd32(sp0 - 0x40u) + 0x4034u;
        wr32(sp0 - 0x1634u, t468);
        g->edx = t468;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026cb68u);
        cow_thiscall_cdecl(g, COW_IMG(0x1026d1d4u), sp0 - 0x1cu, 2, t468, sp0 - 0x1cu);
        t469 = g->ecx;
        t470 = g->edx;
        ecx = t469;
        edx = t470;
    COW_AT(1026cb68)
        t471 = rd32(sp0 - 0x40u);
        wr32(sp0 - 0x1630u, t471);
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026cb74u);
        cow_thiscall_cdecl(g, COW_IMG(0x1026d5acu), ecx, 1, t471);
    COW_AT(1026cb74)
        wr32(rd32(sp0 - 0x40u) + 0x24u, 6u);
    }
    else
    {
    COW_AT(1026cb0f)
        wr32(sp0 - 0x1630u, COW_IMG(0x103b0f54u));
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026cb1cu);
        t458 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0f54u));   /* kernel32.dll!OutputDebugStringA */
        t459 = g->ecx;
        t460 = g->edx;
        eax = t458;
        ecx = t459;
        edx = t460;
    COW_AT(1026cb1c)
        g->cf = 0u;
        g->pf = PARITY(0u);
        g->af = 0u;
        g->zf = 1u;
        g->sf = 0u;
        g->of = 0u;
        g->esp = sp0 - 0x162cu;
        COW_RET(0x1026cb23u);
        cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    COW_AT(1026cb23)
        t461 = rd32(sp0 - 0x28u);
        wr32(rd32(sp0 - 0x38u) + 0xcu, t461);
    }
    goto L_1026cb8c;
L_1026cb85: ;
    COW_AT(1026cb85)
    goto L_1026cb8c;
L_1026cb91: ;
    COW_AT(1026cb91)
    goto L_1026bf27;
L_1026cc04: ;
    COW_AT(1026cc04)
    t36 = rd32(sp0 - 0x1618u);
    wr32(sp0 - 0x1630u, t36);
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026cc10u);
    t37 = cow_call_regs(g, COW_IMG(0x1026d751u), g->eax, g->ecx, t36, 1, 1, t36);
    t38 = g->ecx;
    t39 = g->edx;
    eax = t37;
    ecx = t38;
    edx = t39;
    COW_AT(1026cc10)
    wr32(sp0 - 0x1630u, COW_IMG(0x103b0f8cu));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026cc20u);
    t40 = cow_stdcall(g, rd32(COW_IMG(0x103291f0u)), 1, COW_IMG(0x103b0f8cu));   /* kernel32.dll!OutputDebugStringA */
    t41 = g->ecx;
    t42 = g->edx;
    eax = t40;
    ecx = t41;
    edx = t42;
    COW_AT(1026cc20)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x162cu;
    COW_RET(0x1026cc27u);
    cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t43 = g->ecx;
    t44 = g->edx;
    ecx = t43;
    edx = t44;
    COW_AT(1026cc27)
    wr32(rd32(sp0 - 0x1618u) + 0x10u, 1u);
    COW_AT(1026cc3d)
    g->cf = 0u;
    g->pf = PARITY(0u);
    g->af = 0u;
    g->zf = 1u;
    g->sf = 0u;
    g->of = 0u;
    g->eax = 0u;
    g->edx = edx;
    t45 = rd32(sp0 - 0x1628u);
    t46 = rd32(sp0 - 0x162cu);
    g->esp = sp0 - 4u;
    COW_RET(0x1026cc4cu);
    t47 = cow_stdcall(g, COW_IMG(0x10316dabu), 0);
    t48 = g->edx;
    eax = t47;
    edx = t48;
    esi = t45;
    edi = t46;
    COW_AT(1026cc4c)
    g->esi = esi;
    g->edi = edi;
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1026be74(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1026be81u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t in_ebp;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x1624u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1026bed0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1026bee0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026bee7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026bef0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026bef9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_3c = rd32(sp0 - 0x3cu);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026bf07u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_3c = rd32(sp0 - 0x3cu);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026bf27u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        uint32_t loc_30;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026bf33u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026bf3fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_3c;
        uint32_t loc_40;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026bf48u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_3c;
        uint32_t loc_40;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026bf56u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_3c;
        uint32_t loc_40;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026bf73u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_3c;
        uint32_t loc_40;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026bf7cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_3c;
        uint32_t loc_40;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026bf8cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026bf8fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_3c;
        uint32_t loc_40;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026bf91u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_3c;
        uint32_t loc_40;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026bfa7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026bfc1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1638u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 0x1614u);
        wr32(sp0 - 0x1634u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x1026bfd3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 0x1614u);
        wr32(sp0 - 0x1634u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x1026bfe0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 0x1614u);
        wr32(sp0 - 0x1634u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x1026bfe7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 0x1614u);
        wr32(sp0 - 0x1634u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x1026bff4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 0x1614u);
        wr32(sp0 - 0x1634u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x1026bffbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 0x1614u);
        wr32(sp0 - 0x1634u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x1026c000u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 0x1614u);
        wr32(sp0 - 0x1634u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x1026c009u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c012u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        uint32_t loc_30;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c024u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        uint32_t loc_30;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c036u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        uint32_t loc_30;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c03bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        uint32_t loc_30;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c040u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c066u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c072u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c098u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026c0aau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1638u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c0c7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026c0cau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c0d0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c0d9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c0e9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c0f0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c100u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026c127u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026c12fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c13cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c156u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c15du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c16cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c179u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c180u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c18du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c194u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c199u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c1b4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c1bbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c1c0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c1ccu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c1dcu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c1e3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c1f0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c1f7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c1fcu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c21bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c222u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c227u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c233u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c243u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c24au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c257u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c25eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c263u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c282u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c289u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c28eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c29au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c2aau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c2b1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c2beu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c2c5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c2cau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026c2f9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c300u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c305u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c311u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c321u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c328u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c335u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c33cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c341u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c370u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c377u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c37cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c388u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c398u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c39fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c3acu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c3b3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c3b8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c3c1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c3c8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c3d5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c3dcu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c3e5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c3f5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c3fcu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c401u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1634u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c40cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c414u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c421u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c428u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c431u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c441u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c448u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c44du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c457u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c460u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c46du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c474u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c489u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c490u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c49fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c4acu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c4b9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c4c9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026c4d7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026c4e7u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026c4f2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026c4fdu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c505u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c512u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c519u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c522u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c532u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c539u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c53eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c54bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c553u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c560u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c567u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c570u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c580u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c587u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c58cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c599u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c5a0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c5acu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026c5b9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c5c0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c5c9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c5dbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c5edu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c5f5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c602u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c609u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c612u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c624u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c62du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c63fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c647u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c654u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c65bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c66au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c677u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c687u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026c68eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026c69bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c6a2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c6abu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c6bdu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026c6c6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026c6d8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c6e3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c6ecu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c6feu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c70bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c71bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1614u);
        (void)sp0;
        return 1;
    }
    case 0x1026c729u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c73cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x38u);
        (void)sp0;
        return 1;
    }
    case 0x1026c747u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x38u);
        (void)sp0;
        return 1;
    }
    case 0x1026c754u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x38u);
        (void)sp0;
        return 1;
    }
    case 0x1026c76bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c772u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c77bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c788u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c78fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c798u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c7aau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c7b0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c7b5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c7bbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c7c4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c7d1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c7d8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c7e1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c7f3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1638u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x1026c806u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x38u);
        (void)sp0;
        return 1;
    }
    case 0x1026c81fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_28 = rd32(sp0 - 0x28u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c837u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c83eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c843u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x1026c850u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c857u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c860u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c872u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c890u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c897u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c8a0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c8a2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c8c3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c8c5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c8cbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c8cdu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c8cfu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c8d9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c8e9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c8f9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c906u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c90du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c916u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c928u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c935u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c93cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c95bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026c970u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026c975u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c982u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c989u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c994u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026c996u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c9a3u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c9aau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c9bdu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026c9d2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026c9deu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026c9edu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026c9efu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x38u);
        (void)sp0;
        return 1;
    }
    case 0x1026c9f1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026c9f6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026ca02u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026ca0eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026ca13u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026ca19u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026ca1eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026ca27u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026ca2cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026ca3cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x38u);
        (void)sp0;
        return 1;
    }
    case 0x1026ca47u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x38u);
        (void)sp0;
        return 1;
    }
    case 0x1026ca50u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x38u);
        (void)sp0;
        return 1;
    }
    case 0x1026ca6bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x38u);
        (void)sp0;
        return 1;
    }
    case 0x1026ca7cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026ca9au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026caa1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026caaau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026caacu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_34;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cac4u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cac6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cac8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026caceu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026caeau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026cb00u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026cb05u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_28;
        uint32_t loc_34;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_34 = rd32(sp0 - 0x34u);
        loc_28 = rd32(sp0 - 0x28u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cb0au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cb0fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cb1cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cb23u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cb2eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cb3bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cb42u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cb52u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026cb68u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1634u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026cb74u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cb83u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026cb85u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x38u);
        (void)sp0;
        return 1;
    }
    case 0x1026cb87u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1cu);
        (void)sp0;
        return 1;
    }
    case 0x1026cb8cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_30;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cb91u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        uint32_t loc_30;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cb96u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        uint32_t loc_30;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cba9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cbb2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        uint32_t loc_30;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cbc0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        uint32_t loc_30;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cbdbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026cbe2u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        wr32(sp0 - 0x1630u, sp0 - 0x1624u);
        (void)sp0;
        return 1;
    }
    case 0x1026cbffu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cc04u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        uint32_t loc_30;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cc10u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x1630u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cc20u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cc27u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cc38u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_161c;
        uint32_t loc_30;
        uint32_t loc_3c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        loc_161c = rd32(sp0 - 0x161cu);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_30 = rd32(sp0 - 0x30u);
        g->esp = sp0 - 0x162cu;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cc3du:
    {
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x162cu;
        g->eax = 0u;
        g->ebp = sp0 - 4u;
        g->esi = sp0 - 0x162cu;
        (void)sp0;
        return 1;
    }
    case 0x1026cc4cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 4u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1026be74(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1026be74(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
