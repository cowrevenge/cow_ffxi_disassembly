/* f_0x1019fb10 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
uint32_t cow_fn_1019fb10(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_130;
    uint32_t loc_134;
    uint32_t loc_138;
    uint32_t loc_13c;
    uint32_t loc_140;
    uint32_t loc_244;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 896u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1019fb2fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fb2f;
    case 0x1019fb3eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fb3e;
    case 0x1019fb46u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fb46;
    case 0x1019fb56u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fb56;
    case 0x1019fb66u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_244 = rd32(sp0 - 0x244u); goto E_1019fb66;
    case 0x1019fb70u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fb70;
    case 0x1019fbdfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_140 = rd32(sp0 - 0x140u); loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); goto E_1019fbdf;
    case 0x1019fbeeu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fbee;
    case 0x1019fbf5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fbf5;
    case 0x1019fbffu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_140 = rd32(sp0 - 0x140u); loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); goto E_1019fbff;
    case 0x1019fc08u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_140 = rd32(sp0 - 0x140u); loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); goto E_1019fc08;
    case 0x1019fc0du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_140 = rd32(sp0 - 0x140u); loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); goto E_1019fc0d;
    case 0x1019fc11u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_140 = rd32(sp0 - 0x140u); loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); goto E_1019fc11;
    case 0x1019fc18u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fc18;
    case 0x1019fc1bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_140 = rd32(sp0 - 0x140u); loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); goto E_1019fc1b;
    case 0x1019fc2cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = 0u; goto E_1019fc2c;
    case 0x1019fc33u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = 0u; goto E_1019fc33;
    case 0x1019fc3au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = 0u; goto E_1019fc3a;
    case 0x1019fc3fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_140 = rd32(sp0 - 0x140u); loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); goto E_1019fc3f;
    case 0x1019fc4bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fc4b;
    case 0x1019fcbfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fcbf;
    case 0x1019fccbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fccb;
    case 0x1019fcd0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fcd0;
    case 0x1019fce4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fce4;
    case 0x1019fcf0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_140 = rd32(sp0 - 0x140u); loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); goto E_1019fcf0;
    case 0x1019fcf7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_140 = rd32(sp0 - 0x140u); loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); goto E_1019fcf7;
    case 0x1019fcfcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_140 = rd32(sp0 - 0x140u); loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); goto E_1019fcfc;
    case 0x1019fd04u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fd04;
    case 0x1019fd0bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fd0b;
    case 0x1019fd13u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fd13;
    case 0x1019fd18u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_140 = rd32(sp0 - 0x140u); loc_13c = rd32(sp0 - 0x13cu); loc_138 = rd32(sp0 - 0x138u); loc_134 = rd32(sp0 - 0x134u); loc_130 = rd32(sp0 - 0x130u); goto E_1019fd18;
    case 0x1019fd20u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fd20;
    case 0x1019fd27u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fd27;
    case 0x1019fd2fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fd2f;
    case 0x1019fd34u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fd34;
    case 0x1019fd40u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1019fd40;
    default: break;
    }
#endif

    COW_AT(1019fb10)
    wr32(sp0 - 0x24cu, in_ebx);
    wr32(sp0 - 0x250u, in_ebp);
    wr32(sp0 - 0x254u, in_esi);
    wr32(sp0 - 0x258u, in_edi);
    edi = sp0 - 0x240u;
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { wr32(edi, (uint32_t)eax); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    g->eax = eax;
    g->edx = in_edx;
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fb2fu);
    t1 = cow_stdcall(g, rd32(COW_IMG(0x103291f4u)), 0);   /* kernel32.dll!GetCurrentThread */
    t2 = g->edx;
    eax = t1;
    edx = t2;
    edi = 0u;
L_1019fb2f: ;
    COW_AT(1019fb2f)
    g->eax = eax;
    t3 = rd32(sp0 + 4u);
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fb3eu);
    t4 = cow_fastcall(g, COW_IMG(0x101a0f30u), rd32(t3 + 4u), edx, 0);
    t5 = g->edx;
    eax = t4;
    edx = t5;
    esi = t3;
    COW_AT(1019fb3e)
    if ((uint8_t)eax == 0u) goto L_1019fd34;
    COW_AT(1019fb46)
    wr32(sp0 - 0x25cu, sp0 - 0x124u);
    g->eax = sp0 - 0x124u;
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fb56u);
    t6 = cow_fastcall(g, COW_IMG(0x101a0f60u), rd32(esi + 4u), edx, 1, sp0 - 0x124u);
    t7 = g->edx;
    eax = t6;
    edx = t7;
    COW_AT(1019fb56)
    t8 = rd32(eax + 4u);
    wr32(sp0 - 0x244u, t8);
    ecx = eax + 8u;
    esi = sp0 - 0x240u - (eax + 8u);
    loc_244 = t8;
