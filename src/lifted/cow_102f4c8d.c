/* f_0x102f4c8d - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=7 */
uint32_t cow_fn_102f4c8d(Guest* g)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_120;
    uint32_t loc_124;
    uint32_t loc_128;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t sp2;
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
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 332u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102f4ca7u: eax = g->eax; self = g->ecx; in_edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; in_edi = rd32(sp0 - 0x128u); in_esi = rd32(sp0 - 0x124u); in_ebx = rd32(sp0 - 0x120u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x120u); g->edi = rd32(sp0 - 0x128u); g->esi = rd32(sp0 - 0x124u); goto E_102f4ca7;
    case 0x102f4cb2u: eax = g->eax; self = g->ecx; in_edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; in_edi = rd32(sp0 - 0x128u); in_esi = rd32(sp0 - 0x124u); in_ebx = rd32(sp0 - 0x120u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x120u); g->edi = rd32(sp0 - 0x128u); g->esi = rd32(sp0 - 0x124u); goto E_102f4cb2;
    case 0x102f4cc9u: eax = g->eax; self = g->ecx; in_edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; in_edi = rd32(sp0 - 0x128u); in_esi = rd32(sp0 - 0x124u); in_ebx = rd32(sp0 - 0x120u); loc_8 = rd32(sp0 - 8u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x120u); g->edi = rd32(sp0 - 0x128u); g->esi = rd32(sp0 - 0x124u); goto E_102f4cc9;
    case 0x102f4ce0u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4ce0;
    case 0x102f4ce9u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4ce9;
    case 0x102f4cffu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4cff;
    case 0x102f4d0du: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f4d0d;
    case 0x102f4d24u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4d24;
    case 0x102f4d37u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_128 = rd32(sp0 - 0x128u); loc_124 = rd32(sp0 - 0x124u); loc_120 = rd32(sp0 - 0x120u); loc_8 = rd32(sp0 - 8u); loc_4 = rd32(sp0 - 4u); goto E_102f4d37;
    case 0x102f4d54u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4d54;
    case 0x102f4d5fu: sp2 = sp0 - 0x18000u; eax = g->eax; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4d5f;
    case 0x102f4d61u: sp2 = sp0 - 0x18000u; eax = g->eax; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4d61;
    case 0x102f4d7fu: sp2 = sp0 - 0x18000u; edx = g->edx; self = g->ebx; edi = g->edi; cf = g->cf; goto E_102f4d7f;
    case 0x102f4d85u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; edi = g->edi; cf = g->cf; goto E_102f4d85;
    case 0x102f4d87u: sp2 = sp0 - 0x18000u; edx = g->edx; self = g->ebx; edi = g->edi; cf = g->cf; goto E_102f4d87;
    case 0x102f4d8du: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; edi = g->edi; cf = g->cf; goto E_102f4d8d;
    case 0x102f4db4u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f4db4;
    case 0x102f4dbfu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f4dbf;
    case 0x102f4dc4u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f4dc4;
    case 0x102f4dccu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f4dcc;
    case 0x102f4dcfu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f4dcf;
    case 0x102f4dd3u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f4dd3;
    case 0x102f4dd8u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f4dd8;
    case 0x102f4de0u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f4de0;
    case 0x102f4de3u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4de3;
    case 0x102f4de9u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4de9;
    case 0x102f4df8u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4df8;
    case 0x102f4e00u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e00;
    case 0x102f4e07u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e07;
    case 0x102f4e0fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e0f;
    case 0x102f4e15u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e15;
    case 0x102f4e24u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e24;
    case 0x102f4e2du: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e2d;
    case 0x102f4e34u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e34;
    case 0x102f4e3cu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e3c;
    case 0x102f4e42u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e42;
    case 0x102f4e4eu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e4e;
    case 0x102f4e56u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e56;
    case 0x102f4e62u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4e62;
    case 0x102f4e72u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_6c = rd32(sp0 - 0x6cu); goto E_102f4e72;
    case 0x102f4e7au: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_6c = rd32(sp0 - 0x6cu); goto E_102f4e7a;
    case 0x102f4e7fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_6c = rd32(sp0 - 0x6cu); goto E_102f4e7f;
    case 0x102f4e84u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_6c = rd32(sp0 - 0x6cu); loc_68 = rd32(sp0 - 0x68u); goto E_102f4e84;
    case 0x102f4e8cu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_6c = rd32(sp0 - 0x6cu); loc_68 = rd32(sp0 - 0x68u); goto E_102f4e8c;
    case 0x102f4e91u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_6c = rd32(sp0 - 0x6cu); loc_68 = rd32(sp0 - 0x68u); goto E_102f4e91;
    case 0x102f4eaau: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; edi = g->edi; cf = g->cf; goto E_102f4eaa;
    case 0x102f4eb0u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; loc_128 = rd32(sp0 - 0x128u); loc_124 = rd32(sp0 - 0x124u); loc_120 = rd32(sp0 - 0x120u); loc_4 = rd32(sp0 - 4u); goto E_102f4eb0;
    case 0x102f4eb7u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; edi = g->edi; cf = g->cf; goto E_102f4eb7;
    case 0x102f4ec4u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4ec4;
    case 0x102f4ed2u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; edi = g->edi; cf = g->cf; goto E_102f4ed2;
    case 0x102f4ee9u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_102f4ee9;
    case 0x102f4f18u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_102f4f18;
    case 0x102f4f33u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_102f4f33;
    case 0x102f4f38u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_102f4f38;
    case 0x102f4f4eu: sp2 = sp0 - 0x18000u; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_102f4f4e;
    case 0x102f4f54u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4f54;
    case 0x102f4f56u: sp2 = sp0 - 0x18000u; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_30 = rd32(sp0 - 0x30u); loc_2c = rd32(sp0 - 0x2cu); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_102f4f56;
    case 0x102f4f5cu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4f5c;
    case 0x102f4f65u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4f65;
    case 0x102f4f70u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4f70;
    case 0x102f4f73u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4f73;
    case 0x102f4f78u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4f78;
    case 0x102f4f88u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4f88;
    case 0x102f4f8cu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4f8c;
    case 0x102f4f97u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4f97;
    case 0x102f4fa1u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f4fa1;
    case 0x102f4fa8u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f4fa8;
    case 0x102f4fb6u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f4fb6;
    case 0x102f4fc3u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f4fc3;
    case 0x102f4fc9u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f4fc9;
    case 0x102f4fd4u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f4fd4;
    case 0x102f4fdcu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f4fdc;
    case 0x102f4fdfu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f4fdf;
    case 0x102f4fe9u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f4fe9;
    case 0x102f4fecu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f4fec;
    case 0x102f5011u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); loc_c = rd32(sp0 - 0xcu); goto E_102f5011;
    case 0x102f5044u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f5044;
    case 0x102f504cu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f504c;
    case 0x102f5051u: sp2 = sp0 - 0x18000u; eax = g->eax; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); loc_c = rd32(sp0 - 0xcu); goto E_102f5051;
    case 0x102f505fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); loc_c = rd32(sp0 - 0xcu); goto E_102f505f;
    case 0x102f5068u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); loc_c = rd32(sp0 - 0xcu); goto E_102f5068;
    case 0x102f5071u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_40 = rd32(sp0 - 0x40u); loc_3c = rd32(sp0 - 0x3cu); loc_c = rd32(sp0 - 0xcu); goto E_102f5071;
    case 0x102f5079u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f5079;
    case 0x102f5081u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f5081;
    case 0x102f50a5u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f50a5;
    case 0x102f50b2u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f50b2;
    case 0x102f50cau: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f50ca;
    case 0x102f50cdu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f50cd;
    case 0x102f50ecu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f50ec;
    case 0x102f50efu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_10 = rd32(sp0 - 0x10u); goto E_102f50ef;
    case 0x102f50fcu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f50fc;
    case 0x102f510bu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102f510b;
    case 0x102f5111u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102f5111;
    case 0x102f5123u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102f5123;
    case 0x102f5129u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102f5129;
    case 0x102f5151u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f5151;
    case 0x102f5155u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f5155;
    case 0x102f515bu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f515b;
    case 0x102f5165u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; goto E_102f5165;
    case 0x102f5171u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f5171;
    case 0x102f5180u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f5180;
    case 0x102f5186u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f5186;
    case 0x102f518du: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; loc_c = rd32(sp0 - 0xcu); goto E_102f518d;
    case 0x102f5190u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; loc_128 = rd32(sp0 - 0x128u); loc_124 = rd32(sp0 - 0x124u); loc_120 = rd32(sp0 - 0x120u); loc_c = rd32(sp0 - 0xcu); loc_4 = rd32(sp0 - 4u); goto E_102f5190;
    default: break;
    }
