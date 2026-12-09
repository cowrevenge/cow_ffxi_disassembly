/* f_0x1016e930 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=3 */
uint32_t cow_fn_1016e930(Guest* g)
{
    double d10;
    double d11;
    double d12;
    double d16;
    double d17;
    double d19;
    double d24;
    double d25;
    double d27;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d42;
    double d50;
    double d51;
    double d52;
    double d53;
    double d57;
    double d58;
    double d59;
    double d60;
    double d7;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d9;
    double d90;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_48;
    uint32_t loc_a4;
    uint32_t loc_ac;
    uint32_t loc_b0;
    uint32_t loc_b4;
    uint32_t loc_bc;
    uint32_t loc_c4;
    double loc_c8_f;
    uint32_t loc_cc;
    uint32_t loc_d0;
    uint32_t loc_d8;
    double loc_dc_f;
    uint32_t loc_e0;
    uint32_t loc_e4;
    uint32_t t1;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t26;
    uint32_t t28;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t6;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t70;
    uint32_t t71;
    uint32_t t77;
    uint32_t t8;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    double x0;
    double x1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 268u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1016e9b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0xf4u); in_esi = rd32(sp0 - 0xf0u); in_ebp = rd32(sp0 - 0xecu); in_ebx = rd32(sp0 - 0xe8u); loc_e0 = rd32(sp0 - 0xe0u); loc_dc_f = rdf32(sp0 - 0xdcu); loc_d8 = rd32(sp0 - 0xd8u); loc_cc = rd32(sp0 - 0xccu); loc_c8_f = rdf32(sp0 - 0xc8u); loc_c4 = rd32(sp0 - 0xc4u); g->ebp = rd32(sp0 - 0xecu); g->ebx = rd32(sp0 - 0xe8u); g->edi = rd32(sp0 - 0xf4u); g->esi = rd32(sp0 - 0xf0u); goto E_1016e9b9;
    case 0x1016e9c7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0xf4u); in_esi = rd32(sp0 - 0xf0u); in_ebp = rd32(sp0 - 0xecu); in_ebx = rd32(sp0 - 0xe8u); loc_e0 = rd32(sp0 - 0xe0u); loc_dc_f = rdf32(sp0 - 0xdcu); loc_d8 = rd32(sp0 - 0xd8u); loc_cc = rd32(sp0 - 0xccu); loc_c8_f = rdf32(sp0 - 0xc8u); loc_c4 = rd32(sp0 - 0xc4u); g->ebp = rd32(sp0 - 0xecu); g->ebx = rd32(sp0 - 0xe8u); g->edi = rd32(sp0 - 0xf4u); g->esi = rd32(sp0 - 0xf0u); goto E_1016e9c7;
    case 0x1016e9d6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0xf4u); in_esi = rd32(sp0 - 0xf0u); in_ebp = rd32(sp0 - 0xecu); in_ebx = rd32(sp0 - 0xe8u); loc_e0 = rd32(sp0 - 0xe0u); loc_dc_f = rdf32(sp0 - 0xdcu); loc_d8 = rd32(sp0 - 0xd8u); loc_cc = rd32(sp0 - 0xccu); loc_c8_f = rdf32(sp0 - 0xc8u); loc_c4 = rd32(sp0 - 0xc4u); g->ebp = rd32(sp0 - 0xecu); g->ebx = rd32(sp0 - 0xe8u); g->edi = rd32(sp0 - 0xf4u); g->esi = rd32(sp0 - 0xf0u); goto E_1016e9d6;
    case 0x1016e9e5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0xf4u); in_esi = rd32(sp0 - 0xf0u); in_ebp = rd32(sp0 - 0xecu); in_ebx = rd32(sp0 - 0xe8u); loc_e0 = rd32(sp0 - 0xe0u); loc_dc_f = rdf32(sp0 - 0xdcu); loc_d8 = rd32(sp0 - 0xd8u); loc_cc = rd32(sp0 - 0xccu); loc_c8_f = rdf32(sp0 - 0xc8u); loc_c4 = rd32(sp0 - 0xc4u); g->ebp = rd32(sp0 - 0xecu); g->ebx = rd32(sp0 - 0xe8u); g->edi = rd32(sp0 - 0xf4u); g->esi = rd32(sp0 - 0xf0u); goto E_1016e9e5;
    case 0x1016e9f5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0xf4u); in_esi = rd32(sp0 - 0xf0u); in_ebp = rd32(sp0 - 0xecu); in_ebx = rd32(sp0 - 0xe8u); loc_e0 = rd32(sp0 - 0xe0u); loc_dc_f = rdf32(sp0 - 0xdcu); loc_d8 = rd32(sp0 - 0xd8u); loc_cc = rd32(sp0 - 0xccu); loc_c8_f = rdf32(sp0 - 0xc8u); loc_c4 = rd32(sp0 - 0xc4u); g->ebp = rd32(sp0 - 0xecu); g->ebx = rd32(sp0 - 0xe8u); g->edi = rd32(sp0 - 0xf4u); g->esi = rd32(sp0 - 0xf0u); goto E_1016e9f5;
    case 0x1016ea40u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; goto E_1016ea40;
    case 0x1016eb6fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016eb6f;
    case 0x1016eb79u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016eb79;
    case 0x1016eb81u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_1016eb81;
    case 0x1016ebf4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ebf4;
    case 0x1016ebfeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ebfe;
    case 0x1016ec09u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ec09;
    case 0x1016ec1bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ec1b;
    case 0x1016ec23u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ec23;
    case 0x1016ec2cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ec2c;
    case 0x1016ec36u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ec36;
    case 0x1016ec3du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ec3d;
    case 0x1016ec43u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ec43;
    case 0x1016ec4eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_bc = rd32(sp0 - 0xbcu); goto E_1016ec4e;
    case 0x1016ec52u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_bc = rd32(sp0 - 0xbcu); goto E_1016ec52;
    case 0x1016ec59u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_bc = rd32(sp0 - 0xbcu); goto E_1016ec59;
    case 0x1016ec5fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_bc = rd32(sp0 - 0xbcu); goto E_1016ec5f;
    case 0x1016ec6au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ec6a;
    case 0x1016ec6eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ec6e;
    case 0x1016ec75u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ec75;
    case 0x1016ec7cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ec7c;
    case 0x1016ec84u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ec84;
    case 0x1016ec86u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ec86;
    case 0x1016ec8bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ec8b;
    case 0x1016ec92u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ec92;
    case 0x1016ec98u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1016ec98;
    case 0x1016eca3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_bc = rd32(sp0 - 0xbcu); goto E_1016eca3;
    case 0x1016eca7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_bc = rd32(sp0 - 0xbcu); goto E_1016eca7;
    case 0x1016ecaeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_bc = rd32(sp0 - 0xbcu); goto E_1016ecae;
    case 0x1016ecb4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_bc = rd32(sp0 - 0xbcu); goto E_1016ecb4;
    case 0x1016ecbfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ecbf;
    case 0x1016ecc3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ecc3;
    case 0x1016eccau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ecca;
    case 0x1016ecceu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ecce;
    case 0x1016ecd6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ecd6;
    case 0x1016ecd8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ecd8;
    case 0x1016ecd9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ecd9;
    case 0x1016ecddu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ecdd;
    case 0x1016ece1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ece1;
    case 0x1016ece9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016ece9;
    case 0x1016ecebu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; self = g->esi; edi = g->edi; loc_d0 = rd32(sp0 - 0xd0u); loc_bc = rd32(sp0 - 0xbcu); goto E_1016eceb;
    case 0x1016ecf6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ecf6;
    case 0x1016ed02u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ed02;
    case 0x1016ed16u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ed16;
    case 0x1016ed36u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ed36;
    case 0x1016ed50u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ed50;
    case 0x1016ed5cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ed5c;
    case 0x1016ed6bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ed6b;
    case 0x1016ed6fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ed6f;
    case 0x1016ed76u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ed76;
    case 0x1016ed85u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ed85;
    case 0x1016ed9bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ed9b;
    case 0x1016edacu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016edac;
    case 0x1016edbdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016edbd;
    case 0x1016edc5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016edc5;
    case 0x1016edcbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016edcb;
    case 0x1016ede1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ede1;
    case 0x1016ede9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ede9;
    case 0x1016edf5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016edf5;
    case 0x1016ee0bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ee0b;
    case 0x1016ee1eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ee1e;
    case 0x1016ee22u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ee22;
    case 0x1016ee2du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ee2d;
    case 0x1016ee3au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ee3a;
    case 0x1016ee50u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ee50;
    case 0x1016ee61u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ee61;
    case 0x1016ee72u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ee72;
    case 0x1016ee7au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ee7a;
    case 0x1016ee80u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ee80;
    case 0x1016ee96u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ee96;
    case 0x1016eea2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016eea2;
    case 0x1016eebcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016eebc;
    case 0x1016eecau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016eeca;
    case 0x1016eedfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016eedf;
    case 0x1016eef4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016eef4;
    case 0x1016ef02u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016ef02;
    case 0x1016ef07u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ef07;
    case 0x1016ef0fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ef0f;
    case 0x1016ef14u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ef14;
    case 0x1016ef1eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ef1e;
    case 0x1016ef22u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ef22;
    case 0x1016ef2eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ef2e;
    case 0x1016ef36u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ef36;
    case 0x1016ef3eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ef3e;
    case 0x1016ef55u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ef55;
    case 0x1016ef6fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016ef6f;
    case 0x1016efa4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016efa4;
    case 0x1016f01au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016f01a;
    case 0x1016f03eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016f03e;
    case 0x1016f045u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016f045;
    case 0x1016f04fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016f04f;
    case 0x1016f051u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016f051;
    case 0x1016f055u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_e4 = rd32(sp0 - 0xe4u); loc_b4 = rd32(sp0 - 0xb4u); loc_b0 = rd32(sp0 - 0xb0u); loc_ac = rd32(sp0 - 0xacu); loc_a4 = rd32(sp0 - 0xa4u); loc_48 = rd32(sp0 - 0x48u); goto E_1016f055;
    case 0x1016f066u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016f066;
    case 0x1016f071u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016f071;
    case 0x1016f0a6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016f0a6;
    case 0x1016f0d0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1016f0d0;
    default: break;
    }
