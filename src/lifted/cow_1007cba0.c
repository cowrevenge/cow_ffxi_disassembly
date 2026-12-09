/* f_0x1007cba0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=3 */
uint32_t cow_fn_1007cba0(Guest* g)
{
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_610;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    cow_frame(g, sp0, 1584u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1007cbbeu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_610 = rd32(sp0 - 0x610u); in_esi = rd32(sp0 - 0x608u); g->esi = rd32(sp0 - 0x608u); goto E_1007cbbe;
    case 0x1007cbc4u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cbc4;
    case 0x1007cbcdu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cbcd;
    case 0x1007cbd3u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cbd3;
    case 0x1007cbeau: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cbea;
    case 0x1007cbefu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cbef;
    case 0x1007cbf5u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cbf5;
    case 0x1007cbfeu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cbfe;
    case 0x1007cc04u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc04;
    case 0x1007cc0cu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc0c;
    case 0x1007cc1au: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc1a;
    case 0x1007cc20u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc20;
    case 0x1007cc28u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc28;
    case 0x1007cc35u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc35;
    case 0x1007cc3bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc3b;
    case 0x1007cc48u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc48;
    case 0x1007cc59u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc59;
    case 0x1007cc63u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; in_edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc63;
    case 0x1007cc69u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc69;
    case 0x1007cc76u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc76;
    case 0x1007cc87u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cc87;
    case 0x1007cca8u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_610 = rd32(sp0 - 0x610u); goto E_1007cca8;
    case 0x1007ccc6u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_610 = rd32(sp0 - 0x610u); goto E_1007ccc6;
    case 0x1007ccd0u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_610 = rd32(sp0 - 0x610u); goto E_1007ccd0;
    case 0x1007ccd5u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007ccd5;
    case 0x1007cce5u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_610 = rd32(sp0 - 0x610u); goto E_1007cce5;
    case 0x1007cceau: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_610 = rd32(sp0 - 0x610u); goto E_1007ccea;
    case 0x1007cd05u: eax = g->eax; ecx = g->ecx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_610 = rd32(sp0 - 0x610u); goto E_1007cd05;
    case 0x1007cd09u: eax = g->eax; ecx = g->ecx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_610 = rd32(sp0 - 0x610u); goto E_1007cd09;
    case 0x1007cd1bu: ecx = g->ecx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_610 = rd32(sp0 - 0x610u); goto E_1007cd1b;
    case 0x1007cd1cu: eax = g->eax; ecx = g->ecx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_610 = rd32(sp0 - 0x610u); goto E_1007cd1c;
    case 0x1007cd21u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; goto E_1007cd21;
    case 0x1007cd24u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; cf = g->cf; pf = g->pf; af = g->af; zf = g->zf; sf = g->sf; of = g->of; loc_610 = rd32(sp0 - 0x610u); goto E_1007cd24;
    default: break;
    }
#endif

    COW_AT(1007cba0)
    wr32(sp0 - 0x608u, in_esi);
    wr32(sp0 - 0x60cu, in_edi);
    wr32(sp0 - 0x610u, 0u);
    wr8(sp0 - 0x604u, 0x8cu);
    wr8(sp0 - 0x603u, 3u);
    wr8(sp0 - 0x602u, 0u);
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x60cu;
    COW_RET(0x1007cbbeu);
    t1 = cow_cdecl(g, COW_IMG(0x101039e0u), 1, 0u);
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(1007cbbe)
    wr32(sp0 - 0x614u, eax);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x610u;
    COW_RET(0x1007cbc4u);
    t4 = cow_cdecl(g, COW_IMG(0x10103b30u), 1, eax);
    t5 = g->ecx;
    t6 = g->edx;
    eax = t4;
    ecx = t5;
    edx = t6;
    COW_AT(1007cbc4)
    wr32(sp0 - 0x614u, eax);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x610u;
    COW_RET(0x1007cbcdu);
    t7 = cow_cdecl(g, COW_IMG(0x101039e0u), 1, eax);
    t8 = g->ecx;
    t9 = g->edx;
    eax = t7;
    ecx = t8;
    edx = t9;
    COW_AT(1007cbcd)
    wr32(sp0 - 0x618u, eax);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x614u;
    COW_RET(0x1007cbd3u);
    t10 = cow_cdecl(g, COW_IMG(0x10103b10u), 1, eax);
    t11 = g->ecx;
    t12 = g->edx;
    eax = t10;
    ecx = t11;
    edx = t12;
    COW_AT(1007cbd3)
    wr32(sp0 - 0x618u, eax);
    wr32(sp0 - 0x61cu, 0x46u);
    wr32(sp0 - 0x620u, 0xau);
    wr32(sp0 - 0x624u, 0x200u);
    wr32(sp0 - 0x628u, sp0 - 0x600u);
    g->eax = sp0 - 0x600u;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x614u;
    COW_RET(0x1007cbeau);
    t13 = cow_cdecl(g, COW_IMG(0x10153150u), 5, sp0 - 0x600u, 0x200u, 0xau, 0x46u, eax);
    t14 = g->ecx;
    t15 = g->edx;
    eax = t13;
    ecx = t14;
    edx = t15;
    COW_AT(1007cbea)
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x628u;
    COW_RET(0x1007cbefu);
    t16 = cow_stdcall(g, COW_IMG(0x101039e0u), 0);
    t17 = g->ecx;
    t18 = g->edx;
    eax = t16;
    ecx = t17;
    edx = t18;
    COW_AT(1007cbef)
    wr32(sp0 - 0x62cu, eax);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x628u;
    COW_RET(0x1007cbf5u);
    t19 = cow_cdecl(g, COW_IMG(0x10103ba0u), 1, eax);
    t20 = g->ecx;
    t21 = g->edx;
    eax = t19;
    ecx = t20;
    edx = t21;
    COW_AT(1007cbf5)
    wr32(sp0 - 0x610u, eax);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x60cu;
    COW_RET(0x1007cbfeu);
    t22 = cow_cdecl(g, COW_IMG(0x101039e0u), 1, eax);
    t23 = g->ecx;
    t24 = g->edx;
    eax = t22;
    ecx = t23;
    edx = t24;
    COW_AT(1007cbfe)
    wr32(sp0 - 0x614u, eax);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x610u;
    COW_RET(0x1007cc04u);
    t25 = cow_cdecl(g, COW_IMG(0x10103b60u), 1, eax);
    t26 = g->ecx;
    t27 = g->edx;
    eax = t25;
    ecx = t26;
    edx = t27;
    COW_AT(1007cc04)
    wr32(sp0 - 0x618u, eax);
    wr32(sp0 - 0x61cu, 0x11u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x614u;
    COW_RET(0x1007cc0cu);
    t28 = cow_cdecl(g, COW_IMG(0x10152ef0u), 2, 0x11u, eax);
    t29 = g->edx;
    eax = t28;
    edx = t29;
    COW_AT(1007cc0c)
    wr32(sp0 - 0x614u, eax);
    wr32(sp0 - 0x618u, sp0 - 0x600u);
    g->eax = eax;
    g->ecx = sp0 - 0x600u;
    g->edx = edx;
    g->esp = sp0 - 0x610u;
    COW_RET(0x1007cc1au);
    t30 = cow_cdecl(g, COW_IMG(0x101039e0u), 2, sp0 - 0x600u, eax);
    t31 = g->ecx;
    t32 = g->edx;
    eax = t30;
    ecx = t31;
    edx = t32;
    COW_AT(1007cc1a)
    wr32(sp0 - 0x61cu, eax);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x618u;
    COW_RET(0x1007cc20u);
    t33 = cow_cdecl(g, COW_IMG(0x10103ae0u), 1, eax);
    t34 = g->ecx;
    t35 = g->edx;
    eax = t33;
    ecx = t34;
    edx = t35;
    COW_AT(1007cc20)
    wr32(sp0 - 0x620u, eax);
    wr32(sp0 - 0x624u, 0x10u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x61cu;
    COW_RET(0x1007cc28u);
    t36 = cow_cdecl(g, COW_IMG(0x10152ef0u), 2, 0x10u, eax);
    t37 = g->ecx;
    t38 = g->edx;
    eax = t36;
    ecx = t37;
    edx = t38;
    COW_AT(1007cc28)
    wr32(sp0 - 0x61cu, eax);
    wr32(sp0 - 0x620u, 0u);
    wr32(sp0 - 0x624u, 2u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x618u;
    COW_RET(0x1007cc35u);
    t39 = cow_thiscall_cdecl(g, COW_IMG(0x100dbe10u), ecx, 3, 2u, 0u, eax);
    t40 = g->ecx;
    t41 = g->edx;
    eax = t39;
    ecx = t40;
    edx = t41;
    COW_AT(1007cc35)
    wr32(sp0 - 0x628u, eax);
    g->edx = edx;
    g->esp = sp0 - 0x61cu;
    COW_RET(0x1007cc3bu);
    t42 = cow_call_regs(g, COW_IMG(0x101c92b0u), eax, ecx, g->edx, 1, 3, eax, 2u, 0u);
    t43 = g->ecx;
    t44 = g->edx;
    eax = t42;
    ecx = t43;
    edx = t44;
    COW_AT(1007cc3b)
    wr32(sp0 - 0x620u, eax);
    wr32(sp0 - 0x624u, 0x42u);
    wr32(sp0 - 0x628u, 0xau);
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x620u;
    COW_RET(0x1007cc48u);
    t45 = cow_cdecl(g, COW_IMG(0x10152ef0u), 2, 0xau, 0x42u);
    t46 = g->ecx;
    eax = t45;
    ecx = t46;
    COW_AT(1007cc48)
    wr32(sp0 - 0x624u, eax);
    wr32(sp0 - 0x628u, sp0 - 0x400u);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = sp0 - 0x400u;
    g->esp = sp0 - 0x61cu;
    COW_RET(0x1007cc59u);
    t47 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x400u, eax, rd32(sp0 - 0x620u));
    t48 = g->ecx;
    t49 = g->edx;
    eax = t47;
    ecx = t48;
    edx = t49;
    COW_AT(1007cc59)
    wr32(sp0 - 0x610u, 1u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x60cu;
    COW_RET(0x1007cc63u);
    t50 = cow_thiscall_cdecl(g, COW_IMG(0x100dbe10u), ecx, 1, 1u);
    t51 = g->ecx;
    t52 = g->edx;
    eax = t50;
    ecx = t51;
    edx = t52;
    COW_AT(1007cc63)
    wr32(sp0 - 0x614u, eax);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x60cu;
    COW_RET(0x1007cc69u);
    t53 = cow_cdecl(g, COW_IMG(0x101c8fd0u), 2, eax, 1u);
    t54 = g->ecx;
    t55 = g->edx;
    eax = t53;
    ecx = t54;
    edx = t55;
    COW_AT(1007cc69)
    wr32(sp0 - 0x610u, eax);
    wr32(sp0 - 0x614u, 0x3au);
    wr32(sp0 - 0x618u, 0xau);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x610u;
    COW_RET(0x1007cc76u);
    t56 = cow_cdecl(g, COW_IMG(0x10152ef0u), 2, 0xau, 0x3au);
    t57 = g->ecx;
    t58 = g->edx;
    eax = t56;
    ecx = t57;
    edx = t58;
    COW_AT(1007cc76)
    wr32(sp0 - 0x614u, eax);
    wr32(sp0 - 0x618u, sp0 - 0x200u);
    g->eax = sp0 - 0x200u;
    g->esp = sp0 - 0x60cu;
    COW_RET(0x1007cc87u);
    t59 = cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x200u, eax, rd32(sp0 - 0x610u));
    eax = t59;
    COW_AT(1007cc87)
    wr32(sp0 - 0x610u, 0u);
    wr32(sp0 - 0x614u, 1u);
    wr32(sp0 - 0x618u, 0u);
    wr32(sp0 - 0x61cu, sp0 - 0x604u);
    wr32(sp0 - 0x620u, sp0 - 0x400u);
    g->edx = sp0 - 0x400u;
    g->esp = sp0 - 0x60cu;
    COW_RET(0x1007cca8u);
    cow_thiscall(g, COW_IMG(0x10127c00u), rd32(COW_IMG(0x10578158u)), 5, sp0 - 0x400u, sp0 - 0x604u, 0u, 1u, 0u);
    t60 = g->edx;
    edx = t60;
    COW_AT(1007cca8)
    wr32(sp0 - 0x610u, 0u);
    wr32(sp0 - 0x614u, 1u);
    wr32(sp0 - 0x618u, 0u);
    wr32(sp0 - 0x61cu, sp0 - 0x604u);
    wr32(sp0 - 0x620u, sp0 - 0x200u);
    g->edx = edx;
    t61 = rd32(COW_IMG(0x10578158u));
    g->esp = sp0 - 0x60cu;
    COW_RET(0x1007ccc6u);
    cow_thiscall(g, COW_IMG(0x10127c00u), t61, 5, sp0 - 0x200u, sp0 - 0x604u, 0u, 1u, 0u);
    t62 = g->ecx;
    t63 = g->edx;
    ecx = t62;
    edx = t63;
    COW_AT(1007ccc6)
    if (rd32(COW_IMG(0x1047d490u)) != 1u)
    {
        eax = rd32(COW_IMG(0x1047d490u));
        goto L_1007cce5;
    }
    eax = rd32(COW_IMG(0x1047d490u));
    COW_AT(1007ccd0)
    g->edx = edx;
    g->esp = sp0 - 0x60cu;
    COW_RET(0x1007ccd5u);
    cow_call_regs(g, COW_IMG(0x1021ee40u), eax, g->ecx, g->edx, 1, 0);
    t64 = g->edx;
    edx = t64;
    COW_AT(1007ccd5)
    g->esi = rd32(sp0 - 0x608u);
    g->edi = rd32(sp0 - 0x60cu);
    g->edx = edx;
    return rd32(sp0 + 0xcu);
L_1007cce5: ;
    COW_AT(1007cce5)
    if (eax == 2u)
    {
    COW_AT(1007ccea)
        t65 = rd32(rd32(COW_IMG(0x103551e0u)) + 4u);
        esi = t65;
        edi = COW_IMG(0x10357d7cu);
        ecx = 3u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = rd8(esi), b = rd8(edi), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (g->df ? (uint32_t)-1 : 1u); edi += (g->df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (!zf)
        {
            eax = t65;
            goto L_1007cd09;
        }
        eax = t65;
    COW_AT(1007cd05)
        wr32(sp0 - 0x610u, 1u);
        loc_610 = 1u;
L_1007cd1c: ;
    COW_AT(1007cd1c)
        g->edx = 0u;
        g->esp = sp0 - 0x60cu;
        COW_RET(0x1007cd21u);
        cow_cdecl(g, COW_IMG(0x1021ee50u), 1, loc_610);
        t66 = g->edx;
        edx = t66;
    COW_AT(1007cd21)
    }
L_1007cd24: ;
    COW_AT(1007cd24)
    g->esi = rd32(sp0 - 0x608u);
    g->edi = rd32(sp0 - 0x60cu);
    g->edx = edx;
    return rd32(sp0 + 0xcu);
L_1007cd09: ;
    COW_AT(1007cd09)
    esi = eax;
    edi = COW_IMG(0x1034f488u);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = rd8(esi), b = rd8(edi), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (g->df ? (uint32_t)-1 : 1u); edi += (g->df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = 0u;
        goto L_1007cd24;
    }
    COW_AT(1007cd1b)
    wr32(sp0 - 0x610u, 0u);
    eax = 0u;
    loc_610 = 0u;
    goto L_1007cd1c;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1007cba0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1007cbbeu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_610;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_610 = rd32(sp0 - 0x610u);
        in_esi = rd32(sp0 - 0x608u);
        g->esp = sp0 - 0x610u;
        wr32(sp0 - 0x60cu, in_edi);
        (void)sp0;
        return 1;
    }
    case 0x1007cbc4u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x614u;
        (void)sp0;
        return 1;
    }
    case 0x1007cbcdu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x614u;
        (void)sp0;
        return 1;
    }
    case 0x1007cbd3u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x618u;
        (void)sp0;
        return 1;
    }
    case 0x1007cbeau:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x628u;
        wr32(sp0 - 0x628u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cbefu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x628u;
        wr32(sp0 - 0x628u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cbf5u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x62cu;
        wr32(sp0 - 0x628u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cbfeu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x610u;
        wr32(sp0 - 0x628u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc04u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x614u;
        wr32(sp0 - 0x628u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc0cu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x61cu;
        wr32(sp0 - 0x628u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc1au:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x618u;
        wr32(sp0 - 0x628u, sp0 - 0x600u);
        wr32(sp0 - 0x618u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc20u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x61cu;
        wr32(sp0 - 0x628u, sp0 - 0x600u);
        wr32(sp0 - 0x618u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc28u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x624u;
        wr32(sp0 - 0x628u, sp0 - 0x600u);
        wr32(sp0 - 0x618u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc35u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x624u;
        wr32(sp0 - 0x628u, sp0 - 0x600u);
        wr32(sp0 - 0x624u, 2u);
        wr32(sp0 - 0x620u, 0u);
        wr32(sp0 - 0x618u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc3bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x628u;
        wr32(sp0 - 0x618u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc48u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x628u;
        wr32(sp0 - 0x618u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc59u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x628u;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x618u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc63u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_edi;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        in_edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x610u;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x618u, sp0 - 0x600u);
        wr32(sp0 - 0x610u, 1u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc69u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x614u;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x618u, sp0 - 0x600u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc76u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x618u;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        (void)sp0;
        return 1;
    }
    case 0x1007cc87u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x618u;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x618u, sp0 - 0x200u);
        (void)sp0;
        return 1;
    }
    case 0x1007cca8u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_610;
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
        loc_610 = rd32(sp0 - 0x610u);
        g->esp = sp0 - 0x60cu;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x400u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    case 0x1007ccc6u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_610;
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
        loc_610 = rd32(sp0 - 0x610u);
        g->esp = sp0 - 0x60cu;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x200u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    case 0x1007ccd0u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_610;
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
        loc_610 = rd32(sp0 - 0x610u);
        g->esp = sp0 - 0x60cu;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x200u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    case 0x1007ccd5u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x60cu;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x200u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    case 0x1007cce5u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_610;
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
        loc_610 = rd32(sp0 - 0x610u);
        g->esp = sp0 - 0x60cu;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x200u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    case 0x1007cceau:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_610;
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
        loc_610 = rd32(sp0 - 0x610u);
        g->esp = sp0 - 0x60cu;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x200u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    case 0x1007cd05u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t esi;
        uint32_t loc_610;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_610 = rd32(sp0 - 0x610u);
        g->esp = sp0 - 0x60cu;
        g->edx = 0u;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x200u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    case 0x1007cd09u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t esi;
        uint32_t loc_610;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_610 = rd32(sp0 - 0x610u);
        g->esp = sp0 - 0x60cu;
        g->edx = 0u;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x200u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    case 0x1007cd1bu:
    {
        unsigned af;
        unsigned cf;
        uint32_t ecx;
        uint32_t edi;
        uint32_t esi;
        uint32_t loc_610;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        ecx = g->ecx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_610 = rd32(sp0 - 0x610u);
        g->esp = sp0 - 0x60cu;
        g->eax = 0u;
        g->edx = 0u;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x200u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    case 0x1007cd1cu:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t esi;
        uint32_t loc_610;
        unsigned of;
        unsigned pf;
        unsigned sf;
        unsigned zf;
        eax = g->eax;
        ecx = g->ecx;
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        loc_610 = rd32(sp0 - 0x610u);
        g->esp = sp0 - 0x610u;
        g->edx = 0u;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x200u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    case 0x1007cd21u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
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
        esi = g->esi;
        edi = g->edi;
        cf = g->cf;
        pf = g->pf;
        af = g->af;
        zf = g->zf;
        sf = g->sf;
        of = g->of;
        g->esp = sp0 - 0x610u;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x200u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    case 0x1007cd24u:
    {
        unsigned af;
        unsigned cf;
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_610;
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
        loc_610 = rd32(sp0 - 0x610u);
        g->esp = sp0 - 0x60cu;
        wr32(sp0 - 0x628u, sp0 - 0x400u);
        wr32(sp0 - 0x620u, sp0 - 0x200u);
        wr32(sp0 - 0x61cu, sp0 - 0x604u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1007cba0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1007cba0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
