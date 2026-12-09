/* f_0x10128ce0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=3 */
uint32_t cow_fn_10128ce0(Guest* g)
{
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_648;
    uint32_t loc_658;
    uint32_t loc_660;
    uint32_t loc_668;
    uint32_t loc_66c;
    uint32_t loc_670;
    uint32_t loc_674;
    uint32_t loc_678;
    uint32_t loc_67c;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t95;
    uint32_t t96;
    unsigned zf;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 1728u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10128d0au: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; in_edi = rd32(sp0 - 0x67cu); in_esi = rd32(sp0 - 0x678u); in_ebp = rd32(sp0 - 0x674u); in_ebx = rd32(sp0 - 0x670u); g->ebp = rd32(sp0 - 0x674u); g->ebx = rd32(sp0 - 0x670u); g->edi = rd32(sp0 - 0x67cu); g->esi = rd32(sp0 - 0x678u); goto E_10128d0a;
    case 0x10128d14u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; in_edi = rd32(sp0 - 0x67cu); in_esi = rd32(sp0 - 0x678u); in_ebp = rd32(sp0 - 0x674u); in_ebx = rd32(sp0 - 0x670u); g->ebp = rd32(sp0 - 0x674u); g->ebx = rd32(sp0 - 0x670u); g->edi = rd32(sp0 - 0x67cu); g->esi = rd32(sp0 - 0x678u); goto E_10128d14;
    case 0x10128d26u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; in_edi = rd32(sp0 - 0x67cu); in_esi = rd32(sp0 - 0x678u); in_ebp = rd32(sp0 - 0x674u); in_ebx = rd32(sp0 - 0x670u); g->ebp = rd32(sp0 - 0x674u); g->ebx = rd32(sp0 - 0x670u); g->edi = rd32(sp0 - 0x67cu); g->esi = rd32(sp0 - 0x678u); goto E_10128d26;
    case 0x10128d41u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128d41;
    case 0x10128d4cu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_658 = rd32(sp0 - 0x658u); goto E_10128d4c;
    case 0x10128d58u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128d58;
    case 0x10128d99u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128d99;
    case 0x10128db1u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128db1;
    case 0x10128db6u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; in_edi = rd32(sp0 - 0x67cu); in_esi = rd32(sp0 - 0x678u); in_ebp = rd32(sp0 - 0x674u); in_ebx = rd32(sp0 - 0x670u); g->ebp = rd32(sp0 - 0x674u); g->ebx = rd32(sp0 - 0x670u); g->edi = rd32(sp0 - 0x67cu); g->esi = rd32(sp0 - 0x678u); goto E_10128db6;
    case 0x10128dbdu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_67c = rd32(sp0 - 0x67cu); loc_678 = rd32(sp0 - 0x678u); loc_674 = rd32(sp0 - 0x674u); loc_670 = rd32(sp0 - 0x670u); loc_658 = rd32(sp0 - 0x658u); goto E_10128dbd;
    case 0x10128dd4u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128dd4;
    case 0x10128df5u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128df5;
    case 0x10128e00u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128e00;
    case 0x10128e15u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_668 = rd32(sp0 - 0x668u); loc_648 = rd32(sp0 - 0x648u); goto E_10128e15;
    case 0x10128e22u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128e22;
    case 0x10128e29u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_668 = rd32(sp0 - 0x668u); loc_648 = rd32(sp0 - 0x648u); goto E_10128e29;
    case 0x10128e35u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128e35;
    case 0x10128e50u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128e50;
    case 0x10128e6cu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128e6c;
    case 0x10128e75u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128e75;
    case 0x10128e79u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128e79;
    case 0x10128ea0u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128ea0;
    case 0x10128eaeu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128eae;
    case 0x10128eb7u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128eb7;
    case 0x10128ebfu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128ebf;
    case 0x10128ec8u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128ec8;
    case 0x10128eccu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128ecc;
    case 0x10128ed3u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128ed3;
    case 0x10128edau: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128eda;
    case 0x10128efau: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128efa;
    case 0x10128f0au: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128f0a;
    case 0x10128f14u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_66c = rd32(sp0 - 0x66cu); loc_660 = rd32(sp0 - 0x660u); goto E_10128f14;
    case 0x10128f1bu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_66c = rd32(sp0 - 0x66cu); loc_660 = rd32(sp0 - 0x660u); goto E_10128f1b;
    case 0x10128f25u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128f25;
    case 0x10128f3bu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128f3b;
    case 0x10128f3fu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128f3f;
    case 0x10128f5eu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128f5e;
    case 0x10128f62u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128f62;
    case 0x10128f6au: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128f6a;
    case 0x10128f89u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128f89;
    case 0x10128f9au: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128f9a;
    case 0x10128f9eu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128f9e;
    case 0x10128fbau: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128fba;
    case 0x10128fc9u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10128fc9;
    case 0x1012900au: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1012900a;
    case 0x10129026u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10129026;
    case 0x10129041u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_66c = rd32(sp0 - 0x66cu); loc_660 = rd32(sp0 - 0x660u); goto E_10129041;
    case 0x1012904bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1012904b;
    case 0x10129055u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10129055;
    case 0x1012905fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1012905f;
    case 0x10129069u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10129069;
    case 0x10129075u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_10129075;
    default: break;
    }
