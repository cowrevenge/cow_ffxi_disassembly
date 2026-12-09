/* f_0x1000ef30 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_1000ef30(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t sp2;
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
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 8252u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1000ef3du: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1000ef3d;
    case 0x1000ef54u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; in_edi = g->edi; goto E_1000ef54;
    case 0x1000ef58u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; in_edi = g->edi; goto E_1000ef58;
    case 0x1000ef61u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; in_edi = g->edi; goto E_1000ef61;
    case 0x1000ef6du: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; in_edi = g->edi; goto E_1000ef6d;
    case 0x1000ef71u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_1000ef71;
    case 0x1000ef7du: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_1000ef7d;
    case 0x1000ef85u: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_1000ef85;
    case 0x1000ef8eu: eax = g->eax; ecx = g->ecx; edx = g->edx; self = g->esi; edi = g->edi; goto E_1000ef8e;
    case 0x1000ef96u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000ef96;
    case 0x1000ef9du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000ef9d;
    case 0x1000efa1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000efa1;
    case 0x1000efa8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000efa8;
    case 0x1000efabu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000efab;
    case 0x1000efadu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000efad;
    case 0x1000efb6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000efb6;
    case 0x1000efc9u: eax = g->eax; ecx = g->ecx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000efc9;
    case 0x1000efcdu: eax = g->eax; ecx = g->ecx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000efcd;
    case 0x1000efcfu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000efcf;
    case 0x1000efd9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000efd9;
    case 0x1000efe5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000efe5;
    case 0x1000efecu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000efec;
    case 0x1000eff2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000eff2;
    case 0x1000eff4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000eff4;
    case 0x1000effdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000effd;
    case 0x1000f041u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f041;
    case 0x1000f043u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f043;
    case 0x1000f058u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f058;
    case 0x1000f05cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f05c;
    case 0x1000f062u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; goto E_1000f062;
    case 0x1000f076u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f076;
    case 0x1000f07eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f07e;
    case 0x1000f082u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f082;
    case 0x1000f089u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f089;
    case 0x1000f08fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f08f;
    case 0x1000f091u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f091;
    case 0x1000f09bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f09b;
    case 0x1000f0a3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f0a3;
    case 0x1000f0b1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f0b1;
    case 0x1000f0b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f0b9;
    case 0x1000f0c6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f0c6;
    case 0x1000f0d5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f0d5;
    case 0x1000f0d8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f0d8;
    case 0x1000f0dcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f0dc;
    case 0x1000f0eau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f0ea;
    case 0x1000f0f2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f0f2;
    case 0x1000f103u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f103;
    case 0x1000f108u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f108;
    case 0x1000f111u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f111;
    case 0x1000f11eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f11e;
    case 0x1000f178u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f178;
    case 0x1000f185u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f185;
    case 0x1000f18cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; loc_8 = rd32(sp0 - 8u); goto E_1000f18c;
    case 0x1000f1a0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; loc_8 = rd32(sp0 - 8u); goto E_1000f1a0;
    case 0x1000f268u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f268;
    case 0x1000f275u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; goto E_1000f275;
    default: break;
    }
#endif

    COW_AT(1000ef30)
    wr32(sp0 - 4u, in_ebp);
    COW_AT(1000ef3d)
    wr32(sp0 - 0x2018u, in_ebx);
    wr32(sp0 - 0x201cu, in_esi);
    wr32(sp0 - 0x2020u, in_edi);
    t1 = (self & 0xffffff00u) | rd8(rd32(self));
    wr32(sp0 - 0x2024u, t1);
    g->ebx = sp0 - 0x2014u;
    g->esi = self;
    g->ebp = sp0 - 4u;
    g->eax = rd32(self);
    g->ecx = self;
    g->edx = in_edx;
    t2 = rd32(self);
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000ef54u);
    t3 = cow_stdcall(g, COW_IMG(0x1000eee0u), 1, t1);
    t4 = g->ecx;
    t5 = g->edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    COW_AT(1000ef54)
    if (eax == 0u) goto L_1000ef71;
L_1000ef58: ;
    COW_AT(1000ef58)
    wr32(sp0 - 0x2024u, rd32(self));
    g->ebx = sp0 - 0x2014u;
    g->esi = self;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = rd32(self);
    t6 = rd32(self);
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000ef61u);
    t7 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t6);   /* user32.dll!CharNextA */
    t8 = g->edx;
    eax = t7;
    edx = t8;
    COW_AT(1000ef61)
    wr32(self, eax);
    t9 = (eax & 0xffffff00u) | rd8(eax);
    wr32(sp0 - 0x2024u, t9);
    g->ebx = sp0 - 0x2014u;
    g->esi = self;
    g->ebp = sp0 - 4u;
    g->eax = t9;
    g->ecx = self;
    g->edx = edx;
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000ef6du);
    t10 = cow_stdcall(g, COW_IMG(0x1000eee0u), 1, t9);
    t11 = g->ecx;
    t12 = g->edx;
    eax = t10;
    ecx = t11;
    edx = t12;
    COW_AT(1000ef6d)
    if (eax != 0u) goto L_1000ef58;
