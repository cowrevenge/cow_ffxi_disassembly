/* f_0x102bcc5f - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=7 */
uint32_t cow_fn_102bcc5f(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 140u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102bcc75u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 0x64u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0x64u); goto E_102bcc75;
    case 0x102bcc81u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 0x64u); loc_c = rd32(sp0 - 0xcu); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->esi = rd32(sp0 - 0x64u); goto E_102bcc81;
    case 0x102bcc87u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; goto E_102bcc87;
    case 0x102bcc8fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcc8f;
    case 0x102bcc96u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcc96;
    case 0x102bcca7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcca7;
    case 0x102bccb6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bccb6;
    case 0x102bccb9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_68 = rd32(sp0 - 0x68u); loc_64 = rd32(sp0 - 0x64u); loc_60 = rd32(sp0 - 0x60u); loc_c = rd32(sp0 - 0xcu); loc_4 = rd32(sp0 - 4u); goto E_102bccb9;
    case 0x102bccc0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bccc0;
    case 0x102bccd2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bccd2;
    case 0x102bcce1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcce1;
    case 0x102bccf9u: eax = g->eax; ecx = g->ecx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bccf9;
    case 0x102bcd03u: eax = g->eax; ecx = g->ecx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd03;
    case 0x102bcd06u: eax = g->eax; ecx = g->ecx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd06;
    case 0x102bcd0du: eax = g->eax; ecx = g->ecx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd0d;
    case 0x102bcd12u: eax = g->eax; ecx = g->ecx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd12;
    case 0x102bcd16u: eax = g->eax; ecx = g->ecx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd16;
    case 0x102bcd20u: eax = g->eax; ecx = g->ecx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd20;
    case 0x102bcd24u: eax = g->eax; ecx = g->ecx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd24;
    case 0x102bcd2fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd2f;
    case 0x102bcd33u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd33;
    case 0x102bcd39u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd39;
    case 0x102bcd3du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd3d;
    case 0x102bcd4cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102bcd4c;
    case 0x102bcd56u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102bcd56;
    case 0x102bcd59u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_102bcd59;
    case 0x102bcd68u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcd68;
    case 0x102bcd72u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcd72;
    case 0x102bcd81u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcd81;
    case 0x102bcd84u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_8 = rd32(sp0 - 8u); goto E_102bcd84;
    case 0x102bcd96u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcd96;
    case 0x102bcdc6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcdc6;
    case 0x102bcdceu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcdce;
    case 0x102bcdd3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcdd3;
    case 0x102bcdd8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcdd8;
    case 0x102bcddcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcddc;
    case 0x102bcde3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcde3;
    case 0x102bcdeau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcdea;
    case 0x102bcdefu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_6c = rd32(sp0 - 0x6cu); goto E_102bcdef;
    case 0x102bcdf5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcdf5;
    case 0x102bcdf7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bcdf7;
    case 0x102bce19u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102bce19;
    case 0x102bce20u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102bce20;
    case 0x102bce27u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; goto E_102bce27;
    case 0x102bce2cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_102bce2c;
    case 0x102bce2fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; loc_68 = rd32(sp0 - 0x68u); loc_64 = rd32(sp0 - 0x64u); loc_60 = rd32(sp0 - 0x60u); loc_c = rd32(sp0 - 0xcu); loc_4 = rd32(sp0 - 4u); goto E_102bce2f;
    default: break;
    }