#endif

    COW_AT(1016e930)
    wr32(sp0 - 0xe8u, in_ebx);
    wr32(sp0 - 0xecu, in_ebp);
    wr32(sp0 - 0xf0u, in_esi);
    t1 = rd32(rd32(sp0 + 4u));
    wr32(sp0 - 0xccu, t1);
    wr32(sp0 - 0xf4u, in_edi);
    t2 = rd32(rd32(sp0 + 4u) + 4u);
    wr32(sp0 - 0xc8u, t2);
    d3 = fr(g, cow_bits2f(t2) - (double)rdf32(COW_IMG(0x10329a08u)));
    wr32(sp0 - 0xd4u, self);
    t4 = rd32(rd32(sp0 + 4u) + 8u);
    wr32(sp0 - 0xc4u, t4);
    t5 = rd32(rd32(sp0 + 8u) + 4u);
    wr32(sp0 - 0xdcu, t5);
    t6 = rd32(rd32(sp0 + 8u));
    wr32(sp0 - 0xe0u, t6);
    wrf32(sp0 - 0xc8u, (float)(double)(float)d3);
    d7 = fr(g, cow_bits2f(t5) - (double)rdf32(COW_IMG(0x10329a08u)));
    wr32(sp0 - 0xa0u, 0u);
    t8 = rd32(rd32(sp0 + 8u) + 8u);
    wr32(sp0 - 0xd8u, t8);
    wr32(sp0 - 0x9cu, 0xbf800000u);
    wr32(sp0 - 0x98u, 0u);
    wrf32(sp0 - 0xdcu, (float)(double)(float)d7);
    if ((double)(float)d3 != (double)(float)d7)
    {
        eax = (t5 & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)(float)d3, (double)(float)d7, 0u);
        loc_cc = t1;
        loc_c8_f = (double)(float)d3;
        loc_c4 = t4;
        loc_dc_f = (double)(float)d7;
        loc_e0 = t6;
        loc_d8 = t8;
    }
    else
    {
        eax = (t5 & 0xffff0000u) | (uint16_t)cow_fsw(g, (double)(float)d3, (double)(float)d7, 0u);
        loc_cc = t1;
        loc_c8_f = (double)(float)d3;
        loc_c4 = t4;
        loc_dc_f = (double)(float)d7;
        loc_e0 = t6;
        loc_d8 = t8;
    COW_AT(1016e9b9)
        d9 = fr(g, loc_dc_f + (double)rdf32(COW_IMG(0x1032a22cu)));
        wrf32(sp0 - 0xdcu, (float)(double)(float)d9);
        loc_dc_f = (double)(float)d9;
    }
    COW_AT(1016e9c7)
    if (cow_bits2f(loc_cc) == cow_bits2f(loc_e0))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, cow_bits2f(loc_cc), cow_bits2f(loc_e0), 0u);
    COW_AT(1016e9d6)
        if (cow_bits2f(loc_c4) == cow_bits2f(loc_d8))
        {
    COW_AT(1016e9e5)
            wr32(sp0 - 0x9cu, 0u);
            wr32(sp0 - 0x98u, 0x3f800000u);
        }
    }
    COW_AT(1016e9f5)
    wr32(sp0 - 0xf8u, sp0 - 0xa0u);
    wr32(sp0 - 0xfcu, sp0 - 0x44u);
    d10 = (double)(float)fr(g, cow_bits2f(loc_e0) - cow_bits2f(loc_cc));
    wrf32(sp0 - 0x44u, (float)d10);
    wr32(sp0 - 0x100u, sp0 - 0xccu);
    wr32(sp0 - 0x104u, sp0 - 0x88u);
    d11 = (double)(float)fr(g, loc_dc_f - loc_c8_f);
    wrf32(sp0 - 0x40u, (float)d11);
    d12 = (double)(float)fr(g, cow_bits2f(loc_d8) - cow_bits2f(loc_c4));
    wrf32(sp0 - 0x3cu, (float)d12);
    g->esp = sp0 - 0xf4u;
    COW_RET(0x1016ea40u);
    cow_stdcall(g, COW_IMG(0x1016fa20u), 4, sp0 - 0x88u, sp0 - 0xccu, sp0 - 0x44u, sp0 - 0xa0u);
    COW_AT(1016ea40)
    t13 = rd32(sp0 - 0x88u);
    t14 = rd32(sp0 - 0x78u);
    t15 = rd32(sp0 - 0x68u);
    d16 = fr(g, cow_fmul_m((double)rdf32(sp0 - 0x84u), sp0 - 0x54u));
    d17 = fr(g, cow_fmul_m((double)rdf32(sp0 - 0x80u), sp0 - 0x50u));
    wr32(self + 0x3416cu, t13);
    t18 = rd32(sp0 - 0x84u);
    d19 = fr(g, cow_fmul_m((double)rdf32(sp0 - 0x58u), sp0 - 0x88u));
    wr32(self + 0x34170u, t14);
    t20 = rd32(sp0 - 0x74u);
    wr32(self + 0x3417cu, t18);
    t21 = rd32(sp0 - 0x80u);
    wr32(self + 0x34174u, t15);
    t22 = rd32(sp0 - 0x64u);
    wr32(self + 0x3418cu, t21);
    wrf32(self + 0x3419cu, (float)-fr(g, cow_faddp(fr(g, cow_faddp(d17, d16)), d19)));
    t23 = rd32(sp0 - 0x4cu);
    d24 = fr(g, cow_fmul_m((double)rdf32(sp0 - 0x74u), sp0 - 0x54u));
    d25 = fr(g, cow_fmul_m((double)rdf32(sp0 - 0x70u), sp0 - 0x50u));
    wr32(self + 0x34180u, t20);
    t26 = rd32(sp0 - 0x70u);
    wr32(self + 0x341a8u, t23);
    d27 = fr(g, cow_fmul_m((double)rdf32(sp0 - 0x78u), sp0 - 0x58u));
    wr32(self + 0x34184u, t22);
    t28 = rd32(sp0 - 0x60u);
    wr32(self + 0x34190u, t26);
    wr32(self + 0x34178u, 0u);
    wr32(self + 0x34188u, 0u);
    wr32(self + 0x34194u, t28);
    wr32(self + 0x34198u, 0u);
    wrf32(self + 0x341a0u, (float)-fr(g, cow_faddp(fr(g, cow_faddp(d25, d24)), d27)));
    d29 = fr(g, cow_faddp(fr(g, cow_faddp(fr(g, cow_fmul_m((double)rdf32(sp0 - 0x60u), sp0 - 0x50u)), fr(g, cow_fmul_m((double)rdf32(sp0 - 0x64u), sp0 - 0x54u)))), fr(g, cow_fmul_m((double)rdf32(sp0 - 0x68u), sp0 - 0x58u))));
    wrf32(self + 0x341a4u, (float)-d29);
    d30 = (double)rdf32(sp0 - 0xc8u);
    d31 = (double)rdf32(sp0 - 0xdcu);
    if (!(d30 < d31))
    {
        eax = (t23 & 0xffff0000u) | (uint16_t)cow_fsw(g, d30, d31, 0u);
        ecx = t26;
        edx = t28;
    COW_AT(1016eb79)
        x1 = (double)rdf32(sp0 - 0xc8u);
        x0 = (double)rdf32(sp0 - 0xdcu);
    }
    else
    {
        eax = (t23 & 0xffff0000u) | (uint16_t)cow_fsw(g, d30, d31, 0u);
        ecx = t26;
        edx = t28;
    COW_AT(1016eb6f)
        x1 = (double)rdf32(sp0 - 0xdcu);
        x0 = (double)rdf32(sp0 - 0xc8u);
    }
    COW_AT(1016eb81)
    d32 = fr(g, x0 - (double)rdf32(COW_IMG(0x10329a08u)));
    wr8(self + 0x34128u, 0u);
    wr32(sp0 - 0x94u, 0x3f000000u);
    wr32(sp0 - 0x90u, 0x3f000000u);
    wrf32(sp0 - 0xb8u, (float)(double)(float)d32);
    d33 = fr(g, x1 + (double)rdf32(COW_IMG(0x10329a08u)));
    wrf32(sp0 - 0xa8u, (float)(double)(float)d33);
    d34 = fr(g, (double)rdf32(sp0 - 0xc4u) - (double)rdf32(sp0 - 0xd8u));
    d35 = fr(g, (double)rdf32(sp0 - 0xc8u) - (double)rdf32(sp0 - 0xdcu));
    d36 = fr(g, (double)rdf32(sp0 - 0xccu) - (double)rdf32(sp0 - 0xe0u));
    d37 = (double)(float)fr(g, sqrt(fr(g, cow_faddp(fr(g, cow_faddp(fr(g, d34 * d34), fr(g, d35 * d35))), fr(g, d36 * d36)))));
    wrf32(sp0 - 0x8cu, (float)d37);
    g->ecx = ecx;
    g->edx = edx;
    d38 = fr(g, cow_fmul_m(fr(g, (double)rdf32(sp0 - 0xccu) + (double)rdf32(self + 0x40u)), COW_IMG(0x10329ce4u)));
    fpush(g, d38);
    g->esp = sp0 - 0xf4u;
    COW_RET(0x1016ebf4u);
    t39 = cow_call_regs(g, COW_IMG(0x10311c6cu), eax, g->ecx, g->edx, 1, 0);
    t40 = g->ecx;
    t41 = g->edx;
    eax = t39;
    ecx = t40;
    edx = t41;
    COW_AT(1016ebf4)
    if ((int32_t)eax < 0) goto L_1016f0d0;
    edi = eax;
    COW_AT(1016ebfe)
    if ((int32_t)edi >= (int32_t)rd32(self + 0x48u)) goto L_1016f0d0;
    ebx = rd32(self + 0x48u);
    COW_AT(1016ec09)
    g->ecx = ecx;
    d42 = fr(g, cow_fmul_m(fr(g, (double)rdf32(sp0 - 0xc4u) + (double)rdf32(self + 0x44u)), COW_IMG(0x10329ce4u)));
    fpush(g, d42);
    g->esp = sp0 - 0xf4u;
    COW_RET(0x1016ec1bu);
    t43 = cow_call_regs(g, COW_IMG(0x10311c6cu), eax, g->ecx, g->edx, 1, 0);
    t44 = g->ecx;
    eax = t43;
    ecx = t44;
    COW_AT(1016ec1b)
    if ((int32_t)eax < 0) goto L_1016f0d0;
    COW_AT(1016ec23)
    if ((int32_t)eax >= (int32_t)rd32(self + 0x4cu)) goto L_1016f0d0;
    COW_AT(1016ec2c)
    if (rd8(self + 0x34139u) == 0u)
    {
    COW_AT(1016ec8b)
        if ((int32_t)(edi - 1u) >= 0)
        {
            ecx = edi - 1u;
    COW_AT(1016ec98)
            wr32(sp0 - 0xbcu, ebx - 1u);
            if ((int32_t)ecx > (int32_t)(ebx - 1u))
            {
                loc_bc = ebx - 1u;
            }
            else
            {
    COW_AT(1016eca3)
                wr32(sp0 - 0xbcu, ecx);
                loc_bc = ecx;
            }
        }
        else
        {
    COW_AT(1016ec92)
            wr32(sp0 - 0xbcu, 0u);
            loc_bc = 0u;
        }
    COW_AT(1016eca7)
        if ((int32_t)(edi + 1u) >= 0)
        {
            ecx = edi + 1u;
    COW_AT(1016ecb4)
            wr32(sp0 - 0xd0u, ebx - 1u);
            if ((int32_t)ecx > (int32_t)(ebx - 1u))
            {
                loc_d0 = ebx - 1u;
            }
            else
            {
    COW_AT(1016ecbf)
                wr32(sp0 - 0xd0u, ecx);
                loc_d0 = ecx;
            }
        }
        else
        {
    COW_AT(1016ecae)
            wr32(sp0 - 0xd0u, 0u);
            loc_d0 = 0u;
        }
    COW_AT(1016ecc3)
        if ((int32_t)(eax - 1u) >= 0)
        {
            ecx = eax - 1u;
    COW_AT(1016ecce)
            if ((int32_t)ecx > (int32_t)(rd32(self + 0x4cu) - 1u))
            {
                edx = rd32(self + 0x4cu) - 1u;
            }
            else
            {
    COW_AT(1016ecd6)
                edx = ecx;
            }
        }
        else
        {
    COW_AT(1016ecca)
            edx = 0u;
        }
    COW_AT(1016ecd8)
        eax = eax + 1u;
    }
    else
    {
    COW_AT(1016ec36)
        if ((int32_t)(edi - 2u) >= 0)
        {
            ecx = edi - 2u;
    COW_AT(1016ec43)
            wr32(sp0 - 0xbcu, ebx - 1u);
            if ((int32_t)ecx > (int32_t)(ebx - 1u))
            {
                loc_bc = ebx - 1u;
            }
            else
            {
    COW_AT(1016ec4e)
                wr32(sp0 - 0xbcu, ecx);
                loc_bc = ecx;
            }
        }
        else
        {
    COW_AT(1016ec3d)
            wr32(sp0 - 0xbcu, 0u);
            loc_bc = 0u;
        }
    COW_AT(1016ec52)
        if ((int32_t)(edi + 2u) >= 0)
        {
            ecx = edi + 2u;
    COW_AT(1016ec5f)
            wr32(sp0 - 0xd0u, ebx - 1u);
            if ((int32_t)ecx > (int32_t)(ebx - 1u))
            {
                loc_d0 = ebx - 1u;
            }
            else
            {
    COW_AT(1016ec6a)
                wr32(sp0 - 0xd0u, ecx);
                loc_d0 = ecx;
            }
        }
        else
        {
    COW_AT(1016ec59)
            wr32(sp0 - 0xd0u, 0u);
            loc_d0 = 0u;
        }
    COW_AT(1016ec6e)
        if ((int32_t)(eax - 2u) >= 0)
        {
            ecx = eax - 2u;
    COW_AT(1016ec7c)
            if ((int32_t)ecx > (int32_t)(rd32(self + 0x4cu) - 1u))
            {
                edx = rd32(self + 0x4cu) - 1u;
            }
            else
            {
    COW_AT(1016ec84)
                edx = ecx;
            }
    COW_AT(1016ec86)
            eax = eax + 2u;
        }
        else
        {
    COW_AT(1016ec75)
            eax = eax + 2u;
            edx = 0u;
        }
    }
    COW_AT(1016ecd9)
    if ((int32_t)eax >= 0)
    {
    COW_AT(1016ece1)
        if ((int32_t)eax > (int32_t)(rd32(self + 0x4cu) - 1u))
        {
            ecx = rd32(self + 0x4cu) - 1u;
    COW_AT(1016ece9)
            eax = ecx;
        }
    }
    else
    {
    COW_AT(1016ecdd)
        eax = 0u;
    }
    COW_AT(1016eceb)
    wr32(sp0 - 0xc0u, eax);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0xf4u;
    COW_RET(0x1016ecf6u);
    t45 = cow_thiscall(g, COW_IMG(0x1016c5c0u), self, 0);
    t46 = g->edx;
    eax = t45;
    edx = t46;
    COW_AT(1016ecf6)
    wr32(sp0 - 0xacu, edx);
    if ((int32_t)edx > (int32_t)eax) goto L_1016eef4;
    loc_ac = edx;