L_1000ef71: ;
    COW_AT(1000ef71)
    if (rd8(rd32(self)) == 0u) goto L_1000f062;
    eax = (eax & 0xffffff00u) | rd8(rd32(self));
    edi = rd32(self);
    COW_AT(1000ef7d)
    if ((uint8_t)eax != 0x27u)
    {
        ebx = sp0 - 0x2014u;
        goto L_1000f076;
    }
    COW_AT(1000ef85)
    wr32(sp0 - 0x2024u, edi);
    g->ebx = sp0 - 0x2014u;
    g->esi = self;
    g->edi = rd32(COW_IMG(0x10329370u));
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    t13 = rd32(COW_IMG(0x10329370u));
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000ef8eu);
    t14 = cow_stdcall(g, t13, 1, edi);   /* user32.dll!CharNextA */
    t15 = g->ecx;
    t16 = g->edx;
    eax = t14;
    ecx = t15;
    edx = t16;
    edi = t13;
    COW_AT(1000ef8e)
    wr32(self, eax);
    if (rd8(eax) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | rd8(eax);
        ebx = sp0 - 0x2014u;
        goto L_1000efe5;
    }
    ebx = sp0 - 0x2014u;
L_1000ef96: ;
    COW_AT(1000ef96)
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000ef9du);
    t17 = cow_fastcall(g, COW_IMG(0x1000eec0u), self, edx, 0);
    t18 = g->ecx;
    t19 = g->edx;
    eax = t17;
    ecx = t18;
    edx = t19;
    COW_AT(1000ef9d)
    if (eax != 0u) goto L_1000efe5;
    COW_AT(1000efa1)
    t20 = rd8(rd32(self));
    if ((uint8_t)t20 != 0x27u)
    {
        eax = rd32(self);
    }
    else
    {
        eax = rd32(self);
    COW_AT(1000efa8)
        wr32(sp0 - 0x2024u, eax);
        g->ebx = ebx;
        g->esi = self;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 0x2020u;
        COW_RET(0x1000efabu);
        t21 = cow_thiscall(g, edi, ecx, 1, eax);
        t22 = g->ecx;
        t23 = g->edx;
        eax = t21;
        ecx = t22;
        edx = t23;
    COW_AT(1000efab)
        wr32(self, eax);
    }
    COW_AT(1000efad)
    wr32(sp0 - 0x2024u, rd32(self));
    g->ebx = ebx;
    g->esi = self;
    g->edi = rd32(self);
    g->ebp = sp0 - 4u;
    g->eax = eax;
    t24 = rd32(self);
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000efb6u);
    t25 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t24);   /* user32.dll!CharNextA */
    eax = t25;
    edi = t24;
    COW_AT(1000efb6)
    wr32(self, eax);
    if (ebx + 2u >= sp0 - 0x1014u) goto L_1000f062;
    ecx = ebx + 2u;
    COW_AT(1000efc9)
    if (edi >= eax)
    {
        edx = sp0 - 0x1014u;
    }
    else
    {
    COW_AT(1000efcd)
        ecx = edi;
        edx = sp0 - 0x1014u;
L_1000efcf: ;
    COW_AT(1000efcf)
        t26 = rd8(ecx);
        wr8(ebx, (uint8_t)t26);
        if (ecx + 1u < eax)
        {
            ecx = ecx + 1u;
            edx = (edx & 0xffffff00u) | t26;
            ebx = ebx + 1u;
            goto L_1000efcf;
        }
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t26;
        ebx = ebx + 1u;
    }
    COW_AT(1000efd9)
    if (rd8(eax) != 0u)
    {
        edi = rd32(COW_IMG(0x10329370u));
        goto L_1000ef96;
    }
    ecx = (ecx & 0xffffff00u) | rd8(eax);
    edi = rd32(COW_IMG(0x10329370u));
