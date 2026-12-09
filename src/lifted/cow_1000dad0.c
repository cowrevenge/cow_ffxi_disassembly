/* f_0x1000dad0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=4 */
uint32_t cow_fn_1000dad0(Guest* g)
{
    uint32_t al_m10000004;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_1040;
    uint32_t loc_1044;
    uint32_t loc_1048;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t sp2;
    uint32_t sp2_1000dbd3;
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
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 4176u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1000daddu: self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1000dadd;
    case 0x1000daefu: self = g->ecx; in_edx = g->edx; ebx = g->ebx; in_edi = g->edi; in_esi = rd32(sp0 - 0x1044u); in_ebx = rd32(sp0 - 0x1040u); loc_c = rd32(sp0 - 0xcu); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0x1040u); g->esi = rd32(sp0 - 0x1044u); goto E_1000daef;
    case 0x1000daf6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000daf6;
    case 0x1000db06u: sp2 = sp0 - 0x18000u; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db06;
    case 0x1000db1eu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; al_m10000004 = rd32(sp0 - 0x18004u); loc_1048 = rd32(sp0 - 0x1048u); loc_1044 = rd32(sp0 - 0x1044u); loc_1040 = rd32(sp0 - 0x1040u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); loc_4 = rd32(sp0 - 4u); goto E_1000db1e;
    case 0x1000db29u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; al_m10000004 = rd32(sp0 - 0x18004u); goto E_1000db29;
    case 0x1000db32u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; al_m10000004 = rd32(sp0 - 0x18004u); loc_10 = rd32(sp0 - 0x10u); goto E_1000db32;
    case 0x1000db3au: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db3a;
    case 0x1000db3eu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db3e;
    case 0x1000db40u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db40;
    case 0x1000db59u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db59;
    case 0x1000db6au: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; al_m10000004 = rd32(sp0 - 0x18004u); loc_10 = rd32(sp0 - 0x10u); goto E_1000db6a;
    case 0x1000db79u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db79;
    case 0x1000db7fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db7f;
    case 0x1000db87u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db87;
    case 0x1000db8du: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db8d;
    case 0x1000db95u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db95;
    case 0x1000db99u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db99;
    case 0x1000db9bu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000db9b;
    case 0x1000dbaeu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dbae;
    case 0x1000dbb5u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dbb5;
    case 0x1000dbbdu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dbbd;
    case 0x1000dbc9u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dbc9;
    case 0x1000dbd8u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dbd8;
    case 0x1000dbf6u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dbf6;
    case 0x1000dc04u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dc04;
    case 0x1000dc0fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dc0f;
    case 0x1000dc16u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dc16;
    case 0x1000dc1eu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; al_m10000004 = rd32(sp0 - 0x18004u); goto E_1000dc1e;
    case 0x1000dc28u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dc28;
    case 0x1000dc39u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_c = rd32(sp0 - 0xcu); goto E_1000dc39;
    case 0x1000dc3fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_c = rd32(sp0 - 0xcu); goto E_1000dc3f;
    case 0x1000dc47u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; al_m10000004 = rd32(sp0 - 0x18004u); loc_c = rd32(sp0 - 0xcu); goto E_1000dc47;
    case 0x1000dc49u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000dc49;
    case 0x1000dc53u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_c = rd32(sp0 - 0xcu); goto E_1000dc53;
    case 0x1000dc54u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; al_m10000004 = rd32(sp0 - 0x18004u); loc_c = rd32(sp0 - 0xcu); goto E_1000dc54;
    case 0x1000dc5cu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000dc5c;
    case 0x1000dc5fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_c = rd32(sp0 - 0xcu); goto E_1000dc5f;
    case 0x1000dc62u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000dc62;
    case 0x1000dc6bu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_c = rd32(sp0 - 0xcu); goto E_1000dc6b;
    case 0x1000dc6du: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_c = rd32(sp0 - 0xcu); goto E_1000dc6d;
    case 0x1000dc75u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; al_m10000004 = rd32(sp0 - 0x18004u); goto E_1000dc75;
    case 0x1000dc81u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; al_m10000004 = rd32(sp0 - 0x18004u); goto E_1000dc81;
    case 0x1000dc8au: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; al_m10000004 = rd32(sp0 - 0x18004u); goto E_1000dc8a;
    case 0x1000dc97u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000dc97;
    case 0x1000dca3u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000dca3;
    case 0x1000dca7u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000dca7;
    case 0x1000dcb0u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000dcb0;
    case 0x1000dcb7u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_c = rd32(sp0 - 0xcu); goto E_1000dcb7;
    case 0x1000dcbau: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_1000dcba;
    case 0x1000dcc1u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_c = rd32(sp0 - 0xcu); goto E_1000dcc1;
    case 0x1000dcc3u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; al_m10000004 = rd32(sp0 - 0x18004u); goto E_1000dcc3;
    case 0x1000dccau: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dcca;
    case 0x1000dccdu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; al_m10000004 = rd32(sp0 - 0x18004u); goto E_1000dccd;
    case 0x1000dcd2u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; al_m10000004 = rd32(sp0 - 0x18004u); loc_c = rd32(sp0 - 0xcu); goto E_1000dcd2;
    case 0x1000dcdbu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dcdb;
    case 0x1000dcdfu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dcdf;
    case 0x1000dcecu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_14 = rd32(sp0 - 0x14u); goto E_1000dcec;
    case 0x1000dcf6u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dcf6;
    case 0x1000dd00u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dd00;
    case 0x1000dd0fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_c = rd32(sp0 - 0xcu); goto E_1000dd0f;
    case 0x1000dd1eu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dd1e;
    case 0x1000dd24u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dd24;
    case 0x1000dd30u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dd30;
    case 0x1000dd3du: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dd3d;
    case 0x1000dd4cu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dd4c;
    case 0x1000dd52u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dd52;
    case 0x1000dd5fu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dd5f;
    case 0x1000dd68u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dd68;
    case 0x1000dd7cu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dd7c;
    case 0x1000dd82u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dd82;
    case 0x1000dd99u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; al_m10000004 = rd32(sp0 - 0x18004u); loc_c = rd32(sp0 - 0xcu); goto E_1000dd99;
    case 0x1000dda3u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000dda3;
    case 0x1000dda6u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; al_m10000004 = rd32(sp0 - 0x18004u); goto E_1000dda6;
    case 0x1000ddadu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000ddad;
    case 0x1000ddbeu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000ddbe;
    case 0x1000ddd0u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000ddd0;
    case 0x1000ddd6u: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000ddd6;
    case 0x1000dddeu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000ddde;
    case 0x1000ddeau: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000ddea;
    case 0x1000ddecu: sp2 = sp0 - 0x18000u; eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_1000ddec;
    default: break;
    }
