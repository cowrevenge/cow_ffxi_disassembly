/* f_0x10315542 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_10315542(Guest* g)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_51c;
    uint32_t loc_520;
    uint32_t loc_524;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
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
    cow_frame(g, sp0, 1404u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031555cu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 0x51cu); g->esi = rd32(sp0 - 0x51cu); goto E_1031555c;
    case 0x10315565u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 0x51cu); g->esi = rd32(sp0 - 0x51cu); goto E_10315565;
    case 0x1031556cu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; loc_51c = rd32(sp0 - 0x51cu); goto E_1031556c;
    case 0x10315578u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; goto E_10315578;
    case 0x10315586u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; goto E_10315586;
    case 0x1031558bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; loc_524 = rd32(sp0 - 0x524u); loc_520 = rd32(sp0 - 0x520u); goto E_1031558b;
    case 0x10315595u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; loc_524 = rd32(sp0 - 0x524u); loc_520 = rd32(sp0 - 0x520u); goto E_10315595;
    case 0x103155b2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; loc_524 = rd32(sp0 - 0x524u); loc_520 = rd32(sp0 - 0x520u); goto E_103155b2;
    case 0x103155bbu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; loc_524 = rd32(sp0 - 0x524u); loc_520 = rd32(sp0 - 0x520u); goto E_103155bb;
    case 0x103155bdu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; edi = g->edi; loc_524 = rd32(sp0 - 0x524u); loc_520 = rd32(sp0 - 0x520u); goto E_103155bd;
    case 0x103155e1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; edi = g->edi; goto E_103155e1;
    case 0x10315605u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315605;
    case 0x1031562du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1031562d;
    case 0x10315638u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315638;
    case 0x10315640u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315640;
    case 0x1031564eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1031564e;
    case 0x10315656u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315656;
    case 0x1031565bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1031565b;
    case 0x1031566bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_1031566b;
    case 0x10315672u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315672;
    case 0x10315679u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_10315679;
    case 0x1031567bu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 0x51cu); g->esi = rd32(sp0 - 0x51cu); goto E_1031567b;
    case 0x10315682u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; loc_51c = rd32(sp0 - 0x51cu); goto E_10315682;
    case 0x10315687u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; loc_51c = rd32(sp0 - 0x51cu); goto E_10315687;
    case 0x1031568cu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; loc_51c = rd32(sp0 - 0x51cu); goto E_1031568c;
    case 0x10315698u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; goto E_10315698;
    case 0x103156a0u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; loc_51c = rd32(sp0 - 0x51cu); goto E_103156a0;
    case 0x103156a5u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; loc_51c = rd32(sp0 - 0x51cu); goto E_103156a5;
    case 0x103156aau: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; loc_51c = rd32(sp0 - 0x51cu); goto E_103156aa;
    case 0x103156b8u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; loc_51c = rd32(sp0 - 0x51cu); goto E_103156b8;
    case 0x103156bfu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_edi = g->edi; goto E_103156bf;
    case 0x103156c4u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; ebp = g->ebp; esi = g->esi; edi = g->edi; goto E_103156c4;
    default: break;
    }
#endif

    COW_AT(10315542)
    wr32(sp0 - 4u, in_ebp);
    wr32(sp0 - 0x51cu, in_esi);
    wr32(sp0 - 0x520u, sp0 - 0x18u);
    wr32(sp0 - 0x524u, rd32(COW_IMG(0x109f9440u)));
    g->eax = sp0 - 0x18u;
    g->ecx = self;
    g->edx = in_edx;
    g->esp = sp0 - 0x51cu;
    COW_RET(0x1031555cu);
    t1 = cow_stdcall(g, rd32(COW_IMG(0x10329274u)), 2, rd32(COW_IMG(0x109f9440u)), sp0 - 0x18u);   /* kernel32.dll!GetCPInfo */
    t2 = g->ecx;
    t3 = g->edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    COW_AT(1031555c)
    if (eax != 1u)
    {
    COW_AT(1031567b)
        eax = 0u;
        loc_51c = in_esi;
L_10315682: ;
    COW_AT(10315682)
        if (eax < 0x41u) goto L_103156a0;
    COW_AT(10315687)
        if (eax > 0x5au) goto L_103156a0;
    COW_AT(1031568c)
        t27 = rd8(COW_IMG(0x109f9561u) + eax);
        wr8(COW_IMG(0x109f9561u) + eax, (uint8_t)(t27 | 0x10u));
        ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x20u);