L_1000efe5: ;
    COW_AT(1000efe5)
    t27 = rd8(rd32(self));
    if ((uint8_t)t27 == 0u) goto L_1000f062;
    eax = rd32(self);
    COW_AT(1000efec)
    wr32(sp0 - 0x2024u, eax);
    wr8(ebx, 0u);
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000eff2u);
    t28 = cow_thiscall(g, edi, ecx, 1, rd32(sp0 - 0x2024u));
    t29 = g->edx;
    eax = t28;
    edx = t29;
    COW_AT(1000eff2)
    wr32(self, eax);
L_1000eff4: ;
    COW_AT(1000eff4)
    if (!(rd8(COW_IMG(0x109f8200u)) & 1u))
    {
        eax = (eax & 0xffffff00u) | rd8(COW_IMG(0x109f8200u));
    COW_AT(1000effd)
        t37 = rd32(COW_IMG(0x10329abcu));
        t38 = rd32(COW_IMG(0x10329ac0u));
        wr16(COW_IMG(0x10456778u), 8u);
        wr8(COW_IMG(0x109f8200u), (uint8_t)(eax | 1u));
        wr32(COW_IMG(0x10456774u), rd32(COW_IMG(0x10329ab8u)));
        wr32(COW_IMG(0x1045677cu), t37);
        wr16(COW_IMG(0x10456780u), 0x13u);
        wr32(COW_IMG(0x10456784u), t38);
        wr16(COW_IMG(0x10456788u), 0x11u);
        edx = t38;
    }
    COW_AT(1000f041)
    ebx = 0u;
L_1000f043: ;
    COW_AT(1000f043)
    t39 = rd32(COW_IMG(0x10456774u) + ebx * 8u);
    wr32(sp0 - 0x2024u, t39);
    wr32(sp0 - 0x2028u, sp0 - 0x2014u);
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = t39;
    g->edx = edx;
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000f058u);
    t40 = cow_stdcall(g, rd32(COW_IMG(0x10329174u)), 2, sp0 - 0x2014u, t39);   /* kernel32.dll!lstrcmpiA */
    t41 = g->edx;
    eax = t40;
    edx = t41;
    COW_AT(1000f058)
    if (eax == 0u) goto L_1000f0b1;
    COW_AT(1000f05c)
    if (ebx + 1u < 3u)
    {
        ebx = ebx + 1u;
        goto L_1000f043;
    }
L_1000f062: ;
    COW_AT(1000f062)
    g->ebx = rd32(sp0 - 0x2018u);
    g->esi = rd32(sp0 - 0x201cu);
    g->edi = rd32(sp0 - 0x2020u);
    g->ebp = rd32(sp0 - 4u);
    return 0x80020009u;
L_1000f076: ;
    COW_AT(1000f076)
    wr32(sp0 - 0x2024u, eax);
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = self;
    g->edx = edx;
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000f07eu);
    t30 = cow_stdcall(g, COW_IMG(0x1000eee0u), 1, eax);
    t31 = g->ecx;
    t32 = g->edx;
    eax = t30;
    ecx = t31;
    edx = t32;
    COW_AT(1000f07e)
    if (eax != 0u) goto L_1000f0a3;
    COW_AT(1000f082)
    wr32(sp0 - 0x2024u, edi);
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000f089u);
    t33 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, edi);   /* user32.dll!CharNextA */
    t34 = g->edx;
    eax = t33;
    edx = t34;
    COW_AT(1000f089)
    wr32(self, eax);
    if (edi < eax)
    {
    COW_AT(1000f08f)
        ecx = edi;
L_1000f091: ;
    COW_AT(1000f091)
        t35 = rd8(ecx);
        wr8(ebx, (uint8_t)t35);
        if (ecx + 1u < eax)
        {
            ecx = ecx + 1u;
            edx = (edx & 0xffffff00u) | t35;
            ebx = ebx + 1u;
            goto L_1000f091;
        }
        edx = (edx & 0xffffff00u) | t35;
        ebx = ebx + 1u;
    }
    COW_AT(1000f09b)
    if (rd8(eax) != 0u)
    {
        edi = eax;
        eax = (eax & 0xffffff00u) | rd8(eax);
        goto L_1000f076;
    }
    eax = (eax & 0xffffff00u) | rd8(eax);