#endif

    COW_AT(1000dad0)
    wr32(sp0 - 4u, in_ebp);
    COW_AT(1000dadd)
    wr32(sp0 - 0x1040u, in_ebx);
    wr32(sp0 - 0x1044u, in_esi);
    wr32(sp0 - 0x1048u, in_edi);
    wr32(sp0 - 8u, self);
    wr32(sp0 - 0xcu, 0u);
    if (rd32(sp0 + 4u) == 0u)
    {
        sp2 = sp0 - 0x1048u;
        eax = COW_IMG(0x1000daddu);
        ecx = self;
        edx = in_edx;
        ebx = rd32(sp0 + 4u);
        esi = 0u;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_1040 = in_ebx;
        loc_1044 = in_esi;
        loc_1048 = in_edi;
        loc_8 = self;
    }
    else
    {
        ebx = rd32(sp0 + 4u);
    COW_AT(1000daef)
        wr32(sp0 - 0x104cu, ebx);
        g->ebx = ebx;
        g->esi = 0u;
        g->ebp = sp0 - 4u;
        g->eax = COW_IMG(0x1000daddu);
        g->ecx = self;
        g->edx = in_edx;
        g->esp = sp0 - 0x1048u;
        COW_RET(0x1000daf6u);
        t1 = cow_stdcall(g, rd32(COW_IMG(0x1032913cu)), 1, ebx);   /* kernel32.dll!lstrlenW */
        t2 = g->ecx;
        t3 = g->edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    COW_AT(1000daf6)
        t4 = eax * 2u + 2u;
        { uint32_t t_ = (t4 + 3u & 0xffffff00u) | (t4 + 3u & 0xfcu), c_ = sp0 - 0x1048u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
        sp2 = sp0 - 0x1048u - ((t4 + 3u & 0xffffff00u) | (t4 + 3u & 0xfcu));
        edi = t4;
    COW_AT(1000db06)
        wr32(sp2 - 4u, 0u);
        wr32(sp2 - 8u, 0u);
        wr32(sp2 - 0xcu, edi);
        wr32(sp2 - 0x10u, sp2);
        wr32(sp2 - 0x14u, 0xffffffffu);
        wr32(sp2 - 0x18u, ebx);
        wr32(sp2 - 0x1cu, 0u);
        wr32(sp2 - 0x20u, 0u);
        wr8(sp2, 0u);
        g->ebx = ebx;
        g->esi = sp2;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = COW_IMG(0x1000db06u);
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000db1eu);
        t5 = cow_stdcall(g, rd32(COW_IMG(0x10329154u)), 8, 0u, 0u, ebx, 0xffffffffu, sp2, edi, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
        t6 = g->ecx;
        t7 = g->edx;
        eax = t5;
        ecx = t6;
        edx = t7;
        esi = sp2;
        loc_4 = rd32(sp0 - 4u);
        loc_1040 = rd32(sp0 - 0x1040u);
        loc_1044 = rd32(sp0 - 0x1044u);
        loc_1048 = rd32(sp0 - 0x1048u);
        loc_8 = rd32(sp0 - 8u);
    }
    COW_AT(1000db1e)
    wr32(sp2 - 4u, 2u);
    wr32(sp2 - 8u, 0u);
    wr32(sp2 - 0xcu, esi);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000db29u);
    t8 = cow_stdcall(g, rd32(COW_IMG(0x1032916cu)), 3, esi, 0u, 2u);   /* kernel32.dll!LoadLibraryExA */
    t9 = g->ecx;
    t10 = g->edx;
    eax = t8;
    ecx = t9;
    edx = t10;
    COW_AT(1000db29)
    wr32(sp0 - 0x10u, eax);
    if (eax != 0u)
    {
        edi = eax;
        loc_10 = eax;
        goto L_1000db6a;
    }
    edi = eax;
    COW_AT(1000db32)
    g->ebx = ebx;
    g->esi = rd32(COW_IMG(0x10329168u));
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    t11 = rd32(COW_IMG(0x10329168u));
    g->esp = sp2;
    COW_RET(0x1000db3au);
    t12 = cow_stdcall(g, t11, 0);   /* kernel32.dll!GetLastError */
    t13 = g->ecx;
    t14 = g->edx;
    eax = t12;
    ecx = t13;
    edx = t14;
    esi = t11;
    COW_AT(1000db3a)
    if (eax == 0u) goto L_1000db59;
    COW_AT(1000db3e)
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000db40u);
    t15 = cow_thiscall(g, esi, ecx, 0);
    eax = t15;
    COW_AT(1000db40)
    g->ebx = rd32(sp0 - 0x1040u);
    g->esi = rd32(sp0 - 0x1044u);
    g->edi = rd32(sp0 - 0x1048u);
    g->ebp = rd32(sp0 - 4u);
    return (uint16_t)eax | 0x80070000u;