#endif

    COW_AT(10128ce0)
    wr32(sp0 - 0x670u, in_ebx);
    wr32(sp0 - 0x674u, in_ebp);
    wr32(sp0 - 0x678u, in_esi);
    wr32(sp0 - 0x67cu, in_edi);
    wr32(sp0 - 0x658u, 0u);
    t1 = rd32(sp0 + 4u);
    wr8(sp0 - 0x662u, 0x1eu);
    wr8(sp0 - 0x661u, 1u);
    g->edx = in_edx;
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10128d0au);
    t2 = cow_thiscall(g, COW_IMG(0x10163080u), t1, 0);
    t3 = g->ecx;
    t4 = g->edx;
    eax = t2;
    ecx = t3;
    edx = t4;
    COW_AT(10128d0a)
    if (eax == 0u) goto L_10128db6;
    esi = eax;
    COW_AT(10128d14)
    if (rd32(rd32(sp0 + 0xcu) + 0x38u) == 0u)
    {
        ecx = rd32(rd32(sp0 + 0xcu) + 0x38u);
        goto L_10128db6;
    }
    ecx = rd32(rd32(sp0 + 0xcu) + 0x38u);
    COW_AT(10128d26)
    t5 = rd32(sp0 + 8u);
    edi = t5;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = rd8(edi), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (g->df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t6 = ~ecx + 0x3fu;
    wr32(sp0 - 0x680u, t6);
    g->eax = eax;
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10128d41u);
    t7 = cow_call_regs(g, COW_IMG(0x10311bfbu), g->eax, t6, edx, 1, 1, t6);
    t8 = g->ecx;
    t9 = g->edx;
    eax = t7;
    ecx = t8;
    edx = t9;
    ebp = t5;
    COW_AT(10128d41)
    wr32(sp0 - 0x658u, eax);
    if (eax == 0u)
    {
        loc_658 = eax;
        loc_670 = rd32(sp0 - 0x670u);
        loc_674 = rd32(sp0 - 0x674u);
        loc_678 = rd32(sp0 - 0x678u);
        loc_67c = rd32(sp0 - 0x67cu);
    }
    else
    {
        loc_658 = eax;
    COW_AT(10128d4c)
        wr32(sp0 - 0x680u, 0x31u);
        wr8(sp0 - 0x66cu, 0x1eu);
        g->eax = eax;
        g->esp = sp0 - 0x67cu;
        COW_RET(0x10128d58u);
        t10 = cow_cdecl(g, COW_IMG(0x10129f80u), 1, 0x31u);
        eax = t10;
    COW_AT(10128d58)
        wr8(sp0 - 0x66bu, (uint8_t)eax);
        wr32(sp0 - 0x680u, ebp);
        wr32(sp0 - 0x684u, sp0 - 0x668u);
        t11 = (esi != 1u) * 8u + 8u;
        wr32(sp0 - 0x688u, t11);
        t12 = rd32(rd32(sp0 + 0xcu) + 0x38u);
        wr32(sp0 - 0x68cu, t12);
        t13 = rd32(sp0 + 0xcu);
        wr8(sp0 - 0x66au, 0u);
        wr8(sp0 - 0x668u, 0x1eu);
        wr8(sp0 - 0x667u, 1u);
        wr8(sp0 - 0x666u, 0u);
        g->edi = edi;
        g->eax = t13;
        g->ecx = t12;
        g->esp = sp0 - 0x684u;
        COW_RET(0x10128d99u);
        t14 = cow_cdecl(g, COW_IMG(0x101c8fd0u), 2, t12, t11);
        t15 = g->ecx;
        eax = t14;
        ecx = t15;
    COW_AT(10128d99)
        wr32(sp0 - 0x688u, eax);
        wr32(sp0 - 0x68cu, sp0 - 0x66cu);
        wr32(sp0 - 0x690u, COW_IMG(0x1036f194u));
        t16 = rd32(sp0 - 0x658u);
        wr32(sp0 - 0x694u, t16);
        g->ebx = self;
        g->ecx = ecx;
        g->edx = sp0 - 0x66cu;
        g->esp = sp0 - 0x684u;
        COW_RET(0x10128db1u);
        cow_cdecl(g, COW_IMG(0x10312031u), 4, t16, COW_IMG(0x1036f194u), sp0 - 0x66cu, eax);
        t17 = g->ecx;
        t18 = g->edx;
        ecx = t17;
        edx = t18;
        ebp = t16;
    COW_AT(10128db1)
        loc_658 = rd32(sp0 - 0x658u);
        loc_670 = rd32(sp0 - 0x670u);
        loc_674 = rd32(sp0 - 0x674u);
        loc_678 = rd32(sp0 - 0x678u);
        loc_67c = rd32(sp0 - 0x67cu);
    }