#endif

    COW_AT(102f4c8d)
    wr32(sp0 - 4u, in_ebp);
    t1 = rd32(sp0 + 8u);
    wr32(sp0 - 0x120u, in_ebx);
    wr32(sp0 - 0x124u, in_esi);
    wr32(sp0 - 0x128u, in_edi);
    if (t1 == 0u)
    {
        sp2 = sp0 - 0x128u;
        loc_4 = in_ebp;
        loc_120 = in_ebx;
        loc_124 = in_esi;
        loc_128 = in_edi;
        goto L_102f4eb0;
    }
    COW_AT(102f4ca7)
    if (rd32(sp0 + 0x10u) == 0u)
    {
        sp2 = sp0 - 0x128u;
        loc_4 = in_ebp;
        loc_120 = in_ebx;
        loc_124 = in_esi;
        loc_128 = in_edi;
        goto L_102f4eb0;
    }
    edi = rd32(sp0 + 0x10u);
    COW_AT(102f4cb2)
    t2 = rd32(sp0 + 0x1cu);
    t3 = rd32(edi + 8u) - rd32(edi);
    t4 = rd32(edi + 0xcu);
    t5 = rd32(edi + 4u);
    wr32(sp0 + 0x10u, t3);
    wr32(sp0 - 8u, t4 - t5);
    if (t2 == 0u)
    {
        sp2 = sp0 - 0x128u;
        ecx = self;
        edx = in_edx;
        esi = t4 - t5;
        loc_4 = in_ebp;
        loc_120 = in_ebx;
        loc_124 = in_esi;
        loc_128 = in_edi;
        loc_8 = t4 - t5;
    }
    else
    {
        esi = t4 - t5;
        loc_8 = t4 - t5;
    COW_AT(102f4cc9)
        wr32(sp0 - 0x12cu, sp0 - 0x11cu);
        wr32(sp0 - 0x11cu, 0x94u);
        g->ebx = self;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 0x60u;
        g->ecx = self;
        g->edx = in_edx;
        g->esp = sp0 - 0x128u;
        COW_RET(0x102f4ce0u);
        cow_stdcall(g, rd32(COW_IMG(0x103291a8u)), 1, sp0 - 0x11cu);   /* kernel32.dll!GetVersionExA */
        t6 = g->ecx;
        t7 = g->edx;
        ecx = t6;
        edx = t7;
    COW_AT(102f4ce0)
        t8 = rd32(sp0 - 0x10cu);
        if (t8 == 2u)
        {
            sp2 = sp0 - 0x128u;
            loc_4 = rd32(sp0 - 4u);
            loc_120 = rd32(sp0 - 0x120u);
            loc_124 = rd32(sp0 - 0x124u);
            loc_128 = rd32(sp0 - 0x128u);
            loc_8 = rd32(sp0 - 8u);
        }
        else
        {
    COW_AT(102f4ce9)
            wr32(sp0 - 0x12cu, 0u);
            wr32(sp0 - 0x130u, 0u);
            wr32(sp0 - 0x134u, 0u);
            wr32(sp0 - 0x138u, 0u);
            t9 = rd32(sp0 + 0xcu);
            wr32(sp0 - 0x13cu, t9);
            t10 = rd32(sp0 + 8u);
            wr32(sp0 - 0x140u, t10);
            wr32(sp0 - 0x144u, 0u);
            wr32(sp0 - 0x148u, 0u);
            g->ebx = self;
            g->esi = rd32(COW_IMG(0x10329154u));
            g->edi = edi;
            g->ebp = sp0 - 0x60u;
            g->eax = 0u;
            g->ecx = ecx;
            g->edx = edx;
            t11 = rd32(COW_IMG(0x10329154u));
            g->esp = sp0 - 0x128u;
            COW_RET(0x102f4cffu);
            t12 = cow_stdcall(g, t11, 8, 0u, 0u, t10, t9, 0u, 0u, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
            t13 = g->ecx;
            t14 = g->edx;
            eax = t12;
            ecx = t13;
            edx = t14;
            esi = t11;
    COW_AT(102f4cff)
            wr32(sp0 - 0xcu, eax);
            { uint32_t t_ = eax + 3u & 0xfffffffcu, c_ = sp0 - 0x128u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
            sp2 = sp0 - 0x128u - (eax + 3u & 0xfffffffcu);
            loc_c = eax;
    COW_AT(102f4d0d)
            wr32(sp0 + 0x1cu, sp2);
            wr32(sp2 - 4u, 0u);
            wr32(sp2 - 8u, 0u);
            wr32(sp2 - 0xcu, loc_c);
            t15 = rd32(sp0 + 0x1cu);
            wr32(sp2 - 0x10u, t15);
            t16 = rd32(sp0 + 0xcu);
            wr32(sp2 - 0x14u, t16);
            t17 = rd32(sp0 + 8u);
            wr32(sp2 - 0x18u, t17);
            wr32(sp2 - 0x1cu, 0u);
            wr32(sp2 - 0x20u, 0u);
            g->ebx = self;
            g->esi = esi;
            g->edi = edi;
            g->ebp = sp0 - 0x60u;
            g->edx = edx;
            g->esp = sp2;
            COW_RET(0x102f4d24u);
            cow_thiscall(g, esi, ecx, 8, 0u, 0u, t17, t16, t15, loc_c, 0u, 0u);
            t18 = g->ecx;
            t19 = g->edx;
            ecx = t18;
            edx = t19;
    COW_AT(102f4d24)
            t20 = rd32(sp0 + 0x1cu);
            t21 = rd32(sp0 + 0x1cu);
            wr32(sp0 + 0x1cu, 0u);
            t22 = rd32(sp0 - 8u);
            wr32(sp0 + 8u, t21);
            t23 = rd32(sp0 - 0xcu);
            wr32(sp0 + 0xcu, t23);
            esi = t22;
            loc_4 = rd32(sp0 - 4u);
            loc_120 = rd32(sp0 - 0x120u);
            loc_124 = rd32(sp0 - 0x124u);
            loc_128 = rd32(sp0 - 0x128u);
            loc_8 = rd32(sp0 - 8u);
        }
    }
    COW_AT(102f4d37)
    t24 = rd32(sp0 + 4u);
    wr32(sp2 - 4u, t24);
    t25 = rd32(self + 0x6cu);
    wr32(sp2 - 8u, t25);
    t26 = rd32(sp0 - 0x20u);
    wr32(sp0 - 0x20u, 0u);
    t27 = rd32(sp0 - 0x1cu);
    wr32(sp0 - 0x1cu, 0u);
    t28 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x18u, t28);
    wr32(sp0 - 0x14u, esi);
    g->ebx = self;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 0x60u;
    g->eax = t28;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x102f4d54u);
    t29 = cow_stdcall(g, rd32(COW_IMG(0x10329064u)), 2, t25, t24);   /* gdi32.dll!SelectObject */
    t30 = g->edx;
    eax = t29;
    edx = t30;
    COW_AT(102f4d54)
    t31 = rd32(self + 0xa8u);
    if (t31 == 0u)
    {
    COW_AT(102f4d5f)
        wr32(self + 0xa8u, eax);
    }
    COW_AT(102f4d61)
    t32 = rd32(sp0 + 0x1cu);
    t33 = rd32(sp0 + 0x14u) | 0x400u;
    wr32(sp2 - 4u, t33);
    wr32(sp2 - 8u, sp0 - 0x20u);
    t34 = rd32(sp0 + 0xcu);
    wr32(sp2 - 0xcu, t34);
    t35 = rd32(sp0 + 8u);
    wr32(sp2 - 0x10u, t35);
    t36 = rd32(self + 0x6cu);
    wr32(sp2 - 0x14u, t36);
    if (t32 == 0u)
    {
    COW_AT(102f4d87)
        g->ebx = self;
        g->esi = 0x400u;
        g->edi = edi;
        g->ebp = sp0 - 0x60u;
        g->eax = sp0 - 0x20u;
        g->esp = sp2 - 0x14u;
        COW_RET(0x102f4d8du);
        t38 = cow_stdcall(g, rd32(COW_IMG(0x10329340u)), 0);   /* user32.dll!DrawTextA */
        eax = t38;
    }
    else
    {
    COW_AT(102f4d7f)
        g->ebx = self;
        g->esi = 0x400u;
        g->edi = edi;
        g->ebp = sp0 - 0x60u;
        g->eax = sp0 - 0x20u;
        g->esp = sp2 - 0x14u;
        COW_RET(0x102f4d85u);
        t37 = cow_stdcall(g, rd32(COW_IMG(0x10329344u)), 0);   /* user32.dll!DrawTextW */
        eax = t37;
    COW_AT(102f4d85)
    }
    COW_AT(102f4d8d)
    t39 = rd32(sp0 - 0x20u);
    t40 = rd32(sp0 - 0x20u);
    wr32(sp0 - 0x20u, 0u);
    t41 = rd32(sp0 + 0x14u);
    t42 = rd32(sp0 - 0x18u);
    wr32(sp0 + 4u, eax);
    t43 = rd32(sp0 - 0x1cu);
    t44 = rd32(sp0 - 0x1cu);
    wr32(sp0 - 0x1cu, 0u);
    wr32(sp0 - 0x18u, t42 - t40);
    t45 = rd32(sp0 - 0x14u) - t44;
    wr32(sp0 - 0x14u, t45);
    wr32(sp0 - 0x10u, t41 & 0x400u);
    if ((t41 & 0x400u) != 0u)
    {
        eax = t45;
        edx = t42 - t40;
        loc_10 = t41 & 0x400u;
        loc_8 = rd32(sp0 - 8u);
    }
    else
    {
        eax = t45;
        edx = t42 - t40;
        loc_10 = t41 & 0x400u;
    COW_AT(102f4db4)
        if ((rd32(sp0 + 0x14u) & 0x100u) != 0u)
        {
            ecx = rd32(sp0 + 0x14u) & 0x100u;
            goto L_102f4dcc;
        }
        ecx = rd32(sp0 + 0x14u) & 0x100u;
    COW_AT(102f4dbf)
        if (edx < rd32(sp0 + 0x10u)) goto L_102f4dcc;
    COW_AT(102f4dc4)
        t46 = rd32(sp0 + 0x10u);
        wr32(sp0 - 0x18u, t46);
        edx = t46;
L_102f4dcf: ;
    COW_AT(102f4dcf)
        if (ecx != 0u) goto L_102f4de0;
    COW_AT(102f4dd3)
        if (eax < rd32(sp0 - 8u)) goto L_102f4de0;
    COW_AT(102f4dd8)
        t47 = rd32(sp0 - 8u);
        wr32(sp0 - 0x14u, t47);
        eax = t47;
        loc_8 = rd32(sp0 - 8u);
    }