L_1000db59: ;
    COW_AT(1000db59)
    g->ebx = rd32(sp0 - 0x1040u);
    g->esi = rd32(sp0 - 0x1044u);
    g->edi = rd32(sp0 - 0x1048u);
    g->ebp = rd32(sp0 - 4u);
    return 0u;
L_1000db6a: ;
    COW_AT(1000db6a)
    t16 = rd32(sp0 + 0xcu);
    wr32(sp2 - 4u, t16);
    t17 = rd32(sp0 + 8u);
    wr32(sp2 - 8u, t17);
    wr32(sp2 - 0xcu, edi);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = t16;
    g->ecx = t17;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000db79u);
    t18 = cow_stdcall(g, rd32(COW_IMG(0x10329164u)), 3, edi, t17, t16);   /* kernel32.dll!FindResourceA */
    t19 = g->ecx;
    t20 = g->edx;
    eax = t18;
    ecx = t19;
    edx = t20;
    COW_AT(1000db79)
    if (eax == 0u)
    {
        ebx = eax;
        goto L_1000db8d;
    }
    ebx = eax;
    COW_AT(1000db7f)
    wr32(sp2 - 4u, ebx);
    wr32(sp2 - 8u, edi);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000db87u);
    t21 = cow_stdcall(g, rd32(COW_IMG(0x10329160u)), 2, edi, ebx);   /* kernel32.dll!LoadResource */
    t22 = g->ecx;
    t23 = g->edx;
    eax = t21;
    ecx = t22;
    edx = t23;
    COW_AT(1000db87)
    if (eax != 0u)
    {
        esi = eax;
        goto L_1000dbb5;
    }
L_1000db8d: ;
    COW_AT(1000db8d)
    g->ebx = ebx;
    g->esi = rd32(COW_IMG(0x10329168u));
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    t88 = rd32(COW_IMG(0x10329168u));
    g->esp = sp2;
    COW_RET(0x1000db95u);
    t89 = cow_stdcall(g, t88, 0);   /* kernel32.dll!GetLastError */
    t90 = g->ecx;
    t91 = g->edx;
    eax = t89;
    ecx = t90;
    edx = t91;
    esi = t88;
    COW_AT(1000db95)
    if (eax == 0u)
    {
    COW_AT(1000dbae)
        esi = 0u;
    }
    else
    {
    COW_AT(1000db99)
        g->ebx = ebx;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = eax;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000db9bu);
        t92 = cow_thiscall(g, esi, ecx, 0);
        t93 = g->ecx;
        t94 = g->edx;
        eax = t92;
        ecx = t93;
        edx = t94;
    COW_AT(1000db9b)
        esi = (uint16_t)eax | 0x80070000u;
    }
