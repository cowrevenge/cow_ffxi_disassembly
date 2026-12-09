/* f_0x100a1dc0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u8 stack_args=3 */
uint32_t cow_fn_100a1dc0(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_188;
    uint32_t loc_18c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebp = g->ebp;
    const uint32_t arg3 = rd32(sp0 + 0xcu);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x100a1de3u: in_eax = g->eax; ecx = g->ecx; in_edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); g->ebp = rd32(sp0 - 0x190u); goto E_100a1de3;
    case 0x100a1defu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); g->ebp = rd32(sp0 - 0x190u); goto E_100a1def;
    case 0x100a1df6u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); g->ebp = rd32(sp0 - 0x190u); goto E_100a1df6;
    case 0x100a1dfeu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); g->ebp = rd32(sp0 - 0x190u); goto E_100a1dfe;
    case 0x100a1e09u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); g->ebp = rd32(sp0 - 0x190u); goto E_100a1e09;
    case 0x100a1e13u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); g->ebp = rd32(sp0 - 0x190u); goto E_100a1e13;
    case 0x100a1e24u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); loc_188 = rd32(sp0 - 0x188u); g->ebp = rd32(sp0 - 0x190u); goto E_100a1e24;
    case 0x100a1e28u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); loc_188 = rd32(sp0 - 0x188u); g->ebp = rd32(sp0 - 0x190u); goto E_100a1e28;
    case 0x100a1e32u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); loc_188 = rd32(sp0 - 0x188u); g->ebp = rd32(sp0 - 0x190u); goto E_100a1e32;
    case 0x100a1e4du: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); loc_188 = rd32(sp0 - 0x188u); g->ebp = rd32(sp0 - 0x190u); goto E_100a1e4d;
    case 0x100a1e58u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); loc_188 = rd32(sp0 - 0x188u); g->ebp = rd32(sp0 - 0x190u); goto E_100a1e58;
    case 0x100a1e62u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); loc_188 = rd32(sp0 - 0x188u); g->ebp = rd32(sp0 - 0x190u); goto E_100a1e62;
    case 0x100a1e81u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); loc_188 = rd32(sp0 - 0x188u); g->ebp = rd32(sp0 - 0x190u); goto E_100a1e81;
    case 0x100a1e92u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); loc_188 = rd32(sp0 - 0x188u); g->ebp = rd32(sp0 - 0x190u); goto E_100a1e92;
    case 0x100a1e97u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); loc_188 = rd32(sp0 - 0x188u); g->ebp = rd32(sp0 - 0x190u); goto E_100a1e97;
    case 0x100a1ea8u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); loc_188 = rd32(sp0 - 0x188u); g->ebp = rd32(sp0 - 0x190u); goto E_100a1ea8;
    case 0x100100a1eb2u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebp = rd32(sp0 - 0x190u); loc_18c = rd32(sp0 - 0x18cu); loc_188 = rd32(sp0 - 0x188u); g->ebp = rd32(sp0 - 0x190u); goto E_100100a1eb2;
    default: break;
    }
#endif

    COW_AT(100a1dc0)
    t1 = rd8(arg3 + 0xbu);
    if ((t1 & 0x80u) != 0u)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        loc_18c = ((rd32(sp0 - 0x18cu) & 0xffff0000u) | 0x200u) & 0xff00ffffu;
        goto L_100a1e32;
    }
    loc_18c = ((rd32(sp0 - 0x18cu) & 0xffff0000u) | 0x200u) & 0xff00ffffu;
    COW_AT(100a1de3)
    t2 = rd16(arg3 + 8u);
    g->ecx = t2;
    g->edx = in_edx;
    g->esp = sp0 - 0x190u;
    COW_RET(0x100a1defu);
    t3 = cow_call_regs(g, COW_IMG(0x10086fc0u), in_eax, g->ecx, g->edx, 1, 1, t2);
    t4 = g->ecx;
    t5 = g->edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    COW_AT(100a1def)
    if ((uint8_t)eax != 0u) goto L_100a1dfe;
    COW_AT(100a1df6)
    g->ebp = in_ebp;
    g->edx = edx;
    return eax;
L_100a1dfe: ;
    COW_AT(100a1dfe)
    if (rd32(COW_IMG(0x10480af0u) + ecx * 4u) != 0u)
    {
        eax = rd32(COW_IMG(0x10480af0u) + ecx * 4u);
        goto L_100a1e13;
    }
    eax = rd32(COW_IMG(0x10480af0u) + ecx * 4u);
    COW_AT(100a1e09)
    g->ebp = in_ebp;
    g->edx = edx;
    return eax & 0xffffff00u;
L_100a1e13: ;
    COW_AT(100a1e13)
    t6 = rd32(eax + 0x74u);
    if (rd32(eax + 0x78u) != rd32(arg3 + 4u))
    {
        eax = rd32(eax + 0x78u);
        goto L_100a1e28;
    }
    eax = rd32(eax + 0x78u);
    ecx = rd32(arg3 + 4u);
    COW_AT(100a1e24)
    if (eax != 0u) goto L_100a1e32;
L_100a1e28: ;
    COW_AT(100a1e28)
    g->ebp = in_ebp;
    g->edx = edx;
    return eax & 0xffffff00u;