L_1016ed02: ;
    COW_AT(1016ed02)
    t47 = rd32(sp0 - 0xbcu);
    wr32(sp0 - 0xb0u, t47);
    if ((int32_t)rd32(sp0 - 0xbcu) > (int32_t)rd32(sp0 - 0xd0u)) goto L_1016eedf;
    loc_b0 = t47;
L_1016ed16: ;
    COW_AT(1016ed16)
    if (rd32(loc_b0 * 4u + rd32(rd32(sp0 - 0xd4u) + 0x60u) + rd32(rd32(sp0 - 0xd4u) + 0x48u) * loc_ac * 4u) == 0u)
    {
        edx = rd32(rd32(sp0 - 0xd4u) + 0x60u);
        goto L_1016eeca;
    }
    eax = rd32(loc_b0 * 4u + rd32(rd32(sp0 - 0xd4u) + 0x60u) + rd32(rd32(sp0 - 0xd4u) + 0x48u) * loc_ac * 4u);
L_1016ed36: ;
    COW_AT(1016ed36)
    wr32(sp0 - 0xe4u, eax + 4u);
    t48 = rd32(eax) & 0x7ffu;
    wr32(sp0 - 0xa4u, t48);
    if ((rd32(eax) >> 8u & 0x20u) == 0u)
    {
        ecx = eax + 4u;
        edx = t48;
        loc_e4 = eax + 4u;
        loc_a4 = t48;
    COW_AT(1016ed5c)
        wr32(sp0 - 0x48u, ecx);
        if ((int32_t)edx <= 0)
        {
            loc_48 = ecx;
        }
        else
        {
            loc_48 = ecx;
    COW_AT(1016ed6b)
            wr32(sp0 - 0xb4u, edx);
            loc_b4 = edx;
L_1016ed6f: ;
    COW_AT(1016ed6f)
            if (rd32(ecx + 4u) != 0u)
            {
                esi = rd32(ecx + 4u);
    COW_AT(1016ed76)
                if ((rd32(rd32(ecx) + 0xa4u) & 2u) != 2u)
                {
                    eax = rd32(rd32(ecx) + 0xa4u) & 2u;
                    ebx = rd32(ecx);
    COW_AT(1016ed85)
                    d50 = (double)rdf32(ebx + 0xb4u);
                    d51 = (double)rdf32(sp0 - 0xa8u);
                    if ((cow_fsw(g, d50, d51, 0u) & 0x4100u) != 0u)
                    {
                        eax = cow_fsw(g, d50, d51, 0u) & 0x4100u;
                        edi = rd32(esi + 8u);
    COW_AT(1016ed9b)
                        d52 = (double)rdf32(ebx + 0xb8u);
                        d53 = (double)rdf32(sp0 - 0xb8u);
                        if (!(d52 < d53))
                        {
    COW_AT(1016edac)
                            if (rd32(rd32(sp0 - 0xd4u) + 4u) != rd32(ebx + 0xbcu))
                            {
                                eax = rd32(rd32(sp0 - 0xd4u) + 4u);
    COW_AT(1016edbd)
                                t54 = rd16(esi + 0xcu);
                                if ((int16_t)t54 <= 0) goto L_1016edf5;
                                ebp = 0u;
L_1016edc5: ;
    COW_AT(1016edc5)
                                t55 = rd8(edi + 3u);
                                if ((t55 & 0x40u) == 0u)
                                {
    COW_AT(1016edcb)
                                    wr32(sp0 - 0xf8u, sp0 - 0x94u);
                                    wr32(sp0 - 0xfcu, edi);
                                    wr32(sp0 - 0x100u, esi);
                                    wr32(sp0 - 0x104u, ebx);
                                    wr32(sp0 - 0x108u, sp0 - 0x88u);
                                    g->esp = sp0 - 0xf4u;
                                    COW_RET(0x1016ede1u);
                                    cow_call_regs(g, COW_IMG(0x1016dfd0u), eax, rd32(sp0 - 0xd4u), g->edx, 0, 5, sp0 - 0x88u, ebx, esi, edi, sp0 - 0x94u);
    COW_AT(1016ede1)
                                    ecx = rd32(sp0 - 0xe4u);
                                    edx = rd32(sp0 - 0xa4u);
                                    loc_ac = rd32(sp0 - 0xacu);
                                    loc_b0 = rd32(sp0 - 0xb0u);
                                    loc_e4 = rd32(sp0 - 0xe4u);
                                    loc_a4 = rd32(sp0 - 0xa4u);
                                    loc_48 = rd32(sp0 - 0x48u);
                                    loc_b4 = rd32(sp0 - 0xb4u);
                                }
    COW_AT(1016ede9)
                                if ((int32_t)(ebp + 1u) < (int16_t)rd16(esi + 0xcu))
                                {
                                    eax = (uint32_t)(int16_t)rd16(esi + 0xcu);
                                    ebp = ebp + 1u;
                                    edi = edi + 8u;
                                    goto L_1016edc5;
                                }
                            }
                        }
                    }
                }
            }
L_1016edf5: ;
    COW_AT(1016edf5)
            wr32(sp0 - 0xe4u, ecx + 8u);
            wr32(sp0 - 0xb4u, loc_b4 - 1u);
            if (loc_b4 != 1u)
            {
                loc_e4 = ecx + 8u;
                ecx = ecx + 8u;
                loc_b4 = loc_b4 - 1u;
                goto L_1016ed6f;
            }
        }
    COW_AT(1016ee0b)
        wr32(sp0 - 0xe4u, loc_48);
        if ((int32_t)edx <= 0)
        {
            loc_e4 = loc_48;
        }
        else
        {
            loc_e4 = loc_48;
    COW_AT(1016ee1e)
            wr32(sp0 - 0xb4u, edx);
            loc_b4 = edx;
L_1016ee22: ;
    COW_AT(1016ee22)
            if (rd32(loc_e4 + 4u) == 0u)
            {
                edx = loc_e4;
            }
            else
            {
                edx = loc_e4;
                esi = rd32(loc_e4 + 4u);
    COW_AT(1016ee2d)
                t56 = rd8(rd32(edx) + 0xa4u);
                if ((t56 & 2u) != 0u)
                {
                    eax = edx;
                    ebx = rd32(edx);
    COW_AT(1016ee3a)
                    d57 = (double)rdf32(ebx + 0xb4u);
                    d58 = (double)rdf32(sp0 - 0xa8u);
                    if ((cow_fsw(g, d57, d58, 0u) & 0x4100u) != 0u)
                    {
                        eax = cow_fsw(g, d57, d58, 0u) & 0x4100u;
                        edi = rd32(esi + 8u);
    COW_AT(1016ee50)
                        d59 = (double)rdf32(ebx + 0xb8u);
                        d60 = (double)rdf32(sp0 - 0xb8u);
                        if (!(d59 < d60))
                        {
    COW_AT(1016ee61)
                            if (rd32(rd32(sp0 - 0xd4u) + 4u) == rd32(ebx + 0xbcu))
                            {
                                edx = rd32(rd32(sp0 - 0xd4u) + 4u);
                            }
                            else
                            {
                                edx = rd32(rd32(sp0 - 0xd4u) + 4u);
    COW_AT(1016ee72)
                                t61 = rd16(esi + 0xcu);
                                if ((int16_t)t61 <= 0) goto L_1016eea2;
                                ebp = 0u;
L_1016ee7a: ;
    COW_AT(1016ee7a)
                                t62 = rd8(edi + 3u);
                                if ((t62 & 0x40u) == 0u)
                                {
    COW_AT(1016ee80)
                                    wr32(sp0 - 0xf8u, sp0 - 0x94u);
                                    wr32(sp0 - 0xfcu, edi);
                                    wr32(sp0 - 0x100u, esi);
                                    wr32(sp0 - 0x104u, ebx);
                                    wr32(sp0 - 0x108u, sp0 - 0x88u);
                                    g->esp = sp0 - 0xf4u;
                                    COW_RET(0x1016ee96u);
                                    cow_call_regs(g, COW_IMG(0x1016dfd0u), sp0 - 0x94u, rd32(sp0 - 0xd4u), g->edx, 0, 5, sp0 - 0x88u, ebx, esi, edi, sp0 - 0x94u);
                                    loc_ac = rd32(sp0 - 0xacu);
                                    loc_b0 = rd32(sp0 - 0xb0u);
                                    loc_e4 = rd32(sp0 - 0xe4u);
                                    loc_b4 = rd32(sp0 - 0xb4u);
                                }
    COW_AT(1016ee96)
                                if ((int32_t)(ebp + 1u) < (int16_t)rd16(esi + 0xcu))
                                {
                                    edx = (uint32_t)(int16_t)rd16(esi + 0xcu);
                                    ebp = ebp + 1u;
                                    edi = edi + 8u;
                                    goto L_1016ee7a;
                                }
                                edx = (uint32_t)(int16_t)rd16(esi + 0xcu);
                            }
                        }
                    }
                }
            }
L_1016eea2: ;
    COW_AT(1016eea2)
            wr32(sp0 - 0xe4u, loc_e4 + 8u);
            wr32(sp0 - 0xb4u, loc_b4 - 1u);
            if (loc_b4 != 1u)
            {
                loc_e4 = loc_e4 + 8u;
                loc_b4 = loc_b4 - 1u;
                goto L_1016ee22;
            }
            loc_e4 = loc_e4 + 8u;
        }
    }
    else
    {
        ecx = eax + 4u;
        edx = t48;
    COW_AT(1016ed50)
        t49 = ecx + edx * 8u;
        wr32(sp0 - 0xe4u, t49);
        loc_e4 = t49;
    }
    COW_AT(1016eebc)
    if (rd32(loc_e4) != 0u)
    {
        eax = rd32(loc_e4);
        goto L_1016ed36;
    }
