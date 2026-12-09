/* f_0x10315ae8 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_10315ae8(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 60u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10315afcu: eax = g->eax; self = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; in_edi = rd32(sp0 - 0x14u); in_esi = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x10u); goto E_10315afc;
    case 0x10315b0au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_10315b0a;
    case 0x10315b11u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_10315b11;
    case 0x10315b16u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_10315b16;
    case 0x10315b1bu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_10315b1b;
    case 0x10315b21u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_10315b21;
    case 0x10315b26u: in_eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; edi = g->edi; in_edi = rd32(sp0 - 0x14u); in_esi = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); g->edi = rd32(sp0 - 0x14u); g->esi = rd32(sp0 - 0x10u); goto E_10315b26;
    case 0x10315b32u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; goto E_10315b32;
    case 0x10315b3au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; goto E_10315b3a;
    case 0x10315b41u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; goto E_10315b41;
    case 0x10315b48u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; goto E_10315b48;
    case 0x10315b52u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; goto E_10315b52;
    case 0x10315b55u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; loc_8 = rd32(sp0 - 8u); goto E_10315b55;
    case 0x10315b5eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; loc_8 = rd32(sp0 - 8u); goto E_10315b5e;
    case 0x10315b63u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; loc_8 = rd32(sp0 - 8u); goto E_10315b63;
    case 0x10315b6au: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10315b6a;
    case 0x10315b6du: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; loc_8 = rd32(sp0 - 8u); goto E_10315b6d;
    case 0x10315b74u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10315b74;
    case 0x10315b82u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10315b82;
    case 0x10315b89u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10315b89;
    case 0x10315b8eu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10315b8e;
    case 0x10315b93u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10315b93;
    case 0x10315b99u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; goto E_10315b99;
    case 0x10315b9bu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; loc_8 = rd32(sp0 - 8u); goto E_10315b9b;
    case 0x10315bb2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315bb2;
    case 0x10315bbbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315bbb;
    case 0x10315bc1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315bc1;
    case 0x10315bc9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315bc9;
    case 0x10315be0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315be0;
    case 0x10315be7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315be7;
    case 0x10315bf2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315bf2;
    case 0x10315bf4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315bf4;
    case 0x10315bfbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315bfb;
    case 0x10315c02u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315c02;
    case 0x10315c05u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315c05;
    case 0x10315c0cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315c0c;
    case 0x10315c14u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315c14;
    case 0x10315c18u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; loc_14 = rd32(sp0 - 0x14u); loc_10 = rd32(sp0 - 0x10u); loc_8 = rd32(sp0 - 8u); goto E_10315c18;
    default: break;
    }
#endif

    COW_AT(10315ae8)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 8u, self);
    wr32(sp0 - 0xcu, self);
    wr32(sp0 - 0x10u, in_esi);
    t1 = rd32(COW_IMG(0x109b27b8u));
    wr32(sp0 - 0x14u, in_edi);
    wr32(sp0 - 0xcu, 0u);
    if (t1 != 0u)
    {
    COW_AT(10315b26)
        wr32(sp0 - 0x18u, COW_IMG(0x109f8410u));
        g->eax = in_eax;
        g->ecx = self;
        g->edx = in_edx;
        g->esp = sp0 - 0x14u;
        COW_RET(0x10315b32u);
        t5 = cow_stdcall(g, rd32(COW_IMG(0x10329198u)), 1, COW_IMG(0x109f8410u));   /* kernel32.dll!InterlockedIncrement */
        t6 = g->ecx;
        t7 = g->edx;
        eax = t5;
        ecx = t6;
        edx = t7;
    COW_AT(10315b32)
        t8 = rd32(COW_IMG(0x109f840cu));
        if (t8 == 0u)
        {
    COW_AT(10315b52)
            wr32(sp0 - 8u, 0u);
            loc_8 = 0u;
        }
        else
        {
    COW_AT(10315b3a)
            wr32(sp0 - 0x18u, COW_IMG(0x109f8410u));
            g->eax = eax;
            g->ecx = ecx;
            g->edx = edx;
            g->esp = sp0 - 0x14u;
            COW_RET(0x10315b41u);
            t9 = cow_stdcall(g, rd32(COW_IMG(0x10329194u)), 1, COW_IMG(0x109f8410u));   /* kernel32.dll!InterlockedDecrement */
            t10 = g->ecx;
            t11 = g->edx;
            eax = t9;
            ecx = t10;
            edx = t11;
    COW_AT(10315b41)
            wr32(sp0 - 0x18u, 0x13u);
            g->esp = sp0 - 0x14u;
            COW_RET(0x10315b48u);
            cow_call_regs(g, COW_IMG(0x1031d016u), g->eax, ecx, edx, 1, 1, 0x13u);
            t12 = g->edx;
            edx = t12;
    COW_AT(10315b48)
            wr32(sp0 - 8u, 1u);
            ecx = 0x13u;
            loc_8 = 1u;
        }
    COW_AT(10315b55)
        if (rd32(COW_IMG(0x109b27b8u)) != 0u)
        {
            eax = rd32(COW_IMG(0x109b27b8u));
    COW_AT(10315b9b)
            wr32(sp0 - 0x18u, in_ebx);
            wr32(sp0 - 0x1cu, 1u);
            wr32(sp0 - 0x20u, 0u);
            wr32(sp0 - 0x24u, 0u);
            wr32(sp0 - 0x28u, 0u);
            wr32(sp0 - 0x2cu, 0xffffffffu);
            t17 = rd32(sp0 + 4u);
            wr32(sp0 - 0x30u, t17);
            wr32(sp0 - 0x34u, 0x100u);
            wr32(sp0 - 0x38u, eax);
            g->esi = 0x100u;
            g->edi = COW_IMG(0x109f8410u);
            g->ebp = sp0 - 4u;
            g->eax = eax;
            g->esp = sp0 - 0x18u;
            COW_RET(0x10315bb2u);
            t18 = cow_call_regs(g, COW_IMG(0x1031edeau), g->eax, ecx, edx, 1, 8, eax, 0x100u, t17, 0xffffffffu, 0u, 0u, 0u, 1u);
            t19 = g->ecx;
            t20 = g->edx;
            t21 = g->ebp;
            t22 = g->edi;
            t23 = g->esi;
            eax = t18;
            ecx = t19;
            edx = t20;
            ebp = t21;
            esi = t23;
            edi = t22;
    COW_AT(10315bb2)
            if (eax != 0u)
            {
                ebx = eax;
    COW_AT(10315bbb)
                wr32(sp0 - 0x1cu, ebx);
                g->eax = eax;
                g->esp = sp0 - 0x18u;
                COW_RET(0x10315bc1u);
                t24 = cow_call_regs(g, COW_IMG(0x10312fd6u), g->eax, ecx, edx, 1, 1, ebx);
                t25 = g->edx;
                eax = t24;
                edx = t25;
    COW_AT(10315bc1)
                t26 = rd32(sp0 - 0x1cu);
                wr32(ebp - 8u, eax);
                if (eax == 0u)
                {
                    ecx = t26;
                }
                else
                {
                    ecx = t26;
    COW_AT(10315bc9)
                    wr32(sp0 - 0x1cu, 1u);
                    wr32(sp0 - 0x20u, 0u);
                    wr32(sp0 - 0x24u, ebx);
                    wr32(sp0 - 0x28u, eax);
                    wr32(sp0 - 0x2cu, 0xffffffffu);
                    t27 = rd32(ebp + 8u);
                    wr32(sp0 - 0x30u, t27);
                    wr32(sp0 - 0x34u, esi);
                    wr32(sp0 - 0x38u, rd32(COW_IMG(0x109b27b8u)));
                    g->ebx = ebx;
                    g->esi = esi;
                    g->edi = edi;
                    g->ebp = ebp;
                    g->eax = eax;
                    g->esp = sp0 - 0x18u;
                    COW_RET(0x10315be0u);
                    t28 = cow_call_regs(g, COW_IMG(0x1031edeau), g->eax, ecx, edx, 1, 8, rd32(COW_IMG(0x109b27b8u)), esi, t27, 0xffffffffu, eax, ebx, 0u, 1u);
                    t29 = g->ecx;
                    t30 = g->edx;
                    t31 = g->ebp;
                    t32 = g->edi;
                    eax = t28;
                    ecx = t29;
                    edx = t30;
                    ebp = t31;
                    edi = t32;
    COW_AT(10315be0)
                    if (eax != 0u)
                    {
    COW_AT(10315be7)
                        t33 = rd32(ebp - 8u);
                        wr32(sp0 - 0x1cu, t33);
                        t34 = rd32(ebp + 8u);
                        wr32(sp0 - 0x20u, t34);
                        g->edi = edi;
                        g->eax = eax;
                        g->esp = sp0 - 0x18u;
                        COW_RET(0x10315bf2u);
                        t35 = cow_call_regs(g, COW_IMG(0x10317500u), g->eax, g->ecx, edx, 1, 2, t34, t33);
                        t36 = g->edx;
                        t37 = g->edi;
                        eax = t35;
                        edx = t36;
                        edi = t37;
    COW_AT(10315bf2)
                        ecx = rd32(sp0 - 0x1cu);
                    }
                }
            }
    COW_AT(10315bf4)
            t38 = rd32(ebp - 4u);
            if (t38 == 0u)
            {
                ebx = rd32(sp0 - 0x18u);
    COW_AT(10315c05)
                wr32(sp0 - 0x18u, edi);
                g->eax = eax;
                g->ecx = ecx;
                g->edx = edx;
                g->esp = sp0 - 0x14u;
                COW_RET(0x10315c0cu);
                t41 = cow_stdcall(g, rd32(COW_IMG(0x10329194u)), 1, edi);   /* kernel32.dll!InterlockedDecrement */
                t42 = g->ecx;
                t43 = g->edx;
                eax = t41;
                ecx = t42;
                edx = t43;
            }
            else
            {
                ebx = rd32(sp0 - 0x18u);
    COW_AT(10315bfb)
                wr32(sp0 - 0x18u, 0x13u);
                g->eax = eax;
                g->esp = sp0 - 0x14u;
                COW_RET(0x10315c02u);
                t39 = cow_call_regs(g, COW_IMG(0x1031d077u), g->eax, ecx, edx, 1, 1, 0x13u);
                t40 = g->edx;
                eax = t39;
                edx = t40;
    COW_AT(10315c02)
                ecx = 0x13u;
            }
    COW_AT(10315c0c)
            t44 = rd32(ebp - 8u);
            wr32(sp0 - 0x18u, t44);
            g->ebx = ebx;
            g->esp = sp0 - 0x14u;
            COW_RET(0x10315c14u);
            cow_call_regs(g, COW_IMG(0x10312eedu), g->eax, ecx, edx, 1, 1, t44);
            t45 = g->edx;
            edx = t45;
    COW_AT(10315c14)
            eax = rd32(ebp + 8u);
            loc_10 = rd32(sp0 - 0x10u);
            loc_14 = rd32(sp0 - 0x14u);
        }
        else
        {
            eax = rd32(COW_IMG(0x109b27b8u));
    COW_AT(10315b5e)
            if (loc_8 == 0u)
            {
    COW_AT(10315b6d)
                wr32(sp0 - 0x18u, COW_IMG(0x109f8410u));
                g->ecx = ecx;
                g->esp = sp0 - 0x14u;
                COW_RET(0x10315b74u);
                cow_stdcall(g, rd32(COW_IMG(0x10329194u)), 1, COW_IMG(0x109f8410u));   /* kernel32.dll!InterlockedDecrement */
                t13 = g->ecx;
                ecx = t13;
            }
            else
            {
    COW_AT(10315b63)
                wr32(sp0 - 0x18u, 0x13u);
                g->esp = sp0 - 0x14u;
                COW_RET(0x10315b6au);
                cow_call_regs(g, COW_IMG(0x1031d077u), g->eax, ecx, edx, 1, 1, 0x13u);
    COW_AT(10315b6a)
                ecx = 0x13u;
            }
    COW_AT(10315b74)
            t14 = rd32(sp0 + 4u);
            t15 = rd8(t14);
            if ((uint8_t)t15 == 0u)
            {
                eax = t14;
                edx = t14;
                ebx = in_ebx;
                ebp = sp0 - 4u;
                loc_10 = rd32(sp0 - 0x10u);
                loc_14 = rd32(sp0 - 0x14u);
                goto L_10315c18;
            }
            eax = t14;
            edx = t14;
L_10315b82: ;
    COW_AT(10315b82)
            if ((int8_t)rd8(edx) < 65)
            {
                ecx = (ecx & 0xffffff00u) | rd8(edx);
            }
            else
            {
                ecx = (ecx & 0xffffff00u) | rd8(edx);
    COW_AT(10315b89)
                if ((int8_t)ecx <= 90)
                {
    COW_AT(10315b8e)
                    wr8(edx, (uint8_t)((uint8_t)ecx + 0x20u));
                    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0x20u);
                }
            }
    COW_AT(10315b93)
            t16 = rd8(edx + 1u);
            if ((uint8_t)t16 != 0u)
            {
                edx = edx + 1u;
                goto L_10315b82;
            }
            edx = edx + 1u;
    COW_AT(10315b99)
            ebx = in_ebx;
            ebp = sp0 - 4u;
            loc_10 = rd32(sp0 - 0x10u);
            loc_14 = rd32(sp0 - 0x14u);
        }
    }
    else
    {
    COW_AT(10315afc)
        t2 = rd32(sp0 + 4u);
        t3 = rd8(t2);
        if ((uint8_t)t3 == 0u)
        {
            eax = t2;
            edx = t2;
            ebx = in_ebx;
            ebp = sp0 - 4u;
            loc_10 = in_esi;
            loc_14 = in_edi;
            goto L_10315c18;
        }
        eax = t2;
        ecx = self;
        edx = t2;
        loc_10 = in_esi;
        loc_14 = in_edi;
L_10315b0a: ;
    COW_AT(10315b0a)
        if ((int8_t)rd8(edx) < 65)
        {
            ecx = (ecx & 0xffffff00u) | rd8(edx);
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | rd8(edx);
    COW_AT(10315b11)
            if ((int8_t)ecx <= 90)
            {
    COW_AT(10315b16)
                wr8(edx, (uint8_t)((uint8_t)ecx + 0x20u));
                ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0x20u);
                loc_10 = rd32(sp0 - 0x10u);
                loc_14 = rd32(sp0 - 0x14u);
            }
        }
    COW_AT(10315b1b)
        t4 = rd8(edx + 1u);
        if ((uint8_t)t4 != 0u)
        {
            edx = edx + 1u;
            goto L_10315b0a;
        }
        edx = edx + 1u;
    COW_AT(10315b21)
        ebx = in_ebx;
        ebp = sp0 - 4u;
    }