L_10128dbd: ;
    COW_AT(10128dbd)
    edi = ebp;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = rd8(edi), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (g->df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    wr32(sp0 - 0x680u, (uint16_t)~ecx);
    g->eax = eax;
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10128dd4u);
    t19 = cow_call_regs(g, COW_IMG(0x10311bfbu), g->eax, (uint16_t)~ecx, edx, 1, 1, (uint16_t)~ecx);
    eax = t19;
    COW_AT(10128dd4)
    wr32(sp0 - 0x640u, eax);
    wr32(sp0 - 0x684u, ebp);
    wr32(sp0 - 0x688u, sp0 - 0x660u);
    wr32(sp0 - 0x68cu, sp0 - 0x65cu);
    t20 = rd8(sp0 + 0x10u);
    wr8(sp0 - 0x654u, (uint8_t)t20);
    g->ecx = sp0 - 0x660u;
    g->edx = sp0 - 0x65cu;
    g->esp = sp0 - 0x680u;
    COW_RET(0x10128df5u);
    cow_call_regs(g, COW_IMG(0x10128830u), (eax & 0xffffff00u) | t20, g->ecx, g->edx, 1, 3, sp0 - 0x65cu, sp0 - 0x660u, ebp);
    t21 = g->ecx;
    t22 = g->edx;
    ecx = t21;
    edx = t22;
    COW_AT(10128df5)
    t23 = rd32(sp0 - 0x660u) + 1u;
    wr32(sp0 - 0x690u, t23);
    g->eax = t23;
    g->esp = sp0 - 0x68cu;
    COW_RET(0x10128e00u);
    t24 = cow_call_regs(g, COW_IMG(0x10311bfbu), g->eax, ecx, edx, 1, 1, t23);
    t25 = g->ecx;
    t26 = g->edx;
    eax = t24;
    ecx = t25;
    edx = t26;
    COW_AT(10128e00)
    wr32(sp0 - 0x648u, eax);
    wr32(sp0 - 0x668u, 0u);
    if (rd32(sp0 - 0x65cu) == 0u)
    {
        edi = eax;
        loc_648 = eax;
        eax = rd32(sp0 - 0x65cu);
        loc_668 = 0u;
    }
    else
    {
        edi = eax;
        loc_648 = eax;
        eax = rd32(sp0 - 0x65cu);
    COW_AT(10128e15)
        wr32(sp0 - 0x680u, eax * 8u);
        g->eax = eax;
        g->esp = sp0 - 0x67cu;
        COW_RET(0x10128e22u);
        t27 = cow_call_regs(g, COW_IMG(0x10311bfbu), g->eax, eax * 8u, edx, 1, 1, eax * 8u);
        t28 = g->ecx;
        eax = t27;
        ecx = t28;
    COW_AT(10128e22)
        wr32(sp0 - 0x668u, eax);
        loc_648 = rd32(sp0 - 0x648u);
        loc_668 = eax;
    }
    COW_AT(10128e29)
    wr32(sp0 - 0x680u, ebp);
    wr32(sp0 - 0x684u, edi);
    wr32(sp0 - 0x688u, loc_668);
    g->edx = loc_668;
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10128e35u);
    cow_thiscall_cdecl(g, COW_IMG(0x10128950u), ecx, 3, loc_668, edi, ebp);
    t29 = g->edx;
    edx = t29;
    COW_AT(10128e35)
    t30 = (uint32_t)(int16_t)rd16(rd32(sp0 + 4u) + 0x32u);
    wr32(sp0 - 0x660u, t30);
    g->eax = t30;
    t31 = rd32(sp0 + 4u);
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10128e50u);
    t32 = cow_fastcall(g, COW_IMG(0x1012a360u), sp0 - 0x63cu, edx, 0);
    eax = t32;
    edi = t31;
    COW_AT(10128e50)
    wr32(sp0 - 0x680u, 0u);
    t33 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x684u, t33);
    t34 = rd32(sp0 + 0x14u);
    wr32(sp0 - 0x688u, t34);
    wr32(sp0 - 0x68cu, ebp);
    g->eax = eax;
    g->edx = t34;
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10128e6cu);
    t35 = cow_thiscall(g, COW_IMG(0x1012a420u), sp0 - 0x63cu, 4, ebp, t34, t33, 0u);
    t36 = g->edx;
    eax = t35;
    edx = t36;
    COW_AT(10128e6c)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10128e75u);
    t37 = cow_thiscall(g, COW_IMG(0x1012a4e0u), sp0 - 0x63cu, 0);
    t38 = g->edx;
    eax = t37;
    edx = t38;
    COW_AT(10128e75)
    if (eax != 0u)
    {
        esi = 0u;
        goto L_10128ed3;
    }
    esi = 0u;