L_102f4de3: ;
    COW_AT(102f4de3)
    t48 = rd8(sp0 + 0x14u);
    if ((t48 & 2u) == 0u)
    {
    COW_AT(102f4df8)
        t50 = rd8(sp0 + 0x14u);
        if (!(t50 & 1u))
        {
            ecx = rd32(edi);
        }
        else
        {
            ecx = rd32(edi);
    COW_AT(102f4e00)
            ecx = (uint32_t)((int32_t)(ecx + rd32(edi + 8u) - edx) >> 1u);
        }
    COW_AT(102f4e07)
        wr32(sp0 - 0x30u, ecx);
        wr32(sp0 - 0x28u, ecx + edx);
        loc_30 = ecx;
    }
    else
    {
    COW_AT(102f4de9)
        t49 = rd32(edi + 8u);
        wr32(sp0 - 0x30u, t49 - edx);
        wr32(sp0 - 0x28u, t49);
        loc_30 = t49 - edx;
    }
    COW_AT(102f4e0f)
    t51 = rd8(sp0 + 0x14u);
    if ((t51 & 8u) == 0u)
    {
    COW_AT(102f4e24)
        t53 = rd8(sp0 + 0x14u);
        if ((t53 & 4u) == 0u)
        {
            ecx = rd32(edi + 4u);
        }
        else
        {
            ecx = rd32(edi + 4u);
    COW_AT(102f4e2d)
            ecx = (uint32_t)((int32_t)(ecx + rd32(edi + 0xcu) - eax) >> 1u);
        }
    COW_AT(102f4e34)
        wr32(sp0 - 0x2cu, ecx);
        wr32(sp0 - 0x24u, eax + ecx);
        loc_2c = ecx;
        ecx = eax + ecx;
    }
    else
    {
    COW_AT(102f4e15)
        t52 = rd32(edi + 0xcu);
        wr32(sp0 - 0x2cu, t52 - eax);
        wr32(sp0 - 0x24u, t52);
        ecx = t52 - eax;
        edx = t52;
        loc_2c = t52 - eax;
    }
    COW_AT(102f4e3c)
    if (loc_10 == 0u) goto L_102f4e4e;
    COW_AT(102f4e42)
    esi = sp0 - 0x30u;
    wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u);
    wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u);
    wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u);
    wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u);
    sp2 = sp2 - 0x14u;
