/* f_0x1015ee40 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */
uint32_t cow_ui_open_main_menu(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1015ee4cu: eax = g->eax; in_edx = g->edx; goto E_1015ee4c;
    case 0x1015ee53u: eax = g->eax; in_edx = g->edx; goto E_1015ee53;
    case 0x1015ee5du: eax = g->eax; in_edx = g->edx; goto E_1015ee5d;
    case 0x1015ee68u: eax = g->eax; edx = g->edx; goto E_1015ee68;
    case 0x1015ee6cu: eax = g->eax; edx = g->edx; goto E_1015ee6c;
    case 0x1015ee75u: eax = g->eax; edx = g->edx; goto E_1015ee75;
    case 0x1015ee7cu: eax = g->eax; edx = g->edx; goto E_1015ee7c;
    case 0x1015ee8fu: eax = g->eax; edx = g->edx; goto E_1015ee8f;
    case 0x1015ee92u: eax = g->eax; edx = g->edx; goto E_1015ee92;
    default: break;
    }
#endif

    COW_AT(1015ee40)
    t1 = rd16(rd32(COW_IMG(0x1057876cu)) + 0x68u);
    if ((uint16_t)t1 != 0u)
    {
        eax = rd32(COW_IMG(0x1057876cu));
        goto L_1015ee92;
    }
    eax = rd32(COW_IMG(0x1057876cu));
    COW_AT(1015ee4c)
    if (rd8(eax + 0x59u) != 0u) goto L_1015ee92;
    COW_AT(1015ee53)
    if (rd32(eax + 0xc4u) != 0u) goto L_1015ee92;
    COW_AT(1015ee5d)
    g->eax = eax;
    g->edx = in_edx;
    g->esp = sp0;
    COW_RET(0x1015ee68u);
    t2 = cow_thiscall(g, COW_IMG(0x101b5c90u), rd32(COW_IMG(0x10662d40u)), 0);
    t3 = g->edx;
    eax = t2;
    edx = t3;
    COW_AT(1015ee68)
    if ((uint8_t)eax != 0u) goto L_1015ee92;
    COW_AT(1015ee6c)
    if (rd32(COW_IMG(0x106631d4u)) == 0u)
    {
        eax = rd32(COW_IMG(0x106631d4u));
        goto L_1015ee7c;
    }
    eax = rd32(COW_IMG(0x106631d4u));
    COW_AT(1015ee75)
    t4 = rd16(eax + 0x1cu);
    if ((uint16_t)t4 != 0u) goto L_1015ee92;
L_1015ee7c: ;
    COW_AT(1015ee7c)
    g->eax = eax;
    g->esp = sp0;
    COW_RET(0x1015ee8fu);
    t5 = cow_thiscall(g, COW_IMG(0x1015e350u), COW_IMG(0x10621838u), 3, COW_IMG(0x10371b4cu), 1u, 0u);
    eax = t5;
    COW_AT(1015ee8f)
    return (eax & 0xffffff00u) | 1u;
L_1015ee92: ;
    COW_AT(1015ee92)
    return eax & 0xffffff00u;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1015ee40(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1015ee4cu:
    {
        uint32_t eax;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1015ee53u:
    {
        uint32_t eax;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1015ee5du:
    {
        uint32_t eax;
        uint32_t in_edx;
        eax = g->eax;
        in_edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1015ee68u:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1015ee6cu:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1015ee75u:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1015ee7cu:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1015ee8fu:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    case 0x1015ee92u:
    {
        uint32_t eax;
        uint32_t edx;
        eax = g->eax;
        edx = g->edx;
        g->esp = sp0;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1015ee40(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_ui_open_main_menu(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
