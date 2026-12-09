/* f_0x10133a80 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
void cow_fn_10133a80(Guest* g)
{
    unsigned af;
    unsigned cf;
    double d11;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_84;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a4;
    uint32_t loc_a8;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t8;
    uint32_t t9;
    double x0;
    unsigned zf;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 188u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10133a93u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; in_edi = rd32(sp0 - 0x9cu); in_esi = rd32(sp0 - 0x98u); in_ebp = rd32(sp0 - 0x94u); in_ebx = rd32(sp0 - 0x90u); g->ebp = rd32(sp0 - 0x94u); g->ebx = rd32(sp0 - 0x90u); g->edi = rd32(sp0 - 0x9cu); g->esi = rd32(sp0 - 0x98u); goto E_10133a93;
    case 0x10133a9au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_9c = rd32(sp0 - 0x9cu); loc_98 = rd32(sp0 - 0x98u); loc_94 = rd32(sp0 - 0x94u); loc_90 = rd32(sp0 - 0x90u); goto E_10133a9a;
    case 0x10133ab7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133ab7;
    case 0x10133abeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_9c = rd32(sp0 - 0x9cu); loc_98 = rd32(sp0 - 0x98u); loc_94 = rd32(sp0 - 0x94u); loc_90 = rd32(sp0 - 0x90u); goto E_10133abe;
    case 0x10133ac3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_10133ac3;
    case 0x10133ac8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133ac8;
    case 0x10133ad8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133ad8;
    case 0x10133ae1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133ae1;
    case 0x10133aebu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133aeb;
    case 0x10133af5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133af5;
    case 0x10133afau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133afa;
    case 0x10133b06u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); goto E_10133b06;
    case 0x10133b11u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133b11;
    case 0x10133b1bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133b1b;
    case 0x10133b20u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133b20;
    case 0x10133b2cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); goto E_10133b2c;
    case 0x10133b33u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133b33;
    case 0x10133b37u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133b37;
    case 0x10133b43u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); goto E_10133b43;
    case 0x10133b52u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); goto E_10133b52;
    case 0x10133b57u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133b57;
    case 0x10133b6fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_84 = rd32(sp0 - 0x84u); goto E_10133b6f;
    case 0x10133b77u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_84 = rd32(sp0 - 0x84u); goto E_10133b77;
    case 0x10133b7eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_84 = rd32(sp0 - 0x84u); goto E_10133b7e;
    case 0x10133b82u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_84 = rd32(sp0 - 0x84u); goto E_10133b82;
    case 0x10133b8cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_84 = rd32(sp0 - 0x84u); goto E_10133b8c;
    case 0x10133b94u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133b94;
    case 0x10133b98u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133b98;
    case 0x10133ba8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133ba8;
    case 0x10133babu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133bab;
    case 0x10133bb4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133bb4;
    case 0x10133bc7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133bc7;
    case 0x10133bceu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133bce;
    case 0x10133bf1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133bf1;
    case 0x10133c05u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133c05;
    case 0x10133c16u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_84 = rd32(sp0 - 0x84u); goto E_10133c16;
    case 0x10133c25u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_84 = rd32(sp0 - 0x84u); goto E_10133c25;
    case 0x10133c2au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133c2a;
    case 0x10133c34u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133c34;
    case 0x10133c3bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133c3b;
    case 0x10133c4bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133c4b;
    case 0x10133c54u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133c54;
    case 0x10133c59u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133c59;
    case 0x10133c63u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10133c63;
    case 0x10133c77u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; self = g->ebx - 0xf0u; goto E_10133c77;
    case 0x10133c81u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; self = g->ebx - 0xf0u; goto E_10133c81;
    case 0x10133c90u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); self = g->ebx - 0xf0u; goto E_10133c90;
    case 0x10133c9bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); self = g->ebx - 0xf0u; goto E_10133c9b;
    case 0x10133c9fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); self = g->ebx - 0xf0u; goto E_10133c9f;
    case 0x10133ca4u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); self = g->ebx - 0xf0u; goto E_10133ca4;
    case 0x10133cafu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); self = g->ebx - 0xf0u; goto E_10133caf;
    case 0x10133cb3u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); self = g->ebx - 0xf0u; goto E_10133cb3;
    case 0x10133cb8u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); self = g->ebx - 0xf0u; goto E_10133cb8;
    case 0x10133cc1u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a8 = rd32(sp0 - 0xa8u); loc_a4 = rd32(sp0 - 0xa4u); self = g->ebx - 0xf0u; goto E_10133cc1;
    case 0x10133cc8u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; self = g->ebx - 0xf0u; goto E_10133cc8;
    case 0x10133cd2u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; self = g->ebx - 0xf0u; goto E_10133cd2;
    case 0x10133ceau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; self = g->ebx - 0xf0u; goto E_10133cea;
    case 0x10133cf7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); self = g->ebx - 0xf0u; goto E_10133cf7;
    case 0x10133cfeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); self = g->ebx - 0xf0u; goto E_10133cfe;
    case 0x10133d03u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); self = g->ebx - 0xf0u; goto E_10133d03;
    case 0x10133d13u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a8 = rd32(sp0 - 0xa8u); self = g->ebx - 0xf0u; goto E_10133d13;
    case 0x10133d21u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; self = g->ebx - 0xf0u; goto E_10133d21;
    case 0x10133d31u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; self = g->ebx - 0xf0u; goto E_10133d31;
    case 0x10133d36u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; self = g->ebx - 0xf0u; goto E_10133d36;
    case 0x10133d3fu: eax = g->eax; ecx = g->ecx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; self = g->ebx - 0xf0u; goto E_10133d3f;
    case 0x10133d49u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; self = g->ebx - 0xf0u; goto E_10133d49;
    case 0x10133d53u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; self = g->ebx - 0xf0u; goto E_10133d53;
    case 0x10133d5bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_a4 = rd32(sp0 - 0xa4u); goto E_10133d5b;
    default: break;
    }
#endif

    COW_AT(10133a80)
    wr32(sp0 - 0x90u, in_ebx);
    wr32(sp0 - 0x94u, in_ebp);
    wr32(sp0 - 0x98u, in_esi);
    wr32(sp0 - 0x9cu, in_edi);
    wr32(sp0 - 0xa0u, 0u);
    g->ecx = self;
    g->esp = sp0 - 0x9cu;
    COW_RET(0x10133a93u);
    t1 = cow_call_regs(g, COW_IMG(0x100e5720u), g->eax, g->ecx, in_edx, 1, 1, 0u);
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(10133a93)
    if (eax == 0u)
    {
        loc_90 = in_ebx;
        loc_94 = in_ebp;
        loc_98 = in_esi;
        loc_9c = in_edi;
        goto L_10133abe;
    }
    loc_90 = in_ebx;
    loc_94 = in_ebp;
    loc_98 = in_esi;
    loc_9c = in_edi;
L_10133a9a: ;
    COW_AT(10133a9a)
    wr32(sp0 - 0xa0u, eax);
    wr16(self + rd32(eax) * 2u + 0x78u, rd16(eax + 4u));
    t4 = rd32(eax);
    wr32(self + t4 * 4u + 0x98u, eax + 8u);
    g->eax = eax;
    g->ecx = eax + 8u;
    g->esp = sp0 - 0x9cu;
    COW_RET(0x10133ab7u);
    t5 = cow_call_regs(g, COW_IMG(0x100e5720u), g->eax, g->ecx, t4, 1, 1, rd32(sp0 - 0xa0u));
    t6 = g->ecx;
    t7 = g->edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    COW_AT(10133ab7)
    if (eax != 0u)
    {
        loc_90 = rd32(sp0 - 0x90u);
        loc_94 = rd32(sp0 - 0x94u);
        loc_98 = rd32(sp0 - 0x98u);
        loc_9c = rd32(sp0 - 0x9cu);
        goto L_10133a9a;
    }
    loc_90 = rd32(sp0 - 0x90u);
    loc_94 = rd32(sp0 - 0x94u);
    loc_98 = rd32(sp0 - 0x98u);
    loc_9c = rd32(sp0 - 0x9cu);
L_10133abe: ;
    COW_AT(10133abe)
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x9cu;
    COW_RET(0x10133ac3u);
    t8 = cow_call_regs(g, COW_IMG(0x10014cf0u), eax, g->ecx, g->edx, 1, 0);
    t9 = g->ecx;
    t10 = g->edx;
    d11 = cow_take_float(g);
    eax = t8;
    ecx = t9;
    edx = t10;
    x0 = d11;
    COW_AT(10133ac3)
    g->edx = edx;
    fpush(g, x0);
    g->esp = sp0 - 0x9cu;
    COW_RET(0x10133ac8u);
    t12 = cow_call_regs(g, COW_IMG(0x10311c6cu), eax, g->ecx, g->edx, 1, 0);
    t13 = g->edx;
    eax = t12;
    edx = t13;
    COW_AT(10133ac8)
    t14 = rd16(COW_IMG(0x105781c2u));
    wr16(COW_IMG(0x105781c2u), (uint16_t)(t14 - (uint16_t)eax));
    if (rd8(COW_IMG(0x105781c0u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(COW_IMG(0x105781c0u));
        goto L_10133b11;
    }
    eax = (eax & 0xffffff00u) | rd8(COW_IMG(0x105781c0u));
    COW_AT(10133ad8)
    if (rd8(COW_IMG(0x105781c1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(COW_IMG(0x105781c1u));
        goto L_10133aeb;
    }
    eax = (eax & 0xffffff00u) | rd8(COW_IMG(0x105781c1u));
    COW_AT(10133ae1)
    t15 = rd16(COW_IMG(0x105781c2u));
    if ((int16_t)t15 >= 0) goto L_10133b11;
L_10133aeb: ;
    COW_AT(10133aeb)
    wr32(sp0 - 0xa0u, 0x11u);
    g->eax = eax;
    g->esp = sp0 - 0x9cu;
    COW_RET(0x10133af5u);
    t16 = cow_fastcall(g, COW_IMG(0x10118bc0u), rd32(self + 8u), edx, 1, 0x11u);
    t17 = g->edx;
    eax = t16;
    edx = t17;
    COW_AT(10133af5)
    if (eax == 5u)
    {
    COW_AT(10133afa)
        wr32(sp0 - 0xa0u, 0x11u);
        wr32(sp0 - 0xa4u, 0xbu);
        g->eax = eax;
        g->esp = sp0 - 0x9cu;
        COW_RET(0x10133b06u);
        t18 = cow_fastcall(g, COW_IMG(0x10118b60u), rd32(self + 8u), edx, 2, 0xbu, 0x11u);
        t19 = g->edx;
        eax = t18;
        edx = t19;
    }
    COW_AT(10133b06)
    wr16(COW_IMG(0x105781c2u), 0xffffu);
L_10133b2c: ;
    COW_AT(10133b2c)
    g->eax = eax;
    g->ecx = self;
    g->edx = edx;
    g->esp = sp0 - 0x9cu;
    COW_RET(0x10133b33u);
    t24 = cow_stdcall(g, COW_IMG(0x101339f0u), 0);
    t25 = g->ecx;
    t26 = g->edx;
    eax = t24;
    ecx = t25;
    edx = t26;
    COW_AT(10133b33)
    if ((uint8_t)eax != 0u)
    {
    COW_AT(10133b37)
        wr32(sp0 - 0xa0u, 0x11u);
        wr32(sp0 - 0xa4u, 5u);
        g->eax = eax;
        t27 = rd32(self + 8u);
        g->esp = sp0 - 0x9cu;
        COW_RET(0x10133b43u);
        t28 = cow_fastcall(g, COW_IMG(0x10118b60u), t27, edx, 2, 5u, 0x11u);
        t29 = g->ecx;
        t30 = g->edx;
        eax = t28;
        ecx = t29;
        edx = t30;
    }
    COW_AT(10133b43)
    if (rd8(sp0 + 4u) != 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(sp0 + 4u);
    COW_AT(10133b52)
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x9cu;
        COW_RET(0x10133b57u);
        t31 = cow_stdcall(g, COW_IMG(0x100e56e0u), 0);
        t32 = g->ecx;
        t33 = g->edx;
        eax = t31;
        ecx = t32;
        edx = t33;
    COW_AT(10133b57)
        wr32(sp0 - 0x84u, eax);
        if (rd8(self + 0xd8u) != 0u)
        {
            ecx = (ecx & 0xffffff00u) | rd8(self + 0xd8u);
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | rd8(self + 0xd8u);
            loc_84 = eax;
    COW_AT(10133b6f)
            if (eax != 0u)
            {
    COW_AT(10133b77)
                ebx = COW_IMG(0x10481af0u);
L_10133b82: ;
    COW_AT(10133b82)
                if (rd32(ebx) != 0u)
                {
                    esi = rd32(ebx);
    COW_AT(10133b8c)
                    wr32(sp0 - 0xa0u, eax);
                    g->eax = eax;
                    g->edx = edx;
                    g->esp = sp0 - 0x9cu;
                    COW_RET(0x10133b94u);
                    t34 = cow_thiscall(g, COW_IMG(0x1008b380u), esi, 1, eax);
                    t35 = g->ecx;
                    t36 = g->edx;
                    eax = t34;
                    ecx = t35;
                    edx = t36;
    COW_AT(10133b94)
                    if (eax == 0u)
                    {
                        loc_84 = rd32(sp0 - 0x84u);
                    }
                    else
                    {
    COW_AT(10133b98)
                        t37 = rd16(esi + 0x210u);
                        if ((uint16_t)t37 != 0u)
                        {
                            eax = esi + 0x214u;
                        }
                        else
                        {
    COW_AT(10133ba8)
                            eax = esi + 0x7cu;
                        }
    COW_AT(10133bab)
                        wr32(sp0 - 0xa0u, 0x18u);
                        wr32(sp0 - 0xa4u, eax);
                        wr32(sp0 - 0xa8u, self + 0xd8u);
                        g->ecx = ecx;
                        g->edx = edx;
                        g->esp = sp0 - 0x9cu;
                        COW_RET(0x10133bb4u);
                        cow_call_regs(g, COW_IMG(0x10312090u), eax, g->ecx, g->edx, 1, 3, self + 0xd8u, eax, 0x18u);
                        t38 = g->ecx;
                        t39 = g->edx;
                        ecx = t38;
                        edx = t39;
    COW_AT(10133bb4)
                        wr8(self + 0xefu, 0u);
                        if (rd32(COW_IMG(0x1057847cu)) == 0u)
                        {
                            eax = rd32(COW_IMG(0x1057847cu));
                            loc_84 = rd32(sp0 - 0x84u);
                        }
                        else
                        {
                            eax = rd32(COW_IMG(0x1057847cu));
    COW_AT(10133bc7)
                            if (rd32(eax + 8u) == 0u)
                            {
                                ecx = rd32(eax + 8u);
                                loc_84 = rd32(sp0 - 0x84u);
                            }
                            else
                            {
    COW_AT(10133bce)
                                wr16(sp0 - 0x8cu, 0u);
                                wr16(sp0 - 0x8au, 0u);
                                wr16(sp0 - 0x88u, 0u);
                                wr16(sp0 - 0x86u, 0u);
                                wr32(sp0 - 0xa0u, sp0 - 0x8cu);
                                t40 = rd32(eax + 8u);
                                g->esp = sp0 - 0x9cu;
                                COW_RET(0x10133bf1u);
                                t41 = cow_call_regs(g, COW_IMG(0x10118f70u), eax, t40, g->edx, 0, 1, sp0 - 0x8cu);
                                t42 = g->ecx;
                                eax = t41;
                                ecx = t42;
    COW_AT(10133bf1)
                                t43 = rd32(sp0 - 0x88u) - rd32(sp0 - 0x8cu) - 9u;
                                wr32(sp0 - 0xa0u, t43);
                                wr32(sp0 - 0xa4u, self + 0xd8u);
                                g->eax = eax;
                                g->edx = t43;
                                g->esp = sp0 - 0x9cu;
                                COW_RET(0x10133c05u);
                                t44 = cow_cdecl(g, COW_IMG(0x101312c0u), 2, self + 0xd8u, t43);
                                t45 = g->edx;
                                eax = t44;
                                edx = t45;
    COW_AT(10133c05)
                                wr32(sp0 - 0xa0u, 2u);
                                wr32(sp0 - 0xa4u, self + 0xd8u);
                                g->eax = eax;
                                g->edx = edx;
                                t46 = rd32(COW_IMG(0x1057847cu));
                                g->esp = sp0 - 0x9cu;
                                COW_RET(0x10133c16u);
                                t47 = cow_thiscall(g, COW_IMG(0x10150cc0u), t46, 2, self + 0xd8u, 2u);
                                t48 = g->ecx;
                                t49 = g->edx;
                                eax = t47;
                                ecx = t48;
                                edx = t49;
                                loc_84 = rd32(sp0 - 0x84u);
                            }
                        }
                    }
                }
    COW_AT(10133c16)
                if ((int32_t)(ebx + 4u) < (int32_t)COW_IMG(0x10482ef0u))
                {
                    ebx = ebx + 4u;
                    goto L_10133b7e;
                }
            }
        }
    COW_AT(10133c25)
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x9cu;
        COW_RET(0x10133c2au);
        t50 = cow_thiscall(g, COW_IMG(0x100e5790u), ecx, 0);
        t51 = g->ecx;
        t52 = g->edx;
        eax = t50;
        ecx = t51;
        edx = t52;
    COW_AT(10133c2a)
        if (eax != 0u)
        {
            esi = eax;
    COW_AT(10133c34)
            t53 = rd16(esi + 0x1au);
            if ((uint16_t)t53 != 0u)
            {
    COW_AT(10133c3b)
                if (rd8(self + 0x120u) != 0u)
                {
                    eax = (eax & 0xffffff00u) | rd8(self + 0x120u);
                }
                else
                {
    COW_AT(10133c4b)
                    wr32(sp0 - 0xa0u, esi + 8u);
                    g->eax = esi + 8u;
                    g->esp = sp0 - 0x9cu;
                    COW_RET(0x10133c54u);
                    t54 = cow_thiscall_cdecl(g, COW_IMG(0x101c8fb0u), ecx, 1, esi + 8u);
                    t55 = g->ecx;
                    eax = t54;
                    ecx = t55;
    COW_AT(10133c54)
                    edx = self + 0x120u;
L_10133c59: ;
    COW_AT(10133c59)
                    t56 = rd8(eax);
                    wr8(edx, (uint8_t)t56);
                    if ((uint8_t)t56 != 0u)
                    {
                        eax = eax + 1u;
                        ecx = (ecx & 0xffffff00u) | t56;
                        edx = edx + 1u;
                        goto L_10133c59;
                    }
                    eax = eax + 1u;
                    ecx = (ecx & 0xffffff00u) | t56;
                    edx = edx + 1u;
                }
            }
    COW_AT(10133c63)
            if (rd8(self + 0xf0u) == 0u)
            {
                eax = (eax & 0xffffff00u) | rd8(self + 0xf0u);
    COW_AT(10133c77)
                if (rd8(esi) == 0u)
                {
    COW_AT(10133d36)
                    eax = COW_IMG(0x1036f87cu);
L_10133d3f: ;
    COW_AT(10133d3f)
                    t77 = rd8(eax);
                    wr8(eax + self - COW_IMG(0x1036f87cu) + 0xf0u, (uint8_t)t77);
                    if ((uint8_t)t77 != 0u)
                    {
                        eax = eax + 1u;
                        ecx = (ecx & 0xffffff00u) | t77;
                        goto L_10133d3f;
                    }
                    eax = eax + 1u;
                    edx = self + 0xf0u - COW_IMG(0x1036f87cu);
                }
                else
                {
                    eax = (eax & 0xffffff00u) | rd8(esi);
    COW_AT(10133c81)
                    wr32(sp0 - 0xa0u, (uint8_t)eax);
                    wr32(sp0 - 0xa4u, 0x12u);
                    g->eax = (uint8_t)eax;
                    g->ecx = ecx;
                    g->edx = edx;
                    g->esp = sp0 - 0x9cu;
                    COW_RET(0x10133c90u);
                    t57 = cow_cdecl(g, COW_IMG(0x10152ef0u), 2, 0x12u, (uint8_t)eax);
                    t58 = g->ecx;
                    t59 = g->edx;
                    eax = t57;
                    ecx = t58;
                    edx = t59;
    COW_AT(10133c90)
                    if (!(rd8(esi + 6u) & 1u))
                    {
                        ecx = (ecx & 0xffffff00u) | rd8(esi + 6u);
    COW_AT(10133caf)
                        if (eax == 0u)
                        {
    COW_AT(10133cb3)
                            eax = COW_IMG(0x103d3c84u);
                        }
    COW_AT(10133cb8)
                        wr32(sp0 - 0xa0u, eax);
                        t61 = rd8(esi + 2u);
                        wr32(sp0 - 0xa4u, t61);
                        wr32(sp0 - 0xa8u, 0x58u);
                        edx = t61;
                        loc_a4 = t61;
                        loc_a8 = 0x58u;
                    }
                    else
                    {
    COW_AT(10133c9b)
                        if (eax == 0u)
                        {
    COW_AT(10133c9f)
                            eax = COW_IMG(0x103d3c84u);
                        }
    COW_AT(10133ca4)
                        wr32(sp0 - 0xa0u, eax);
                        t60 = rd8(esi + 5u);
                        wr32(sp0 - 0xa4u, t60);
                        wr32(sp0 - 0xa8u, 0x79u);
                        ecx = t60;
                        loc_a4 = t60;
                        loc_a8 = 0x79u;
                    }
    COW_AT(10133cc1)
                    wr32(sp0 - 0xacu, 0xau);
                    g->eax = eax;
                    g->ecx = ecx;
                    g->edx = edx;
                    g->esp = sp0 - 0xa4u;
                    COW_RET(0x10133cc8u);
                    t62 = cow_cdecl(g, COW_IMG(0x10152ef0u), 2, 0xau, loc_a8);
                    t63 = g->ecx;
                    t64 = g->edx;
                    eax = t62;
                    ecx = t63;
                    edx = t64;
    COW_AT(10133cc8)
                    wr32(sp0 - 0xa8u, eax);
                    wr32(sp0 - 0xacu, self + 0xf0u);
                    g->ebx = self + 0xf0u;
                    g->ecx = ecx;
                    g->edx = edx;
                    g->esp = sp0 - 0xa0u;
                    COW_RET(0x10133cd2u);
                    cow_cdecl(g, COW_IMG(0x10312031u), 3, self + 0xf0u, eax, rd32(sp0 - 0xa4u));
                    t65 = g->ecx;
                    t66 = g->edx;
                    ecx = t65;
                    edx = t66;
    COW_AT(10133cd2)
                    edi = self + 0xf0u;
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = sp0 - 0x9cu < sp0 - 0xacu;
                    pf = PARITY((uint8_t)(sp0 - 0x9cu));
                    af = (sp0 - 0xacu ^ 0x10u ^ sp0 - 0x9cu) >> 4u & 1u;
                    zf = sp0 == 0x9cu;
                    sf = (int32_t)(sp0 - 0x9cu) < 0;
                    of = ((sp0 - 0xacu ^ sp0 - 0x9cu) & (sp0 - 0x9cu ^ 0x10u)) >> 0x1fu;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = rd8(edi), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (g->df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    if (rd8(esi + 1u) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | rd8(esi + 1u);
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | rd8(esi + 1u);
                        ebp = self + ~ecx + 0xefu;
                        ecx = ~ecx - 1u;
    COW_AT(10133cea)
                        wr32(sp0 - 0xa0u, (uint8_t)eax);
                        wr32(sp0 - 0xa4u, 0x12u);
                        g->eax = (uint8_t)eax;
                        g->ecx = ecx;
                        g->edx = edx;
                        g->esp = sp0 - 0x9cu;
                        COW_RET(0x10133cf7u);
                        t67 = cow_cdecl(g, COW_IMG(0x10152ef0u), 2, 0x12u, (uint8_t)eax);
                        t68 = g->ecx;
                        t69 = g->edx;
                        eax = t67;
                        ecx = t68;
                        edx = t69;
    COW_AT(10133cf7)
                        if (eax == 0u)
                        {
    COW_AT(10133cfe)
                            eax = COW_IMG(0x103d3c84u);
                        }
    COW_AT(10133d03)
                        wr32(sp0 - 0xa0u, eax);
                        t70 = rd8(esi + 3u);
                        wr32(sp0 - 0xa4u, t70);
                        wr32(sp0 - 0xa8u, 0x58u);
                        wr32(sp0 - 0xacu, 0xau);
                        g->eax = t70;
                        g->edx = edx;
                        g->esp = sp0 - 0xa4u;
                        COW_RET(0x10133d13u);
                        t71 = cow_cdecl(g, COW_IMG(0x10152ef0u), 2, 0xau, 0x58u);
                        t72 = g->edx;
                        eax = t71;
                        edx = t72;
    COW_AT(10133d13)
                        wr32(sp0 - 0xa8u, eax);
                        wr32(sp0 - 0xacu, sp0 - 0x80u);
                        g->ebx = self + 0xf0u;
                        g->eax = eax;
                        g->ecx = sp0 - 0x80u;
                        g->esp = sp0 - 0xa0u;
                        COW_RET(0x10133d21u);
                        t73 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x80u, eax, rd32(sp0 - 0xa4u));
                        t74 = g->ecx;
                        eax = t73;
                        ecx = t74;
    COW_AT(10133d21)
                        wr32(sp0 - 0xb0u, sp0 - 0x80u);
                        wr32(sp0 - 0xb4u, COW_IMG(0x1036f888u));
                        wr32(sp0 - 0xb8u, ebp);
                        g->ebx = self + 0xf0u;
                        g->eax = eax;
                        g->edx = sp0 - 0x80u;
                        g->esp = sp0 - 0xacu;
                        COW_RET(0x10133d31u);
                        t75 = cow_cdecl(g, COW_IMG(0x10312031u), 3, ebp, COW_IMG(0x1036f888u), sp0 - 0x80u);
                        t76 = g->edx;
                        eax = t75;
                        edx = t76;
    COW_AT(10133d31)
                    }
                }
    COW_AT(10133d49)
                if (rd32(COW_IMG(0x105781f8u)) != 0u)
                {
                    ecx = rd32(COW_IMG(0x105781f8u));
    COW_AT(10133d53)
                    wr32(sp0 - 0xa0u, 2u);
                    wr32(sp0 - 0xa4u, self + 0xf0u);
                    g->esp = sp0 - 0x9cu;
                    COW_RET(0x10133d5bu);
                    cow_thiscall(g, COW_IMG(0x1013a320u), ecx, 2, self + 0xf0u, 2u);
                }
            }
        }
    }
    COW_AT(10133d5b)
    g->ebx = rd32(sp0 - 0x90u);
    g->esi = rd32(sp0 - 0x98u);
    g->edi = rd32(sp0 - 0x9cu);
    g->ebp = rd32(sp0 - 0x94u);
    return;
L_10133b11: ;
    COW_AT(10133b11)
    wr32(sp0 - 0xa0u, 0x11u);
    g->eax = eax;
    g->esp = sp0 - 0x9cu;
    COW_RET(0x10133b1bu);
    t20 = cow_fastcall(g, COW_IMG(0x10118bc0u), rd32(self + 8u), edx, 1, 0x11u);
    t21 = g->edx;
    eax = t20;
    edx = t21;
    COW_AT(10133b1b)
    if (eax != 5u)
    {
    COW_AT(10133b20)
        wr32(sp0 - 0xa0u, 0x11u);
        wr32(sp0 - 0xa4u, 5u);
        g->eax = eax;
        g->esp = sp0 - 0x9cu;
        COW_RET(0x10133b2cu);
        t22 = cow_fastcall(g, COW_IMG(0x10118b60u), rd32(self + 8u), edx, 2, 5u, 0x11u);
        t23 = g->edx;
        eax = t22;
        edx = t23;
    }
    goto L_10133b2c;
L_10133b7e: ;
    COW_AT(10133b7e)
    eax = loc_84;
    goto L_10133b82;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10133a80(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10133a93u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        in_edi = rd32(sp0 - 0x9cu);
        in_esi = rd32(sp0 - 0x98u);
        in_ebp = rd32(sp0 - 0x94u);
        in_ebx = rd32(sp0 - 0x90u);
        g->esp = sp0 - 0xa0u;
        (void)sp0;
        return 1;
    }
    case 0x10133a9au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_90;
        uint32_t loc_94;
        uint32_t loc_98;
        uint32_t loc_9c;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_9c = rd32(sp0 - 0x9cu);
        loc_98 = rd32(sp0 - 0x98u);
        loc_94 = rd32(sp0 - 0x94u);
        loc_90 = rd32(sp0 - 0x90u);
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133ab7u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0xa0u;
        (void)sp0;
        return 1;
    }
    case 0x10133abeu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_90;
        uint32_t loc_94;
        uint32_t loc_98;
        uint32_t loc_9c;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_9c = rd32(sp0 - 0x9cu);
        loc_98 = rd32(sp0 - 0x98u);
        loc_94 = rd32(sp0 - 0x94u);
        loc_90 = rd32(sp0 - 0x90u);
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133ac3u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        double x0;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133ac8u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133ad8u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133ae1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133aebu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133af5u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133afau:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133b06u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a4 = rd32(sp0 - 0xa4u);
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133b11u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133b1bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133b20u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133b2cu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a4 = rd32(sp0 - 0xa4u);
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133b33u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133b37u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133b43u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a4 = rd32(sp0 - 0xa4u);
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133b52u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a4 = rd32(sp0 - 0xa4u);
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133b57u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133b6fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_84;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_84 = rd32(sp0 - 0x84u);
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133b77u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_84;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_84 = rd32(sp0 - 0x84u);
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133b7eu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_84;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_84 = rd32(sp0 - 0x84u);
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133b82u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_84;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_84 = rd32(sp0 - 0x84u);
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133b8cu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_84;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_84 = rd32(sp0 - 0x84u);
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133b94u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133b98u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133ba8u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133babu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133bb4u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0xa8u;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133bc7u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133bceu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133bf1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        wr32(sp0 - 0xa0u, sp0 - 0x8cu);
        (void)sp0;
        return 1;
    }
    case 0x10133c05u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0xa4u;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133c16u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_84;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_84 = rd32(sp0 - 0x84u);
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0xd8u;
        (void)sp0;
        return 1;
    }
    case 0x10133c25u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_84;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_84 = rd32(sp0 - 0x84u);
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133c2au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133c34u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133c3bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133c4bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        g->edi = self + 0x120u;
        (void)sp0;
        return 1;
    }
    case 0x10133c54u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0xa0u;
        g->edi = self + 0x120u;
        (void)sp0;
        return 1;
    }
    case 0x10133c59u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133c63u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133c77u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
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
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133c81u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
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
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133c90u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a4 = rd32(sp0 - 0xa4u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0xa4u;
        g->ebp = self + 0xf0u;
        (void)sp0;
        return 1;
    }
    case 0x10133c9bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a4 = rd32(sp0 - 0xa4u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        g->ebp = self + 0xf0u;
        (void)sp0;
        return 1;
    }
    case 0x10133c9fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a4 = rd32(sp0 - 0xa4u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        g->ebp = self + 0xf0u;
        (void)sp0;
        return 1;
    }
    case 0x10133ca4u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a4 = rd32(sp0 - 0xa4u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        g->ebp = self + 0xf0u;
        (void)sp0;
        return 1;
    }
    case 0x10133cafu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a4 = rd32(sp0 - 0xa4u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        g->ebp = self + 0xf0u;
        (void)sp0;
        return 1;
    }
    case 0x10133cb3u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a4 = rd32(sp0 - 0xa4u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        g->ebp = self + 0xf0u;
        (void)sp0;
        return 1;
    }
    case 0x10133cb8u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a4 = rd32(sp0 - 0xa4u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        g->ebp = self + 0xf0u;
        (void)sp0;
        return 1;
    }
    case 0x10133cc1u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
        uint32_t loc_a8;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_a8 = rd32(sp0 - 0xa8u);
        loc_a4 = rd32(sp0 - 0xa4u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0xa8u;
        g->ebp = self + 0xf0u;
        (void)sp0;
        return 1;
    }
    case 0x10133cc8u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0xacu;
        g->ebp = self + 0xf0u;
        (void)sp0;
        return 1;
    }
    case 0x10133cd2u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0xacu;
        g->ebp = self + 0xf0u;
        (void)sp0;
        return 1;
    }
    case 0x10133ceau:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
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
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133cf7u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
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
        loc_a4 = rd32(sp0 - 0xa4u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0xa4u;
        (void)sp0;
        return 1;
    }
    case 0x10133cfeu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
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
        loc_a4 = rd32(sp0 - 0xa4u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133d03u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a4;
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
        loc_a4 = rd32(sp0 - 0xa4u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133d13u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
        uint32_t loc_a8;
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
        loc_a8 = rd32(sp0 - 0xa8u);
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0xacu;
        (void)sp0;
        return 1;
    }
    case 0x10133d21u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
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
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0xacu;
        wr32(sp0 - 0xacu, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10133d31u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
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
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0xb8u;
        wr32(sp0 - 0xb0u, sp0 - 0x80u);
        wr32(sp0 - 0xacu, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10133d36u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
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
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133d3fu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t esi;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        g->edx = self + 0xf0u - COW_IMG(0x1036f87cu);
        (void)sp0;
        return 1;
    }
    case 0x10133d49u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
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
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133d53u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t self;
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
        self = g->ebx - 0xf0u;
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    case 0x10133d5bu:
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
        uint32_t loc_a4;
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
        loc_a4 = rd32(sp0 - 0xa4u);
        g->esp = sp0 - 0x9cu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10133a80(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10133a80(g);
    g->esp = sp0;
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