L_102f518d: ;
    COW_AT(102f518d)
    eax = rd32(sp0 + 4u);
    loc_4 = rd32(sp0 - 4u);
    loc_120 = rd32(sp0 - 0x120u);
    loc_124 = rd32(sp0 - 0x124u);
    loc_128 = rd32(sp0 - 0x128u);
L_102f5190: ;
    COW_AT(102f5190)
    g->ebx = loc_120;
    g->esi = loc_124;
    g->edi = loc_128;
    g->ebp = loc_4;
    return eax;
L_102f4dcc: ;
    COW_AT(102f4dcc)
    wr32(sp0 + 0x10u, edx);
    goto L_102f4dcf;
L_102f4de0: ;
    COW_AT(102f4de0)
    wr32(sp0 - 8u, eax);
    loc_8 = eax;
    goto L_102f4de3;
L_102f4e4e: ;
    COW_AT(102f4e4e)
    if (rd32(sp0 + 0x10u) > rd32(self + 0x74u)) goto L_102f4e62;
    COW_AT(102f4e56)
    if (loc_8 <= rd32(self + 0x78u)) goto L_102f4ee9;
L_102f4e62: ;
    COW_AT(102f4e62)
    wr32(sp2 - 0x18u, 0xau);
    t54 = rd32(sp0 + 0x10u);
    esi = self + 0x70u;
    edi = sp0 - 0x70u;
    ecx = 0xau;
    while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    eax = t54;
    loc_6c = rd32(sp0 - 0x6cu);
L_102f4e7a: ;
    COW_AT(102f4e7a)
    if (loc_6c < eax) goto L_102f4e72;
    COW_AT(102f4e7f)
    eax = rd32(sp0 - 8u);
    loc_68 = rd32(sp0 - 0x68u);
L_102f4e8c: ;
    COW_AT(102f4e8c)
    if (loc_68 < eax) goto L_102f4e84;
    COW_AT(102f4e91)
    wr32(sp0 - 0x68u, -loc_68);
    wr32(sp2 - 0x18u, 0u);
    wr32(sp2 - 0x1cu, 0u);
    wr32(sp2 - 0x20u, sp0 + 4u);
    wr32(sp2 - 0x24u, 0u);
    wr32(sp2 - 0x28u, sp0 - 0x70u);
    t55 = rd32(self + 0x6cu);
    wr32(sp2 - 0x2cu, t55);
    g->ebx = self;
    g->esi = 0u;
    g->edi = edi;
    g->ebp = sp0 - 0x60u;
    g->eax = sp0 - 0x70u;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2 - 0x14u;
    COW_RET(0x102f4eaau);
    t56 = cow_stdcall(g, rd32(COW_IMG(0x10329040u)), 6, t55, sp0 - 0x70u, 0u, sp0 + 4u, 0u, 0u);   /* gdi32.dll!CreateDIBSection */
    t57 = g->ecx;
    t58 = g->edx;
    eax = t56;
    ecx = t57;
    edx = t58;
    COW_AT(102f4eaa)
    if (eax != 0u)
    {
        edi = eax;
        goto L_102f4eb7;
    }
    sp2 = sp2 - 0x14u;
    loc_4 = rd32(sp0 - 4u);
    loc_120 = rd32(sp0 - 0x120u);
    loc_124 = rd32(sp0 - 0x124u);
    loc_128 = rd32(sp0 - 0x128u);
L_102f4eb0: ;
    COW_AT(102f4eb0)
    eax = 0u;
    goto L_102f5190;
L_102f4e72: ;
    COW_AT(102f4e72)
    t137 = loc_6c + (uint32_t)((int32_t)loc_6c >> 1u);
    wr32(sp0 - 0x6cu, t137);
    ecx = (uint32_t)((int32_t)loc_6c >> 1u);
    loc_6c = t137;
    goto L_102f4e7a;
L_102f4e84: ;
    COW_AT(102f4e84)
    t136 = loc_68 + (uint32_t)((int32_t)loc_68 >> 1u);
    wr32(sp0 - 0x68u, t136);
    ecx = (uint32_t)((int32_t)loc_68 >> 1u);
    loc_68 = t136;
    goto L_102f4e8c;