L_1000f0a3: ;
    COW_AT(1000f0a3)
    t36 = rd32(COW_IMG(0x10329370u));
    wr8(ebx, 0u);
    edi = t36;
    goto L_1000eff4;
L_1000f0b1: ;
    COW_AT(1000f0b1)
    ebx = (ebx & 0xffff0000u) | rd16(COW_IMG(0x10456778u) + ebx * 8u);
L_1000f0b9: ;
    COW_AT(1000f0b9)
    if ((uint32_t)(int8_t)rd8(rd32(self)) - 9u > 0x17u) goto L_1000f0dc;
    eax = rd32(self);
    ecx = (uint32_t)(int8_t)rd8(rd32(self)) - 9u;
    COW_AT(1000f0c6)
    t42 = rd32(COW_IMG(0x1000f2b8u) + rd8(COW_IMG(0x1000f2c0u) + ecx) * 4u);
    edx = rd8(COW_IMG(0x1000f2c0u) + ecx);
    switch (t42 - RD)
    {
    case 0x1000f0d5u: goto L_1000f0d5;
    case 0x1000f0dcu: goto L_1000f0dc;
    default: rt_fatal(g, COW_IMG(0x1000f0ceu), "switch");
    }
    return 0;
L_1000f0d5: ;
    COW_AT(1000f0d5)
    wr32(sp0 - 0x2024u, eax);
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000f0d8u);
    t43 = cow_thiscall(g, edi, ecx, 1, eax);
    t44 = g->edx;
    eax = t43;
    edx = t44;
    COW_AT(1000f0d8)
    wr32(self, eax);
    goto L_1000f0b9;
L_1000f0dc: ;
    COW_AT(1000f0dc)
    wr32(sp0 - 0x2024u, sp0 - 0x1014u);
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = sp0 - 0x1014u;
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000f0eau);
    t45 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, edx, 1, sp0 - 0x1014u);
    t46 = g->ecx;
    t47 = g->edx;
    eax = t45;
    ecx = t46;
    edx = t47;
    COW_AT(1000f0ea)
    if ((int32_t)eax < 0)
    {
        sp2 = sp0 - 0x2020u;
        goto L_1000f2a7;
    }
    COW_AT(1000f0f2)
    if ((uint16_t)ebx == 8u)
    {
        ebx = (uint16_t)ebx;
        goto L_1000f268;
    }
    eax = (uint16_t)ebx - 8u;
    ebx = (uint16_t)ebx;
    COW_AT(1000f103)
    if (eax == 9u) goto L_1000f178;
    eax = eax - 9u;
    COW_AT(1000f108)
    if (eax != 2u)
    {
        sp2 = sp0 - 0x2020u;
        eax = eax - 2u;
        goto L_1000f292;
    }
    eax = eax - 2u;
    COW_AT(1000f111)
    wr32(sp0 - 0x2024u, sp0 - 0x1014u);
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->ecx = sp0 - 0x1014u;
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000f11eu);
    t48 = cow_stdcall(g, rd32(COW_IMG(0x10329148u)), 1, sp0 - 0x1014u);   /* kernel32.dll!lstrlenA */
    t49 = g->ecx;
    eax = t48;
    ecx = t49;
    COW_AT(1000f11e)
    { uint32_t t_ = (eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu), c_ = sp0 - 0x2020u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0x2020u - ((eax * 2u + 5u & 0xffffff00u) | (eax * 2u + 5u & 0xfcu));
    edi = eax + 1u;
    COW_AT(1000f12e)
    wr32(sp2 - 4u, edi);
    wr32(sp2 - 8u, sp2);
    wr32(sp2 - 0xcu, 0xffffffffu);
    wr32(sp2 - 0x10u, sp0 - 0x1014u);
    wr32(sp2 - 0x14u, 0u);
    wr32(sp2 - 0x18u, 0u);
    wr16(sp2, 0u);
    g->ebx = sp2;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->ecx = ecx;
    g->edx = sp0 - 0x1014u;
    g->esp = sp2;
    COW_RET(0x1000f14au);
    cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6, 0u, 0u, sp0 - 0x1014u, 0xffffffffu, sp2, edi);   /* kernel32.dll!MultiByteToWideChar */
    t50 = g->ecx;
    t51 = g->edx;
    ecx = t50;
    edx = t51;
    COW_AT(1000f14a)
    wr32(sp2 - 4u, sp0 - 0x10u);
    wr32(sp2 - 8u, 0u);
    wr32(sp2 - 0xcu, 0u);
    wr32(sp2 - 0x10u, sp2);
    g->ebx = sp2;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->esp = sp2;
    COW_RET(0x1000f159u);
    cow_stdcall(g, rd32(COW_IMG(0x10329308u)), 4, sp2, 0u, 0u, sp0 - 0x10u);   /* oleaut32.dll!VarUI4FromStr */
    COW_AT(1000f159)
    t52 = rd32(sp0 - 0x10u);
    wr32(sp0 - 8u, t52);
    wr32(sp2 - 4u, 4u);
    wr32(sp2 - 8u, sp0 - 8u);
    wr32(sp2 - 0xcu, 4u);
    wr32(sp2 - 0x10u, 0u);
    t53 = rd32(sp0 + 8u);
    wr32(sp2 - 0x14u, t53);
    t54 = rd32(rd32(sp0 + 4u));
    wr32(sp2 - 0x18u, t54);
    eax = t53;
    ecx = rd32(sp0 + 4u);
    edx = t54;
    ebx = sp2;
    sp2 = sp2 - 0x18u;