L_10315698: ;
    COW_AT(10315698)
        wr8(COW_IMG(0x109f9460u) + eax, (uint8_t)ecx);
L_103156bf: ;
    COW_AT(103156bf)
        if (eax + 1u < 0x100u)
        {
            eax = eax + 1u;
            loc_51c = rd32(sp0 - 0x51cu);
            goto L_10315682;
        }
        ebx = in_ebx;
        ebp = sp0 - 4u;
        edi = in_edi;
    }
    else
    {
    COW_AT(10315565)
        eax = 0u;
        loc_51c = in_esi;
L_1031556c: ;
    COW_AT(1031556c)
        wr8(eax + sp0 - 0x118u, (uint8_t)eax);
        if (eax + 1u < 0x100u)
        {
            eax = eax + 1u;
            loc_51c = rd32(sp0 - 0x51cu);
            goto L_1031556c;
        }
        eax = eax + 1u;
    COW_AT(10315578)
        t4 = rd8(sp0 - 0x12u);
        wr8(sp0 - 0x118u, 0x20u);
        if ((uint8_t)t4 == 0u)
        {
            ebx = in_ebx;
            edi = in_edi;
        }
        else
        {
            eax = (eax & 0xffffff00u) | t4;
    COW_AT(10315586)
            wr32(sp0 - 0x520u, in_ebx);
            wr32(sp0 - 0x524u, in_edi);
            edx = sp0 - 0x11u;
            loc_520 = in_ebx;
            loc_524 = in_edi;
L_1031558b: ;
    COW_AT(1031558b)
            if ((uint8_t)eax > rd8(edx))
            {
                eax = (uint8_t)eax;
                ecx = rd8(edx);
            }
            else
            {
                eax = (uint8_t)eax;
                ecx = rd8(edx);
    COW_AT(10315595)
                t5 = ecx - eax + 1u;
                t6 = eax;
                t7 = ecx;
                edi = sp0 + t6 - 0x118u;
                eax = 0x20202020u;
                ecx = t5 >> 2u;
                while (ecx) { wr32(edi, (uint32_t)eax); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t5 & 3u;
                while (ecx) { wr8(edi, (uint8_t)(uint8_t)eax); edi += (g->df ? (uint32_t)-1 : 1u); ecx--; }
                loc_520 = rd32(sp0 - 0x520u);
                loc_524 = rd32(sp0 - 0x524u);
            }
    COW_AT(103155b2)
            if (rd8(edx + 1u) != 0u)
            {
                eax = (eax & 0xffffff00u) | rd8(edx + 1u);
                edx = edx + 2u;
                goto L_1031558b;
            }
            edx = edx + 2u;
    COW_AT(103155bb)
            ebx = loc_520;
            edi = loc_524;
        }
    COW_AT(103155bd)
        wr32(sp0 - 0x520u, 0u);
        wr32(sp0 - 0x524u, rd32(COW_IMG(0x109f9664u)));
        wr32(sp0 - 0x528u, rd32(COW_IMG(0x109f9440u)));
        wr32(sp0 - 0x52cu, sp0 - 0x518u);
        wr32(sp0 - 0x530u, 0x100u);
        wr32(sp0 - 0x534u, sp0 - 0x118u);
        wr32(sp0 - 0x538u, 1u);
        g->ebx = ebx;
        g->edi = edi;
        g->ebp = sp0 - 4u;
        g->esp = sp0 - 0x51cu;
        COW_RET(0x103155e1u);
        cow_call_regs(g, COW_IMG(0x10320813u), g->eax, ecx, edx, 1, 7, 1u, sp0 - 0x118u, 0x100u, sp0 - 0x518u, rd32(COW_IMG(0x109f9440u)), rd32(COW_IMG(0x109f9664u)), 0u);
        t8 = g->ecx;
        t9 = g->edx;
        t10 = g->ebp;
        t11 = g->ebx;
        t12 = g->edi;
        ecx = t8;
        edx = t9;
        ebx = t11;
        ebp = t10;
        edi = t12;
    COW_AT(103155e1)
        wr32(sp0 - 0x53cu, 0u);
        wr32(sp0 - 0x540u, rd32(COW_IMG(0x109f9440u)));
        wr32(sp0 - 0x544u, 0x100u);
        wr32(sp0 - 0x548u, ebp - 0x214u);
        wr32(sp0 - 0x54cu, 0x100u);
        wr32(sp0 - 0x550u, ebp - 0x114u);
        wr32(sp0 - 0x554u, 0x100u);
        wr32(sp0 - 0x558u, rd32(COW_IMG(0x109f9664u)));
        g->ebx = ebx;
        g->esi = 0x100u;
        g->edi = edi;
        g->ebp = ebp;
        g->esp = sp0 - 0x538u;
        COW_RET(0x10315605u);
        cow_call_regs(g, COW_IMG(0x1031edeau), g->eax, ecx, edx, 1, 8, rd32(COW_IMG(0x109f9664u)), 0x100u, ebp - 0x114u, 0x100u, ebp - 0x214u, 0x100u, rd32(COW_IMG(0x109f9440u)), 0u);
        t13 = g->ecx;
        t14 = g->edx;
        t15 = g->ebp;
        t16 = g->ebx;
        t17 = g->edi;
        t18 = g->esi;
        ecx = t13;
        edx = t14;
        ebx = t16;
        ebp = t15;
        esi = t18;
        edi = t17;
    COW_AT(10315605)
        wr32(sp0 - 0x55cu, 0u);
        wr32(sp0 - 0x560u, rd32(COW_IMG(0x109f9440u)));
        wr32(sp0 - 0x564u, esi);
        wr32(sp0 - 0x568u, ebp - 0x314u);
        wr32(sp0 - 0x56cu, esi);
        wr32(sp0 - 0x570u, ebp - 0x114u);
        wr32(sp0 - 0x574u, 0x200u);
        wr32(sp0 - 0x578u, rd32(COW_IMG(0x109f9664u)));
        g->ebx = ebx;
        g->esi = esi;
        g->edi = edi;
        g->ebp = ebp;
        g->esp = sp0 - 0x558u;
        COW_RET(0x1031562du);
        cow_call_regs(g, COW_IMG(0x1031edeau), g->eax, ecx, edx, 1, 8, rd32(COW_IMG(0x109f9664u)), 0x200u, ebp - 0x114u, esi, ebp - 0x314u, esi, rd32(COW_IMG(0x109f9440u)), 0u);
        t19 = g->edx;
        t20 = g->ebp;
        t21 = g->ebx;
        t22 = g->edi;
        t23 = g->esi;
        edx = t19;
        ebx = t21;
        ebp = t20;
        esi = t23;
        edi = t22;
    COW_AT(1031562d)
        eax = 0u;
        ecx = ebp - 0x514u;
L_10315638: ;
    COW_AT(10315638)
        if (!(rd16(ecx) & 1u))
        {
            edx = (edx & 0xffff0000u) | rd16(ecx);
            goto L_10315656;
        }
        edx = (edx & 0xffff0000u) | rd16(ecx);
    COW_AT(10315640)
        t24 = rd8(COW_IMG(0x109f9561u) + eax);
        wr8(COW_IMG(0x109f9561u) + eax, (uint8_t)(t24 | 0x10u));
        edx = (edx & 0xffffff00u) | rd8(eax + ebp - 0x214u);
L_1031564e: ;
    COW_AT(1031564e)
        wr8(COW_IMG(0x109f9460u) + eax, (uint8_t)edx);
L_10315672: ;
    COW_AT(10315672)
        if (eax + 1u < esi)
        {
            eax = eax + 1u;
            ecx = ecx + 2u;
            goto L_10315638;
        }
    COW_AT(10315679)
    }
    COW_AT(103156c4)
    sp2 = ebp;
    if (sp2 + 4u != sp0) rt_fatal(g, COW_IMG(0x103156c6u), "returns from another frame");
    g->ebx = ebx;
    g->esi = rd32(sp0 - 0x51cu);
    g->edi = edi;
    g->ebp = rd32(sp2);
    return;
L_10315656: ;
    COW_AT(10315656)
    if ((edx & 2u) == 0u) goto L_1031566b;
    COW_AT(1031565b)
    t25 = rd8(COW_IMG(0x109f9561u) + eax);
    wr8(COW_IMG(0x109f9561u) + eax, (uint8_t)(t25 | 0x20u));
    edx = (edx & 0xffffff00u) | rd8(eax + ebp - 0x314u);
    goto L_1031564e;
L_1031566b: ;
    COW_AT(1031566b)
    t26 = rd8(COW_IMG(0x109f9460u) + eax);
    wr8(COW_IMG(0x109f9460u) + eax, 0u);
    goto L_10315672;
L_103156a0: ;
    COW_AT(103156a0)
    if (eax < 0x61u) goto L_103156b8;
    COW_AT(103156a5)
    if (eax > 0x7au) goto L_103156b8;
    COW_AT(103156aa)
    t28 = rd8(COW_IMG(0x109f9561u) + eax);
    wr8(COW_IMG(0x109f9561u) + eax, (uint8_t)(t28 | 0x20u));
    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x20u);
    goto L_10315698;