L_1000dda6: ;
    COW_AT(1000dda6)
    wr32(sp2 - 4u, edi);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->esp = sp2;
    COW_RET(0x1000ddadu);
    cow_stdcall(g, rd32(COW_IMG(0x10329130u)), 1, edi);   /* kernel32.dll!FreeLibrary */
    COW_AT(1000ddad)
    g->ebx = rd32(sp0 - 0x1040u);
    g->esi = rd32(sp0 - 0x1044u);
    g->edi = rd32(sp0 - 0x1048u);
    g->ebp = rd32(sp0 - 4u);
    return esi;
L_1000dbb5: ;
    COW_AT(1000dbb5)
    wr32(sp2 - 4u, ebx);
    wr32(sp2 - 8u, edi);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000dbbdu);
    t24 = cow_stdcall(g, rd32(COW_IMG(0x1032915cu)), 2, edi, ebx);   /* kernel32.dll!SizeofResource */
    t25 = g->ecx;
    t26 = g->edx;
    eax = t24;
    ecx = t25;
    edx = t26;
    COW_AT(1000dbbd)
    t27 = rd8(eax + esi);
    wr32(sp0 + 4u, eax);
    if ((uint8_t)t27 == 0u)
    {
        ecx = (ecx & 0xffffff00u) | t27;
        ebx = esi;
    }
    else
    {
    COW_AT(1000dbc9)
        sp2_1000dbd3 = sp2;
        { uint32_t t_ = (eax + 4u & 0xffffff00u) | (eax + 4u & 0xfcu), c_ = sp2; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
        sp2 = sp2 - ((eax + 4u & 0xffffff00u) | (eax + 4u & 0xfcu));
        edi = eax + 1u;
    COW_AT(1000dbd8)
        t28 = edi;
        edi = sp2;
        ecx = t28 >> 2u;
        while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
        t29 = rd32(sp0 + 4u);
        ecx = t28 & 3u;
        while (ecx) { wr8(edi, rd8(esi)); esi += (g->df ? (uint32_t)-1 : 1u); edi += (g->df ? (uint32_t)-1 : 1u); ecx--; }
        t30 = rd32(sp0 - 0x10u);
        wr8(sp2 + t29, 0u);
        eax = t29;
        edx = t28;
        ebx = sp2;
        edi = t30;
    }
    COW_AT(1000dbf6)
    wr32(sp2 - 4u, ebx);
    wr32(sp0 + 4u, 0u);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000dc04u);
    t31 = cow_stdcall(g, rd32(COW_IMG(0x10329148u)), 1, ebx);   /* kernel32.dll!lstrlenA */
    t32 = g->edx;
    eax = t31;
    edx = t32;
    COW_AT(1000dc04)
    wr32(sp2 - 4u, eax * 2u);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->esp = sp2;
    COW_RET(0x1000dc0fu);
    cow_fastcall(g, COW_IMG(0x1000de00u), sp0 - 0x1cu, edx, 1, eax * 2u);
    t33 = g->ecx;
    t34 = g->edx;
    ecx = t33;
    edx = t34;
    COW_AT(1000dc0f)
    if (rd32(sp0 - 0x14u) != 0u)
    {
    COW_AT(1000dc28)
        wr32(sp0 - 0xcu, ebx);
        if (rd8(ebx) == 0u)
        {
            eax = ebx;
            edi = 0u;
        }
        else
        {
            eax = ebx;
            ecx = (ecx & 0xffffff00u) | rd8(ebx);
            loc_c = ebx;
    COW_AT(1000dc39)
            esi = rd32(COW_IMG(0x10329370u));
L_1000dc3f: ;
    COW_AT(1000dc3f)
            wr32(sp2 - 4u, eax);
            if (rd8(eax) != 0x25u)
            {
                al_m10000004 = eax;
                goto L_1000dc54;
            }
            ecx = (ecx & 0xffffff00u) | rd8(eax);
            al_m10000004 = eax;
    COW_AT(1000dc47)
            g->ebx = ebx;
            g->esi = esi;
            g->edi = 0u;
            g->ebp = sp0 - 4u;
            g->eax = eax;
            g->edx = edx;
            g->esp = sp2;
            COW_RET(0x1000dc49u);
            t38 = cow_thiscall(g, esi, ecx, 1, al_m10000004);
            t39 = g->ecx;
            t40 = g->edx;
            eax = t38;
            ecx = t39;
            edx = t40;
    COW_AT(1000dc49)
            wr32(sp0 - 0xcu, eax);
            if (rd8(eax) != 0x25u)
            {
                ecx = (ecx & 0xffffff00u) | rd8(eax);
                loc_c = eax;
                goto L_1000dc6d;
            }
            loc_c = eax;
    COW_AT(1000dc53)
            wr32(sp2 - 4u, eax);
            al_m10000004 = eax;
L_1000dc54: ;
    COW_AT(1000dc54)
            g->ebx = ebx;
            g->esi = esi;
            g->edi = 0u;
            g->ebp = sp0 - 4u;
            g->esp = sp2;
            COW_RET(0x1000dc5cu);
            cow_fastcall(g, COW_IMG(0x1000de20u), sp0 - 0x1cu, edx, 1, al_m10000004);
            t51 = g->ecx;
            t52 = g->edx;
            ecx = t51;
            edx = t52;
    COW_AT(1000dc5c)
            eax = rd32(sp0 - 0xcu);
L_1000dc5f: ;
    COW_AT(1000dc5f)
            wr32(sp2 - 4u, eax);
            g->ebx = ebx;
            g->esi = esi;
            g->edi = 0u;
            g->ebp = sp0 - 4u;
            g->eax = eax;
            g->edx = edx;
            g->esp = sp2;
            COW_RET(0x1000dc62u);
            t53 = cow_thiscall(g, esi, ecx, 1, eax);
            t54 = g->ecx;
            t55 = g->edx;
            eax = t53;
            ecx = t54;
            edx = t55;
    COW_AT(1000dc62)
            wr32(sp0 - 0xcu, eax);
            if (rd8(eax) != 0u)
            {
                ecx = (ecx & 0xffffff00u) | rd8(eax);
                loc_c = eax;
                goto L_1000dc3f;
            }
    COW_AT(1000dc6b)
            edi = 0u;
        }
L_1000dcd2: ;
    COW_AT(1000dcd2)
        wr32(sp2 - 4u, eax);
        g->ebx = ebx;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->esp = sp2;
        COW_RET(0x1000dcdbu);
        cow_fastcall(g, COW_IMG(0x1000de20u), sp0 - 0x1cu, edx, 1, eax);
        t56 = g->ecx;
        t57 = g->edx;
        ecx = t56;
        edx = t57;
    COW_AT(1000dcdb)
        if ((int32_t)edi < 0)
        {
            loc_14 = rd32(sp0 - 0x14u);
        }
        else
        {
    COW_AT(1000dcdf)
            t58 = rd32(sp0 - 0x14u);
            wr32(sp0 - 0x14u, 0u);
            wr32(sp0 + 4u, t58);
            loc_14 = 0u;
        }
    COW_AT(1000dcec)
        wr32(sp2 - 4u, loc_14);
        g->ebx = ebx;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = loc_14;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000dcf6u);
        t59 = cow_stdcall(g, rd32(COW_IMG(0x103294a8u)), 1, loc_14);   /* ole32.dll!CoTaskMemFree */
        t60 = g->ecx;
        t61 = g->edx;
        eax = t59;
        ecx = t60;
        edx = t61;
    COW_AT(1000dcf6)
        if ((int32_t)edi < 0)
        {
            esi = edi;
        }
        else
        {
            esi = edi;
    COW_AT(1000dd00)
            t62 = rd32(sp0 + 4u);
            wr32(sp0 - 0xcu, t62);
            t63 = rd8(t62);
            if ((uint8_t)t63 == 0u)
            {
                eax = t62;
                goto L_1000dd99;
            }
            eax = t62;
            loc_c = t62;
L_1000dd0f: ;
    COW_AT(1000dd0f)
            wr32(sp2 - 4u, sp0 - 0x103cu);
            g->ebx = ebx;
            g->esi = esi;
            g->edi = edi;
            g->ebp = sp0 - 4u;
            g->eax = eax;
            g->esp = sp2;
            COW_RET(0x1000dd1eu);
            t64 = cow_fastcall(g, COW_IMG(0x1000e0f0u), sp0 - 0xcu, edx, 1, sp0 - 0x103cu);
            t65 = g->ecx;
            eax = t64;
            ecx = t65;
    COW_AT(1000dd1e)
            if ((int32_t)eax < 0)
            {
                esi = eax;
                goto L_1000dd99;
            }
            esi = eax;
    COW_AT(1000dd24)
            wr32(sp2 - 4u, sp0 - 0x103cu);
            g->ebx = ebx;
            g->esi = esi;
            g->edi = edi;
            g->ebp = sp0 - 4u;
            g->eax = eax;
            g->esp = sp2;
            COW_RET(0x1000dd30u);
            t66 = cow_call_regs(g, COW_IMG(0x1000e030u), g->eax, ecx, sp0 - 0x103cu, 1, 1, sp0 - 0x103cu);
            t67 = g->ecx;
            t68 = g->edx;
            eax = t66;
            ecx = t67;
            edx = t68;
    COW_AT(1000dd30)
            if (eax == 0u)
            {
                ebx = eax;
                goto L_1000ddec;
            }
            ebx = eax;
    COW_AT(1000dd3d)
            wr32(sp2 - 4u, sp0 - 0x103cu);
            g->ebx = ebx;
            g->esi = esi;
            g->edi = edi;
            g->ebp = sp0 - 4u;
            g->eax = sp0 - 0x103cu;
            g->esp = sp2;
            COW_RET(0x1000dd4cu);
            t69 = cow_fastcall(g, COW_IMG(0x1000e0f0u), sp0 - 0xcu, edx, 1, sp0 - 0x103cu);
            t70 = g->ecx;
            t71 = g->edx;
            eax = t69;
            ecx = t70;
            edx = t71;
    COW_AT(1000dd4c)
            if ((int32_t)eax < 0)
            {
                esi = eax;
                goto L_1000dd99;
            }
            esi = eax;
    COW_AT(1000dd52)
            t72 = rd8(sp0 - 0x103cu);
            if ((uint8_t)t72 != 0x7bu) goto L_1000ddec;
    COW_AT(1000dd5f)
            wr32(sp2 - 4u, 0u);
            if (rd32(sp0 + 0x10u) == 0u)
            {
                eax = rd32(sp0 + 0x10u);
                goto L_1000ddbe;
            }
            eax = rd32(sp0 + 0x10u);
    COW_AT(1000dd68)
            wr32(sp2 - 8u, eax);
            wr32(sp2 - 0xcu, ebx);
            wr32(sp2 - 0x10u, sp0 - 0x103cu);
            g->ebx = ebx;
            g->esi = esi;
            g->edi = rd32(sp0 - 0xcu);
            g->ebp = sp0 - 4u;
            g->eax = eax;
            g->edx = edx;
            t73 = rd32(sp0 - 0xcu);
            g->esp = sp2;
            COW_RET(0x1000dd7cu);
            t74 = cow_thiscall(g, COW_IMG(0x1000e250u), sp0 - 0xcu, 4, sp0 - 0x103cu, ebx, eax, 0u);
            t75 = g->edx;
            eax = t74;
            edx = t75;
            edi = t73;
    COW_AT(1000dd7c)
            if ((int32_t)eax >= 0)
            {
                esi = eax;
                goto L_1000ddd6;
            }
            esi = eax;
    COW_AT(1000dd82)
            wr32(sp2 - 4u, 0u);
            wr32(sp2 - 8u, 0u);
            wr32(sp2 - 0xcu, ebx);
            wr32(sp2 - 0x10u, sp0 - 0x103cu);
            wr32(sp0 - 0xcu, edi);
            g->ebx = ebx;
            g->esi = esi;
            g->edi = edi;
            g->ebp = sp0 - 4u;
            g->eax = eax;
            g->esp = sp2;
            COW_RET(0x1000dd99u);
            t76 = cow_thiscall(g, COW_IMG(0x1000e250u), sp0 - 0xcu, 4, sp0 - 0x103cu, ebx, 0u, 0u);
            t77 = g->ecx;
            eax = t76;
            ecx = t77;
L_1000dd99: ;
    COW_AT(1000dd99)
            t84 = rd32(sp0 + 4u);
            wr32(sp2 - 4u, t84);
            g->ebx = ebx;
            g->esi = esi;
            g->edi = edi;
            g->ebp = sp0 - 4u;
            g->eax = eax;
            g->ecx = ecx;
            g->edx = t84;
            g->esp = sp2;
            COW_RET(0x1000dda3u);
            t85 = cow_stdcall(g, rd32(COW_IMG(0x103294a8u)), 1, t84);   /* ole32.dll!CoTaskMemFree */
            t86 = g->ecx;
            t87 = g->edx;
            eax = t85;
            ecx = t86;
            edx = t87;
        }
    COW_AT(1000dda3)
        edi = rd32(sp0 - 0x10u);
    }
    else
    {
        eax = rd32(sp0 - 0x14u);
    COW_AT(1000dc16)
        wr32(sp2 - 4u, 0u);
        g->ebx = ebx;
        g->esi = esi;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000dc1eu);
        t35 = cow_stdcall(g, rd32(COW_IMG(0x103294a8u)), 1, 0u);   /* ole32.dll!CoTaskMemFree */
        t36 = g->ecx;
        t37 = g->edx;
        eax = t35;
        ecx = t36;
        edx = t37;
    COW_AT(1000dc1e)
        esi = 0x8007000eu;
    }
    goto L_1000dda6;
