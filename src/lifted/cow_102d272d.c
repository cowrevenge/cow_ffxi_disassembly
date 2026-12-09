/* f_0x102d272d - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=4 */
uint32_t cow_fn_102d272d(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_f0;
    uint32_t loc_f4;
    uint32_t loc_f8;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 280u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102d2744u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; in_edi = rd32(sp0 - 0xf8u); in_esi = rd32(sp0 - 0xf4u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xf8u); g->esi = rd32(sp0 - 0xf4u); goto E_102d2744;
    case 0x102d274cu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; in_edi = rd32(sp0 - 0xf8u); in_esi = rd32(sp0 - 0xf4u); in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); g->edi = rd32(sp0 - 0xf8u); g->esi = rd32(sp0 - 0xf4u); goto E_102d274c;
    case 0x102d2756u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; goto E_102d2756;
    case 0x102d2763u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; goto E_102d2763;
    case 0x102d276du: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d276d;
    case 0x102d2784u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d2784;
    case 0x102d278au: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d278a;
    case 0x102d2790u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d2790;
    case 0x102d27afu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; goto E_102d27af;
    case 0x102d27b3u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d27b3;
    case 0x102d27bcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d27bc;
    case 0x102d27c2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d27c2;
    case 0x102d27c9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; goto E_102d27c9;
    case 0x102d27ceu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; goto E_102d27ce;
    case 0x102d27d2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; goto E_102d27d2;
    case 0x102d27d4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; goto E_102d27d4;
    case 0x102d27dcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; goto E_102d27dc;
    case 0x102d27e0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d27e0;
    case 0x102d27ebu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d27eb;
    case 0x102d27edu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d27ed;
    case 0x102d27efu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d27ef;
    case 0x102d27f6u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d27f6;
    case 0x102d27fcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; goto E_102d27fc;
    case 0x102d2800u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; loc_f8 = rd32(sp0 - 0xf8u); loc_f4 = rd32(sp0 - 0xf4u); loc_f0 = rd32(sp0 - 0xf0u); loc_4 = rd32(sp0 - 4u); goto E_102d2800;
    case 0x102d2807u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; esi = g->esi; edi = g->edi; zf = g->zf; goto E_102d2807;
    default: break;
    }