#endif

    COW_AT(102bcc5f)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x60u, in_ebx);
    wr32(sp0 - 0x64u, in_esi);
    wr32(sp0 - 0x68u, in_edi);
    t1 = rd32(sp0 + 0x14u);
    wr32(sp0 - 0x6cu, t1);
    t2 = rd32(sp0 + 0x18u);
    wr32(sp0 - 0x70u, t2);
    wr32(sp0 - 0x74u, 1u);
    g->esp = sp0 - 0x68u;
    COW_RET(0x102bcc75u);
    t3 = cow_call_regs(g, COW_IMG(0x102c4359u), g->eax, self, in_edx, 1, 3, 1u, t2, t1);
    t4 = g->ecx;
    t5 = g->edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    COW_AT(102bcc75)
    wr32(sp0 - 0xcu, eax);
    if (eax == 0u)
    {
        loc_4 = in_ebp;
        loc_60 = in_ebx;
        loc_64 = in_esi;
        loc_68 = in_edi;
        goto L_102bccb9;
    }
    esi = eax;
    loc_c = eax;
    COW_AT(102bcc81)
    wr32(sp0 - 0x6cu, esi);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x68u;
    COW_RET(0x102bcc87u);
    t6 = cow_cdecl(g, COW_IMG(0x102c3c60u), 1, esi);
    t7 = g->ecx;
    t8 = g->edx;
    eax = t6;
    ecx = t7;
    edx = t8;
    COW_AT(102bcc87)
    wr32(sp0 - 0x70u, 0u);
    wr32(sp0 - 0x74u, esi);
    g->esi = esi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x70u;
    COW_RET(0x102bcc8fu);
    t9 = cow_cdecl(g, COW_IMG(0x10316224u), 1, esi);
    t10 = g->ecx;
    t11 = g->edx;
    eax = t9;
    ecx = t10;
    edx = t11;
    COW_AT(102bcc8f)
    if (eax == 0u) goto L_102bccc0;
    COW_AT(102bcc96)
    t12 = rd32(rd32(sp0 - 0xcu) + 0xacu);
    wr32(sp0 - 0x6cu, t12);
    t13 = rd32(sp0 - 0xcu);
    wr32(sp0 - 0x70u, t13);
    g->eax = eax;
    g->ecx = ecx;
    t14 = rd32(sp0 - 0xcu);
    g->esp = sp0 - 0x68u;
    COW_RET(0x102bcca7u);
    t15 = cow_call_regs(g, COW_IMG(0x102c447cu), g->eax, g->ecx, edx, 1, 2, t13, t12);
    t16 = g->ecx;
    t17 = g->edx;
    eax = t15;
    ecx = t16;
    edx = t17;
    esi = t14 + 0xacu;
    edi = t13;
    COW_AT(102bcca7)
    t18 = rd32(sp0 + 0x14u);
    wr32(sp0 - 0x74u, t18);
    t19 = rd32(esi);
    wr32(esi, 0u);
    t20 = rd32(sp0 + 0x1cu);
    wr32(sp0 - 0x78u, t20);
    wr32(sp0 - 0x7cu, edi);
    g->esp = sp0 - 0x70u;
    COW_RET(0x102bccb6u);
    cow_call_regs(g, COW_IMG(0x102c43c9u), g->eax, ecx, edx, 1, 3, edi, t20, rd32(sp0 - 0x74u));
    COW_AT(102bccb6)
    loc_4 = rd32(sp0 - 4u);
    loc_60 = rd32(sp0 - 0x60u);
    loc_64 = rd32(sp0 - 0x64u);
    loc_68 = rd32(sp0 - 0x68u);
L_102bccb9: ;
    COW_AT(102bccb9)
    eax = 0u;
L_102bce2f: ;
    COW_AT(102bce2f)
    g->ebx = loc_60;
    g->esi = loc_64;
    g->edi = loc_68;
    g->ebp = loc_4;
    return eax;
L_102bccc0: ;
    COW_AT(102bccc0)
    t21 = rd32(sp0 + 0x1cu);
    wr32(sp0 - 0x6cu, t21);
    t22 = rd32(sp0 + 0x18u);
    wr32(sp0 - 0x70u, t22);
    t23 = rd32(sp0 + 0x14u);
    wr32(sp0 - 0x74u, t23);
    t24 = rd32(sp0 - 0xcu);
    wr32(sp0 - 0x78u, t24);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x68u;
    COW_RET(0x102bccd2u);
    t25 = cow_cdecl(g, COW_IMG(0x102c450eu), 4, t24, t23, t22, t21);
    t26 = g->ecx;
    t27 = g->edx;
    eax = t25;
    ecx = t26;
    edx = t27;
    esi = t24;
    COW_AT(102bccd2)
    t28 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x7cu, t28);
    t29 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x80u, t29);
    t30 = rd32(sp0 + 8u);
    wr32(sp0 - 0x84u, t30);
    wr32(sp0 - 0x88u, esi);
    g->esp = sp0 - 0x78u;
    COW_RET(0x102bcce1u);
    cow_cdecl(g, COW_IMG(0x102bcc09u), 4, esi, t30, t29, t28);
    COW_AT(102bcce1)
    t31 = rd32(sp0 + 4u);
    wr32(sp0 - 8u, t31);
    t32 = t31 - COW_IMG(0x10342de8u);
    wr32(sp0 - 8u, t32);
    eax = COW_IMG(0x10342de8u);
    ecx = t31;
    loc_8 = t32;
