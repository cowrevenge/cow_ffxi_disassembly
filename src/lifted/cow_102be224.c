/* f_0x102be224 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t png_set_crc_action(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_esi = g->esi;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
    const uint32_t arg2 = rd32(sp0 + 0x8u);
    const uint32_t arg3 = rd32(sp0 + 0xcu);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x102be231u: in_edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be231;
    case 0x102be234u: in_edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be234;
    case 0x102be237u: in_edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be237;
    case 0x102be23au: eax = g->eax; in_edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be23a;
    case 0x102be23cu: eax = g->eax; in_edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be23c;
    case 0x102be242u: eax = g->eax; in_edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be242;
    case 0x102be250u: in_edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be250;
    case 0x102be25bu: eax = g->eax; edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be25b;
    case 0x102be25du: eax = g->eax; edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be25d;
    case 0x102be261u: eax = g->eax; edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be261;
    case 0x102be268u: edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be268;
    case 0x102be26cu: edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be26c;
    case 0x102be26fu: edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be26f;
    case 0x102be272u: edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be272;
    case 0x102be278u: edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be278;
    case 0x102be27eu: eax = g->eax; edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be27e;
    case 0x102be289u: eax = g->eax; edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be289;
    case 0x102be292u: eax = g->eax; edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be292;
    case 0x102be295u: eax = g->eax; edx = g->edx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_102be295;
    default: break;
    }
#endif

    COW_AT(102be224)
    if (arg2 == 2u) goto L_102be250;
    COW_AT(102be231)
    if (arg2 == 3u) goto L_102be242;
    COW_AT(102be234)
    if (arg2 == 4u) goto L_102be23c;
    COW_AT(102be237)
    if (arg2 == 5u)
    {
        edx = in_edx;
        goto L_102be261;
    }
    COW_AT(102be23a)
    edx = in_edx;
L_102be25d: ;
    COW_AT(102be25d)
    t4 = rd8(arg1 + 0x6du);
    wr8(arg1 + 0x6du, t4 & 0xf3u);
L_102be261: ;
    COW_AT(102be261)
    if (arg3 == 1u) goto L_102be289;
    COW_AT(102be268)
    if (arg3 == 3u) goto L_102be27e;
    COW_AT(102be26c)
    if (arg3 == 4u) goto L_102be278;
    COW_AT(102be26f)
    if (arg3 == 5u)
    {
        eax = arg3 - 5u;
        goto L_102be295;
    }
    COW_AT(102be272)
    t5 = rd8(arg1 + 0x6du);
    wr8(arg1 + 0x6du, t5 & 0xfcu);
    g->esi = in_esi;
    g->edx = edx;
    return arg3 - 5u;
L_102be23c: ;
    COW_AT(102be23c)
    t1 = rd8(arg1 + 0x6du);
    wr8(arg1 + 0x6du, (uint8_t)(t1 | 0xcu));
    edx = in_edx;
    goto L_102be261;
L_102be242: ;
    COW_AT(102be242)
    t2 = (rd32(arg1 + 0x6cu) & 0xffff00ffu) | ((rd32(arg1 + 0x6cu) >> 8u & 0xf7u) << 8u >> 8u | 4u) << 8u;
    wr32(arg1 + 0x6cu, t2);
    edx = in_edx;
    goto L_102be261;
L_102be250: ;
    COW_AT(102be250)
    g->edx = in_edx;
    g->esp = sp0 - 4u;
    COW_RET(0x102be25bu);
    cow_cdecl(g, COW_IMG(0x102bca0au), 2, arg1, COW_IMG(0x103c7f78u));
    t3 = g->edx;
    edx = t3;
    COW_AT(102be25b)
    goto L_102be25d;
L_102be278: ;
    COW_AT(102be278)
    t6 = rd8(arg1 + 0x6du);
    wr8(arg1 + 0x6du, (uint8_t)(t6 | 3u));
    g->esi = in_esi;
    g->edx = edx;
    return arg3 - 4u;
L_102be27e: ;
    COW_AT(102be27e)
    eax = (rd32(arg1 + 0x6cu) & 0xffff00ffu) | ((rd32(arg1 + 0x6cu) >> 8u & 0xfdu) << 8u >> 8u | 1u) << 8u;
L_102be292: ;
    COW_AT(102be292)
    wr32(arg1 + 0x6cu, eax);
L_102be295: ;
    COW_AT(102be295)
    g->esi = in_esi;
    g->edx = edx;
    return eax;
L_102be289: ;
    COW_AT(102be289)
    eax = (rd32(arg1 + 0x6cu) & 0xffff00ffu) | ((rd32(arg1 + 0x6cu) >> 8u & 0xfeu) << 8u >> 8u | 2u) << 8u;
    goto L_102be292;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_102be224(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x102be231u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edx;
        uint32_t in_esi;
        in_edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->eax = arg2 - 2u;
        g->eax = arg2 - 2u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be234u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edx;
        uint32_t in_esi;
        in_edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->eax = arg2 - 3u;
        g->eax = arg2 - 3u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be237u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edx;
        uint32_t in_esi;
        in_edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->eax = arg2 - 4u;
        g->eax = arg2 - 4u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be23au:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be23cu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be242u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be250u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg2 = rd32(sp0 + 0x8u);
        uint32_t in_edx;
        uint32_t in_esi;
        in_edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->eax = arg2 - 2u;
        g->eax = arg2 - 2u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be25bu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 0xcu;
        g->esi = arg1;
        g->esi = arg1;
        wr32(sp0 - 0xcu, arg1);
        wr32(sp0 - 0xcu, arg1);
        wr32(sp0 - 8u, COW_IMG(0x103c7f78u));
        wr32(sp0 - 8u, COW_IMG(0x103c7f78u));
        (void)sp0;
        return 1;
    }
    case 0x102be25du:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be261u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be268u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t edx;
        uint32_t in_esi;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->eax = arg3 - 1u;
        g->eax = arg3 - 1u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be26cu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t edx;
        uint32_t in_esi;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->eax = arg3 - 3u;
        g->eax = arg3 - 3u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be26fu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t edx;
        uint32_t in_esi;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->eax = arg3 - 4u;
        g->eax = arg3 - 4u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be272u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t edx;
        uint32_t in_esi;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->eax = arg3 - 5u;
        g->eax = arg3 - 5u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be278u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        const uint32_t arg3 = rd32(sp0 + 0xcu);
        uint32_t edx;
        uint32_t in_esi;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->eax = arg3 - 4u;
        g->eax = arg3 - 4u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be27eu:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be289u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be292u:
    {
        const uint32_t arg1 = rd32(sp0 + 0x4u);
        uint32_t eax;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        g->esi = arg1;
        g->esi = arg1;
        (void)sp0;
        return 1;
    }
    case 0x102be295u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_102be224(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = png_set_crc_action(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
