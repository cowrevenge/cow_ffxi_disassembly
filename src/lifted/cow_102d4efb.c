/* f_0x102d4efb - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t D3DX_LoadSurfaceCore(Guest* g)
{
    double d31;
    double d32;
    double d38;
    double d40;
    double d41;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    double loc_20_f;
    double loc_2c_f;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t loc_dc;
    uint32_t loc_e0;
    uint32_t loc_e4;
    uint32_t loc_e8;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t39;
    uint32_t t4;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 256u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102d4f16u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0xe4u); in_esi = rd32(sp0 - 0xe0u); in_ebx = rd32(sp0 - 0xdcu); in_ebp = rd32(sp0 - 4u); ebx = 0u; g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0xdcu); g->edi = rd32(sp0 - 0xe4u); g->esi = rd32(sp0 - 0xe0u); goto E_102d4f16;
    case 0x102d4f1du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0xe4u); in_esi = rd32(sp0 - 0xe0u); in_ebx = rd32(sp0 - 0xdcu); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0xdcu); g->edi = rd32(sp0 - 0xe4u); g->esi = rd32(sp0 - 0xe0u); goto E_102d4f1d;
    case 0x102d4f27u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0xe4u); in_esi = rd32(sp0 - 0xe0u); in_ebx = rd32(sp0 - 0xdcu); in_ebp = rd32(sp0 - 4u); ebx = 0u; g->ebp = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 0xdcu); g->edi = rd32(sp0 - 0xe4u); g->esi = rd32(sp0 - 0xe0u); goto E_102d4f27;
    case 0x102d4f2du: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4f2d;
    case 0x102d4f3bu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4f3b;
    case 0x102d4f3fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102d4f3f;
    case 0x102d4f46u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4f46;
    case 0x102d4f55u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4f55;
    case 0x102d4f5cu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4f5c;
    case 0x102d4f6cu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); ebx = 0u; goto E_102d4f6c;
    case 0x102d4f71u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4f71;
    case 0x102d4f74u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_10 = rd32(sp0 - 0x10u); ebx = 0u; goto E_102d4f74;
    case 0x102d4f79u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_10 = rd32(sp0 - 0x10u); ebx = 0u; goto E_102d4f79;
    case 0x102d4f83u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_10 = rd32(sp0 - 0x10u); ebx = 0u; goto E_102d4f83;
    case 0x102d4f8fu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); ebx = 0u; goto E_102d4f8f;
    case 0x102d4f9cu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4f9c;
    case 0x102d4fa6u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4fa6;
    case 0x102d4fb3u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4fb3;
    case 0x102d4fbeu: edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4fbe;
    case 0x102d4fc5u: edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4fc5;
    case 0x102d4fc6u: edx = g->edx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); ebx = 0u; goto E_102d4fc6;
    case 0x102d4fd2u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d4fd2;
    case 0x102d4fdcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102d4fdc;
    case 0x102d4ff1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_18 = rd32(sp0 - 0x18u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102d4ff1;
    case 0x102d4ff7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_18 = rd32(sp0 - 0x18u); x0 = ST(0); g->top = (g->top + 1u) & 7u; goto E_102d4ff7;
    case 0x102d500au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_2c_f = rdf32(sp0 - 0x2cu); loc_18 = rd32(sp0 - 0x18u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_102d500a;
    case 0x102d5010u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_2c_f = rdf32(sp0 - 0x2cu); loc_18 = rd32(sp0 - 0x18u); x1 = ST(0); x0 = ST(1); g->top = (g->top + 2u) & 7u; goto E_102d5010;
    case 0x102d502eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102d502e;
    case 0x102d5039u: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102d5039;
    case 0x102d5043u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_14 = rd32(sp0 - 0x14u); goto E_102d5043;
    case 0x102d504eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_14 = rd32(sp0 - 0x14u); goto E_102d504e;
    case 0x102d505du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_20_f = rdf32(sp0 - 0x20u); loc_1c = rd32(sp0 - 0x1cu); loc_14 = rd32(sp0 - 0x14u); goto E_102d505d;
    case 0x102d5081u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102d5081;
    case 0x102d508fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_1c = rd32(sp0 - 0x1cu); loc_14 = rd32(sp0 - 0x14u); goto E_102d508f;
    case 0x102d509eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102d509e;
    case 0x102d50a9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_14 = rd32(sp0 - 0x14u); goto E_102d50a9;
    case 0x102d50acu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_14 = rd32(sp0 - 0x14u); goto E_102d50ac;
    case 0x102d50b4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); goto E_102d50b4;
    case 0x102d50bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); goto E_102d50bb;
    case 0x102d50c1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102d50c1;
    case 0x102d50c5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_8 = rd32(sp0 - 8u); goto E_102d50c5;
    case 0x102d50d6u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); ebx = 0u; goto E_102d50d6;
    case 0x102d50d8u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); ebx = 0u; goto E_102d50d8;
    case 0x102d50dfu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); ebx = 0u; goto E_102d50df;
    case 0x102d50e5u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; ebx = 0u; goto E_102d50e5;
    case 0x102d50e8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_10 = rd32(sp0 - 0x10u); loc_c = rd32(sp0 - 0xcu); loc_8 = rd32(sp0 - 8u); goto E_102d50e8;
    case 0x102d50f0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102d50f0;
    case 0x102d50f1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_e8 = rd32(sp0 - 0xe8u); loc_e4 = rd32(sp0 - 0xe4u); loc_e0 = rd32(sp0 - 0xe0u); loc_dc = rd32(sp0 - 0xdcu); loc_4 = rd32(sp0 - 4u); goto E_102d50f1;
    case 0x102d50f9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102d50f9;
    case 0x102d5105u: eax = g->eax; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102d5105;
    default: break;
    }
#endif

    COW_AT(102d4efb)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0xdcu, in_ebx);
    wr32(sp0 - 0xe0u, in_esi);
    wr32(sp0 - 0xe4u, in_edi);
    wr32(sp0 - 8u, 0u);
    g->edx = in_edx;
    g->esp = sp0 - 0xe4u;
    COW_RET(0x102d4f16u);
    t1 = cow_thiscall(g, COW_IMG(0x102e0f8cu), sp0 - 0x4cu, 0);
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(102d4f16)
    if (rd32(sp0 + 4u) != 0u)
    {
        edi = rd32(sp0 + 4u);
    COW_AT(102d4f27)
        wr32(sp0 - 0xe8u, edi);
        g->eax = rd32(edi);
        g->edx = edx;
        t4 = rd32(edi);
        g->esp = sp0 - 0xe4u;
        COW_RET(0x102d4f2du);
        t5 = cow_thiscall(g, rd32(t4 + 0x34u), ecx, 1, edi);
        t6 = g->edx;
        eax = t5;
        edx = t6;
    COW_AT(102d4f2d)
        wr32(sp0 - 0xe8u, sp0 - 0x8cu);
        wr32(sp0 - 0xecu, 0u);
        wr32(sp0 - 0x24u, eax);
        wr32(sp0 - 0xf0u, edi);
        g->eax = rd32(edi);
        g->edx = edx;
        t7 = rd32(edi);
        g->esp = sp0 - 0xe4u;
        COW_RET(0x102d4f3bu);
        t8 = cow_thiscall(g, rd32(t7 + 0x38u), sp0 - 0x8cu, 3, edi, 0u, sp0 - 0x8cu);
        t9 = g->ecx;
        t10 = g->edx;
        eax = t8;
        ecx = t9;
        edx = t10;
    COW_AT(102d4f3b)
        if ((int32_t)eax >= 0)
        {
    COW_AT(102d4f46)
            t11 = rd32(sp0 - 0x74u);
            wr32(sp0 - 0x18u, t11);
            wr32(sp0 - 0xe8u, t11 << 4u);
            g->eax = t11 << 4u;
            g->esp = sp0 - 0xe4u;
            COW_RET(0x102d4f55u);
            t12 = cow_call_regs(g, COW_IMG(0x10311bfbu), g->eax, ecx, edx, 1, 1, t11 << 4u);
            t13 = g->edx;
            eax = t12;
            edx = t13;
    COW_AT(102d4f55)
            if (eax == 0u)
            {
                ecx = rd32(sp0 - 0xe8u);
    COW_AT(102d4f71)
                wr32(sp0 - 0x10u, 0u);
                loc_10 = 0u;
            }
            else
            {
                ecx = rd32(sp0 - 0xe8u);
                esi = eax;
    COW_AT(102d4f5c)
                wr32(sp0 - 0xe8u, COW_IMG(0x102d2a17u));
                t14 = rd32(sp0 - 0x18u);
                wr32(sp0 - 0xecu, t14);
                wr32(sp0 - 0xf0u, 0x10u);
                wr32(sp0 - 0xf4u, esi);
                g->ecx = ecx;
                g->esp = sp0 - 0xe4u;
                COW_RET(0x102d4f6cu);
                cow_call_regs(g, COW_IMG(0x102d31edu), g->eax, g->ecx, edx, 0, 4, esi, 0x10u, t14, COW_IMG(0x102d2a17u));
                t15 = g->ecx;
                t16 = g->edx;
                ecx = t15;
                edx = t16;
    COW_AT(102d4f6c)
                wr32(sp0 - 0x10u, esi);
                loc_10 = esi;
            }
    COW_AT(102d4f74)
            if (loc_10 != 0u)
            {
    COW_AT(102d4f83)
                t17 = rd32(sp0 - 0x24u);
                wr32(sp0 - 0xcu, 0u);
                if (t17 == 0u)
                {
                    loc_8 = rd32(sp0 - 8u);
                    goto L_102d50d6;
                }
                loc_c = 0u;
                loc_8 = rd32(sp0 - 8u);
L_102d4f8f: ;
    COW_AT(102d4f8f)
                wr32(sp0 - 0xe8u, sp0 - 0x6cu);
                wr32(sp0 - 0xecu, loc_c);
                wr32(sp0 - 0xf0u, edi);
                g->eax = rd32(edi);
                g->edx = edx;
                t18 = rd32(edi);
                g->esp = sp0 - 0xe4u;
                COW_RET(0x102d4f9cu);
                t19 = cow_thiscall(g, rd32(t18 + 0x38u), sp0 - 0x6cu, 3, edi, loc_c, sp0 - 0x6cu);
                t20 = g->ecx;
                t21 = g->edx;
                eax = t19;
                ecx = t20;
                edx = t21;
    COW_AT(102d4f9c)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_10 = rd32(sp0 - 0x10u);
                    loc_8 = rd32(sp0 - 8u);
                    goto L_102d50d8;
                }
    COW_AT(102d4fa6)
                wr32(sp0 - 0xe8u, sp0 - 8u);
                t22 = rd32(sp0 - 0xcu);
                wr32(sp0 - 0xecu, t22);
                wr32(sp0 - 0xf0u, edi);
                g->edx = edx;
                g->esp = sp0 - 0xe4u;
                COW_RET(0x102d4fb3u);
                cow_thiscall(g, rd32(rd32(edi) + 0x3cu), sp0 - 8u, 3, edi, t22, sp0 - 8u);
                t23 = g->edx;
                edx = t23;
    COW_AT(102d4fb3)
                t24 = rd32(sp0 - 0xcu);
                if (t24 != 0u)
                {
    COW_AT(102d4fc5)
                    wr32(sp0 - 0xe8u, 0u);
                    loc_e8 = 0u;
                }
                else
                {
    COW_AT(102d4fbe)
                    wr32(sp0 - 0xe8u, 0x20000u);
                    loc_e8 = 0x20000u;
                }
    COW_AT(102d4fc6)
                wr32(sp0 - 0xecu, 0u);
                wr32(sp0 - 0xf0u, 0u);
                wr32(sp0 - 0xf4u, 0u);
                t25 = rd32(sp0 - 8u);
                wr32(sp0 - 0xf8u, t25);
                wr32(sp0 - 0xfcu, sp0 - 0xd8u);
                g->eax = sp0 - 0xd8u;
                g->esp = sp0 - 0xe4u;
                COW_RET(0x102d4fd2u);
                t26 = cow_fastcall(g, COW_IMG(0x102e1026u), sp0 - 0x4cu, edx, 6, sp0 - 0xd8u, t25, 0u, 0u, 0u, loc_e8);
                t27 = g->ecx;
                t28 = g->edx;
                eax = t26;
                ecx = t27;
                edx = t28;
    COW_AT(102d4fd2)
                if ((int32_t)eax < 0)
                {
                    esi = eax;
                    loc_10 = rd32(sp0 - 0x10u);
                    loc_8 = rd32(sp0 - 8u);
                    goto L_102d50d8;
                }
    COW_AT(102d4fdc)
                t29 = rd32(sp0 - 0x54u);
                wr32(sp0 - 0x20u, t29);
                t30 = rd32(sp0 - 0x50u);
                wr32(sp0 - 0x18u, t30);
                if ((int32_t)rd32(sp0 - 0x54u) >= 0)
                {
                    ecx = t30;
                    ebx = t29;
                    loc_18 = t30;
                    x0 = (double)(int32_t)t29;
                }
                else
                {
                    ecx = t30;
                    ebx = t29;
                    loc_18 = t30;
                    x0 = (double)(int32_t)t29;
    COW_AT(102d4ff1)
                    x0 = fr(g, x0 + (double)rdf32(COW_IMG(0x10345da4u)));
                }
    COW_AT(102d4ff7)
                d31 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) / x0);
                wr32(sp0 - 0x20u, ecx);
                wrf32(sp0 - 0x2cu, (float)(double)(float)d31);
                if ((int32_t)ecx >= 0)
                {
                    loc_2c_f = (double)(float)d31;
                    x1 = (double)(int32_t)ecx;
                    x0 = d31;
                }
                else
                {
                    loc_2c_f = (double)(float)d31;
                    x1 = (double)(int32_t)ecx;
                    x0 = d31;
    COW_AT(102d500a)
                    x1 = fr(g, x1 + (double)rdf32(COW_IMG(0x10345da4u)));
                }
    COW_AT(102d5010)
                d32 = fr(g, (double)rdf32(COW_IMG(0x1032961cu)) / x1);
                wr32(sp0 - 0xe8u, sp0 - 0xd8u);
                wrf32(sp0 - 0x28u, (float)(double)(float)d32);
                wrf32(sp0 - 0x34u, (float)(double)(float)x0);
                wrf32(sp0 - 0x30u, (float)(double)(float)d32);
                g->ebp = sp0 - 0x70u;
                g->eax = sp0 - 0xd8u;
                g->edx = edx;
                g->esp = sp0 - 0xe4u;
                COW_RET(0x102d502eu);
                t33 = cow_cdecl(g, COW_IMG(0x102e690bu), 1, sp0 - 0xd8u);
                t34 = g->edx;
                eax = t33;
                edx = t34;
    COW_AT(102d502e)
                if (eax == 0u) goto L_102d5105;
                esi = eax;
    COW_AT(102d5039)
                t35 = rd32(sp0 - 0x14u);
                wr32(sp0 - 0x14u, 0u);
                t36 = rd32(sp0 - 0x18u);
                if ((int32_t)t36 <= 0)
                {
                    loc_14 = 0u;
                    goto L_102d50ac;
                }
                ecx = sp0 - 0xd8u;
                loc_14 = 0u;
L_102d5043: ;
    COW_AT(102d5043)
                t37 = rd32(sp0 - 0x1cu);
                wr32(sp0 - 0x1cu, 0u);
                if ((int32_t)ebx <= 0)
                {
                    loc_1c = 0u;
                }
                else
                {
                    edi = rd32(sp0 - 0x10u);
    COW_AT(102d504e)
                    d38 = fr(g, fr(g, (double)(int32_t)loc_14 + (double)rdf32(COW_IMG(0x10329a08u))) * (double)rdf32(sp0 - 0x28u));
                    wrf32(sp0 - 0x20u, (float)(double)(float)d38);
                    loc_1c = 0u;
                    loc_20_f = (double)(float)d38;
L_102d505d: ;
    COW_AT(102d505d)
                    t39 = rd32(sp0 + 0xcu);
                    wr32(sp0 - 0xe8u, t39);
                    wr32(sp0 - 0x38u, cow_f2bits(loc_20_f));
                    d40 = fr(g, (double)(int32_t)loc_1c + (double)rdf32(COW_IMG(0x10329a08u)));
                    wr32(sp0 - 0xecu, sp0 - 0x34u);
                    d41 = fr(g, d40 * (double)rdf32(sp0 - 0x2cu));
                    wr32(sp0 - 0xf0u, sp0 - 0x3cu);
                    wr32(sp0 - 0xf4u, edi);
                    wrf32(sp0 - 0x3cu, (float)(double)(float)d41);
                    g->edx = edx;
                    g->esp = sp0 - 0xe4u;
                    COW_RET(0x102d5081u);
                    cow_thiscall_cdecl(g, rd32(sp0 + 8u), ecx, 4, edi, sp0 - 0x3cu, sp0 - 0x34u, t39);
                    t42 = g->ecx;
                    t43 = g->edx;
                    ecx = t42;
                    edx = t43;
    COW_AT(102d5081)
                    t44 = rd32(sp0 - 0x1cu);
                    wr32(sp0 - 0x1cu, t44 + 1u);
                    if ((int32_t)(t44 + 1u) < (int32_t)ebx)
                    {
                        edi = edi + 0x10u;
                        loc_14 = rd32(sp0 - 0x14u);
                        loc_1c = t44 + 1u;
                        loc_20_f = (double)rdf32(sp0 - 0x20u);
                        goto L_102d505d;
                    }
                    loc_14 = rd32(sp0 - 0x14u);
                    loc_1c = t44 + 1u;
                }
    COW_AT(102d508f)
                t45 = rd32(sp0 - 0x10u);
                wr32(sp0 - 0xe8u, t45);
                wr32(sp0 - 0xecu, 0u);
                wr32(sp0 - 0xf0u, loc_14);
                g->edx = edx;
                g->esp = sp0 - 0xe4u;
                COW_RET(0x102d509eu);
                cow_thiscall(g, rd32(rd32(esi) + 8u), esi, 3, loc_14, 0u, t45);
                t46 = g->ecx;
                t47 = g->edx;
                ecx = t46;
                edx = t47;
    COW_AT(102d509e)
                t48 = rd32(sp0 - 0x14u);
                wr32(sp0 - 0x14u, t48 + 1u);
                if ((int32_t)(t48 + 1u) < (int32_t)rd32(sp0 - 0x18u))
                {
                    loc_14 = t48 + 1u;
                    goto L_102d5043;
                }
                loc_14 = t48 + 1u;
    COW_AT(102d50a9)
                edi = rd32(sp0 + 4u);
L_102d50ac: ;
    COW_AT(102d50ac)
                wr32(sp0 - 0xe8u, 1u);
                g->edx = edx;
                g->esp = sp0 - 0xe4u;
                COW_RET(0x102d50b4u);
                cow_thiscall(g, rd32(rd32(esi)), esi, 1, 1u);
                t49 = g->ecx;
                t50 = g->edx;
                ecx = t49;
                edx = t50;
    COW_AT(102d50b4)
                if (rd32(sp0 - 8u) == 0u)
                {
                    loc_8 = rd32(sp0 - 8u);
                }
                else
                {
                    eax = rd32(sp0 - 8u);
    COW_AT(102d50bb)
                    wr32(sp0 - 0xe8u, eax);
                    g->edx = edx;
                    t51 = rd32(eax);
                    g->esp = sp0 - 0xe4u;
                    COW_RET(0x102d50c1u);
                    cow_thiscall(g, rd32(t51 + 8u), t51, 1, eax);
                    t52 = g->ecx;
                    t53 = g->edx;
                    ecx = t52;
                    edx = t53;
    COW_AT(102d50c1)
                    t54 = rd32(sp0 - 8u);
                    wr32(sp0 - 8u, 0u);
                    loc_8 = 0u;
                }
    COW_AT(102d50c5)
                t55 = rd32(sp0 - 0xcu);
                wr32(sp0 - 0xcu, t55 + 1u);
                if (t55 + 1u < rd32(sp0 - 0x24u))
                {
                    loc_10 = rd32(sp0 - 0x10u);
                    loc_c = t55 + 1u;
                    goto L_102d4f8f;
                }
                loc_10 = rd32(sp0 - 0x10u);
L_102d50d6: ;
    COW_AT(102d50d6)
                esi = 0u;
            }
            else
            {
    COW_AT(102d4f79)
                esi = 0x8007000eu;
                loc_8 = rd32(sp0 - 8u);
            }
L_102d50d8: ;
    COW_AT(102d50d8)
            if (loc_8 == 0u)
            {
                eax = loc_8;
            }
            else
            {
                eax = loc_8;
    COW_AT(102d50df)
                wr32(sp0 - 0xe8u, eax);
                g->eax = eax;
                g->edx = edx;
                t56 = rd32(eax);
                g->esp = sp0 - 0xe4u;
                COW_RET(0x102d50e5u);
                t57 = cow_thiscall(g, rd32(t56 + 8u), t56, 1, eax);
                t58 = g->ecx;
                t59 = g->edx;
                eax = t57;
                ecx = t58;
                edx = t59;
    COW_AT(102d50e5)
                wr32(sp0 - 8u, 0u);
                loc_10 = rd32(sp0 - 0x10u);
            }
    COW_AT(102d50e8)
            wr32(sp0 - 0xe8u, loc_10);
            g->eax = eax;
            g->esp = sp0 - 0xe4u;
            COW_RET(0x102d50f0u);
            t60 = cow_call_regs(g, COW_IMG(0x10311bf0u), g->eax, ecx, edx, 1, 1, loc_10);
            t61 = g->edx;
            eax = t60;
            edx = t61;
    COW_AT(102d50f0)
            loc_4 = rd32(sp0 - 4u);
            loc_dc = rd32(sp0 - 0xdcu);
            loc_e0 = rd32(sp0 - 0xe0u);
            loc_e4 = rd32(sp0 - 0xe4u);
        }
        else
        {
    COW_AT(102d4f3f)
            esi = eax;
            loc_4 = rd32(sp0 - 4u);
            loc_dc = rd32(sp0 - 0xdcu);
            loc_e0 = rd32(sp0 - 0xe0u);
            loc_e4 = rd32(sp0 - 0xe4u);
        }
    }
    else
    {
    COW_AT(102d4f1d)
        esi = 0x8876086cu;
        loc_4 = in_ebp;
        loc_dc = in_ebx;
        loc_e0 = in_esi;
        loc_e4 = in_edi;
    }
    COW_AT(102d50f1)
    g->esp = sp0 - 0xe4u;
    COW_RET(0x102d50f9u);
    cow_fastcall(g, COW_IMG(0x102e1021u), sp0 - 0x4cu, edx, 0);
    t62 = g->edx;
    edx = t62;
    COW_AT(102d50f9)
    g->ebx = rd32(sp0 - 0xdcu);
    g->esi = rd32(sp0 - 0xe0u);
    g->edi = rd32(sp0 - 0xe4u);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return esi;
L_102d5105: ;
    COW_AT(102d5105)
    ecx = sp0 - 0xd8u;
    esi = 0x8876086cu;
    loc_10 = rd32(sp0 - 0x10u);
    loc_8 = rd32(sp0 - 8u);
    goto L_102d50d8;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102d4efb(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102d4f16u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xe4u);
        in_esi = rd32(sp0 - 0xe0u);
        in_ebx = rd32(sp0 - 0xdcu);
        in_ebp = rd32(sp0 - 4u);
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f1du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xe4u);
        in_esi = rd32(sp0 - 0xe0u);
        in_ebx = rd32(sp0 - 0xdcu);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f27u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0xe4u);
        in_esi = rd32(sp0 - 0xe0u);
        in_ebx = rd32(sp0 - 0xdcu);
        in_ebp = rd32(sp0 - 4u);
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f2du:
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
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f3bu:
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
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xe8u, sp0 - 0x8cu);
        wr32(sp0 - 0xe8u, sp0 - 0x8cu);
        (void)sp0;
        return 1;
    }
    case 0x102d4f3fu:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xe8u, sp0 - 0x8cu);
        wr32(sp0 - 0xe8u, sp0 - 0x8cu);
        (void)sp0;
        return 1;
    }
    case 0x102d4f46u:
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
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xe8u, sp0 - 0x8cu);
        wr32(sp0 - 0xe8u, sp0 - 0x8cu);
        (void)sp0;
        return 1;
    }
    case 0x102d4f55u:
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
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe8u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f5cu:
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
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f6cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f71u:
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
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f74u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_10 = rd32(sp0 - 0x10u);
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f79u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_10 = rd32(sp0 - 0x10u);
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f83u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_10 = rd32(sp0 - 0x10u);
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f8fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_8;
        uint32_t loc_c;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4f9cu:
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
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xe8u, sp0 - 0x6cu);
        wr32(sp0 - 0xe8u, sp0 - 0x6cu);
        (void)sp0;
        return 1;
    }
    case 0x102d4fa6u:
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
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xe8u, sp0 - 0x6cu);
        wr32(sp0 - 0xe8u, sp0 - 0x6cu);
        (void)sp0;
        return 1;
    }
    case 0x102d4fb3u:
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
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xe8u, sp0 - 8u);
        wr32(sp0 - 0xe8u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x102d4fbeu:
    {
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->eax = sp0 - 0xd8u;
        g->eax = sp0 - 0xd8u;
        g->ecx = sp0 - 0x4cu;
        g->ecx = sp0 - 0x4cu;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xe8u, sp0 - 8u);
        wr32(sp0 - 0xe8u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x102d4fc5u:
    {
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->eax = sp0 - 0xd8u;
        g->eax = sp0 - 0xd8u;
        g->ecx = sp0 - 0x4cu;
        g->ecx = sp0 - 0x4cu;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xe8u, sp0 - 8u);
        wr32(sp0 - 0xe8u, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x102d4fc6u:
    {
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_e8;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        ebx = 0u;
        g->esp = sp0 - 0xe8u;
        g->eax = sp0 - 0xd8u;
        g->eax = sp0 - 0xd8u;
        g->ecx = sp0 - 0x4cu;
        g->ecx = sp0 - 0x4cu;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d4fd2u:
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
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d4fdcu:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d4ff1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_18;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_18 = rd32(sp0 - 0x18u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d4ff7u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_18;
        double x0;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_18 = rd32(sp0 - 0x18u);
        x0 = ST(0);
        g->top = (g->top + 1u) & 7u;
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d500au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_18;
        double loc_2c_f;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_2c_f = rdf32(sp0 - 0x2cu);
        loc_18 = rd32(sp0 - 0x18u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d5010u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_18;
        double loc_2c_f;
        double x0;
        double x1;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_2c_f = rdf32(sp0 - 0x2cu);
        loc_18 = rd32(sp0 - 0x18u);
        x1 = ST(0);
        x0 = ST(1);
        g->top = (g->top + 2u) & 7u;
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d502eu:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xe8u, sp0 - 0xd8u);
        wr32(sp0 - 0xe8u, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d5039u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xe4u;
        g->ecx = sp0 - 0xd8u;
        g->ecx = sp0 - 0xd8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xe8u, sp0 - 0xd8u);
        wr32(sp0 - 0xe8u, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d5043u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d504eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0x1cu, 0u);
        wr32(sp0 - 0x1cu, 0u);
        (void)sp0;
        return 1;
    }
    case 0x102d505du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_1c;
        double loc_20_f;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_20_f = rdf32(sp0 - 0x20u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d5081u:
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
        g->esp = sp0 - 0xf4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xf0u, sp0 - 0x3cu);
        wr32(sp0 - 0xecu, sp0 - 0x34u);
        wr32(sp0 - 0xecu, sp0 - 0x34u);
        (void)sp0;
        return 1;
    }
    case 0x102d508fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_1c;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_1c = rd32(sp0 - 0x1cu);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d509eu:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d50a9u:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d50acu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_14;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_14 = rd32(sp0 - 0x14u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d50b4u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d50bbu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d50c1u:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d50c5u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    case 0x102d50d6u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_8;
        uint32_t loc_c;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d50d8u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_8;
        uint32_t loc_c;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d50dfu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_8;
        uint32_t loc_c;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d50e5u:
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
        esi = g->esi;
        edi = g->edi;
        ebx = 0u;
        g->esp = sp0 - 0xe4u;
        g->ebx = 0u;
        g->ebx = 0u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d50e8u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_8;
        uint32_t loc_c;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_c = rd32(sp0 - 0xcu);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d50f0u:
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
        g->esp = sp0 - 0xe8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d50f1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_dc;
        uint32_t loc_e0;
        uint32_t loc_e4;
        uint32_t loc_e8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_e8 = rd32(sp0 - 0xe8u);
        loc_e4 = rd32(sp0 - 0xe4u);
        loc_e0 = rd32(sp0 - 0xe0u);
        loc_dc = rd32(sp0 - 0xdcu);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d50f9u:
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
        g->esp = sp0 - 0xe4u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        (void)sp0;
        return 1;
    }
    case 0x102d5105u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0xe4u;
        g->ecx = sp0 - 0xd8u;
        g->ecx = sp0 - 0xd8u;
        g->ebp = sp0 - 0x70u;
        g->ebp = sp0 - 0x70u;
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xfcu, sp0 - 0xd8u);
        wr32(sp0 - 0xe8u, sp0 - 0xd8u);
        wr32(sp0 - 0xe8u, sp0 - 0xd8u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102d4efb(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = D3DX_LoadSurfaceCore(g);
    g->esp = sp0;
    rt_return(g, r, 12u);
}
/* COW_ADAPTER END */