L_1016eeca: ;
    COW_AT(1016eeca)
    wr32(sp0 - 0xb0u, loc_b0 + 1u);
    if ((int32_t)(loc_b0 + 1u) <= (int32_t)rd32(sp0 - 0xd0u))
    {
        loc_b0 = loc_b0 + 1u;
        goto L_1016ed16;
    }
L_1016eedf: ;
    COW_AT(1016eedf)
    wr32(sp0 - 0xacu, loc_ac + 1u);
    if ((int32_t)(loc_ac + 1u) <= (int32_t)rd32(sp0 - 0xc0u))
    {
        loc_ac = loc_ac + 1u;
        goto L_1016ed02;
    }
    eax = loc_ac + 1u;
L_1016eef4: ;
    COW_AT(1016eef4)
    if (rd32(COW_IMG(0x106631d4u)) == 0u) goto L_1016f051;
    ecx = rd32(COW_IMG(0x106631d4u));
    COW_AT(1016ef02)
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0xf4u;
    COW_RET(0x1016ef07u);
    t63 = cow_stdcall(g, COW_IMG(0x101d5fe0u), 0);
    t64 = g->ecx;
    t65 = g->edx;
    eax = t63;
    ecx = t64;
    edx = t65;
    COW_AT(1016ef07)
    if ((uint8_t)eax != 0u) goto L_1016f051;
    COW_AT(1016ef0f)
    g->eax = eax;
    g->esp = sp0 - 0xf4u;
    COW_RET(0x1016ef14u);
    t66 = cow_call_regs(g, COW_IMG(0x10085240u), g->eax, g->ecx, edx, 1, 0);
    t67 = g->edx;
    eax = t66;
    edx = t67;
    COW_AT(1016ef14)
    if (eax == 0u) goto L_1016f051;
    esi = eax;
    COW_AT(1016ef1e)
    edi = rd32(sp0 - 0xd4u);