L_1000f28c: ;
    COW_AT(1000f28c)
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->esp = sp2 + 0x18u;
    COW_RET(0x1000f292u);
    t64 = cow_stdcall(g, rd32(COW_IMG(0x10329018u)), 6, rd32(sp2), rd32(sp2 + 4u), rd32(sp2 + 8u), rd32(sp2 + 0xcu), rd32(sp2 + 0x10u), rd32(sp2 + 0x14u));   /* advapi32.dll!RegSetValueExA */
    sp2 = sp2 + 0x18u;
    eax = t64;
L_1000f292: ;
    COW_AT(1000f292)
    t65 = rd32(sp0 + 0xcu);
    wr32(sp2 - 4u, t65);
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000f29du);
    t66 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, t65, 1, t65);
    eax = t66;
    COW_AT(1000f29d)
    eax = eax & ((int32_t)eax >= 0) - 1u;
L_1000f2a7: ;
    COW_AT(1000f2a7)
    g->ebx = rd32(sp0 - 0x2018u);
    g->esi = rd32(sp0 - 0x201cu);
    g->edi = rd32(sp0 - 0x2020u);
    g->ebp = rd32(sp0 - 4u);
    return eax;
L_1000f178: ;
    COW_AT(1000f178)
    wr32(sp0 - 0x2024u, sp0 - 0x1014u);
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = sp0 - 0x1014u;
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000f185u);
    t55 = cow_stdcall(g, rd32(COW_IMG(0x10329148u)), 1, sp0 - 0x1014u);   /* kernel32.dll!lstrlenA */
    eax = t55;
    COW_AT(1000f185)
    wr32(sp0 - 8u, eax);
    if (!(eax & 1u))
    {
        loc_8 = eax;
        goto L_1000f1a0;
    }
    COW_AT(1000f18c)
    g->ebx = rd32(sp0 - 0x2018u);
    g->esi = rd32(sp0 - 0x201cu);
    g->edi = rd32(sp0 - 0x2020u);
    g->ebp = rd32(sp0 - 4u);
    return 0x80004005u;