L_1019fb66: ;
    COW_AT(1019fb66)
    t9 = rd8(ecx);
    wr8(ecx + esi, (uint8_t)t9);
    if ((uint8_t)t9 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t9;
        loc_244 = rd32(sp0 - 0x244u);
        goto L_1019fb66;
    }
    COW_AT(1019fb70)
    t10 = rd32(eax + 0x108u);
    wr32(sp0 - 0x140u, t10);
    t11 = rd32(eax + 0x10cu);
    wr32(sp0 - 0x13cu, t11);
    t12 = rd32(eax + 0x110u);
    wr32(sp0 - 0x138u, t12);
    t13 = rd32(eax + 0x114u);
    wr32(sp0 - 0x134u, t13);
    t14 = rd32(eax + 0x118u);
    wr32(sp0 - 0x130u, t14);
    t15 = rd32(eax + 0x11cu);
    wr32(sp0 - 0x12cu, t15);
    t16 = rd32(eax + 0x120u);
    wr32(sp0 - 0x128u, t16);
    wr32(sp0 - 0x124u, COW_IMG(0x10337200u));
    if (rd32(sp0 - 0x244u) != 0xbu)
    {
        ecx = t13;
        edx = t14;
        ebx = t15;
        ebp = t16;
        esi = rd32(sp0 - 0x244u);
        loc_140 = t10;
        loc_13c = t11;
        loc_138 = t12;
        loc_134 = t13;
        loc_130 = t14;
        goto L_1019fbff;
    }
    edx = t14;
    COW_AT(1019fbdf)
    g->eax = eax;
    t17 = rd32(sp0 + 4u);
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fbeeu);
    t18 = cow_fastcall(g, COW_IMG(0x101a1180u), rd32(t17 + 4u), edx, 0);
    t19 = g->edx;
    eax = t18;
    edx = t19;
    esi = t17;
    COW_AT(1019fbee)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fbf5u);
    t20 = cow_thiscall(g, COW_IMG(0x101a0a40u), esi, 0);
    t21 = g->ecx;
    t22 = g->edx;
    eax = t20;
    ecx = t21;
    edx = t22;
    COW_AT(1019fbf5)
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fbfau);
    cow_fastcall(g, COW_IMG(0x101b94a0u), ecx, edx, 0);
    rt_fatal(g, COW_IMG(0x1019fbf5u), "no way on");
    return 0;
L_1019fbff: ;
    COW_AT(1019fbff)
    if (esi == 9u) goto L_1019fcf0;
    COW_AT(1019fc08)
    if (esi != 0xau) goto L_1019fc3f;
    COW_AT(1019fc0d)
    if (ebx != 0u)
    {
    COW_AT(1019fc11)
        wr32(sp0 - 0x25cu, ebp);
        wr32(sp0 - 0x260u, 0xffffffffu);
        wr32(sp0 - 0x264u, 0u);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x258u;
        COW_RET(0x1019fc18u);
        t23 = cow_thiscall_cdecl(g, ebx, ecx, 3, 0u, 0xffffffffu, ebp);
        t24 = g->edx;
        eax = t23;
        edx = t24;
    COW_AT(1019fc18)
    }
    COW_AT(1019fc1b)
    g->eax = eax;
    t25 = rd32(sp0 + 4u);
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fc2cu);
    t26 = cow_fastcall(g, COW_IMG(0x101a1180u), rd32(t25 + 4u), edx, 0);
    t27 = g->edx;
    eax = t26;
    edx = t27;
    esi = t25;
    COW_AT(1019fc2c)
    g->eax = eax;
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fc33u);
    t28 = cow_fastcall(g, COW_IMG(0x101a09b0u), esi, edx, 0);
    t29 = g->ecx;
    t30 = g->edx;
    eax = t28;
    ecx = t29;
    edx = t30;
    COW_AT(1019fc33)
    wr32(sp0 - 0x25cu, 0u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fc3au);
    t31 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0u);   /* kernel32.dll!Sleep */
    t32 = g->edx;
    eax = t31;
    edx = t32;
    COW_AT(1019fc3a)
    edi = 0u;
    goto L_1019fb2f;