#endif

    COW_AT(102d272d)
    wr32(sp0 - 4u, in_ebp);
    t1 = rd32(sp0 - 8u);
    wr32(sp0 - 8u, 0u);
    wr32(sp0 - 0xf0u, in_ebx);
    wr32(sp0 - 0xf4u, in_esi);
    wr32(sp0 - 0xf8u, in_edi);
    wr32(sp0 - 0xfcu, 1u);
    g->esp = sp0 - 0xf8u;
    COW_RET(0x102d2744u);
    cow_call_regs(g, COW_IMG(0x102daf63u), g->eax, self, in_edx, 1, 1, 1u);
    t2 = g->edx;
    edx = t2;
    COW_AT(102d2744)
    if (rd32(sp0 + 4u) == 0u)
    {
        ecx = 1u;
        loc_4 = in_ebp;
        loc_f0 = in_ebx;
        loc_f4 = in_esi;
        loc_f8 = in_edi;
    }
    else
    {
        esi = rd32(sp0 + 4u);
    COW_AT(102d274c)
        wr32(sp0 - 0xfcu, sp0 - 8u);
        wr32(sp0 - 0x100u, esi);
        g->edx = edx;
        g->esp = sp0 - 0xf8u;
        COW_RET(0x102d2756u);
        cow_thiscall(g, rd32(rd32(esi) + 0x18u), sp0 - 8u, 2, esi, sp0 - 8u);
        t3 = g->edx;
        edx = t3;
    COW_AT(102d2756)
        wr32(sp0 - 0xfcu, sp0 - 0xecu);
        wr32(sp0 - 0x100u, esi);
        g->edx = edx;
        g->esp = sp0 - 0xf8u;
        COW_RET(0x102d2763u);
        cow_thiscall(g, rd32(rd32(esi) + 0x1cu), sp0 - 0xecu, 2, esi, sp0 - 0xecu);
        t4 = g->edx;
        edx = t4;
    COW_AT(102d2763)
        wr32(sp0 - 0xfcu, sp0 - 0x18u);
        wr32(sp0 - 0x100u, esi);
        g->edx = edx;
        g->esp = sp0 - 0xf8u;
        COW_RET(0x102d276du);
        cow_thiscall(g, rd32(rd32(esi) + 0x20u), sp0 - 0x18u, 2, esi, sp0 - 0x18u);
        t5 = g->ecx;
        t6 = g->edx;
        ecx = t5;
        edx = t6;
        loc_4 = rd32(sp0 - 4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f8 = rd32(sp0 - 0xf8u);
    }
    COW_AT(102d276d)
    t7 = rd32(COW_IMG(0x103cc408u));
    if (t7 <= COW_IMG(0x10345730u))
    {
        edi = COW_IMG(0x10345708u);
        goto L_102d27ef;
    }
    ebx = 0xffffffffu;
    esi = COW_IMG(0x10345730u);
    edi = COW_IMG(0x10345708u);
L_102d2784: ;
    COW_AT(102d2784)
    if (rd32(esi) == 0u)
    {
        ecx = rd32(esi);
        goto L_102d27e0;
    }
    ecx = rd32(esi);
    COW_AT(102d278a)
    t8 = rd32(sp0 + 4u);
    if (t8 == 0u) goto L_102d27b3;
    COW_AT(102d2790)
    wr32(sp0 - 0xfcu, ecx);
    t9 = rd32(sp0 + 0xcu);
    wr32(sp0 - 0x100u, t9);
    t10 = rd32(sp0 + 8u);
    wr32(sp0 - 0x104u, t10);
    t11 = rd32(sp0 - 0xcu);
    wr32(sp0 - 0x108u, t11);
    t12 = rd32(sp0 - 0xecu);
    wr32(sp0 - 0x10cu, t12);
    t13 = rd32(sp0 - 0xe8u);
    wr32(sp0 - 0x110u, t13);
    t14 = rd32(sp0 - 8u);
    wr32(sp0 - 0x114u, t14);
    g->eax = t14;
    g->edx = rd32(rd32(sp0 - 8u));
    t15 = rd32(rd32(sp0 - 8u));
    g->esp = sp0 - 0xf8u;
    COW_RET(0x102d27afu);
    t16 = cow_thiscall(g, rd32(t15 + 0x28u), ecx, 7, t14, t13, t12, t11, t10, t9, ecx);
    t17 = g->ecx;
    t18 = g->edx;
    eax = t16;
    ecx = t17;
    edx = t18;
    COW_AT(102d27af)
    if ((int32_t)eax < 0)
    {
        loc_4 = rd32(sp0 - 4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f8 = rd32(sp0 - 0xf8u);
        goto L_102d27e0;
    }
    loc_4 = rd32(sp0 - 4u);
    loc_f0 = rd32(sp0 - 0xf0u);
    loc_f4 = rd32(sp0 - 0xf4u);
    loc_f8 = rd32(sp0 - 0xf8u);
L_102d27b3: ;
    COW_AT(102d27b3)
    if (rd32(rd32(sp0 + 0x10u)) == rd32(esi))
    {
        ecx = rd32(sp0 + 0x10u);
        goto L_102d27ed;
    }
    eax = rd32(rd32(sp0 + 0x10u));
    ecx = rd32(sp0 + 0x10u);
    COW_AT(102d27bc)
    t19 = rd32(esi + 0x20u);
    if (t19 != 0u)
    {
    COW_AT(102d27c2)
        g->eax = eax;
        g->esp = sp0 - 0xf8u;
        COW_RET(0x102d27c9u);
        t20 = cow_fastcall(g, COW_IMG(0x102d264au), ecx, esi, 0);
        t21 = g->ecx;
        t22 = g->edx;
        eax = t20;
        ecx = t21;
        edx = t22;
    COW_AT(102d27c9)
        if (eax == 0xffffffffu)
        {
            loc_4 = rd32(sp0 - 4u);
            loc_f0 = rd32(sp0 - 0xf0u);
            loc_f4 = rd32(sp0 - 0xf4u);
            loc_f8 = rd32(sp0 - 0xf8u);
        }
        else
        {
    COW_AT(102d27ce)
            if (eax > ebx)
            {
                loc_4 = rd32(sp0 - 4u);
                loc_f0 = rd32(sp0 - 0xf0u);
                loc_f4 = rd32(sp0 - 0xf4u);
                loc_f8 = rd32(sp0 - 0xf8u);
            }
            else
            {
                zf = eax == ebx;
    COW_AT(102d27d2)
                if (!zf) goto L_102d27dc;
    COW_AT(102d27d4)
                if (rd32(esi + 8u) >= rd32(edi + 8u))
                {
                    ecx = rd32(esi + 8u);
                    loc_4 = rd32(sp0 - 4u);
                    loc_f0 = rd32(sp0 - 0xf0u);
                    loc_f4 = rd32(sp0 - 0xf4u);
                    loc_f8 = rd32(sp0 - 0xf8u);
                    goto L_102d27e0;
                }
                ecx = rd32(esi + 8u);
L_102d27dc: ;
    COW_AT(102d27dc)
                ebx = eax;
                edi = esi;
                loc_4 = rd32(sp0 - 4u);
                loc_f0 = rd32(sp0 - 0xf0u);
                loc_f4 = rd32(sp0 - 0xf4u);
                loc_f8 = rd32(sp0 - 0xf8u);
            }
        }
    }
L_102d27e0: ;
    COW_AT(102d27e0)
    if (esi + 0x24u < rd32(COW_IMG(0x103cc408u)))
    {
        esi = esi + 0x24u;
        goto L_102d2784;
    }
    COW_AT(102d27eb)
L_102d27ef: ;
    COW_AT(102d27ef)
    if (rd32(sp0 - 8u) == 0u)
    {
        eax = rd32(sp0 - 8u);
    }
    else
    {
        eax = rd32(sp0 - 8u);
    COW_AT(102d27f6)
        wr32(sp0 - 0xfcu, eax);
        g->eax = eax;
        g->edx = edx;
        t23 = rd32(eax);
        g->esp = sp0 - 0xf8u;
        COW_RET(0x102d27fcu);
        t24 = cow_thiscall(g, rd32(t23 + 8u), t23, 1, eax);
        t25 = g->ecx;
        t26 = g->edx;
        eax = t24;
        ecx = t25;
        edx = t26;
    COW_AT(102d27fc)
        t27 = rd32(sp0 - 8u);
        wr32(sp0 - 8u, 0u);
        loc_4 = rd32(sp0 - 4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f8 = rd32(sp0 - 0xf8u);
    }
    COW_AT(102d2800)
    wr32(sp0 - 0xfcu, 0u);
    g->esp = sp0 - 0xf8u;
    COW_RET(0x102d2807u);
    cow_call_regs(g, COW_IMG(0x102daf63u), g->eax, ecx, edx, 1, 1, 0u);
    t28 = g->edx;
    edx = t28;
    COW_AT(102d2807)
    g->ebx = rd32(sp0 - 0xf0u);
    g->esi = rd32(sp0 - 0xf4u);
    g->edi = rd32(sp0 - 0xf8u);
    g->ebp = rd32(sp0 - 4u);
    g->edx = edx;
    return rd32(edi);
L_102d27ed: ;
    COW_AT(102d27ed)
    edi = esi;
    goto L_102d27ef;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102d272d(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102d2744u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        in_edi = rd32(sp0 - 0xf8u);
        in_esi = rd32(sp0 - 0xf4u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xfcu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0xfcu, 1u);
        wr32(sp0 - 0xf0u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102d274cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        in_edi = rd32(sp0 - 0xf8u);
        in_esi = rd32(sp0 - 0xf4u);
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0xf0u, in_ebx);
        (void)sp0;
        return 1;
    }
    case 0x102d2756u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0xfcu, sp0 - 8u);
        (void)sp0;
        return 1;
    }
    case 0x102d2763u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0xfcu, sp0 - 0xecu);
        (void)sp0;
        return 1;
    }
    case 0x102d276du:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d2784u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d278au:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d2790u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27afu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27b3u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27bcu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27c2u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27c9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27ceu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27d2u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27d4u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27dcu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27e0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27ebu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27edu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27efu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27f6u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d27fcu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d2800u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t loc_4;
        uint32_t loc_f0;
        uint32_t loc_f4;
        uint32_t loc_f8;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        loc_f8 = rd32(sp0 - 0xf8u);
        loc_f4 = rd32(sp0 - 0xf4u);
        loc_f0 = rd32(sp0 - 0xf0u);
        loc_4 = rd32(sp0 - 4u);
        g->esp = sp0 - 0xf8u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x102d2807u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        uint32_t zf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        esi = g->esi;
        edi = g->edi;
        zf = g->zf;
        g->esp = sp0 - 0xfcu;
        g->ebp = sp0 - 4u;
        wr32(sp0 - 0xfcu, 0u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102d272d(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_102d272d(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