L_1000f1a0: ;
    COW_AT(1000f1a0)
    t56 = eax - (uint32_t)((int32_t)eax >> 0x1fu);
    wr32(sp0 - 0x14u, (uint32_t)((int32_t)t56 >> 1u));
    { uint32_t t_ = ((uint32_t)((int32_t)t56 >> 1u) + 3u & 0xffffff00u) | ((uint32_t)((int32_t)t56 >> 1u) + 3u & 0xfcu), c_ = sp0 - 0x2020u; while (t_ >= 0x1000u) { c_ -= 0x1000u; t_ -= 0x1000u; (void)rd8(c_); } (void)rd8(c_ - t_); }
    sp2 = sp0 - 0x2020u - (((uint32_t)((int32_t)t56 >> 1u) + 3u & 0xffffff00u) | ((uint32_t)((int32_t)t56 >> 1u) + 3u & 0xfcu));
    ebx = (uint32_t)((int32_t)t56 >> 1u);
    loc_14 = (uint32_t)((int32_t)t56 >> 1u);
    COW_AT(1000f1b6)
    wr32(sp0 - 0xcu, sp2);
    edi = sp2;
    eax = 0u;
    ecx = ebx >> 2u;
    while (ecx) { wr32(edi, (uint32_t)eax); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ebx & 3u;
    while (ecx) { wr8(edi, (uint8_t)(uint8_t)eax); edi += (g->df ? (uint32_t)-1 : 1u); ecx--; }
    if (sp2 != 0u) goto L_1000f1e7;
    COW_AT(1000f1d3)
    g->ebx = rd32(sp0 - 0x2018u);
    g->esi = rd32(sp0 - 0x201cu);
    g->edi = rd32(sp0 - 0x2020u);
    g->ebp = rd32(sp0 - 4u);
    return 0x80004005u;
L_1000f1e7: ;
    COW_AT(1000f1e7)
    if ((int32_t)rd32(sp0 - 8u) <= 0)
    {
        edi = 0u;
        goto L_1000f253;
    }
    eax = rd32(sp0 - 8u);
    edi = 0u;
L_1000f1f0: ;
    COW_AT(1000f1f0)
    if ((uint32_t)(int8_t)rd8(edi + sp0 - 0x1014u) - 0x30u > 0x36u) goto L_1000f223;
    eax = (eax & 0xffffff00u) | rd8(edi + sp0 - 0x1014u);
    ecx = (uint32_t)(int8_t)rd8(edi + sp0 - 0x1014u) - 0x30u;
    COW_AT(1000f202)
    t57 = rd32(COW_IMG(0x1000f2d8u) + rd8(COW_IMG(0x1000f2e8u) + ecx) * 4u);
    switch (t57 - RD)
    {
    case 0x1000f211u: goto L_1000f211;
    case 0x1000f217u: goto L_1000f217;
    case 0x1000f21du: goto L_1000f21d;
    case 0x1000f223u: goto L_1000f223;
    default: rt_fatal(g, COW_IMG(0x1000f20au), "switch");
    }
    return 0;
L_1000f211: ;
    COW_AT(1000f211)
    ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x30u);
L_1000f225: ;
    COW_AT(1000f225)
    wr8(rd32(sp0 - 0xcu) + (uint32_t)((int32_t)(edi - (uint32_t)((int32_t)edi >> 0x1fu)) >> 1u), (uint8_t)(rd8(rd32(sp0 - 0xcu) + (uint32_t)((int32_t)(edi - (uint32_t)((int32_t)edi >> 0x1fu)) >> 1u)) | ((4u - ((edi & 1u) << 2u) & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)ebx << (4u - ((edi & 1u) << 2u) & 0x1fu)) : (uint8_t)ebx)));
    if ((int32_t)(edi + 1u) < (int32_t)rd32(sp0 - 8u))
    {
        eax = rd32(sp0 - 8u);
        ebx = (ebx & 0xffffff00u) | (uint8_t)((4u - ((edi & 1u) << 2u) & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)ebx << (4u - ((edi & 1u) << 2u) & 0x1fu)) : (uint8_t)ebx);
        edi = edi + 1u;
        goto L_1000f1f0;
    }
    edi = edi + 1u;
    COW_AT(1000f250)
    ebx = rd32(sp0 - 0x14u);
L_1000f253: ;
    COW_AT(1000f253)
    wr32(sp2 - 4u, ebx);
    t58 = rd32(sp0 - 0xcu);
    wr32(sp2 - 8u, t58);
    wr32(sp2 - 0xcu, 3u);
    wr32(sp2 - 0x10u, 0u);
    t59 = rd32(sp0 + 8u);
    wr32(sp2 - 0x14u, t59);
    t60 = rd32(rd32(sp0 + 4u));
    wr32(sp2 - 0x18u, t60);
    sp2 = sp2 - 0x18u;
    eax = t60;
    ecx = t58;
    edx = t59;
    goto L_1000f28c;