L_103156b8: ;
    COW_AT(103156b8)
    t29 = rd8(COW_IMG(0x109f9460u) + eax);
    wr8(COW_IMG(0x109f9460u) + eax, 0u);
    goto L_103156bf;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10315542(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1031555cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x51cu);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315565u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x51cu);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031556cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_51c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        loc_51c = rd32(sp0 - 0x51cu);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10315578u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10315586u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x1031558bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_520;
        uint32_t loc_524;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        loc_524 = rd32(sp0 - 0x524u);
        loc_520 = rd32(sp0 - 0x520u);
        g->esp = sp0 - 0x524u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10315595u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_520;
        uint32_t loc_524;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        loc_524 = rd32(sp0 - 0x524u);
        loc_520 = rd32(sp0 - 0x520u);
        g->esp = sp0 - 0x524u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103155b2u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_520;
        uint32_t loc_524;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        loc_524 = rd32(sp0 - 0x524u);
        loc_520 = rd32(sp0 - 0x520u);
        g->esp = sp0 - 0x524u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103155bbu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_520;
        uint32_t loc_524;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        loc_524 = rd32(sp0 - 0x524u);
        loc_520 = rd32(sp0 - 0x520u);
        g->esp = sp0 - 0x524u;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103155bdu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t loc_520;
        uint32_t loc_524;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        edi = g->edi;
        loc_524 = rd32(sp0 - 0x524u);
        loc_520 = rd32(sp0 - 0x520u);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103155e1u:
    {
        uint32_t eax;
        uint32_t ebp;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        ebp = g->ebp;
        edi = g->edi;
        g->esp = sp0 - 0x538u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10315605u:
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
        g->esp = sp0 - 0x558u;
        (void)sp0;
        return 1;
    }
    case 0x1031562du:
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
        g->esp = sp0 - 0x578u;
        (void)sp0;
        return 1;
    }
    case 0x10315638u:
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
        g->esp = sp0 - 0x51cu;
        (void)sp0;
        return 1;
    }
    case 0x10315640u:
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
        g->esp = sp0 - 0x51cu;
        (void)sp0;
        return 1;
    }
    case 0x1031564eu:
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
        g->esp = sp0 - 0x51cu;
        (void)sp0;
        return 1;
    }
    case 0x10315656u:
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
        g->esp = sp0 - 0x51cu;
        (void)sp0;
        return 1;
    }
    case 0x1031565bu:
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
        g->esp = sp0 - 0x51cu;
        (void)sp0;
        return 1;
    }
    case 0x1031566bu:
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
        g->esp = sp0 - 0x51cu;
        (void)sp0;
        return 1;
    }
    case 0x10315672u:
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
        g->esp = sp0 - 0x51cu;
        (void)sp0;
        return 1;
    }
    case 0x10315679u:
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
        g->esp = sp0 - 0x51cu;
        (void)sp0;
        return 1;
    }
    case 0x1031567bu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x51cu);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10315682u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_51c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        loc_51c = rd32(sp0 - 0x51cu);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10315687u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_51c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        loc_51c = rd32(sp0 - 0x51cu);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x1031568cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_51c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        loc_51c = rd32(sp0 - 0x51cu);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x10315698u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103156a0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_51c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        loc_51c = rd32(sp0 - 0x51cu);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103156a5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_51c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        loc_51c = rd32(sp0 - 0x51cu);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103156aau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_51c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        loc_51c = rd32(sp0 - 0x51cu);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103156b8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t loc_51c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        loc_51c = rd32(sp0 - 0x51cu);
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103156bfu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_edi = g->edi;
        g->esp = sp0 - 0x51cu;
        g->ebp = sp0 - 4u;
        g->esi = 0x100u;
        (void)sp0;
        return 1;
    }
    case 0x103156c4u:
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
        g->esp = sp0 - 0x51cu;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10315542(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_10315542(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