L_102f4eb7: ;
    COW_AT(102f4eb7)
    t59 = rd32(sp0 - 0x68u);
    wr32(sp0 - 0x68u, -t59);
    wr32(sp2 - 0x18u, edi);
    t60 = rd32(self + 0x6cu);
    wr32(sp2 - 0x1cu, t60);
    g->ebx = self;
    g->esi = 0u;
    g->edi = edi;
    g->ebp = sp0 - 0x60u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2 - 0x14u;
    COW_RET(0x102f4ec4u);
    t61 = cow_stdcall(g, rd32(COW_IMG(0x10329064u)), 2, t60, edi);   /* gdi32.dll!SelectObject */
    t62 = g->ecx;
    t63 = g->edx;
    eax = t61;
    ecx = t62;
    edx = t63;
    COW_AT(102f4ec4)
    t64 = rd32(self + 0x98u);
    wr32(sp2 - 0x18u, t64);
    g->ebx = self;
    g->esi = self + 0x98u;
    g->edi = edi;
    g->ebp = sp0 - 0x60u;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2 - 0x14u;
    COW_RET(0x102f4ed2u);
    cow_stdcall(g, rd32(COW_IMG(0x1032905cu)), 1, t64);   /* gdi32.dll!DeleteObject */
    t65 = g->ecx;
    t66 = g->edx;
    ecx = t65;
    edx = t66;
    COW_AT(102f4ed2)
    t67 = rd32(sp0 + 4u);
    wr32(self + 0xa0u, t67);
    t68 = rd32(sp0 - 0x6cu);
    wr32(self + 0x74u, t68);
    t69 = rd32(sp0 - 0x68u);
    wr32(self + 0x98u, edi);
    wr32(self + 0x78u, t69);
    loc_8 = rd32(sp0 - 8u);
    loc_30 = rd32(sp0 - 0x30u);
    loc_2c = rd32(sp0 - 0x2cu);
L_102f4ee9: ;
    COW_AT(102f4ee9)
    t70 = (rd16(self + 0x7eu) >> 3u) * rd32(sp0 + 0x10u);
    wr32(sp0 - 0x10u, t70);
    t71 = rd32(self + 0x74u) * (rd16(self + 0x7eu) >> 3u) + 3u & 0xfffffffcu;
    t72 = t71 * loc_8 + rd32(self + 0xa0u);
    wr32(sp0 - 0xcu, t72);
    esi = t71;
    edi = rd32(self + 0xa0u);
    cf = rd32(self + 0xa0u) < t72;
    loc_10 = t70;
    loc_c = t72;
L_102f4f33: ;
    COW_AT(102f4f33)
    wr32(sp0 + 4u, edi);
    if (cf) goto L_102f4f18;
    COW_AT(102f4f38)
    t73 = rd32(sp0 + 0x1cu);
    t74 = rd32(sp0 + 0x14u);
    wr32(sp2 - 0x18u, t74);
    wr32(sp2 - 0x1cu, sp0 - 0x20u);
    t75 = rd32(sp0 + 0xcu);
    wr32(sp2 - 0x20u, t75);
    t76 = rd32(sp0 + 8u);
    wr32(sp2 - 0x24u, t76);
    t77 = rd32(self + 0x6cu);
    wr32(sp2 - 0x28u, t77);
    if (t73 == 0u)
    {
    COW_AT(102f4f56)
        g->ebx = self;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 0x60u;
        g->eax = sp0 - 0x20u;
        g->edx = edx;
        g->esp = sp2 - 0x28u;
        COW_RET(0x102f4f5cu);
        t80 = cow_stdcall(g, rd32(COW_IMG(0x10329340u)), 0);   /* user32.dll!DrawTextA */
        t81 = g->edx;
        eax = t80;
        edx = t81;
    }
    else
    {
    COW_AT(102f4f4e)
        g->ebx = self;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 0x60u;
        g->eax = sp0 - 0x20u;
        g->edx = edx;
        g->esp = sp2 - 0x28u;
        COW_RET(0x102f4f54u);
        t78 = cow_stdcall(g, rd32(COW_IMG(0x10329344u)), 0);   /* user32.dll!DrawTextW */
        t79 = g->edx;
        eax = t78;
        edx = t79;
    COW_AT(102f4f54)
    }
    COW_AT(102f4f5c)
    t82 = rd32(self + 0x54u);
    wr32(sp0 + 4u, eax);
    if (t82 != 0x15u)
    {
    COW_AT(102f4f65)
        if (rd32(self + 0xa0u) < rd32(sp0 - 0xcu))
        {
            eax = rd32(self + 0xa0u);
    COW_AT(102f4f70)
            edx = rd32(sp0 - 0x10u);
L_102f4f73: ;
    COW_AT(102f4f73)
            ecx = eax + edx;
L_102f4f88: ;
    COW_AT(102f4f88)
            if (eax < ecx) goto L_102f4f78;
    COW_AT(102f4f8c)
            if (eax + esi - edx < rd32(sp0 - 0xcu))
            {
                eax = eax + esi - edx;
                goto L_102f4f73;
            }
        }
    }
    COW_AT(102f4f97)
    t84 = rd32(self + 0x60u);
    wr32(sp0 - 0xcu, t84);
    if (rd32(self + 0x60u) != 0u)
    {
        eax = t84;
        loc_c = t84;
    }
    else
    {
        eax = t84;
        loc_c = t84;
    COW_AT(102f4fa1)
        g->ebx = self;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 0x60u;
        g->eax = eax;
        g->esp = sp2 - 0x28u;
        COW_RET(0x102f4fa8u);
        t85 = cow_fastcall(g, COW_IMG(0x102f492bu), self, edx, 0);
        t86 = g->edx;
        eax = t85;
        edx = t86;
        loc_c = rd32(sp0 - 0xcu);
    }
    COW_AT(102f4fa8)
    t87 = rd32(sp0 - 8u);
    wr32(sp0 + 0x1cu, 0u);
    if (t87 == 0u)
    {
        sp2 = sp2 - 0x28u;
        edi = 0u;
        goto L_102f5180;
    }
    sp2 = sp2 - 0x28u;
    edi = 0u;