L_1016ef22: ;
    COW_AT(1016ef22)
    wr32(sp0 - 0xf8u, COW_IMG(0x10330684u));
    g->eax = eax;
    g->esp = sp0 - 0xf4u;
    COW_RET(0x1016ef2eu);
    t68 = cow_fastcall(g, COW_IMG(0x1002c8f0u), esi, edx, 1, COW_IMG(0x10330684u));
    t69 = g->edx;
    eax = t68;
    edx = t69;
    COW_AT(1016ef2e)
    if ((uint8_t)eax != 0u)
    {
    COW_AT(1016ef36)
        if (esi != 0u)
        {
    COW_AT(1016ef3e)
            wr32(sp0 - 0xf8u, sp0 - 0x10u);
            wr32(sp0 - 0xfcu, sp0 - 0x38u);
            g->eax = eax;
            g->edx = sp0 - 0x38u;
            g->esp = sp0 - 0xf4u;
            COW_RET(0x1016ef55u);
            t70 = cow_thiscall(g, COW_IMG(0x100c4bc0u), esi, 2, sp0 - 0x38u, sp0 - 0x10u);
            t71 = g->edx;
            eax = t70;
            edx = t71;
    COW_AT(1016ef55)
            d72 = (double)rdf32(sp0 - 0x34u);
            if (d72 < (double)rdf32(COW_IMG(0x103313a8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d72, (double)rdf32(COW_IMG(0x103313a8u)), 0u);
            }
            else
            {
                ecx = eax;
                eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d72, (double)rdf32(COW_IMG(0x103313a8u)), 0u);
    COW_AT(1016ef6f)
                d73 = fr(g, (double)rdf32(sp0 - 0xc4u) - (double)rdf32(sp0 - 0x30u));
                d74 = fr(g, (double)rdf32(sp0 - 0xccu) - (double)rdf32(sp0 - 0x38u));
                d75 = fr(g, cow_faddp(fr(g, d73 * d73), fr(g, d74 * d74)));
                if (!(d75 < (double)rdf32(COW_IMG(0x1032a1acu))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)cow_fsw(g, d75, (double)rdf32(COW_IMG(0x1032a1acu)), 2u);
                }
                else
                {
    COW_AT(1016efa4)
                    d76 = (double)rdf32(esi + 0x764u);
                    t77 = rd32(esi + 0x76cu);
                    wr32(sp0 - 0xb8u, t77);
                    d78 = (double)(float)fr(g, cow_fmul_m(d76, COW_IMG(0x1032a3d0u)));
                    wrf32(sp0 - 0x28u, (float)d78);
                    d79 = (double)(float)fr(g, cow_fmul_m(d76, COW_IMG(0x10329a08u)));
                    wrf32(sp0 - 0x24u, (float)d79);
                    d80 = fr(g, (double)rdf32(COW_IMG(0x1032a3d0u)) * (double)rdf32(esi + 0x768u));
                    wrf32(sp0 - 0x20u, (float)(double)(float)d80);
                    d81 = fr(g, cow_fmul_m((double)rdf32(esi + 0x768u), COW_IMG(0x10329a08u)));
                    wrf32(sp0 - 0x1cu, (float)(double)(float)d81);
                    d82 = (double)(float)fr(g, cow_fmul_m(cow_bits2f(t77), COW_IMG(0x1032a3d0u)));
                    wrf32(sp0 - 0x18u, (float)d82);
                    d83 = (double)(float)fr(g, cow_fmul_m(cow_bits2f(t77), COW_IMG(0x10329a08u)));
                    wrf32(sp0 - 0x14u, (float)d83);
                    if (ecx == 0u)
                    {
                        eax = t77;
                    }
                    else
                    {
    COW_AT(1016f01a)
                        wr32(sp0 - 0xf8u, sp0 - 0x10u);
                        wr32(sp0 - 0xfcu, sp0 - 0x38u);
                        wr32(sp0 - 0x100u, sp0 - 0x28u);
                        wr32(sp0 - 0x104u, sp0 - 0x88u);
                        g->eax = sp0 - 0x28u;
                        g->edx = sp0 - 0x38u;
                        g->esp = sp0 - 0xf4u;
                        COW_RET(0x1016f03eu);
                        t84 = cow_thiscall(g, COW_IMG(0x1016d580u), edi, 4, sp0 - 0x88u, sp0 - 0x28u, sp0 - 0x38u, sp0 - 0x10u);
                        t85 = g->edx;
                        eax = t84;
                        edx = t85;
                    }
                }
            }
        }
    }
    COW_AT(1016f03e)
    g->eax = eax;
    g->esp = sp0 - 0xf4u;
    COW_RET(0x1016f045u);
    t86 = cow_fastcall(g, COW_IMG(0x10085270u), esi, edx, 0);
    t87 = g->edx;
    eax = t86;
    edx = t87;
    COW_AT(1016f045)
    if (eax != 0u)
    {
        esi = eax;
        goto L_1016ef22;
    }
    COW_AT(1016f04f)