L_1000dc6d: ;
    COW_AT(1000dc6d)
    wr32(sp2 - 4u, 0x25u);
    wr32(sp2 - 8u, eax);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000dc75u);
    t41 = cow_call_regs(g, COW_IMG(0x1000e070u), g->eax, ecx, edx, 1, 2, eax, 0x25u);
    t42 = g->edx;
    eax = t41;
    edx = t42;
    COW_AT(1000dc75)
    if (eax == 0u)
    {
        ebx = eax;
        eax = rd32(sp0 - 0xcu);
        goto L_1000dccd;
    }
    ebx = eax;
    eax = rd32(sp0 - 0xcu);
    COW_AT(1000dc81)
    if ((int32_t)(ebx - eax) > 31) goto L_1000dcc3;
    ecx = ebx - eax;
    COW_AT(1000dc8a)
    wr32(sp2 - 4u, ecx + 1u);
    wr32(sp2 - 8u, eax);
    wr32(sp2 - 0xcu, sp0 - 0x3cu);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000dc97u);
    t43 = cow_stdcall(g, rd32(COW_IMG(0x10329158u)), 3, sp0 - 0x3cu, eax, ecx + 1u);   /* kernel32.dll!lstrcpynA */
    eax = t43;
    COW_AT(1000dc97)
    wr32(sp2 - 4u, sp0 - 0x3cu);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000dca3u);
    t44 = cow_fastcall(g, COW_IMG(0x1000df80u), rd32(sp0 - 8u), sp0 - 0x3cu, 1, sp0 - 0x3cu);
    t45 = g->edx;
    eax = t44;
    edx = t45;
    COW_AT(1000dca3)
    if (eax == 0u) goto L_1000dcca;
    COW_AT(1000dca7)
    wr32(sp2 - 4u, eax);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->esp = sp2;
    COW_RET(0x1000dcb0u);
    cow_fastcall(g, COW_IMG(0x1000de80u), sp0 - 0x1cu, edx, 1, eax);
    t46 = g->ecx;
    t47 = g->edx;
    ecx = t46;
    edx = t47;
    COW_AT(1000dcb0)
    if (rd32(sp0 - 0xcu) == ebx)
    {
        eax = rd32(sp0 - 0xcu);
        goto L_1000dc5f;
    }
    eax = rd32(sp0 - 0xcu);