L_102f4fb6: ;
    COW_AT(102f4fb6)
    t88 = edi + rd32(self + 0x5cu);
    t89 = rd32(self + 0x5cu);
    t90 = rd32(sp0 - 8u);
    wr32(sp0 + 0xcu, t88);
    if (edi + t89 <= t90)
    {
        ecx = t88;
    }
    else
    {
    COW_AT(102f4fc3)
        t91 = rd32(sp0 - 8u);
        wr32(sp0 + 0xcu, t91);
        ecx = t91;
    }
    COW_AT(102f4fc9)
    t92 = rd32(sp0 + 0x10u);
    if (t92 == 0u)
    {
        esi = 0u;
        goto L_102f5171;
    }
    COW_AT(102f4fd4)
    wr32(sp0 + 0x14u, ecx);
    t93 = rd32(sp0 + 0x14u);
    wr32(sp0 + 0x14u, t93 - edi);
    esi = 0u;
L_102f4fdf: ;
    COW_AT(102f4fdf)
    if (esi + rd32(self + 0x58u) <= rd32(sp0 + 0x10u))
    {
        eax = esi + rd32(self + 0x58u);
    }
    else
    {
    COW_AT(102f4fe9)
        eax = rd32(sp0 + 0x10u);
    }
    COW_AT(102f4fec)
    wr32(sp0 - 0x80u, eax);
    wr32(sp0 - 0x7cu, ecx);
    t94 = rd32(self + 0x54u);
    wr32(sp0 - 0x40u, eax - esi);
    wr32(sp0 - 0x88u, esi);
    wr32(sp0 - 0x84u, edi);
    wr32(sp0 - 0x48u, 0u);
    wr32(sp0 - 0x44u, 0u);
    t95 = rd32(sp0 + 0x14u);
    wr32(sp0 - 0x3cu, t95);
    if (t94 == 0x15u)
    {
        loc_40 = eax - esi;
        loc_3c = t95;
        goto L_102f5051;
    }
    COW_AT(102f5011)
    wr32(sp2 - 4u, 0u);
    wr32(sp2 - 8u, 2u);
    wr32(sp2 - 0xcu, sp0 - 0x88u);
    wr32(sp2 - 0x10u, 0u);
    t96 = (rd16(self + 0x7eu) >> 3u) * rd32(self + 0x74u);
    wr32(sp2 - 0x14u, t96);
    t97 = rd32(self + 0xa4u);
    wr32(sp2 - 0x18u, t97);
    t98 = rd32(self + 0xa0u);
    wr32(sp2 - 0x1cu, t98);
    wr32(sp2 - 0x20u, sp0 - 0x48u);
    wr32(sp2 - 0x24u, 0u);
    t99 = rd32(self + rd32(self + 8u) * 4u + 0x30u);
    wr32(sp2 - 0x28u, t99);
    g->ebx = self;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 0x60u;
    g->eax = rd32(self + 8u);
    t100 = rd32(self + 8u);
    g->esp = sp2;
    COW_RET(0x102f5044u);
    t101 = cow_call_regs(g, COW_IMG(0x102d2888u), g->eax, g->ecx, edx, 0, 10, t99, 0u, sp0 - 0x48u, t98, t97, t96, 0u, sp0 - 0x88u, 2u, 0u);
    t102 = g->edx;
    eax = t101;
    edx = t102;
    COW_AT(102f5044)
    if ((int32_t)eax < 0)
    {
        loc_c = rd32(sp0 - 0xcu);
        goto L_102f5180;
    }
    COW_AT(102f504c)
L_102f50fc: ;
    COW_AT(102f50fc)
    t120 = esi + rd32(sp0 - 0x30u);
    t121 = rd32(sp0 - 0x30u);
    wr32(sp0 + 8u, t120);
    if ((int32_t)(esi + t121) >= 0)
    {
        x0 = (double)(int32_t)rd32(sp0 + 8u);
    }
    else
    {
        x0 = (double)(int32_t)rd32(sp0 + 8u);
    COW_AT(102f510b)
        x0 = fr(g, x0 + (double)rdf32(COW_IMG(0x10345da4u)));
    }
    COW_AT(102f5111)
    wrf32(sp0 - 0x78u, (float)(double)(float)x0);
    t122 = edi + rd32(sp0 - 0x2cu);
    t123 = rd32(sp0 - 0x2cu);
    wr32(sp0 + 8u, t122);
    if ((int32_t)(edi + t123) >= 0)
    {
        x0 = (double)(int32_t)rd32(sp0 + 8u);
    }
    else
    {
        x0 = (double)(int32_t)rd32(sp0 + 8u);
    COW_AT(102f5123)
        x0 = fr(g, x0 + (double)rdf32(COW_IMG(0x10345da4u)));
    }
    COW_AT(102f5129)
    t124 = rd32(sp0 + 0x18u);
    wr32(sp2 - 4u, t124);
    wrf32(sp0 - 0x74u, (float)(double)(float)x0);
    wr32(sp2 - 8u, sp0 - 0x78u);
    t125 = rd32(rd32(self + 0xcu));
    wr32(sp2 - 0xcu, t125);
    wrf32(sp2 - 0xcu, (float)(double)(float)0.0);
    wr32(sp2 - 0x10u, 0u);
    wr32(sp2 - 0x14u, 0u);
    wr32(sp2 - 0x18u, sp0 - 0x48u);
    t126 = rd32(self + rd32(self + 8u) * 4u + 0x10u);
    wr32(sp2 - 0x1cu, t126);
    t127 = rd32(self + 0xcu);
    wr32(sp2 - 0x20u, t127);
    g->ebx = self;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 0x60u;
    g->eax = t127;
    g->edx = rd32(self + 8u);
    t128 = rd32(self + 8u);
    g->esp = sp2;
    COW_RET(0x102f5151u);
    t129 = cow_thiscall(g, rd32(t125 + 0x14u), t125, 8, t127, t126, sp0 - 0x48u, 0u, 0u, cow_f2bits((double)(float)0.0), sp0 - 0x78u, t124);
    t130 = g->edx;
    eax = t129;
    edx = t130;
    COW_AT(102f5151)
    if ((int32_t)eax < 0)
    {
        loc_c = rd32(sp0 - 0xcu);
        goto L_102f5180;
    }
    COW_AT(102f5155)
    t131 = rd32(self + 0x50u);
    if (t131 == 0u)
    {
    COW_AT(102f515b)
        t132 = rd32(self + 8u) + 1u & 7u;
        wr32(self + 8u, t132);
        eax = t132;
    }
    COW_AT(102f5165)
    if (esi + rd32(self + 0x58u) < rd32(sp0 + 0x10u))
    {
        esi = esi + rd32(self + 0x58u);
        goto L_102f4fdc;
    }
    esi = esi + rd32(self + 0x58u);
    loc_c = rd32(sp0 - 0xcu);