L_1016f055: ;
    COW_AT(1016f055)
    wr32(sp0 - 0xf8u, sp0 - 0x94u);
    wr32(sp0 - 0xfcu, sp0 - 0xe0u);
    g->esp = sp0 - 0xf4u;
    COW_RET(0x1016f066u);
    t88 = cow_call_regs(g, COW_IMG(0x1016f0e0u), sp0 - 0xe0u, edi, g->edx, 0, 2, sp0 - 0xe0u, sp0 - 0x94u);
    eax = t88;
    COW_AT(1016f066)
    if ((uint8_t)eax == 0u)
    {
        ecx = rd32(sp0 + 0xcu);
        goto L_1016f0a6;
    }
    ecx = rd32(sp0 + 0xcu);
    COW_AT(1016f071)
    t89 = rd32(sp0 - 0xe0u);
    d90 = fr(g, (double)rdf32(sp0 - 0xdcu) + (double)rdf32(COW_IMG(0x10329a08u)));
    wr32(ecx, t89);
    wrf32(sp0 - 0xdcu, (float)(double)(float)d90);
    t91 = rd32(sp0 - 0xd8u);
    wr32(ecx + 4u, cow_f2bits((double)(float)d90));
    wr32(ecx + 8u, t91);
    g->ebx = rd32(sp0 - 0xe8u);
    g->esi = rd32(sp0 - 0xf0u);
    g->edi = rd32(sp0 - 0xf4u);
    g->ebp = rd32(sp0 - 0xecu);
    return (cow_f2bits((double)(float)d90) & 0xffffff00u) | rd8(edi + 0x34128u);