L_10128e79: ;
    COW_AT(10128e79)
    t39 = rd32(sp0 - 0x660u);
    wr32(sp0 - 0x680u, t39);
    wr32(sp0 - 0x684u, 0x7ffu);
    t40 = COW_IMG(0x104e2158u) + ((uint32_t)(uint16_t)esi << 0xbu);
    wr32(sp0 - 0x688u, t40);
    g->ebx = self;
    g->eax = t39;
    g->edx = edx;
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10128ea0u);
    t41 = cow_thiscall(g, COW_IMG(0x1012a4f0u), sp0 - 0x63cu, 3, t40, 0x7ffu, t39);
    t42 = g->edx;
    eax = t41;
    edx = t42;
    edi = (uint16_t)esi;
    COW_AT(10128ea0)
    wr32(edi * 4u + sp0 - 0x4b0u, (uint32_t)(int16_t)eax);
    if ((uint32_t)(int16_t)eax == 0u)
    {
        eax = (uint32_t)(int16_t)eax;
    }
    else
    {
        eax = (uint32_t)(int16_t)eax;
    COW_AT(10128eae)
        g->edx = edx;
        g->esp = sp0 - 0x67cu;
        COW_RET(0x10128eb7u);
        t43 = cow_call_regs(g, COW_IMG(0x1012a410u), eax, sp0 - 0x63cu, g->edx, 1, 0);
        t44 = g->edx;
        eax = t43;
        edx = t44;
    COW_AT(10128eb7)
        wr8(edi + sp0 - 0x5dcu, (uint8_t)eax);
        esi = esi + 1u;
    }
    COW_AT(10128ebf)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10128ec8u);
    t45 = cow_thiscall(g, COW_IMG(0x1012a4e0u), sp0 - 0x63cu, 0);
    t46 = g->edx;
    eax = t45;
    edx = t46;
    COW_AT(10128ec8)
    if (eax == 0u) goto L_10128e79;
    COW_AT(10128ecc)
    edi = rd32(sp0 + 4u);