L_100a1e32: ;
    COW_AT(100a1e32)
    wr16(COW_IMG(0x104804ccu), 0u);
    t7 = rd16(arg3 + 0xau) & 0x7fffu;
    g->eax = eax;
    g->ecx = ecx;
    g->esp = sp0 - 0x190u;
    COW_RET(0x100a1e4du);
    t8 = cow_call_regs(g, COW_IMG(0x100964a0u), g->eax, g->ecx, t7, 1, 2, 8u, t7);
    t9 = g->ecx;
    t10 = g->edx;
    eax = t8;
    ecx = t9;
    edx = t10;
    COW_AT(100a1e4d)
    if (eax != 0u)
    {
        loc_188 = eax;
        goto L_100a1e62;
    }
    COW_AT(100a1e58)
    g->ebp = in_ebp;
    g->edx = edx;
    return eax & 0xffffff00u;
L_100a1e62: ;
    COW_AT(100a1e62)
    t11 = rd16(arg3 + 8u);
    wr16(COW_IMG(0x10482f40u), (uint16_t)t11);
    t12 = rd16(arg3 + 8u);
    wr16(COW_IMG(0x104855aau), (uint16_t)t12);
    if (rd16(arg3 + 0xcu) >= 8u)
    {
        eax = ((eax | t11) & 0xffff0000u) | rd16(arg3 + 0xcu);
        ecx = (ecx & 0xffff0000u) | t12;
    COW_AT(100a1e92)
        loc_18c = loc_18c & 0xffffff00u;
    }
    else
    {
        eax = ((eax | t11) & 0xffff0000u) | rd16(arg3 + 0xcu);
        ecx = (ecx & 0xffff0000u) | t12;
    COW_AT(100a1e81)
        edx = (edx & 0xffffff00u) | rd8(COW_IMG(0x1035b944u) + (uint16_t)eax);
        loc_18c = (loc_18c & 0xffffff00u) | rd8(COW_IMG(0x1035b944u) + (uint16_t)eax);
        eax = (uint16_t)eax;
    }
    COW_AT(100a1e97)
    if (((rd8(COW_IMG(0x104808fcu)) | rd8(COW_IMG(0x1047fb40u))) & 0x40u) == 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(COW_IMG(0x104808fcu)) | rd8(COW_IMG(0x1047fb40u));
        edx = (edx & 0xffffff00u) | rd8(COW_IMG(0x1047fb40u));
        goto L_100100a1eb2;
    }
    eax = (eax & 0xffffff00u) | rd8(COW_IMG(0x104808fcu)) | rd8(COW_IMG(0x1047fb40u));
    edx = (edx & 0xffffff00u) | rd8(COW_IMG(0x1047fb40u));
    COW_AT(100a1ea8)
    g->ebp = in_ebp;
    g->edx = edx;
    return eax & 0xffffff00u;
L_100100a1eb2: ;
    COW_AT(100100a1eb2)
    wr32(sp0 - 0x190u, in_ebp);
    wr32(sp0 - 0x18cu, loc_18c);
    wr32(sp0 - 0x188u, loc_188);
    g->esp = sp0 - 0x190u;
    g->ebp = arg3;
    g->edx = edx;
    return cow_tailcall(g, COW_IMG(0x100a1eb2u), eax, ecx, edx);
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_100a1dc0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x100a1de3u:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t ecx;
        uint32_t in_eax;
        uint32_t in_ebp;
        uint32_t in_edx;
        uint32_t loc_18c;
        in_eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        g->esp = sp0 - 0x190u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    case 0x100a1defu:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        g->esp = sp0 - 0x194u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    case 0x100a1df6u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        g->esp = sp0 - 0x190u;
        (void)sp0;
        return 1;
    }
    case 0x100a1dfeu:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        g->esp = sp0 - 0x190u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    case 0x100a1e09u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        g->esp = sp0 - 0x190u;
        (void)sp0;
        return 1;
    }
    case 0x100a1e13u:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        g->esp = sp0 - 0x190u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    case 0x100a1e24u:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_188;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        loc_188 = rd32(sp0 - 0x188u);
        g->esp = sp0 - 0x190u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    case 0x100a1e28u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_188;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        loc_188 = rd32(sp0 - 0x188u);
        g->esp = sp0 - 0x190u;
        (void)sp0;
        return 1;
    }
    case 0x100a1e32u:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_188;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        loc_188 = rd32(sp0 - 0x188u);
        g->esp = sp0 - 0x190u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    case 0x100a1e4du:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_188;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        loc_188 = rd32(sp0 - 0x188u);
        g->esp = sp0 - 0x198u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    case 0x100a1e58u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_188;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        loc_188 = rd32(sp0 - 0x188u);
        g->esp = sp0 - 0x190u;
        (void)sp0;
        return 1;
    }
    case 0x100a1e62u:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_188;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        loc_188 = rd32(sp0 - 0x188u);
        g->esp = sp0 - 0x190u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    case 0x100a1e81u:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_188;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        loc_188 = rd32(sp0 - 0x188u);
        g->esp = sp0 - 0x190u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    case 0x100a1e92u:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_188;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        loc_188 = rd32(sp0 - 0x188u);
        g->esp = sp0 - 0x190u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    case 0x100a1e97u:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_188;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        loc_188 = rd32(sp0 - 0x188u);
        g->esp = sp0 - 0x190u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    case 0x100a1ea8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_188;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        loc_188 = rd32(sp0 - 0x188u);
        g->esp = sp0 - 0x190u;
        (void)sp0;
        return 1;
    }
    case 0x100100a1eb2u:
    {
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t in_ebp;
        uint32_t loc_188;
        uint32_t loc_18c;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebp = rd32(sp0 - 0x190u);
        loc_18c = rd32(sp0 - 0x18cu);
        loc_188 = rd32(sp0 - 0x188u);
        g->esp = sp0 - 0x190u;
        g->ebp = arg3;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_100a1dc0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_100a1dc0(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