L_1000dcb7: ;
    COW_AT(1000dcb7)
    wr32(sp2 - 4u, eax);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000dcbau);
    t48 = cow_thiscall(g, esi, ecx, 1, eax);
    t49 = g->ecx;
    t50 = g->edx;
    eax = t48;
    ecx = t49;
    edx = t50;
    COW_AT(1000dcba)
    wr32(sp0 - 0xcu, eax);
    if (eax != ebx) goto L_1000dcb7;
    COW_AT(1000dcc1)
    goto L_1000dc5f;
L_1000dcc3: ;
    COW_AT(1000dcc3)
    edi = 0x80004005u;
    goto L_1000dcd2;
L_1000dcca: ;
    COW_AT(1000dcca)
    eax = rd32(sp0 - 0xcu);
L_1000dccd: ;
    COW_AT(1000dccd)
    edi = 0x80020009u;
    goto L_1000dcd2;
L_1000ddbe: ;
    COW_AT(1000ddbe)
    wr32(sp2 - 8u, 0u);
    wr32(sp2 - 0xcu, ebx);
    wr32(sp2 - 0x10u, sp0 - 0x103cu);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = sp0 - 0x103cu;
    g->esp = sp2;
    COW_RET(0x1000ddd0u);
    t78 = cow_thiscall(g, COW_IMG(0x1000e250u), sp0 - 0xcu, 4, sp0 - 0x103cu, ebx, 0u, 0u);
    t79 = g->ecx;
    t80 = g->edx;
    eax = t78;
    ecx = t79;
    edx = t80;
    COW_AT(1000ddd0)
    if ((int32_t)eax < 0)
    {
        esi = eax;
        goto L_1000dd99;
    }
    esi = eax;