L_10128ed3: ;
    COW_AT(10128ed3)
    g->eax = eax;
    g->edx = rd32(edi);
    t47 = rd32(edi);
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10128edau);
    t48 = cow_thiscall(g, rd32(t47 + 0x58u), edi, 0);
    t49 = g->ecx;
    t50 = g->edx;
    eax = t48;
    ecx = t49;
    edx = t50;
    COW_AT(10128eda)
    wr32(sp0 - 0x644u, eax);
    wr32(sp0 - 0x680u, (uint16_t)esi);
    t51 = (ecx & 0xffffff00u) | rd8(rd32(sp0 + 0xcu));
    wr32(sp0 - 0x684u, t51);
    wr32(sp0 - 0x64cu, (uint16_t)esi);
    g->eax = rd32(sp0 + 0xcu);
    g->edx = edx;
    t52 = rd32(sp0 + 0xcu);
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10128efau);
    t53 = cow_thiscall(g, COW_IMG(0x101281f0u), self, 2, t51, (uint16_t)esi);
    t54 = g->ecx;
    t55 = g->edx;
    eax = t53;
    ecx = t54;
    edx = t55;
    esi = (uint16_t)esi;
    COW_AT(10128efa)
    wr32(sp0 - 0x660u, 0u);
    if ((int32_t)esi > 0)
    {
    COW_AT(10128f0a)
        wr32(sp0 - 0x66cu, COW_IMG(0x104e2158u));
        loc_660 = 0u;
        loc_66c = COW_IMG(0x104e2158u);
L_10128f1b: ;
    COW_AT(10128f1b)
        wr32(sp0 - 0x680u, loc_66c);
        g->edx = loc_66c;
        g->esp = sp0 - 0x67cu;
        COW_RET(0x10128f25u);
        t56 = cow_call_regs(g, COW_IMG(0x10128680u), eax, g->ecx, g->edx, 1, 1, loc_66c);
        t57 = g->edx;
        eax = t56;
        edx = t57;
    COW_AT(10128f25)
        wr32(sp0 - 0x650u, eax + 1u);
        wr8(sp0 - 0x65cu, 0u);
        g->eax = eax;
        g->esp = sp0 - 0x67cu;
        COW_RET(0x10128f3bu);
        t58 = cow_fastcall(g, COW_IMG(0x1011ba40u), edi, edx, 0);
        t59 = g->edx;
        edx = t59;
        ebp = eax + 1u;
        eax = t58;
    COW_AT(10128f3b)
        if ((uint8_t)eax == 0u) goto L_10128f9a;
    COW_AT(10128f3f)
        t60 = rd32(sp0 - 0x644u);
        wr32(sp0 - 0x680u, t60);
        esi = rd32(sp0 + 0xcu);
        edi = sp0 - 0x6bcu;
        ecx = 0xfu;
        while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
        g->eax = t60;
        g->esp = sp0 - 0x67cu;
        COW_RET(0x10128f5eu);
        t61 = cow_fastcall(g, COW_IMG(0x10129980u), self, edx, 16, rd32(sp0 - 0x6bcu), rd32(sp0 - 0x6b8u), rd32(sp0 - 0x6b4u), rd32(sp0 - 0x6b0u), rd32(sp0 - 0x6acu), rd32(sp0 - 0x6a8u), rd32(sp0 - 0x6a4u), rd32(sp0 - 0x6a0u), rd32(sp0 - 0x69cu), rd32(sp0 - 0x698u), rd32(sp0 - 0x694u), rd32(sp0 - 0x690u), rd32(sp0 - 0x68cu), rd32(sp0 - 0x688u), rd32(sp0 - 0x684u), rd32(sp0 - 0x680u));
        t62 = g->edx;
        eax = t61;
        edx = t62;
    COW_AT(10128f5e)
        if ((uint8_t)eax == 0u) goto L_10128f9a;
    COW_AT(10128f62)
        wr32(sp0 - 0x680u, ebp);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x67cu;
        COW_RET(0x10128f6au);
        t63 = cow_thiscall(g, COW_IMG(0x10127280u), self, 1, ebp);
        t64 = g->edx;
        eax = t63;
        edx = t64;
    COW_AT(10128f6a)
        wr32(sp0 - 0x680u, 0u);
        wr32(sp0 - 0x684u, 0u);
        t65 = (uint16_t)rd32(sp0 - 0x650u);
        wr32(sp0 - 0x688u, t65);
        wr32(sp0 - 0x68cu, eax + 0x3cu);
        t66 = rd32(sp0 - 0x66cu);
        wr32(sp0 - 0x690u, t66);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x67cu;
        COW_RET(0x10128f89u);
        t67 = cow_cdecl(g, COW_IMG(0x101284f0u), 5, t66, eax + 0x3cu, t65, 0u, 0u);
        t68 = g->edx;
        edx = t68;
        ebp = eax;
        esi = t65;
        edi = eax + 0x3cu;
        eax = t67;
    COW_AT(10128f89)
        wr16(edi + esi * 2u - 2u, 0u);
        wr8(sp0 - 0x65cu, 1u);
L_10128f9e: ;
    COW_AT(10128f9e)
        esi = rd32(sp0 + 0xcu);
        edi = ebp;
        ecx = 0xfu;
        while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
        if (rd32(sp0 - 0x66cu) == COW_IMG(0x104e2158u))
        {
            edi = rd32(sp0 - 0x66cu);
        }
        else
        {
            edi = rd32(sp0 - 0x66cu);
    COW_AT(10128fba)
            t69 = rd8(ebp + 0x15u);
            wr32(ebp + 0x38u, 0u);
            wr8(ebp + 0x15u, t69 & 0xb0u);
        }
    COW_AT(10128fc9)
        t70 = rd16(sp0 - 0x650u);
        t71 = rd32(sp0 - 0x660u);
        wr16(ebp + 0x10u, (uint16_t)t70);
        t72 = rd32(self + 0x10u);
        t73 = rd16(sp0 + t71 * 4u - 0x4b0u);
        wr32(ebp + 0xcu, t72);
        t74 = ((edx | t70) & 0xffff0000u) | t73;
        wr32(sp0 - 0x680u, t74);
        t75 = rd32(self + 0x10u) + 1u;
        wr32(self + 0x10u, t75);
        wr8(sp0 - 0x661u, rd8(sp0 + t71 - 0x5dcu));
        wr32(sp0 - 0x684u, edi);
        wr32(sp0 - 0x688u, sp0 - 0x662u);
        t76 = rd32(sp0 - 0x654u);
        wr32(sp0 - 0x68cu, t76);
        wr32(sp0 - 0x690u, ebp);
        g->edx = t74;
        g->esp = sp0 - 0x67cu;
        COW_RET(0x1012900au);
        cow_thiscall(g, COW_IMG(0x10128740u), self, 5, ebp, t76, sp0 - 0x662u, edi, rd32(sp0 - 0x680u));
        t77 = g->edx;
        edx = t77;
        esi = t71;
    COW_AT(1012900a)
        t78 = rd32(sp0 - 0x65cu);
        wr32(sp0 - 0x680u, t78);
        t79 = rd32(sp0 + 4u);
        t80 = rd8(sp0 + 0x14u);
        wr8(sp0 - 0x654u, (uint8_t)t80);
        g->ebx = self;
        g->esp = sp0 - 0x67cu;
        COW_RET(0x10129026u);
        cow_call_regs(g, COW_IMG(0x10162560u), t78, t79, (edx & 0xffffff00u) | t80, 0, 1, t78);
        t81 = g->ecx;
        t82 = g->edx;
        ecx = t81;
        edx = t82;
    COW_AT(10129026)
        wr32(sp0 - 0x660u, esi + 1u);
        wr32(sp0 - 0x66cu, edi + 0x800u);
        if ((int32_t)(esi + 1u) < (int32_t)rd32(sp0 - 0x64cu))
        {
            eax = rd32(sp0 - 0x64cu);
            loc_660 = esi + 1u;
            loc_66c = edi + 0x800u;
            goto L_10128f14;
        }
        eax = rd32(sp0 - 0x64cu);
    }
    COW_AT(10129041)
    t83 = rd32(sp0 - 0x648u);
    wr32(sp0 - 0x680u, t83);
    g->eax = eax;
    g->esp = sp0 - 0x67cu;
    COW_RET(0x1012904bu);
    t84 = cow_call_regs(g, COW_IMG(0x10311bf0u), g->eax, t83, edx, 1, 1, t83);
    t85 = g->ecx;
    eax = t84;
    ecx = t85;
    COW_AT(1012904b)
    t86 = rd32(sp0 - 0x668u);
    wr32(sp0 - 0x684u, t86);
    g->esp = sp0 - 0x680u;
    COW_RET(0x10129055u);
    cow_call_regs(g, COW_IMG(0x10311bf0u), g->eax, ecx, t86, 1, 1, t86);
    t87 = g->ecx;
    t88 = g->edx;
    ecx = t87;
    edx = t88;
    COW_AT(10129055)
    t89 = rd32(sp0 - 0x640u);
    wr32(sp0 - 0x688u, t89);
    g->eax = t89;
    g->esp = sp0 - 0x684u;
    COW_RET(0x1012905fu);
    t90 = cow_call_regs(g, COW_IMG(0x10311bf0u), g->eax, ecx, edx, 1, 1, t89);
    t91 = g->edx;
    eax = t90;
    edx = t91;
    COW_AT(1012905f)
    t92 = rd32(sp0 - 0x658u);
    wr32(sp0 - 0x68cu, t92);
    g->eax = eax;
    g->esp = sp0 - 0x688u;
    COW_RET(0x10129069u);
    t93 = cow_call_regs(g, COW_IMG(0x10311bf0u), g->eax, t92, edx, 1, 1, t92);
    t94 = g->edx;
    eax = t93;
    edx = t94;
    COW_AT(10129069)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x67cu;
    COW_RET(0x10129075u);
    t95 = cow_thiscall(g, COW_IMG(0x1012a350u), sp0 - 0x63cu, 0);
    t96 = g->edx;
    eax = t95;
    edx = t96;
    COW_AT(10129075)
    g->ebx = rd32(sp0 - 0x670u);
    g->esi = rd32(sp0 - 0x678u);
    g->edi = rd32(sp0 - 0x67cu);
    g->ebp = rd32(sp0 - 0x674u);
    g->edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10128db6: ;
    COW_AT(10128db6)
    ebp = rd32(sp0 + 8u);
    loc_658 = rd32(sp0 - 0x658u);
    loc_670 = in_ebx;
    loc_674 = in_ebp;
    loc_678 = in_esi;
    loc_67c = in_edi;
    goto L_10128dbd;