L_102bccf9: ;
    COW_AT(102bccf9)
    if (rd8(eax + loc_8) == rd8(eax))
    {
        ebx = (loc_8 & 0xffffff00u) | rd8(eax + loc_8);
    }
    else
    {
        ebx = (loc_8 & 0xffffff00u) | rd8(eax + loc_8);
    COW_AT(102bcd03)
        t33 = rd32(esi + 0x6cu);
        wr32(esi + 0x6cu, t33 | 0x20000u);
        loc_8 = rd32(sp0 - 8u);
    }
    COW_AT(102bcd06)
    if (rd8(eax) != 0u)
    {
        eax = eax + 1u;
        goto L_102bccf9;
    }
    ebx = (ebx & 0xffffff00u) | rd8(eax);
    eax = eax + 1u;
    COW_AT(102bcd0d)
    t34 = rd32(esi + 0x6cu);
    if ((t34 & 0x20000u) == 0u)
    {
        edx = 0x20000u;
    }
    else
    {
    COW_AT(102bcd12)
        if (ecx == 0u)
        {
            edx = 0x20000u;
            goto L_102bcd59;
        }
    COW_AT(102bcd16)
        if (rd8(ecx) != rd8(COW_IMG(0x10342de8u)))
        {
            edx = 0x20000u;
            goto L_102bcd39;
        }
        eax = (eax & 0xffffff00u) | rd8(ecx);
    COW_AT(102bcd20)
        if ((uint8_t)eax != 0x31u)
        {
            edx = 0x20000u;
            goto L_102bcd2f;
        }
    COW_AT(102bcd24)
        if (rd8(ecx + 2u) != rd8(COW_IMG(0x10342deau)))
        {
            edx = rd8(ecx + 2u) | 0x20000u;
            goto L_102bcd39;
        }
        edx = rd8(ecx + 2u) | 0x20000u;
L_102bcd2f: ;
    COW_AT(102bcd2f)
        if ((uint8_t)eax != 0x30u) goto L_102bcd84;
    COW_AT(102bcd33)
        t35 = rd8(ecx + 2u);
        if ((int8_t)t35 >= 57) goto L_102bcd84;
L_102bcd39: ;
    COW_AT(102bcd39)
        if (ecx != 0u)
        {
    COW_AT(102bcd3d)
            wr32(sp0 - 0x6cu, ecx);
            wr32(sp0 - 0x70u, COW_IMG(0x103c7cc4u));
            wr32(sp0 - 0x74u, sp0 - 0x5cu);
            g->ebx = ebx;
            g->ecx = ecx;
            g->edx = edx;
            g->esp = sp0 - 0x68u;
            COW_RET(0x102bcd4cu);
            cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x5cu, COW_IMG(0x103c7cc4u), ecx);
            t36 = g->ecx;
            t37 = g->edx;
            ecx = t36;
            edx = t37;
    COW_AT(102bcd4c)
            wr32(sp0 - 0x78u, sp0 - 0x5cu);
            wr32(sp0 - 0x7cu, esi);
            g->ecx = ecx;
            g->edx = edx;
            g->esp = sp0 - 0x74u;
            COW_RET(0x102bcd56u);
            cow_cdecl(g, COW_IMG(0x102bca0au), 2, esi, sp0 - 0x5cu);
            t38 = g->ecx;
            t39 = g->edx;
            ecx = t38;
            edx = t39;
    COW_AT(102bcd56)
        }
L_102bcd59: ;
    COW_AT(102bcd59)
        wr32(sp0 - 0x6cu, COW_IMG(0x10342de8u));
        wr32(sp0 - 0x70u, COW_IMG(0x103c7c8cu));
        wr32(sp0 - 0x74u, sp0 - 0x5cu);
        g->ebx = ebx;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x68u;
        COW_RET(0x102bcd68u);
        cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x5cu, COW_IMG(0x103c7c8cu), COW_IMG(0x10342de8u));
        t40 = g->ecx;
        t41 = g->edx;
        ecx = t40;
        edx = t41;
    COW_AT(102bcd68)
        wr32(sp0 - 0x78u, sp0 - 0x5cu);
        wr32(sp0 - 0x7cu, esi);
        g->eax = sp0 - 0x5cu;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x74u;
        COW_RET(0x102bcd72u);
        t42 = cow_cdecl(g, COW_IMG(0x102bca0au), 2, esi, sp0 - 0x5cu);
        t43 = g->ecx;
        t44 = g->edx;
        eax = t42;
        ecx = t43;
        edx = t44;
    COW_AT(102bcd72)
        t45 = rd32(esi + 0x6cu);
        wr32(esi + 0x6cu, 0u);
        wr32(sp0 - 0x80u, COW_IMG(0x103c7c54u));
        wr32(sp0 - 0x84u, esi);
        g->ecx = ecx;
        g->esp = sp0 - 0x7cu;
        COW_RET(0x102bcd81u);
        cow_call_regs(g, COW_IMG(0x102bc97eu), g->eax, g->ecx, edx, 1, 2, esi, COW_IMG(0x103c7c54u));
        t46 = g->ecx;
        t47 = g->edx;
        ecx = t46;
        edx = t47;
    COW_AT(102bcd81)
    }