L_1019fc3f: ;
    COW_AT(1019fc3f)
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fc4bu);
    cow_fastcall(g, COW_IMG(0x101a0a00u), rd32(sp0 + 4u), edx, 0);
    COW_AT(1019fc4b)
    wr32(sp0 - 0x378u, esi);
    t33 = rd32(sp0 - 0x13cu);
    wr32(sp0 - 0x270u, t33);
    esi = sp0 - 0x240u;
    edi = sp0 - 0x374u;
    ecx = 0x40u;
    while (ecx) { wr32(edi, rd32(esi)); esi += (g->df ? (uint32_t)-4 : 4u); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    t34 = rd32(sp0 - 0x140u);
    wr32(sp0 - 0x274u, t34);
    t35 = rd32(sp0 - 0x138u);
    wr32(sp0 - 0x26cu, t35);
    t36 = rd32(sp0 - 0x134u);
    wr32(sp0 - 0x268u, t36);
    t37 = rd32(sp0 - 0x130u);
    wr32(sp0 - 0x264u, t37);
    wr32(sp0 - 0x260u, ebx);
    wr32(sp0 - 0x25cu, ebp);
    wr32(sp0 - 0x37cu, COW_IMG(0x10337200u));
    g->eax = sp0 - 0x37cu;
    g->edx = t36;
    g->esp = sp0 - 0x370u;
    COW_RET(0x1019fcbfu);
    t38 = cow_cdecl(g, COW_IMG(0x1019fd50u), 3, COW_IMG(0x10337200u), rd32(sp0 - 0x378u), rd32(sp0 - 0x374u));
    t39 = g->edx;
    eax = t38;
    edx = t39;
    COW_AT(1019fcbf)
    if ((int32_t)eax >= 0)
    {
        edi = eax;
    }
    else
    {
        edi = eax;
    COW_AT(1019fccb)
        if (edi == 0xfffffffeu)
        {
    COW_AT(1019fcd0)
            wr32(sp0 - 0x25cu, 0x7d3u);
            g->eax = eax;
            t40 = rd32(sp0 + 4u);
            g->esp = sp0 - 0x258u;
            COW_RET(0x1019fce4u);
            t41 = cow_fastcall(g, COW_IMG(0x101a1300u), rd32(t40 + 8u), t40, 1, 0x7d3u);
            t42 = g->edx;
            eax = t41;
            edx = t42;
        }
    }
    COW_AT(1019fce4)
    g->eax = eax;
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fcf0u);
    t43 = cow_fastcall(g, COW_IMG(0x101a0a20u), rd32(sp0 + 4u), edx, 0);
    t44 = g->edx;
    eax = t43;
    edx = t44;
L_1019fcf0: ;
    COW_AT(1019fcf0)
    esi = rd32(sp0 + 4u);
    COW_AT(1019fcf7)
    if (edi == 0xfffffffdu)
    {
    COW_AT(1019fd18)
        g->eax = eax;
        g->esp = sp0 - 0x258u;
        COW_RET(0x1019fd20u);
        t52 = cow_fastcall(g, COW_IMG(0x101a1210u), rd32(esi + 4u), edx, 0);
        t53 = g->edx;
        eax = t52;
        edx = t53;
    COW_AT(1019fd20)
        g->eax = eax;
        g->esp = sp0 - 0x258u;
        COW_RET(0x1019fd27u);
        t54 = cow_fastcall(g, COW_IMG(0x101a09b0u), esi, edx, 0);
        t55 = g->ecx;
        t56 = g->edx;
        eax = t54;
        ecx = t55;
        edx = t56;
    COW_AT(1019fd27)
        wr32(sp0 - 0x25cu, 0u);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x258u;
        COW_RET(0x1019fd2fu);
        t57 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0u);   /* kernel32.dll!Sleep */
        t58 = g->edx;
        eax = t57;
        edx = t58;
    COW_AT(1019fd2f)
    }
    else
    {
    COW_AT(1019fcfc)
        g->eax = eax;
        g->esp = sp0 - 0x258u;
        COW_RET(0x1019fd04u);
        t45 = cow_fastcall(g, COW_IMG(0x101a1180u), rd32(esi + 4u), edx, 0);
        t46 = g->edx;
        eax = t45;
        edx = t46;
    COW_AT(1019fd04)
        g->eax = eax;
        g->esp = sp0 - 0x258u;
        COW_RET(0x1019fd0bu);
        t47 = cow_fastcall(g, COW_IMG(0x101a09b0u), esi, edx, 0);
        t48 = g->ecx;
        t49 = g->edx;
        eax = t47;
        ecx = t48;
        edx = t49;
    COW_AT(1019fd0b)
        wr32(sp0 - 0x25cu, 0u);
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x258u;
        COW_RET(0x1019fd13u);
        t50 = cow_stdcall(g, rd32(COW_IMG(0x103290f8u)), 1, 0u);   /* kernel32.dll!Sleep */
        t51 = g->edx;
        eax = t50;
        edx = t51;
    COW_AT(1019fd13)
    }
    goto L_1019fb2f;