L_1000ddd6: ;
    COW_AT(1000ddd6)
    g->ebx = ebx;
    g->esi = esi;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000dddeu);
    cow_thiscall(g, COW_IMG(0x1000e0a0u), sp0 - 0xcu, 0);
    t81 = g->ecx;
    t82 = g->edx;
    ecx = t81;
    edx = t82;
    COW_AT(1000ddde)
    t83 = rd8(rd32(sp0 - 0xcu));
    if ((uint8_t)t83 != 0u)
    {
        eax = rd32(sp0 - 0xcu);
        loc_c = rd32(sp0 - 0xcu);
        goto L_1000dd0f;
    }
    eax = rd32(sp0 - 0xcu);
    COW_AT(1000ddea)
    goto L_1000dd99;
L_1000ddec: ;
    COW_AT(1000ddec)
    esi = 0x80020009u;
    goto L_1000dd99;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1000dad0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1000daddu:
    {
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x103cu;
        g->eax = COW_IMG(0x1000daddu);
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000daefu:
    {
        uint32_t ebx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_c;
        self = g->ecx;
        in_edx = g->edx;
        ebx = g->ebx;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x1044u);
        in_ebx = rd32(sp0 - 0x1040u);
        loc_c = rd32(sp0 - 0xcu);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x1048u;
        g->eax = COW_IMG(0x1000daddu);
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        wr32(sp0 - 0x1048u, in_edi);
        wr32(sp0 - 8u, self);
        (void)sp0;
        return 1;
    }
    case 0x1000daf6u:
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
        g->esp = sp0 - 0x1048u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db06u:
    {
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18000u;
        g->eax = COW_IMG(0x1000db06u);
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db1eu:
    {
        uint32_t al_m10000004;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_1040;
        uint32_t loc_1044;
        uint32_t loc_1048;
        uint32_t loc_4;
        uint32_t loc_8;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        al_m10000004 = rd32(sp0 - 0x18004u);
        loc_1048 = rd32(sp0 - 0x1048u);
        loc_1044 = rd32(sp0 - 0x1044u);
        loc_1040 = rd32(sp0 - 0x1040u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db29u:
    {
        uint32_t al_m10000004;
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
        al_m10000004 = rd32(sp0 - 0x18004u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db32u:
    {
        uint32_t al_m10000004;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        al_m10000004 = rd32(sp0 - 0x18004u);
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db3au:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db3eu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db40u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db59u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db6au:
    {
        uint32_t al_m10000004;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        al_m10000004 = rd32(sp0 - 0x18004u);
        loc_10 = rd32(sp0 - 0x10u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db79u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db7fu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db87u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db8du:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db95u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db99u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000db9bu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dbaeu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dbb5u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dbbdu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dbc9u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dbd8u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dbf6u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc04u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc0fu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc16u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc1eu:
    {
        uint32_t al_m10000004;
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
        al_m10000004 = rd32(sp0 - 0x18004u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc28u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc39u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc3fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc47u:
    {
        uint32_t al_m10000004;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        al_m10000004 = rd32(sp0 - 0x18004u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18004u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc49u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc53u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc54u:
    {
        uint32_t al_m10000004;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        al_m10000004 = rd32(sp0 - 0x18004u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18004u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc5cu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc5fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc62u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc6bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc6du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc75u:
    {
        uint32_t al_m10000004;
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
        al_m10000004 = rd32(sp0 - 0x18004u);
        g->esp = sp0 - 0x18008u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc81u:
    {
        uint32_t al_m10000004;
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
        al_m10000004 = rd32(sp0 - 0x18004u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc8au:
    {
        uint32_t al_m10000004;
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
        al_m10000004 = rd32(sp0 - 0x18004u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1000dc97u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x1800cu, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dca3u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x1800cu, sp0 - 0x3cu);
        wr32(sp0 - 0x18004u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dca7u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x1800cu, sp0 - 0x3cu);
        wr32(sp0 - 0x18004u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dcb0u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x1800cu, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dcb7u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x1800cu, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dcbau:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x1800cu, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dcc1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        wr32(sp0 - 0x1800cu, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dcc3u:
    {
        uint32_t al_m10000004;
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
        al_m10000004 = rd32(sp0 - 0x18004u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dccau:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x1800cu, sp0 - 0x3cu);
        wr32(sp0 - 0x18004u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dccdu:
    {
        uint32_t al_m10000004;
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
        al_m10000004 = rd32(sp0 - 0x18004u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dcd2u:
    {
        uint32_t al_m10000004;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        al_m10000004 = rd32(sp0 - 0x18004u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dcdbu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dcdfu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dcecu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dcf6u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dd00u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dd0fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dd1eu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18004u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dd24u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18004u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dd30u:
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
        g->esp = sp0 - 0x18004u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18004u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dd3du:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18004u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dd4cu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18004u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dd52u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18004u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dd5fu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18004u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dd68u:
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
        g->esp = sp0 - 0x18004u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18004u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x1000dd7cu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dd82u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dd99u:
    {
        uint32_t al_m10000004;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        al_m10000004 = rd32(sp0 - 0x18004u);
        loc_c = rd32(sp0 - 0xcu);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dda3u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000dda6u:
    {
        uint32_t al_m10000004;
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
        al_m10000004 = rd32(sp0 - 0x18004u);
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ddadu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ddbeu:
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
        g->esp = sp0 - 0x18004u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18004u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x1000ddd0u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000ddd6u:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000dddeu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000ddeau:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18010u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    case 0x1000ddecu:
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
        g->esp = sp0 - 0x18000u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18004u, sp0 - 0x103cu);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1000dad0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1000dad0(g);
    g->esp = sp0;
    rt_return(g, r, 16u);
}
/* COW_ADAPTER END */