L_102bcd84: ;
    COW_AT(102bcd84)
    wr32(sp0 - 0x6cu, 0x2000u);
    wr32(sp0 - 0x70u, esi);
    wr32(esi + 0xb0u, 0x2000u);
    g->eax = 0x2000u;
    g->esp = sp0 - 0x68u;
    COW_RET(0x102bcd96u);
    t48 = cow_call_regs(g, COW_IMG(0x102c43fcu), g->eax, ecx, edx, 1, 2, rd32(sp0 - 0x70u), rd32(sp0 - 0x6cu));
    t49 = g->ecx;
    t50 = g->edx;
    eax = t48;
    ecx = t49;
    edx = t50;
    COW_AT(102bcd96)
    wr32(esi + 0xacu, eax);
    wr32(sp0 - 0x74u, 0x38u);
    wr32(esi + 0x94u, COW_IMG(0x102c35cdu));
    wr32(sp0 - 0x78u, COW_IMG(0x103c7c4cu));
    wr32(esi + 0x98u, COW_IMG(0x102c3642u));
    wr32(sp0 - 0x7cu, esi + 0x74u);
    wr32(esi + 0x9cu, esi);
    g->eax = esi + 0x74u;
    g->esp = sp0 - 0x70u;
    COW_RET(0x102bcdc6u);
    t51 = cow_call_regs(g, COW_IMG(0x102c3e87u), g->eax, ecx, edx, 1, 3, rd32(sp0 - 0x7cu), rd32(sp0 - 0x78u), rd32(sp0 - 0x74u));
    t52 = g->ecx;
    t53 = g->edx;
    eax = t51;
    ecx = t52;
    edx = t53;
    COW_AT(102bcdc6)
    if (eax == 0xfffffffau) goto L_102bcdea;
    COW_AT(102bcdce)
    if (eax == 0xfffffffcu) goto L_102bcde3;
    COW_AT(102bcdd3)
    if (eax == 0xfffffffeu) goto L_102bcde3;
    COW_AT(102bcdd8)
    if (eax == 0u) goto L_102bcdf7;
    COW_AT(102bcddc)
    wr32(sp0 - 0x6cu, COW_IMG(0x103c7c38u));
    loc_6c = COW_IMG(0x103c7c38u);
L_102bcdef: ;
    COW_AT(102bcdef)
    wr32(sp0 - 0x70u, esi);
    g->esp = sp0 - 0x68u;
    COW_RET(0x102bcdf5u);
    cow_call_regs(g, COW_IMG(0x102bc97eu), g->eax, g->ecx, edx, 1, 2, esi, loc_6c);
    t54 = g->edx;
    edx = t54;
    COW_AT(102bcdf5)
    ecx = rd32(sp0 - 0x6cu);
L_102bcdf7: ;
    COW_AT(102bcdf7)
    t55 = rd32(esi + 0xacu);
    wr32(esi + 0x80u, t55);
    wr32(sp0 - 0x6cu, 0u);
    wr32(sp0 - 0x70u, 0u);
    wr32(sp0 - 0x74u, esi);
    t56 = rd32(esi + 0xb0u);
    wr32(esi + 0x84u, t56);
    g->eax = t56;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x68u;
    COW_RET(0x102bce19u);
    t57 = cow_cdecl(g, COW_IMG(0x102c3cd4u), 3, rd32(sp0 - 0x74u), rd32(sp0 - 0x70u), rd32(sp0 - 0x6cu));
    t58 = g->ecx;
    t59 = g->edx;
    eax = t57;
    ecx = t58;
    edx = t59;
    COW_AT(102bce19)
    wr32(sp0 - 0x78u, 0u);
    wr32(sp0 - 0x7cu, esi);
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x78u;
    COW_RET(0x102bce20u);
    t60 = cow_cdecl(g, COW_IMG(0x10316224u), 1, esi);
    t61 = g->ecx;
    t62 = g->edx;
    eax = t60;
    ecx = t61;
    edx = t62;
    COW_AT(102bce20)
    if (eax == 0u) goto L_102bce2c;
    COW_AT(102bce27)
    g->esp = sp0 - 0x68u;
    g->ebx = ebx;
    g->esi = esi;
    g->edi = 0u;
    g->ebp = sp0 - 4u;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x10317251u), eax, ecx, edx);