L_102f5171: ;
    COW_AT(102f5171)
    t133 = edi + rd32(self + 0x5cu);
    t134 = rd32(self + 0x5cu);
    t135 = rd32(sp0 - 8u);
    wr32(sp0 + 0x1cu, t133);
    if (edi + t134 < t135)
    {
        edi = t133;
        goto L_102f4fb6;
    }
    edi = t133;
L_102f5180: ;
    COW_AT(102f5180)
    if (loc_c == 0u)
    {
    COW_AT(102f5186)
        g->ebx = self;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 0x60u;
        g->esp = sp2;
        COW_RET(0x102f518du);
        cow_fastcall(g, COW_IMG(0x102f49b8u), self, edx, 0);
    }
    goto L_102f518d;
L_102f4f18: ;
    COW_AT(102f4f18)
    eax = 0u;
    ecx = loc_10 >> 2u;
    while (ecx) { wr32(edi, (uint32_t)eax); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = loc_10 & 3u;
    while (ecx) { wr8(edi, (uint8_t)(uint8_t)eax); edi += (g->df ? (uint32_t)-1 : 1u); ecx--; }
    edx = loc_10;
    edi = esi + rd32(sp0 + 4u);
    cf = esi + rd32(sp0 + 4u) < rd32(sp0 - 0xcu);
    loc_10 = rd32(sp0 - 0x10u);
    loc_8 = rd32(sp0 - 8u);
    loc_30 = rd32(sp0 - 0x30u);
    loc_2c = rd32(sp0 - 0x2cu);
    loc_c = rd32(sp0 - 0xcu);
    goto L_102f4f33;
L_102f4f78: ;
    COW_AT(102f4f78)
    t83 = rd32(eax) << 0x18u | 0xffffffu;
    wr32(eax, t83);
    eax = eax + 4u;
    edi = t83;
    goto L_102f4f88;
L_102f4fdc: ;
    COW_AT(102f4fdc)
    ecx = rd32(sp0 + 0xcu);
    loc_c = rd32(sp0 - 0xcu);
    goto L_102f4fdf;
L_102f5051: ;
    COW_AT(102f5051)
    t103 = rd32(self + 0x50u);
    if (t103 == 0u)
    {
        eax = rd32(self + rd32(self + 8u) * 4u + 0x30u);
        ecx = rd32(rd32(self + rd32(self + 8u) * 4u + 0x30u));
    COW_AT(102f5068)
        wr32(sp2 - 4u, 0x800u);
        wr32(sp2 - 8u, sp0 - 0x48u);
        sp2 = sp2 - 8u;
    }
    else
    {
        eax = rd32(self + rd32(self + 8u) * 4u + 0x30u);
        ecx = rd32(rd32(self + rd32(self + 8u) * 4u + 0x30u));
    COW_AT(102f505f)
        wr32(sp2 - 4u, 0x2800u);
        wr32(sp2 - 8u, 0u);
        sp2 = sp2 - 8u;
    }
    COW_AT(102f5071)
    wr32(sp2 - 4u, sp0 - 0x38u);
    wr32(sp2 - 8u, eax);
    g->ebx = self;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 0x60u;
    g->eax = eax;
    g->edx = sp0 - 0x38u;
    g->esp = sp2;
    COW_RET(0x102f5079u);
    t104 = cow_thiscall(g, rd32(ecx + 0x24u), ecx, 2, eax, sp0 - 0x38u);
    t105 = g->edx;
    eax = t104;
    edx = t105;
    COW_AT(102f5079)
    if ((int32_t)eax < 0)
    {
        loc_c = rd32(sp0 - 0xcu);
        goto L_102f5180;
    }
    COW_AT(102f5081)
    t106 = rd32(sp0 - 0x34u);
    t107 = rd32(sp0 - 0x34u);
    t108 = rd32(sp0 - 0x38u);
    t109 = rd32(sp0 - 0x3cu);
    t110 = rd32(self + 0xa0u);
    t111 = rd32(self + 0x74u);
    wr32(sp0 + 8u, t106);
    if (t107 >= t107 + t108 * t109)
    {
        edx = t106;
        goto L_102f50ef;
    }
    eax = t107 + t108 * t109;
    ecx = esi * 4u + t110 + t111 * edi * 4u;
    edx = t106;
L_102f50a5: ;
    COW_AT(102f50a5)
    t112 = edx + rd32(sp0 - 0x40u) * 4u;
    wr32(sp0 - 0x10u, t112);
    if (edx >= edx + rd32(sp0 - 0x40u) * 4u) goto L_102f50cd;
    loc_10 = t112;
L_102f50b2: ;
    COW_AT(102f50b2)
    t113 = rd32(ecx) << 0x18u | 0xffffffu;
    wr32(edx, t113);
    if (edx + 4u < rd32(sp0 - 0x10u))
    {
        ecx = ecx + 4u;
        edx = edx + 4u;
        loc_10 = rd32(sp0 - 0x10u);
        goto L_102f50b2;
    }
    ecx = ecx + 4u;
    edx = edx + 4u;
    COW_AT(102f50ca)
    wr32(sp0 + 8u, edx);
L_102f50cd: ;
    COW_AT(102f50cd)
    t114 = rd32(sp0 + 8u) + rd32(sp0 - 0x38u) - rd32(sp0 - 0x40u) * 4u;
    t115 = rd32(self + 0x74u);
    t116 = rd32(sp0 - 0x40u);
    t117 = rd32(sp0 + 8u);
    t118 = rd32(sp0 - 0x38u);
    wr32(sp0 + 8u, t114);
    if (t117 + t118 - t116 * 4u < eax)
    {
        ecx = ecx + t115 * 4u - t116 * 4u;
        edx = t114;
        goto L_102f50a5;
    }
    edx = t114;
    COW_AT(102f50ec)
    edi = rd32(sp0 + 0x1cu);
L_102f50ef: ;
    COW_AT(102f50ef)
    t119 = rd32(self + rd32(self + 8u) * 4u + 0x30u);
    wr32(sp2 - 4u, t119);
    g->ebx = self;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 0x60u;
    g->esp = sp2;
    COW_RET(0x102f50fcu);
    cow_thiscall(g, rd32(rd32(rd32(self + rd32(self + 8u) * 4u + 0x30u)) + 0x28u), rd32(rd32(self + rd32(self + 8u) * 4u + 0x30u)), 1, t119);
    goto L_102f50fc;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102f4c8d(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102f4ca7u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        in_edi = rd32(sp0 - 0x128u);
        in_esi = rd32(sp0 - 0x124u);
        in_ebx = rd32(sp0 - 0x120u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x128u;
        g->ebx = self;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4cb2u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        in_edi = rd32(sp0 - 0x128u);
        in_esi = rd32(sp0 - 0x124u);
        in_ebx = rd32(sp0 - 0x120u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x128u;
        g->ebx = self;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4cc9u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t edi;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        in_edi = rd32(sp0 - 0x128u);
        in_esi = rd32(sp0 - 0x124u);
        in_ebx = rd32(sp0 - 0x120u);
        loc_8 = rd32(sp0 - 8u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x128u;
        g->ebx = self;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4ce0u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x128u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x12cu, sp0 - 0x11cu);
        (void)sp0;
        return 1;
    }
    case 0x102f4ce9u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x128u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x12cu, sp0 - 0x11cu);
        (void)sp0;
        return 1;
    }
    case 0x102f4cffu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x128u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4d0du:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4d24u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4d37u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_120;
        uint32_t loc_124;
        uint32_t loc_128;
        uint32_t loc_4;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_128 = rd32(sp0 - 0x128u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_8 = rd32(sp0 - 8u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4d54u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4d5fu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ecx = self + 0xa8u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4d61u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ecx = self + 0xa8u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4d7fu:
    {
        uint32_t cf;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        edx = g->edx;
        self = g->ebx;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18014u;
        g->eax = sp0 - 0x20u;
        g->ecx = self + 0xa8u;
        g->ebp = sp0 - 0x60u;
        g->esi = 0x400u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4d85u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        g->esi = 0x400u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4d87u:
    {
        uint32_t cf;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        edx = g->edx;
        self = g->ebx;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18014u;
        g->eax = sp0 - 0x20u;
        g->ecx = self + 0xa8u;
        g->ebp = sp0 - 0x60u;
        g->esi = 0x400u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4d8du:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        g->esi = 0x400u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4db4u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4dbfu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4dc4u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4dccu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4dcfu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4dd3u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4dd8u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4de0u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4de3u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4de9u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4df8u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e00u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e07u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e0fu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_30;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e15u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_30;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e24u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_30;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e2du:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_30;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e34u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_30;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e3cu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e42u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e4eu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e56u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e62u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18008u, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4e72u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4e7au:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4e7fu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4e84u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_68;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_6c = rd32(sp0 - 0x6cu);
        loc_68 = rd32(sp0 - 0x68u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4e8cu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_68;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_6c = rd32(sp0 - 0x6cu);
        loc_68 = rd32(sp0 - 0x68u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4e91u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_68;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_6c = rd32(sp0 - 0x6cu);
        loc_68 = rd32(sp0 - 0x68u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4eaau:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        g->esi = 0u;
        wr32(sp0 - 0x18028u, sp0 - 0x70u);
        wr32(sp0 - 0x18020u, sp0 + 4u);
        (void)sp0;
        return 1;
    }
    case 0x102f4eb0u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_120;
        uint32_t loc_124;
        uint32_t loc_128;
        uint32_t loc_4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_128 = rd32(sp0 - 0x128u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4eb7u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        g->esi = 0u;
        wr32(sp0 - 0x18028u, sp0 - 0x70u);
        wr32(sp0 - 0x18020u, sp0 + 4u);
        (void)sp0;
        return 1;
    }
    case 0x102f4ec4u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18028u, sp0 - 0x70u);
        wr32(sp0 - 0x18020u, sp0 + 4u);
        (void)sp0;
        return 1;
    }
    case 0x102f4ed2u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        g->esi = self + 0x98u;
        wr32(sp0 - 0x18028u, sp0 - 0x70u);
        wr32(sp0 - 0x18020u, sp0 + 4u);
        (void)sp0;
        return 1;
    }
    case 0x102f4ee9u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4f18u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4f33u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4f38u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18014u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4f4eu:
    {
        uint32_t cf;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_8;
        uint32_t loc_c;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18028u;
        g->eax = sp0 - 0x20u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x1801cu, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4f54u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18028u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x1801cu, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4f56u:
    {
        uint32_t cf;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        uint32_t loc_2c;
        uint32_t loc_30;
        uint32_t loc_8;
        uint32_t loc_c;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_30 = rd32(sp0 - 0x30u);
        loc_2c = rd32(sp0 - 0x2cu);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x18028u;
        g->eax = sp0 - 0x20u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x1801cu, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4f5cu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18028u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x1801cu, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4f65u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18028u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x1801cu, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4f70u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18028u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x1801cu, sp0 - 0x20u);
        (void)sp0;
        return 1;
    }
    case 0x102f4f73u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18028u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4f78u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18028u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4f88u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18028u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4f8cu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18028u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4f97u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18028u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4fa1u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18028u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4fa8u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18028u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4fb6u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4fc3u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4fc9u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4fd4u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102f4fdcu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4fdfu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4fe9u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f4fecu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5011u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_3c;
        uint32_t loc_40;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5044u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f504cu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5051u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_3c;
        uint32_t loc_40;
        uint32_t loc_c;
        eax = g->eax;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ecx = 0u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f505fu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_3c;
        uint32_t loc_40;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5068u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_3c;
        uint32_t loc_40;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5071u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_3c;
        uint32_t loc_40;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_40 = rd32(sp0 - 0x40u);
        loc_3c = rd32(sp0 - 0x3cu);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5079u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5081u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f50a5u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f50b2u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f50cau:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f50cdu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f50ecu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f50efu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f50fcu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f510bu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5111u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5123u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5129u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5151u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18018u, sp0 - 0x48u);
        wr32(sp0 - 0x18008u, sp0 - 0x78u);
        (void)sp0;
        return 1;
    }
    case 0x102f5155u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18018u, sp0 - 0x48u);
        wr32(sp0 - 0x18008u, sp0 - 0x78u);
        (void)sp0;
        return 1;
    }
    case 0x102f515bu:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        wr32(sp0 - 0x18018u, sp0 - 0x48u);
        wr32(sp0 - 0x18008u, sp0 - 0x78u);
        (void)sp0;
        return 1;
    }
    case 0x102f5165u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5171u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5180u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5186u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f518du:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    case 0x102f5190u:
    {
        uint32_t cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_120;
        uint32_t loc_124;
        uint32_t loc_128;
        uint32_t loc_4;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        loc_128 = rd32(sp0 - 0x128u);
        loc_124 = rd32(sp0 - 0x124u);
        loc_120 = rd32(sp0 - 0x120u);
        loc_c = rd32(sp0 - 0xcu);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 0x60u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102f4c8d(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102f4c8d(g);
    g->esp = sp0;
    rt_return(g, r, 28u);
}
/* COW_ADAPTER END */