L_1000f217: ;
    COW_AT(1000f217)
    ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x37u);
    goto L_1000f225;
L_1000f21d: ;
    COW_AT(1000f21d)
    ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x57u);
    goto L_1000f225;
L_1000f223: ;
    COW_AT(1000f223)
    ebx = ebx & 0xffffff00u;
    goto L_1000f225;
L_1000f268: ;
    COW_AT(1000f268)
    wr32(sp0 - 0x2024u, sp0 - 0x1014u);
    g->ebx = ebx;
    g->esi = self;
    g->edi = edi;
    g->ebp = sp0 - 4u;
    g->eax = sp0 - 0x1014u;
    g->esp = sp0 - 0x2020u;
    COW_RET(0x1000f275u);
    t61 = cow_stdcall(g, rd32(COW_IMG(0x10329148u)), 1, sp0 - 0x1014u);   /* kernel32.dll!lstrlenA */
    eax = t61;
    COW_AT(1000f275)
    wr32(sp0 - 0x2024u, eax + 1u);
    wr32(sp0 - 0x2028u, sp0 - 0x1014u);
    wr32(sp0 - 0x202cu, 1u);
    wr32(sp0 - 0x2030u, 0u);
    t62 = rd32(sp0 + 8u);
    wr32(sp0 - 0x2034u, t62);
    t63 = rd32(rd32(sp0 + 4u));
    wr32(sp0 - 0x2038u, t63);
    sp2 = sp0 - 0x2038u;
    eax = rd32(sp0 + 4u);
    ecx = t63;
    edx = t62;
    goto L_1000f28c;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1000ef30(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1000ef3du:
    {
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x2014u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ef54u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x2020u;
        g->ebx = sp0 - 0x2014u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ef58u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x2020u;
        g->ebx = sp0 - 0x2014u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ef61u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x2020u;
        g->ebx = sp0 - 0x2014u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ef6du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t self;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x2020u;
        g->ebx = sp0 - 0x2014u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ef71u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2020u;
        g->ebx = sp0 - 0x2014u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ef7du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2020u;
        g->ebx = sp0 - 0x2014u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ef85u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2020u;
        g->ebx = sp0 - 0x2014u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ef8eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2020u;
        g->ebx = sp0 - 0x2014u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ef96u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000ef9du:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000efa1u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000efa8u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000efabu:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000efadu:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000efb6u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000efc9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2020u;
        g->edx = sp0 - 0x1014u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000efcdu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t self;
        eax = g->eax;
        ecx = g->ecx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x2020u;
        g->edx = sp0 - 0x1014u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000efcfu:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000efd9u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000efe5u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000efecu:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000eff2u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000eff4u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000effdu:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f041u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f043u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f058u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f05cu:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f062u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f076u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f07eu:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f082u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f089u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f08fu:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f091u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f09bu:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f0a3u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f0b1u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f0b9u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f0c6u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f0d5u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f0d8u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f0dcu:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f0eau:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f0f2u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f103u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f108u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f111u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f11eu:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f178u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f185u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f18cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f1a0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f268u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000f275u:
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
        g->esp = sp0 - 0x2020u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     1000f12e: esp rebased (sp2)
     1000f14a: esp rebased (sp2)
     1000f159: esp rebased (sp2)
     1000f1b6: esp rebased (sp2)
     1000f1d3: esp rebased (sp2)
     1000f1e7: esp rebased (sp2)
     1000f1f0: esp rebased (sp2)
     1000f202: esp rebased (sp2)
     1000f211: esp rebased (sp2)
     1000f217: esp rebased (sp2)
     1000f21d: esp rebased (sp2)
     1000f223: esp rebased (sp2)
     1000f225: esp rebased (sp2)
     1000f250: esp rebased (sp2)
     1000f253: esp rebased (sp2)
     1000f28c: esp rebased (sp2)
     1000f292: esp rebased (sp2)
     1000f29d: esp rebased (sp2)
     1000f2a7: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1000ef30(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1000ef30(g);
    g->esp = sp0;
    rt_return(g, r, 12u);
}
/* COW_ADAPTER END */