L_102bcde3: ;
    COW_AT(102bcde3)
    wr32(sp0 - 0x6cu, COW_IMG(0x103c7c24u));
    loc_6c = COW_IMG(0x103c7c24u);
    goto L_102bcdef;
L_102bcdea: ;
    COW_AT(102bcdea)
    wr32(sp0 - 0x6cu, COW_IMG(0x103c7c10u));
    loc_6c = COW_IMG(0x103c7c10u);
    goto L_102bcdef;
L_102bce2c: ;
    COW_AT(102bce2c)
    eax = rd32(sp0 - 0xcu);
    loc_4 = rd32(sp0 - 4u);
    loc_60 = rd32(sp0 - 0x60u);
    loc_64 = rd32(sp0 - 0x64u);
    loc_68 = rd32(sp0 - 0x68u);
    goto L_102bce2f;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102bcc5f(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102bcc75u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x64u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x74u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x68u, in_edi);
        wr32(sp0 - 0x60u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102bcc81u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x64u);
        loc_c = rd32(sp0 - 0xcu);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x68u, in_edi);
        wr32(sp0 - 0x60u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102bcc87u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x6cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcc8fu:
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
        g->esp = sp0 - 0x74u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcc96u:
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
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcca7u:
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
        g->esp = sp0 - 0x70u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bccb6u:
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
        g->esp = sp0 - 0x7cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bccb9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_60;
        uint32_t loc_64;
        uint32_t loc_68;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_68 = rd32(sp0 - 0x68u);
        loc_64 = rd32(sp0 - 0x64u);
        loc_60 = rd32(sp0 - 0x60u);
        loc_c = rd32(sp0 - 0xcu);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bccc0u:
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
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bccd2u:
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
        g->esp = sp0 - 0x78u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcce1u:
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
        g->esp = sp0 - 0x88u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bccf9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->edx = 0x20000u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd03u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->edx = 0x20000u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd06u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->edx = 0x20000u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd0du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->edx = 0x20000u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd12u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->edx = 0x20000u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd16u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->edx = 0x20000u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd20u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->edx = 0x20000u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd24u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->edx = 0x20000u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd2fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd33u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd39u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd3du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd4cu:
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
        g->esp = sp0 - 0x74u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        wr32(sp0 - 0x74u, sp0 - 0x5cu);
        (void)sp0;
        return 1;
    }
    case 0x102bcd56u:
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
        g->esp = sp0 - 0x7cu;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        wr32(sp0 - 0x78u, sp0 - 0x5cu);
        wr32(sp0 - 0x74u, sp0 - 0x5cu);
        (void)sp0;
        return 1;
    }
    case 0x102bcd59u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x10342de8u);
        (void)sp0;
        return 1;
    }
    case 0x102bcd68u:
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
        g->esp = sp0 - 0x74u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x74u, sp0 - 0x5cu);
        (void)sp0;
        return 1;
    }
    case 0x102bcd72u:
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
        g->esp = sp0 - 0x7cu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x78u, sp0 - 0x5cu);
        wr32(sp0 - 0x74u, sp0 - 0x5cu);
        (void)sp0;
        return 1;
    }
    case 0x102bcd81u:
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
        g->esp = sp0 - 0x84u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcd84u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcd96u:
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
        g->esp = sp0 - 0x70u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcdc6u:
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
        g->esp = sp0 - 0x7cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcdceu:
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
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcdd3u:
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
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcdd8u:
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
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcddcu:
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
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcde3u:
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
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcdeau:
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
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcdefu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_6c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_6c = rd32(sp0 - 0x6cu);
        g->esp = sp0 - 0x6cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcdf5u:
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
        g->esp = sp0 - 0x70u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bcdf7u:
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
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bce19u:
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
        g->esp = sp0 - 0x74u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102bce20u:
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
        g->esp = sp0 - 0x7cu;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102bce27u:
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
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        g->edi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x102bce2cu:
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
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102bce2fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_60;
        uint32_t loc_64;
        uint32_t loc_68;
        uint32_t loc_c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_68 = rd32(sp0 - 0x68u);
        loc_64 = rd32(sp0 - 0x64u);
        loc_60 = rd32(sp0 - 0x60u);
        loc_c = rd32(sp0 - 0xcu);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0x68u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102bcc5f(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102bcc5f(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