L_1019fd34: ;
    COW_AT(1019fd34)
    wr32(sp0 - 0x25cu, 0x3e8u);
    g->eax = eax;
    g->esp = sp0 - 0x258u;
    COW_RET(0x1019fd40u);
    t59 = cow_fastcall(g, COW_IMG(0x101a0990u), esi, edx, 1, 0x3e8u);
    t60 = g->edx;
    eax = t59;
    edx = t60;
    COW_AT(1019fd40)
    goto L_1019fb2f;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1019fb10(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1019fb2fu:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fb3eu:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fb46u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fb56u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fb66u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_244;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_244 = rd32(sp0 - 0x244u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fb70u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fbdfu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_138;
        uint32_t loc_13c;
        uint32_t loc_140;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_140 = rd32(sp0 - 0x140u);
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fbeeu:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fbf5u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fbffu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_138;
        uint32_t loc_13c;
        uint32_t loc_140;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_140 = rd32(sp0 - 0x140u);
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fc08u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_138;
        uint32_t loc_13c;
        uint32_t loc_140;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_140 = rd32(sp0 - 0x140u);
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fc0du:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_138;
        uint32_t loc_13c;
        uint32_t loc_140;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_140 = rd32(sp0 - 0x140u);
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fc11u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_138;
        uint32_t loc_13c;
        uint32_t loc_140;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_140 = rd32(sp0 - 0x140u);
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fc18u:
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
        g->esp = sp0 - 0x264u;
        (void)sp0;
        return 1;
    }
    case 0x1019fc1bu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_138;
        uint32_t loc_13c;
        uint32_t loc_140;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_140 = rd32(sp0 - 0x140u);
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fc2cu:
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
        edi = 0u;
        g->esp = sp0 - 0x258u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1019fc33u:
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
        edi = 0u;
        g->esp = sp0 - 0x258u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1019fc3au:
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
        edi = 0u;
        g->esp = sp0 - 0x258u;
        g->edi = 0u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x1019fc3fu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_138;
        uint32_t loc_13c;
        uint32_t loc_140;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_140 = rd32(sp0 - 0x140u);
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fc4bu:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fcbfu:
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
        g->esp = sp0 - 0x37cu;
        (void)sp0;
        return 1;
    }
    case 0x1019fccbu:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fcd0u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fce4u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fcf0u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_138;
        uint32_t loc_13c;
        uint32_t loc_140;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_140 = rd32(sp0 - 0x140u);
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fcf7u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_138;
        uint32_t loc_13c;
        uint32_t loc_140;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_140 = rd32(sp0 - 0x140u);
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fcfcu:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_138;
        uint32_t loc_13c;
        uint32_t loc_140;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_140 = rd32(sp0 - 0x140u);
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fd04u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fd0bu:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fd13u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fd18u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_130;
        uint32_t loc_134;
        uint32_t loc_138;
        uint32_t loc_13c;
        uint32_t loc_140;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_140 = rd32(sp0 - 0x140u);
        loc_13c = rd32(sp0 - 0x13cu);
        loc_138 = rd32(sp0 - 0x138u);
        loc_134 = rd32(sp0 - 0x134u);
        loc_130 = rd32(sp0 - 0x130u);
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fd20u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fd27u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fd2fu:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fd34u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    case 0x1019fd40u:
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
        g->esp = sp0 - 0x258u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1019fb10(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1019fb10(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
