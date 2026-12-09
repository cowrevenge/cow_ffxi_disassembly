/* f_0x102ad490 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
uint32_t cow_fn_102ad490(Guest* g)
{
    double d13;
    double d14;
    double d39;
    double d43;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 132u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102ad4a5u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); g->ebp = rd32(sp0 - 0x60u); g->edi = rd32(sp0 - 0x64u); goto E_102ad4a5;
    case 0x102ad4b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); g->ebp = rd32(sp0 - 0x60u); g->edi = rd32(sp0 - 0x64u); goto E_102ad4b0;
    case 0x102ad4bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); loc_40 = rd32(sp0 - 0x40u); g->ebp = rd32(sp0 - 0x60u); g->edi = rd32(sp0 - 0x64u); goto E_102ad4bb;
    case 0x102ad4cfu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; loc_68 = rd32(sp0 - 0x68u); goto E_102ad4cf;
    case 0x102ad4d9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; goto E_102ad4d9;
    case 0x102ad4e3u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); loc_40 = rd32(sp0 - 0x40u); g->ebp = rd32(sp0 - 0x60u); g->edi = rd32(sp0 - 0x64u); goto E_102ad4e3;
    case 0x102ad4eeu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); loc_50 = rd32(sp0 - 0x50u); loc_40 = rd32(sp0 - 0x40u); g->ebp = rd32(sp0 - 0x60u); g->edi = rd32(sp0 - 0x64u); goto E_102ad4ee;
    case 0x102ad502u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; loc_68 = rd32(sp0 - 0x68u); goto E_102ad502;
    case 0x102ad50cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; goto E_102ad50c;
    case 0x102ad516u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); in_ebx = rd32(sp0 - 0x5cu); loc_50 = rd32(sp0 - 0x50u); loc_40 = rd32(sp0 - 0x40u); g->ebp = rd32(sp0 - 0x60u); g->ebx = rd32(sp0 - 0x5cu); g->edi = rd32(sp0 - 0x64u); goto E_102ad516;
    case 0x102ad52bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); in_ebx = rd32(sp0 - 0x5cu); loc_50 = rd32(sp0 - 0x50u); loc_40 = rd32(sp0 - 0x40u); g->ebp = rd32(sp0 - 0x60u); g->ebx = rd32(sp0 - 0x5cu); g->edi = rd32(sp0 - 0x64u); goto E_102ad52b;
    case 0x102ad53eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); in_ebx = rd32(sp0 - 0x5cu); loc_50 = rd32(sp0 - 0x50u); loc_40 = rd32(sp0 - 0x40u); g->ebp = rd32(sp0 - 0x60u); g->ebx = rd32(sp0 - 0x5cu); g->edi = rd32(sp0 - 0x64u); goto E_102ad53e;
    case 0x102ad54du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); in_ebx = rd32(sp0 - 0x5cu); loc_50 = rd32(sp0 - 0x50u); loc_40 = rd32(sp0 - 0x40u); g->ebp = rd32(sp0 - 0x60u); g->ebx = rd32(sp0 - 0x5cu); g->edi = rd32(sp0 - 0x64u); goto E_102ad54d;
    case 0x102ad552u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); in_ebx = rd32(sp0 - 0x5cu); loc_50 = rd32(sp0 - 0x50u); loc_40 = rd32(sp0 - 0x40u); g->ebp = rd32(sp0 - 0x60u); g->ebx = rd32(sp0 - 0x5cu); g->edi = rd32(sp0 - 0x64u); goto E_102ad552;
    case 0x102ad565u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); in_ebx = rd32(sp0 - 0x5cu); loc_50 = rd32(sp0 - 0x50u); loc_40 = rd32(sp0 - 0x40u); g->ebp = rd32(sp0 - 0x60u); g->ebx = rd32(sp0 - 0x5cu); g->edi = rd32(sp0 - 0x64u); goto E_102ad565;
    case 0x102ad568u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); loc_48 = rd32(sp0 - 0x48u); goto E_102ad568;
    case 0x102ad56cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_68 = rd32(sp0 - 0x68u); loc_64 = rd32(sp0 - 0x64u); loc_60 = rd32(sp0 - 0x60u); loc_5c = rd32(sp0 - 0x5cu); loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_48 = rd32(sp0 - 0x48u); loc_40 = rd32(sp0 - 0x40u); goto E_102ad56c;
    case 0x102ad57au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_68 = rd32(sp0 - 0x68u); loc_64 = rd32(sp0 - 0x64u); loc_60 = rd32(sp0 - 0x60u); loc_5c = rd32(sp0 - 0x5cu); loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_40 = rd32(sp0 - 0x40u); goto E_102ad57a;
    case 0x102ad58eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad58e;
    case 0x102ad598u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad598;
    case 0x102ad5a0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_68 = rd32(sp0 - 0x68u); loc_64 = rd32(sp0 - 0x64u); loc_60 = rd32(sp0 - 0x60u); loc_5c = rd32(sp0 - 0x5cu); loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_40 = rd32(sp0 - 0x40u); goto E_102ad5a0;
    case 0x102ad5a5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_68 = rd32(sp0 - 0x68u); loc_64 = rd32(sp0 - 0x64u); loc_60 = rd32(sp0 - 0x60u); loc_5c = rd32(sp0 - 0x5cu); loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_40 = rd32(sp0 - 0x40u); goto E_102ad5a5;
    case 0x102ad5b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad5b9;
    case 0x102ad5c3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad5c3;
    case 0x102ad5cbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_68 = rd32(sp0 - 0x68u); loc_64 = rd32(sp0 - 0x64u); loc_60 = rd32(sp0 - 0x60u); loc_5c = rd32(sp0 - 0x5cu); loc_54 = rd32(sp0 - 0x54u); loc_50 = rd32(sp0 - 0x50u); loc_4c = rd32(sp0 - 0x4cu); loc_48 = rd32(sp0 - 0x48u); loc_40 = rd32(sp0 - 0x40u); goto E_102ad5cb;
    case 0x102ad5e5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad5e5;
    case 0x102ad5f9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad5f9;
    case 0x102ad61bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); goto E_102ad61b;
    case 0x102ad61fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); loc_44 = rd32(sp0 - 0x44u); goto E_102ad61f;
    case 0x102ad64au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad64a;
    case 0x102ad65eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad65e;
    case 0x102ad669u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad669;
    case 0x102ad67bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad67b;
    case 0x102ad690u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad690;
    case 0x102ad6a3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad6a3;
    case 0x102ad6acu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102ad6ac;
    case 0x102ad6b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102ad6b9;
    case 0x102ad6c9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad6c9;
    case 0x102ad6cfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad6cf;
    case 0x102ad6d2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad6d2;
    case 0x102ad6d7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad6d7;
    case 0x102ad6e9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad6e9;
    case 0x102ad6f4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad6f4;
    case 0x102ad704u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_102ad704;
    case 0x102ad73bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); goto E_102ad73b;
    case 0x102ad73fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); goto E_102ad73f;
    case 0x102ad743u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); goto E_102ad743;
    case 0x102ad744u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); goto E_102ad744;
    case 0x102ad756u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_54 = rd32(sp0 - 0x54u); loc_48 = rd32(sp0 - 0x48u); goto E_102ad756;
    case 0x102ad75eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 0x60u); g->ebp = rd32(sp0 - 0x60u); g->edi = rd32(sp0 - 0x64u); goto E_102ad75e;
    case 0x102ad772u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; loc_68 = rd32(sp0 - 0x68u); goto E_102ad772;
    case 0x102ad781u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; goto E_102ad781;
    case 0x102ad784u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; in_esi = g->esi; edi = g->edi; loc_64 = rd32(sp0 - 0x64u); loc_60 = rd32(sp0 - 0x60u); loc_5c = rd32(sp0 - 0x5cu); loc_50 = rd32(sp0 - 0x50u); loc_48 = rd32(sp0 - 0x48u); loc_40 = rd32(sp0 - 0x40u); goto E_102ad784;
    default: break;
    }
#endif

    COW_AT(102ad490)
    wr32(sp0 - 0x5cu, in_ebx);
    wr32(sp0 - 0x60u, in_ebp);
    wr32(sp0 - 0x64u, in_edi);
    if (rd32(rd32(sp0 + 4u) + 0x34u) == 0u)
    {
        eax = rd32(rd32(sp0 + 4u) + 0x34u);
        ecx = rd32(sp0 + 4u);
        edx = in_edx;
        goto L_102ad75e;
    }
    eax = rd32(rd32(sp0 + 4u) + 0x34u);
    ecx = rd32(sp0 + 4u);
    COW_AT(102ad4a5)
    if (rd32(eax + 0x14u) == 0u)
    {
        edx = rd32(eax + 0x14u);
        goto L_102ad75e;
    }
    edx = rd32(eax + 0x14u);
    COW_AT(102ad4b0)
    t1 = rd32(eax + 0x54u);
    wr32(sp0 - 0x40u, t1);
    if (rd32(eax + 0x54u) != 0u)
    {
        edi = t1;
        loc_40 = t1;
        goto L_102ad4e3;
    }
    COW_AT(102ad4bb)
    wr32(sp0 - 0x68u, 0x123u);
    wr32(sp0 - 0x6cu, COW_IMG(0x103bef68u));
    wr32(sp0 - 0x70u, COW_IMG(0x103b379cu));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x64u;
    COW_RET(0x102ad4cfu);
    t2 = cow_cdecl(g, COW_IMG(0x102858b0u), 3, COW_IMG(0x103b379cu), COW_IMG(0x103bef68u), 0x123u);
    t3 = g->ecx;
    t4 = g->edx;
    eax = t2;
    ecx = t3;
    edx = t4;
    COW_AT(102ad4cf)
    wr32(sp0 - 0x74u, COW_IMG(0x103bf050u));
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x6cu;
    COW_RET(0x102ad4d9u);
    t5 = cow_cdecl(g, COW_IMG(0x102858b0u), 2, COW_IMG(0x103bf050u), COW_IMG(0x103b379cu));
    t6 = g->edx;
    eax = t5;
    edx = t6;
    COW_AT(102ad4d9)
    g->ebx = rd32(sp0 - 0x5cu);
    g->esi = in_esi;
    g->edi = rd32(sp0 - 0x64u);
    g->ebp = rd32(sp0 - 0x60u);
    g->edx = edx;
    return eax;
L_102ad4e3: ;
    COW_AT(102ad4e3)
    t7 = rd32(eax + 0x58u);
    wr32(sp0 - 0x50u, t7);
    if (rd32(eax + 0x58u) != 0u)
    {
        eax = t7;
        loc_50 = t7;
        goto L_102ad516;
    }
    eax = t7;
    COW_AT(102ad4ee)
    wr32(sp0 - 0x68u, 0x127u);
    wr32(sp0 - 0x6cu, COW_IMG(0x103bef68u));
    wr32(sp0 - 0x70u, COW_IMG(0x103b379cu));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x64u;
    COW_RET(0x102ad502u);
    t8 = cow_cdecl(g, COW_IMG(0x102858b0u), 3, COW_IMG(0x103b379cu), COW_IMG(0x103bef68u), 0x127u);
    t9 = g->ecx;
    t10 = g->edx;
    eax = t8;
    ecx = t9;
    edx = t10;
    COW_AT(102ad502)
    wr32(sp0 - 0x74u, COW_IMG(0x103bf03cu));
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x6cu;
    COW_RET(0x102ad50cu);
    t11 = cow_cdecl(g, COW_IMG(0x102858b0u), 2, COW_IMG(0x103bf03cu), COW_IMG(0x103b379cu));
    t12 = g->edx;
    eax = t11;
    edx = t12;
    COW_AT(102ad50c)
    g->ebx = rd32(sp0 - 0x5cu);
    g->esi = in_esi;
    g->edi = rd32(sp0 - 0x64u);
    g->ebp = rd32(sp0 - 0x60u);
    g->edx = edx;
    return eax;
L_102ad516: ;
    COW_AT(102ad516)
    d13 = (double)rdf32(sp0 + 8u);
    if (d13 <= rdf64(COW_IMG(0x1032a108u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d13, rdf64(COW_IMG(0x1032a108u)), 0u);
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_edi;
        goto L_102ad784;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d13, rdf64(COW_IMG(0x1032a108u)), 0u);
    COW_AT(102ad52b)
    d14 = (double)rdf32(sp0 + 8u);
    if ((cow_fsw(g, d14, rdf64(COW_IMG(0x1032a100u)), 0u) & 0x100u) != 0u)
    {
    COW_AT(102ad54d)
        wr8(sp0 - 0x55u, 0xffu);
    }
    else
    {
    COW_AT(102ad53e)
        wr32(sp0 + 8u, 0x3f800000u);
        wr8(sp0 - 0x55u, 0u);
    }
    COW_AT(102ad552)
    wr32(sp0 - 0x48u, 0u);
    if ((int32_t)rd32(ecx + 0x44u) <= 0)
    {
        eax = rd32(ecx + 0x44u);
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_edi;
        goto L_102ad784;
    }
    COW_AT(102ad565)
    wr32(sp0 - 0x68u, in_esi);
    ebx = 0u;
    ebp = 0u;
    loc_5c = in_ebx;
    loc_60 = in_ebp;
    loc_64 = in_edi;
    loc_48 = 0u;
    loc_68 = in_esi;
L_102ad56c: ;
    COW_AT(102ad56c)
    t15 = rd32(ebx * 4u + rd32(ecx + 0x48u));
    wr32(sp0 - 0x4cu, t15);
    if (rd32(ebx * 4u + rd32(ecx + 0x48u)) != 0u)
    {
        eax = rd32(ecx + 0x48u);
        esi = t15;
        loc_4c = t15;
    COW_AT(102ad5a0)
        if (esi != 1u)
        {
    COW_AT(102ad5cb)
            t24 = ebp * 0xcu + edi;
            wr32(sp0 - 0x6cu, t24);
            t25 = ebp * 0xcu + edi + 0xcu;
            wr32(sp0 - 0x70u, t25);
            wr32(sp0 - 0x74u, sp0 - 0x24u);
            g->esp = sp0 - 0x68u;
            COW_RET(0x102ad5e5u);
            cow_cdecl(g, COW_IMG(0x102749e0u), 3, sp0 - 0x24u, t25, t24);
    COW_AT(102ad5e5)
            if ((int32_t)(esi - 1u) <= 1)
            {
                eax = esi - 1u;
                ebp = ebp + 1u;
            }
            else
            {
                ebp = ebp + 1u;
    COW_AT(102ad5f9)
                t26 = ebp * 0xcu + edi;
                wr32(sp0 - 0x54u, t26);
                t27 = rd32(sp0 - 0x50u);
                wr32(sp0 - 0x44u, edi - t27);
                eax = edi - t27;
                ebx = 1u;
                esi = ebp * 0xcu + rd32(sp0 - 0x50u) + 4u;
                loc_54 = t26;
                loc_44 = edi - t27;
L_102ad61f: ;
    COW_AT(102ad61f)
                t28 = rd32(esi - 4u);
                wr32(sp0 - 0xcu, t28);
                wr32(sp0 - 8u, rd32(esi));
                t29 = rd32(esi + 4u);
                wr32(sp0 - 4u, t29);
                wr32(sp0 - 0x6cu, loc_54);
                t30 = eax + esi + 8u;
                wr32(sp0 - 0x70u, t30);
                wr32(sp0 - 0x74u, sp0 - 0x30u);
                g->esp = sp0 - 0x68u;
                COW_RET(0x102ad64au);
                cow_cdecl(g, COW_IMG(0x102749e0u), 3, sp0 - 0x30u, t30, loc_54);
                edi = esi - 4u;
    COW_AT(102ad64a)
                wr32(sp0 - 0x78u, sp0 - 0x30u);
                wr32(sp0 - 0x7cu, sp0 - 0x24u);
                wr32(sp0 - 0x80u, sp0 - 0x3cu);
                g->eax = sp0 - 0x24u;
                g->esp = sp0 - 0x74u;
                COW_RET(0x102ad65eu);
                t31 = cow_cdecl(g, COW_IMG(0x102749e0u), 3, sp0 - 0x3cu, sp0 - 0x24u, sp0 - 0x30u);
                eax = t31;
    COW_AT(102ad65e)
                if (rd8(sp0 - 0x55u) != 0u)
                {
    COW_AT(102ad67b)
                    t34 = rd32(sp0 + 8u);
                    wr32(sp0 - 0x6cu, t34);
                    wr32(sp0 - 0x70u, sp0 - 0x3cu);
                    wr32(sp0 - 0x74u, edi);
                    wr32(sp0 - 0x78u, sp0 - 0x18u);
                    g->esp = sp0 - 0x68u;
                    COW_RET(0x102ad690u);
                    cow_cdecl(g, COW_IMG(0x10274a40u), 4, sp0 - 0x18u, edi, sp0 - 0x3cu, t34);
    COW_AT(102ad690)
                    t35 = rd32(sp0 - 0x18u);
                    wr32(edi, t35);
                    t36 = rd32(sp0 - 0x14u);
                    wr32(esi, t36);
                    eax = t36;
                    ecx = rd32(sp0 - 0x10u);
                    edx = t35;
                }
                else
                {
    COW_AT(102ad669)
                    t32 = rd32(sp0 - 0x3cu);
                    wr32(edi, t32);
                    t33 = rd32(sp0 - 0x38u);
                    wr32(esi, t33);
                    eax = t33;
                    ecx = rd32(sp0 - 0x34u);
                    edx = t32;
                }
    COW_AT(102ad6a3)
                wr32(sp0 - 0x6cu, edi);
                wr32(esi + 4u, ecx);
                g->eax = eax;
                g->ecx = ecx;
                g->esp = sp0 - 0x68u;
                COW_RET(0x102ad6acu);
                t37 = cow_cdecl(g, COW_IMG(0x10274910u), 1, rd32(sp0 - 0x6cu));
                t38 = g->ecx;
                d39 = cow_take_float(g);
                eax = t37;
                ecx = t38;
                x0 = d39;
    COW_AT(102ad6ac)
                wr32(sp0 - 0x70u, sp0 - 0xcu);
                wr32(sp0 - 0x74u, edi);
                g->eax = eax;
                g->ecx = ecx;
                g->edx = sp0 - 0xcu;
                g->esp = sp0 - 0x6cu;
                COW_RET(0x102ad6b9u);
                t40 = cow_cdecl(g, COW_IMG(0x10274890u), 2, edi, sp0 - 0xcu);
                t41 = g->ecx;
                t42 = g->edx;
                d43 = cow_take_float(g);
                eax = t40;
                ecx = t41;
                edx = t42;
                x0 = d43;
    COW_AT(102ad6b9)
                if (x0 < (double)rdf32(COW_IMG(0x103295d8u)))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, x0, (double)rdf32(COW_IMG(0x103295d8u)), 0u);
    COW_AT(102ad6c9)
                    wr32(sp0 - 0x6cu, edi);
                    g->esp = sp0 - 0x68u;
                    COW_RET(0x102ad6cfu);
                    cow_cdecl(g, COW_IMG(0x102748f0u), 1, edi);
    COW_AT(102ad6cf)
                }
    COW_AT(102ad6d2)
                if (ebx != 1u)
                {
    COW_AT(102ad6e9)
                    if (ebx == rd32(sp0 - 0x4cu) - 2u)
                    {
    COW_AT(102ad6f4)
                        t46 = rd32(esi + 4u);
                        t47 = rd32(esi);
                        wr32(esi + 8u, rd32(edi));
                        wr32(esi + 0xcu, t47);
                        wr32(esi + 0x10u, t46);
                    }
                }
                else
                {
    COW_AT(102ad6d7)
                    t44 = rd32(esi);
                    t45 = rd32(esi + 4u);
                    wr32(esi - 0x10u, rd32(edi));
                    wr32(esi - 0xcu, t44);
                    wr32(esi - 8u, t45);
                }
    COW_AT(102ad704)
                t48 = rd32(sp0 - 0x28u);
                wr32(sp0 - 0x1cu, t48);
                t49 = rd32(sp0 - 0x30u);
                wr32(sp0 - 0x24u, t49);
                t50 = rd32(sp0 - 0x54u) + 0xcu;
                wr32(sp0 - 0x54u, t50);
                t51 = rd32(sp0 - 0x2cu);
                wr32(sp0 - 0x20u, t51);
                if ((int32_t)(ebx + 1u) < (int32_t)(rd32(sp0 - 0x4cu) - 1u))
                {
                    ebx = ebx + 1u;
                    ebp = ebp + 1u;
                    esi = esi + 0xcu;
                    loc_54 = t50;
                    goto L_102ad61b;
                }
                eax = rd32(sp0 - 0x4cu) - 1u;
                ebp = ebp + 1u;
    COW_AT(102ad73b)
                edi = rd32(sp0 - 0x40u);
            }
    COW_AT(102ad73f)
            ebx = rd32(sp0 - 0x48u);
        }
        else
        {
    COW_AT(102ad5a5)
            wr32(sp0 - 0x6cu, 0x13au);
            wr32(sp0 - 0x70u, COW_IMG(0x103bef68u));
            wr32(sp0 - 0x74u, COW_IMG(0x103b27fcu));
            g->ebx = ebx;
            g->eax = eax;
            g->ecx = ecx;
            g->edx = edx;
            g->esp = sp0 - 0x68u;
            COW_RET(0x102ad5b9u);
            t20 = cow_cdecl(g, COW_IMG(0x102858b0u), 3, COW_IMG(0x103b27fcu), COW_IMG(0x103bef68u), 0x13au);
            t21 = g->ecx;
            t22 = g->edx;
            eax = t20;
            ecx = t21;
            edx = t22;
    COW_AT(102ad5b9)
            wr32(sp0 - 0x78u, COW_IMG(0x103bf0acu));
            g->ebx = ebx;
            g->eax = eax;
            g->esp = sp0 - 0x70u;
            COW_RET(0x102ad5c3u);
            t23 = cow_cdecl(g, COW_IMG(0x102858b0u), 2, COW_IMG(0x103bf0acu), COW_IMG(0x103b27fcu));
            eax = t23;
    COW_AT(102ad5c3)
        }
    COW_AT(102ad743)
        ebp = ebp + 1u;
    }
    else
    {
        eax = rd32(ecx + 0x48u);
    COW_AT(102ad57a)
        wr32(sp0 - 0x6cu, 0x137u);
        wr32(sp0 - 0x70u, COW_IMG(0x103bef68u));
        wr32(sp0 - 0x74u, COW_IMG(0x103b27fcu));
        g->ebx = ebx;
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x68u;
        COW_RET(0x102ad58eu);
        t16 = cow_cdecl(g, COW_IMG(0x102858b0u), 3, COW_IMG(0x103b27fcu), COW_IMG(0x103bef68u), 0x137u);
        t17 = g->ecx;
        t18 = g->edx;
        eax = t16;
        ecx = t17;
        edx = t18;
    COW_AT(102ad58e)
        wr32(sp0 - 0x78u, COW_IMG(0x103bf0c4u));
        g->ebx = ebx;
        g->eax = eax;
        g->esp = sp0 - 0x70u;
        COW_RET(0x102ad598u);
        t19 = cow_cdecl(g, COW_IMG(0x102858b0u), 2, COW_IMG(0x103bf0c4u), COW_IMG(0x103b27fcu));
        eax = t19;
    COW_AT(102ad598)
    }
    COW_AT(102ad744)
    wr32(sp0 - 0x48u, ebx + 1u);
    if ((int32_t)(ebx + 1u) < (int32_t)rd32(rd32(sp0 + 4u) + 0x44u))
    {
        edx = rd32(sp0 + 4u);
        loc_48 = ebx + 1u;
        ebx = ebx + 1u;
        goto L_102ad568;
    }
    edx = rd32(sp0 + 4u);
    COW_AT(102ad756)
    g->ebx = rd32(sp0 - 0x5cu);
    g->esi = rd32(sp0 - 0x68u);
    g->edi = rd32(sp0 - 0x64u);
    g->ebp = rd32(sp0 - 0x60u);
    g->edx = edx;
    return eax;
L_102ad568: ;
    COW_AT(102ad568)
    ecx = rd32(sp0 + 4u);
    loc_5c = rd32(sp0 - 0x5cu);
    loc_60 = rd32(sp0 - 0x60u);
    loc_64 = rd32(sp0 - 0x64u);
    loc_40 = rd32(sp0 - 0x40u);
    loc_50 = rd32(sp0 - 0x50u);
    loc_68 = rd32(sp0 - 0x68u);
    goto L_102ad56c;
L_102ad61b: ;
    COW_AT(102ad61b)
    eax = rd32(sp0 - 0x44u);
    loc_44 = rd32(sp0 - 0x44u);
    goto L_102ad61f;
L_102ad75e: ;
    COW_AT(102ad75e)
    wr32(sp0 - 0x68u, 0x119u);
    wr32(sp0 - 0x6cu, COW_IMG(0x103bef68u));
    wr32(sp0 - 0x70u, COW_IMG(0x103b379cu));
    g->ebx = in_ebx;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x64u;
    COW_RET(0x102ad772u);
    t52 = cow_cdecl(g, COW_IMG(0x102858b0u), 3, COW_IMG(0x103b379cu), COW_IMG(0x103bef68u), 0x119u);
    t53 = g->ecx;
    t54 = g->edx;
    eax = t52;
    ecx = t53;
    edx = t54;
    COW_AT(102ad772)
    wr32(sp0 - 0x74u, COW_IMG(0x103bf090u));
    wr32(sp0 - 0x78u, COW_IMG(0x103beaa4u));
    g->ebx = in_ebx;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x70u;
    COW_RET(0x102ad781u);
    t55 = cow_cdecl(g, COW_IMG(0x102858b0u), 2, COW_IMG(0x103beaa4u), COW_IMG(0x103bf090u));
    t56 = g->edx;
    eax = t55;
    edx = t56;
    COW_AT(102ad781)
    loc_5c = rd32(sp0 - 0x5cu);
    loc_60 = rd32(sp0 - 0x60u);
    loc_64 = rd32(sp0 - 0x64u);
L_102ad784: ;
    COW_AT(102ad784)
    g->ebx = loc_5c;
    g->esi = in_esi;
    g->edi = loc_64;
    g->ebp = loc_60;
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102ad490(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102ad4a5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        g->esp = sp0 - 0x64u;
        wr32(sp0 - 0x5cu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102ad4b0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        g->esp = sp0 - 0x64u;
        wr32(sp0 - 0x5cu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102ad4bbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_40;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x64u;
        wr32(sp0 - 0x5cu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102ad4cfu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_esi;
        uint32_t loc_68;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        loc_68 = rd32(sp0 - 0x68u);
        g->esp = sp0 - 0x70u;
        wr32(sp0 - 0x70u, COW_IMG(0x103b379cu));
        (void)sp0;
        return 1;
    }
    case 0x102ad4d9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x74u;
        (void)sp0;
        return 1;
    }
    case 0x102ad4e3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_40;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x64u;
        wr32(sp0 - 0x5cu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102ad4eeu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_40;
        uint32_t loc_50;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x64u;
        wr32(sp0 - 0x5cu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102ad502u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_esi;
        uint32_t loc_68;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        loc_68 = rd32(sp0 - 0x68u);
        g->esp = sp0 - 0x70u;
        wr32(sp0 - 0x70u, COW_IMG(0x103b379cu));
        (void)sp0;
        return 1;
    }
    case 0x102ad50cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x74u;
        (void)sp0;
        return 1;
    }
    case 0x102ad516u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_40;
        uint32_t loc_50;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        in_ebx = rd32(sp0 - 0x5cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x64u;
        (void)sp0;
        return 1;
    }
    case 0x102ad52bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_40;
        uint32_t loc_50;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        in_ebx = rd32(sp0 - 0x5cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x64u;
        (void)sp0;
        return 1;
    }
    case 0x102ad53eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_40;
        uint32_t loc_50;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        in_ebx = rd32(sp0 - 0x5cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x64u;
        (void)sp0;
        return 1;
    }
    case 0x102ad54du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_40;
        uint32_t loc_50;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        in_ebx = rd32(sp0 - 0x5cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x64u;
        (void)sp0;
        return 1;
    }
    case 0x102ad552u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_40;
        uint32_t loc_50;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        in_ebx = rd32(sp0 - 0x5cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x64u;
        (void)sp0;
        return 1;
    }
    case 0x102ad565u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_40;
        uint32_t loc_50;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        in_ebx = rd32(sp0 - 0x5cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x64u;
        g->ebx = 0u;
        g->ebp = 0u;
        wr32(sp0 - 0x48u, 0u);
        (void)sp0;
        return 1;
    }
    case 0x102ad568u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad56cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_40;
        uint32_t loc_48;
        uint32_t loc_50;
        uint32_t loc_54;
        uint32_t loc_5c;
        uint32_t loc_60;
        uint32_t loc_64;
        uint32_t loc_68;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_68 = rd32(sp0 - 0x68u);
        loc_64 = rd32(sp0 - 0x64u);
        loc_60 = rd32(sp0 - 0x60u);
        loc_5c = rd32(sp0 - 0x5cu);
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_48 = rd32(sp0 - 0x48u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad57au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_40;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        uint32_t loc_5c;
        uint32_t loc_60;
        uint32_t loc_64;
        uint32_t loc_68;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_68 = rd32(sp0 - 0x68u);
        loc_64 = rd32(sp0 - 0x64u);
        loc_60 = rd32(sp0 - 0x60u);
        loc_5c = rd32(sp0 - 0x5cu);
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad58eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x74u;
        wr32(sp0 - 0x74u, COW_IMG(0x103b27fcu));
        (void)sp0;
        return 1;
    }
    case 0x102ad598u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102ad5a0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_40;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        uint32_t loc_5c;
        uint32_t loc_60;
        uint32_t loc_64;
        uint32_t loc_68;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_68 = rd32(sp0 - 0x68u);
        loc_64 = rd32(sp0 - 0x64u);
        loc_60 = rd32(sp0 - 0x60u);
        loc_5c = rd32(sp0 - 0x5cu);
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad5a5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_40;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        uint32_t loc_5c;
        uint32_t loc_60;
        uint32_t loc_64;
        uint32_t loc_68;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_68 = rd32(sp0 - 0x68u);
        loc_64 = rd32(sp0 - 0x64u);
        loc_60 = rd32(sp0 - 0x60u);
        loc_5c = rd32(sp0 - 0x5cu);
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad5b9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x74u;
        wr32(sp0 - 0x74u, COW_IMG(0x103b27fcu));
        (void)sp0;
        return 1;
    }
    case 0x102ad5c3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102ad5cbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_40;
        uint32_t loc_48;
        uint32_t loc_4c;
        uint32_t loc_50;
        uint32_t loc_54;
        uint32_t loc_5c;
        uint32_t loc_60;
        uint32_t loc_64;
        uint32_t loc_68;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_68 = rd32(sp0 - 0x68u);
        loc_64 = rd32(sp0 - 0x64u);
        loc_60 = rd32(sp0 - 0x60u);
        loc_5c = rd32(sp0 - 0x5cu);
        loc_54 = rd32(sp0 - 0x54u);
        loc_50 = rd32(sp0 - 0x50u);
        loc_4c = rd32(sp0 - 0x4cu);
        loc_48 = rd32(sp0 - 0x48u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad5e5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x74u;
        wr32(sp0 - 0x74u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x102ad5f9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x68u;
        g->ebx = 1u;
        wr32(sp0 - 0x74u, sp0 - 0x24u);
        (void)sp0;
        return 1;
    }
    case 0x102ad61bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad61fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_44;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_44 = rd32(sp0 - 0x44u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad64au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x74u;
        wr32(sp0 - 0x74u, sp0 - 0x30u);
        (void)sp0;
        return 1;
    }
    case 0x102ad65eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x80u;
        wr32(sp0 - 0x80u, sp0 - 0x3cu);
        wr32(sp0 - 0x7cu, sp0 - 0x24u);
        wr32(sp0 - 0x78u, sp0 - 0x30u);
        wr32(sp0 - 0x74u, sp0 - 0x30u);
        (void)sp0;
        return 1;
    }
    case 0x102ad669u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x68u;
        wr32(sp0 - 0x80u, sp0 - 0x3cu);
        wr32(sp0 - 0x7cu, sp0 - 0x24u);
        wr32(sp0 - 0x78u, sp0 - 0x30u);
        wr32(sp0 - 0x74u, sp0 - 0x30u);
        (void)sp0;
        return 1;
    }
    case 0x102ad67bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x68u;
        wr32(sp0 - 0x80u, sp0 - 0x3cu);
        wr32(sp0 - 0x7cu, sp0 - 0x24u);
        wr32(sp0 - 0x78u, sp0 - 0x30u);
        wr32(sp0 - 0x74u, sp0 - 0x30u);
        (void)sp0;
        return 1;
    }
    case 0x102ad690u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x78u;
        wr32(sp0 - 0x80u, sp0 - 0x3cu);
        wr32(sp0 - 0x7cu, sp0 - 0x24u);
        wr32(sp0 - 0x78u, sp0 - 0x18u);
        wr32(sp0 - 0x70u, sp0 - 0x3cu);
        (void)sp0;
        return 1;
    }
    case 0x102ad6a3u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad6acu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x6cu;
        (void)sp0;
        return 1;
    }
    case 0x102ad6b9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0x74u;
        wr32(sp0 - 0x70u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102ad6c9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x68u;
        wr32(sp0 - 0x70u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102ad6cfu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x6cu;
        wr32(sp0 - 0x70u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102ad6d2u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x68u;
        wr32(sp0 - 0x70u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102ad6d7u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x68u;
        wr32(sp0 - 0x70u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102ad6e9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x68u;
        wr32(sp0 - 0x70u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102ad6f4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x68u;
        wr32(sp0 - 0x70u, sp0 - 0xcu);
        (void)sp0;
        return 1;
    }
    case 0x102ad704u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad73bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad73fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad743u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad744u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad756u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_54;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_54 = rd32(sp0 - 0x54u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0x68u;
        (void)sp0;
        return 1;
    }
    case 0x102ad75eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 0x60u);
        g->esp = sp0 - 0x64u;
        wr32(sp0 - 0x5cu, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102ad772u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_esi;
        uint32_t loc_68;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        loc_68 = rd32(sp0 - 0x68u);
        g->esp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102ad781u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x78u;
        (void)sp0;
        return 1;
    }
    case 0x102ad784u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_esi;
        uint32_t loc_40;
        uint32_t loc_48;
        uint32_t loc_50;
        uint32_t loc_5c;
        uint32_t loc_60;
        uint32_t loc_64;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        in_esi = g->esi;
        edi = g->edi;
        loc_64 = rd32(sp0 - 0x64u);
        loc_60 = rd32(sp0 - 0x60u);
        loc_5c = rd32(sp0 - 0x5cu);
        loc_50 = rd32(sp0 - 0x50u);
        loc_48 = rd32(sp0 - 0x48u);
        loc_40 = rd32(sp0 - 0x40u);
        g->esp = sp0 - 0x64u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102ad490(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102ad490(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