L_1016f051: ;
    COW_AT(1016f051)
    edi = rd32(sp0 - 0xd4u);
    goto L_1016f055;
L_1016f0a6: ;
    COW_AT(1016f0a6)
    t92 = rd32(rd32(sp0 + 4u));
    t93 = rd32(sp0 + 4u);
    wr32(ecx, t92);
    t94 = rd32(t93 + 4u);
    wr32(ecx + 4u, t94);
    t95 = rd32(t93 + 8u);
    wr32(ecx + 8u, t95);
    g->ebx = rd32(sp0 - 0xe8u);
    g->esi = rd32(sp0 - 0xf0u);
    g->edi = rd32(sp0 - 0xf4u);
    g->ebp = rd32(sp0 - 0xecu);
    return (t95 & 0xffffff00u) | rd8(edi + 0x34128u);
L_1016f0d0: ;
    COW_AT(1016f0d0)
    g->ebx = rd32(sp0 - 0xe8u);
    g->esi = rd32(sp0 - 0xf0u);
    g->edi = rd32(sp0 - 0xf4u);
    g->ebp = rd32(sp0 - 0xecu);
    return eax & 0xffffff00u;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1016e930(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1016e9b9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_c4;
        double loc_c8_f;
        uint32_t loc_cc;
        uint32_t loc_d8;
        double loc_dc_f;
        uint32_t loc_e0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xf4u);
        in_esi = rd32(sp0 - 0xf0u);
        in_ebp = rd32(sp0 - 0xecu);
        in_ebx = rd32(sp0 - 0xe8u);
        loc_e0 = rd32(sp0 - 0xe0u);
        loc_dc_f = rdf32(sp0 - 0xdcu);
        loc_d8 = rd32(sp0 - 0xd8u);
        loc_cc = rd32(sp0 - 0xccu);
        loc_c8_f = rdf32(sp0 - 0xc8u);
        loc_c4 = rd32(sp0 - 0xc4u);
        g->esp = sp0 - 0xf4u;
        wr32(sp0 - 0xd4u, self);
        (void)sp0;
        return 1;
    }
    case 0x1016e9c7u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_c4;
        double loc_c8_f;
        uint32_t loc_cc;
        uint32_t loc_d8;
        double loc_dc_f;
        uint32_t loc_e0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xf4u);
        in_esi = rd32(sp0 - 0xf0u);
        in_ebp = rd32(sp0 - 0xecu);
        in_ebx = rd32(sp0 - 0xe8u);
        loc_e0 = rd32(sp0 - 0xe0u);
        loc_dc_f = rdf32(sp0 - 0xdcu);
        loc_d8 = rd32(sp0 - 0xd8u);
        loc_cc = rd32(sp0 - 0xccu);
        loc_c8_f = rdf32(sp0 - 0xc8u);
        loc_c4 = rd32(sp0 - 0xc4u);
        g->esp = sp0 - 0xf4u;
        wr32(sp0 - 0xd4u, self);
        (void)sp0;
        return 1;
    }
    case 0x1016e9d6u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_c4;
        double loc_c8_f;
        uint32_t loc_cc;
        uint32_t loc_d8;
        double loc_dc_f;
        uint32_t loc_e0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xf4u);
        in_esi = rd32(sp0 - 0xf0u);
        in_ebp = rd32(sp0 - 0xecu);
        in_ebx = rd32(sp0 - 0xe8u);
        loc_e0 = rd32(sp0 - 0xe0u);
        loc_dc_f = rdf32(sp0 - 0xdcu);
        loc_d8 = rd32(sp0 - 0xd8u);
        loc_cc = rd32(sp0 - 0xccu);
        loc_c8_f = rdf32(sp0 - 0xc8u);
        loc_c4 = rd32(sp0 - 0xc4u);
        g->esp = sp0 - 0xf4u;
        wr32(sp0 - 0xd4u, self);
        (void)sp0;
        return 1;
    }
    case 0x1016e9e5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_c4;
        double loc_c8_f;
        uint32_t loc_cc;
        uint32_t loc_d8;
        double loc_dc_f;
        uint32_t loc_e0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xf4u);
        in_esi = rd32(sp0 - 0xf0u);
        in_ebp = rd32(sp0 - 0xecu);
        in_ebx = rd32(sp0 - 0xe8u);
        loc_e0 = rd32(sp0 - 0xe0u);
        loc_dc_f = rdf32(sp0 - 0xdcu);
        loc_d8 = rd32(sp0 - 0xd8u);
        loc_cc = rd32(sp0 - 0xccu);
        loc_c8_f = rdf32(sp0 - 0xc8u);
        loc_c4 = rd32(sp0 - 0xc4u);
        g->esp = sp0 - 0xf4u;
        wr32(sp0 - 0xd4u, self);
        (void)sp0;
        return 1;
    }
    case 0x1016e9f5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_c4;
        double loc_c8_f;
        uint32_t loc_cc;
        uint32_t loc_d8;
        double loc_dc_f;
        uint32_t loc_e0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xf4u);
        in_esi = rd32(sp0 - 0xf0u);
        in_ebp = rd32(sp0 - 0xecu);
        in_ebx = rd32(sp0 - 0xe8u);
        loc_e0 = rd32(sp0 - 0xe0u);
        loc_dc_f = rdf32(sp0 - 0xdcu);
        loc_d8 = rd32(sp0 - 0xd8u);
        loc_cc = rd32(sp0 - 0xccu);
        loc_c8_f = rdf32(sp0 - 0xc8u);
        loc_c4 = rd32(sp0 - 0xc4u);
        g->esp = sp0 - 0xf4u;
        wr32(sp0 - 0xd4u, self);
        (void)sp0;
        return 1;
    }
    case 0x1016ea40u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016eb6fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016eb79u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016eb81u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ebf4u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ebfeu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec09u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec1bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec23u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec2cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec36u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec3du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec43u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec4eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec52u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec59u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec5fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec6au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec6eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec75u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec7cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec84u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec86u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec8bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec92u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ec98u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016eca3u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016eca7u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ecaeu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ecb4u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ecbfu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ecc3u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016eccau:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ecceu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ecd6u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ecd8u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ecd9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        g->ebp = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1016ecddu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ece1u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ece9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ecebu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_bc;
        uint32_t loc_d0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        self = g->esi;
        edi = g->edi;
        loc_d0 = rd32(sp0 - 0xd0u);
        loc_bc = rd32(sp0 - 0xbcu);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ecf6u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ed02u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ed16u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ed36u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ed50u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ed5cu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ed6bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ed6fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ed76u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ed85u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ed9bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016edacu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016edbdu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016edc5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016edcbu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ede1u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ede9u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016edf5u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ee0bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ee1eu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ee22u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ee2du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ee3au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ee50u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ee61u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ee72u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ee7au:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ee80u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ee96u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016eea2u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016eebcu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016eecau:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016eedfu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016eef4u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ef02u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ef07u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ef0fu:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ef14u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ef1eu:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ef22u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ef2eu:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ef36u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ef3eu:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ef55u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016ef6fu:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016efa4u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016f01au:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016f03eu:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016f045u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016f04fu:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016f051u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016f055u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_48;
        uint32_t loc_a4;
        uint32_t loc_ac;
        uint32_t loc_b0;
        uint32_t loc_b4;
        uint32_t loc_e4;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_b4 = rd32(sp0 - 0xb4u);
        loc_b0 = rd32(sp0 - 0xb0u);
        loc_ac = rd32(sp0 - 0xacu);
        loc_a4 = rd32(sp0 - 0xa4u);
        loc_48 = rd32(sp0 - 0x48u);
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016f066u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016f071u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016f0a6u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    case 0x1016f0d0u:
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
        g->esp = sp0 - 0xf4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1016e930(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1016e930(g);
    g->esp = sp0;
    rt_return(g, r, 12u);
}
/* COW_ADAPTER END */
