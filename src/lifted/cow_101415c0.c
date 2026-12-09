/* f_0x101415c0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
uint32_t cow_fn_101415c0(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_edi = g->edi;
    cow_frame(g, sp0, 152u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x101415eau: eax = g->eax; ecx = g->ecx; in_edx = g->edx; edi = g->edi; goto E_101415ea;
    case 0x101415f5u: eax = g->eax; ecx = g->ecx; in_edx = g->edx; edi = g->edi; goto E_101415f5;
    case 0x10141600u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10141600;
    case 0x10141613u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10141613;
    case 0x1014161fu: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_1014161f;
    case 0x10141622u: eax = g->eax; ecx = g->ecx; edx = g->edx; edi = g->edi; goto E_10141622;
    default: break;
    }
#endif

    COW_AT(101415c0)
    wr32(sp0 - 0x84u, in_edi);
    wr8(sp0 - 0x80u, rd8(COW_IMG(0x103d3c84u)));
    edi = sp0 - 0x7fu;
    eax = 0u;
    ecx = 0x1fu;
    while (ecx) { wr32(edi, (uint32_t)eax); edi += (g->df ? (uint32_t)-4 : 4u); ecx--; }
    wr16(edi, (uint16_t)(uint16_t)eax); edi += (g->df ? (uint32_t)-2 : 2u);
    wr8(edi, (uint8_t)(uint8_t)eax); edi += (g->df ? (uint32_t)-1 : 1u);
    if (rd32(COW_IMG(0x1057876cu)) == 0u)
    {
        eax = rd32(COW_IMG(0x1057876cu));
        edx = in_edx;
        edi = rd32(sp0 - 0x84u);
    }
    else
    {
        edi = rd32(sp0 - 0x84u);
    COW_AT(101415ea)
        if (rd32(sp0 + 4u) == 0u)
        {
            eax = rd32(sp0 + 4u);
            edx = in_edx;
        }
        else
        {
    COW_AT(101415f5)
            if (rd32(sp0 + 8u) == 0u)
            {
                eax = rd32(sp0 + 8u);
                edx = in_edx;
            }
            else
            {
                eax = rd32(sp0 + 8u);
    COW_AT(10141600)
                t1 = rd32(eax + 4u);
                wr32(sp0 - 0x84u, t1);
                wr32(sp0 - 0x88u, COW_IMG(0x1036f5e8u));
                wr32(sp0 - 0x8cu, sp0 - 0x80u);
                g->ecx = t1;
                g->edx = sp0 - 0x80u;
                g->esp = sp0 - 0x80u;
                COW_RET(0x10141613u);
                cow_cdecl(g, COW_IMG(0x10312031u), 3, sp0 - 0x80u, COW_IMG(0x1036f5e8u), t1);
                t2 = g->ecx;
                t3 = g->edx;
                ecx = t2;
                edx = t3;
    COW_AT(10141613)
                wr32(sp0 - 0x90u, 0u);
                wr32(sp0 - 0x94u, sp0 - 0x80u);
                g->eax = sp0 - 0x80u;
                g->edx = edx;
                g->esp = sp0 - 0x8cu;
                COW_RET(0x1014161fu);
                t4 = cow_cdecl(g, COW_IMG(0x10080dc0u), 2, sp0 - 0x80u, 0u);
                t5 = g->edx;
                eax = t4;
                edx = t5;
    COW_AT(1014161f)
            }
        }
    }
    COW_AT(10141622)
    g->edi = edi;
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_101415c0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x101415eau:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x80u;
        (void)sp0;
        return 1;
    }
    case 0x101415f5u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t in_edx;
        eax = g->eax;
        ecx = g->ecx;
        in_edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x80u;
        (void)sp0;
        return 1;
    }
    case 0x10141600u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x80u;
        (void)sp0;
        return 1;
    }
    case 0x10141613u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x8cu;
        wr32(sp0 - 0x8cu, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x1014161fu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x94u;
        wr32(sp0 - 0x94u, sp0 - 0x80u);
        wr32(sp0 - 0x8cu, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10141622u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        edi = g->edi;
        g->esp = sp0 - 0x80u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_101415c0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_101415c0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