L_10315c18: ;
    COW_AT(10315c18)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x10315c1bu), "returns from another frame");
    g->ebx = ebx;
    g->esi = loc_10;
    g->edi = loc_14;
    g->ebp = rd32(sp2);
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10315ae8(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10315afcu:
    {
        uint32_t eax;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t loc_8;
        eax = g->eax;
        self = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x14u);
        in_esi = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b0au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b11u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b16u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b1bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b21u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b26u:
    {
        uint32_t edi;
        uint32_t in_eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t loc_8;
        in_eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        edi = g->edi;
        in_edi = rd32(sp0 - 0x14u);
        in_esi = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10315b32u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->edi = COW_IMG(0x109f8410u);
        (void)sp0;
        return 1;
    }
    case 0x10315b3au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->edi = COW_IMG(0x109f8410u);
        (void)sp0;
        return 1;
    }
    case 0x10315b41u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->edi = COW_IMG(0x109f8410u);
        (void)sp0;
        return 1;
    }
    case 0x10315b48u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->edi = COW_IMG(0x109f8410u);
        wr32(sp0 - 0x18u, 0x13u);
        (void)sp0;
        return 1;
    }
    case 0x10315b52u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->edi = COW_IMG(0x109f8410u);
        (void)sp0;
        return 1;
    }
    case 0x10315b55u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->edi = COW_IMG(0x109f8410u);
        (void)sp0;
        return 1;
    }
    case 0x10315b5eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->edi = COW_IMG(0x109f8410u);
        (void)sp0;
        return 1;
    }
    case 0x10315b63u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b6au:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x18u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0x18u, 0x13u);
        (void)sp0;
        return 1;
    }
    case 0x10315b6du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->edi = COW_IMG(0x109f8410u);
        (void)sp0;
        return 1;
    }
    case 0x10315b74u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b82u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b89u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b8eu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b93u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b99u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315b9bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        g->ebp = sp0 - 4u;
        g->esi = 0u;
        g->edi = COW_IMG(0x109f8410u);
        (void)sp0;
        return 1;
    }
    case 0x10315bb2u:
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
        g->esp = sp0 - 0x38u;
        (void)sp0;
        return 1;
    }
    case 0x10315bbbu:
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
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10315bc1u:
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
        g->esp = sp0 - 0x1cu;
        (void)sp0;
        return 1;
    }
    case 0x10315bc9u:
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
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10315be0u:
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
        g->esp = sp0 - 0x38u;
        (void)sp0;
        return 1;
    }
    case 0x10315be7u:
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
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10315bf2u:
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
        g->esp = sp0 - 0x20u;
        (void)sp0;
        return 1;
    }
    case 0x10315bf4u:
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
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10315bfbu:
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
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    case 0x10315c02u:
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
        g->esp = sp0 - 0x18u;
        wr32(sp0 - 0x18u, 0x13u);
        (void)sp0;
        return 1;
    }
    case 0x10315c05u:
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
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    case 0x10315c0cu:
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
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    case 0x10315c14u:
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
        g->esp = sp0 - 0x18u;
        (void)sp0;
        return 1;
    }
    case 0x10315c18u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_10;
        uint32_t loc_14;
        uint32_t loc_8;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        esi = g->esi;
        edi = g->edi;
        loc_14 = rd32(sp0 - 0x14u);
        loc_10 = rd32(sp0 - 0x10u);
        loc_8 = rd32(sp0 - 8u);
        g->esp = sp0 - 0x14u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10315ae8(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10315ae8(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