L_10128f14: ;
    COW_AT(10128f14)
    edi = rd32(sp0 + 4u);
    goto L_10128f1b;
L_10128f9a: ;
    COW_AT(10128f9a)
    ebp = sp0 - 0x618u;
    goto L_10128f9e;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10128ce0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10128d0au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        in_edi = rd32(sp0 - 0x67cu);
        in_esi = rd32(sp0 - 0x678u);
        in_ebp = rd32(sp0 - 0x674u);
        in_ebx = rd32(sp0 - 0x670u);
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128d14u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        in_edi = rd32(sp0 - 0x67cu);
        in_esi = rd32(sp0 - 0x678u);
        in_ebp = rd32(sp0 - 0x674u);
        in_ebx = rd32(sp0 - 0x670u);
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128d26u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        in_edi = rd32(sp0 - 0x67cu);
        in_esi = rd32(sp0 - 0x678u);
        in_ebp = rd32(sp0 - 0x674u);
        in_ebx = rd32(sp0 - 0x670u);
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128d41u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x680u;
        (void)sp0;
        return 1;
    }
    case 0x10128d4cu:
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
        uint32_t loc_658;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_658 = rd32(sp0 - 0x658u);
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128d58u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x680u;
        (void)sp0;
        return 1;
    }
    case 0x10128d99u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x68cu;
        (void)sp0;
        return 1;
    }
    case 0x10128db1u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x694u;
        (void)sp0;
        return 1;
    }
    case 0x10128db6u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        in_edi = rd32(sp0 - 0x67cu);
        in_esi = rd32(sp0 - 0x678u);
        in_ebp = rd32(sp0 - 0x674u);
        in_ebx = rd32(sp0 - 0x670u);
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128dbdu:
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
        uint32_t loc_658;
        uint32_t loc_670;
        uint32_t loc_674;
        uint32_t loc_678;
        uint32_t loc_67c;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_67c = rd32(sp0 - 0x67cu);
        loc_678 = rd32(sp0 - 0x678u);
        loc_674 = rd32(sp0 - 0x674u);
        loc_670 = rd32(sp0 - 0x670u);
        loc_658 = rd32(sp0 - 0x658u);
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128dd4u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x680u;
        (void)sp0;
        return 1;
    }
    case 0x10128df5u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x68cu;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10128e00u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x690u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10128e15u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_648;
        uint32_t loc_668;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_668 = rd32(sp0 - 0x668u);
        loc_648 = rd32(sp0 - 0x648u);
        g->esp = sp0 - 0x67cu;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10128e22u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x680u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10128e29u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_648;
        uint32_t loc_668;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_668 = rd32(sp0 - 0x668u);
        loc_648 = rd32(sp0 - 0x648u);
        g->esp = sp0 - 0x67cu;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10128e35u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x688u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10128e50u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10128e6cu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10128e75u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10128e79u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128ea0u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128eaeu:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128eb7u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128ebfu:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128ec8u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128eccu:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128ed3u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128edau:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128efau:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128f0au:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        wr32(sp0 - 0x660u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x10128f14u:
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
        uint32_t loc_660;
        uint32_t loc_66c;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_66c = rd32(sp0 - 0x66cu);
        loc_660 = rd32(sp0 - 0x660u);
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128f1bu:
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
        uint32_t loc_660;
        uint32_t loc_66c;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_66c = rd32(sp0 - 0x66cu);
        loc_660 = rd32(sp0 - 0x660u);
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128f25u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x680u;
        (void)sp0;
        return 1;
    }
    case 0x10128f3bu:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128f3fu:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128f5eu:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128f62u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128f6au:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128f89u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x690u;
        (void)sp0;
        return 1;
    }
    case 0x10128f9au:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128f9eu:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128fbau:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10128fc9u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x1012900au:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10129026u:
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
        self = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x10129041u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_660;
        uint32_t loc_66c;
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
        loc_66c = rd32(sp0 - 0x66cu);
        loc_660 = rd32(sp0 - 0x660u);
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    case 0x1012904bu:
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
        g->esp = sp0 - 0x680u;
        (void)sp0;
        return 1;
    }
    case 0x10129055u:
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
        g->esp = sp0 - 0x684u;
        (void)sp0;
        return 1;
    }
    case 0x1012905fu:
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
        g->esp = sp0 - 0x688u;
        (void)sp0;
        return 1;
    }
    case 0x10129069u:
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
        g->esp = sp0 - 0x68cu;
        (void)sp0;
        return 1;
    }
    case 0x10129075u:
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
        g->esp = sp0 - 0x67cu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10128ce0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10128ce0(g);
    g->esp = sp0;
    rt_return(g, r, 20u);
}
/* COW_ADAPTER END */
