/* f_0x10306a51 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t D3DX_jpeg_finish_pass1_quant(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_eax = g->eax;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10306a5du: self = g->ecx; edx = g->edx; in_eax = g->edi; esi = 0u; g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10306a5d;
    case 0x10306a60u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10306a60;
    case 0x10306a66u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10306a66;
    case 0x10306a6cu: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10306a6c;
    case 0x10306a71u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10306a71;
    case 0x10306a77u: eax = g->eax; ecx = g->ecx; edx = g->edx; esi = g->esi; edi = g->edi; g->edi = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10306a77;
    default: break;
    }
#endif

    COW_AT(10306a51)
    if ((int32_t)in_eax <= 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
    COW_AT(10306a5d)
        eax = 0u;
        ecx = self + 0x1cu;
        esi = 0u;
        edi = in_eax;
L_10306a60: ;
    COW_AT(10306a60)
        if ((int32_t)rd32(ecx) <= (int32_t)esi)
        {
            edx = rd32(ecx);
        }
        else
        {
            edx = rd32(ecx);
    COW_AT(10306a66)
            t1 = rd32(ecx - 4u);
            if ((int32_t)t1 > 0)
            {
    COW_AT(10306a6c)
                eax = ecx - 0x1cu;
                esi = edx;
            }
        }
    COW_AT(10306a71)
        if (edi != 1u)
        {
            ecx = ecx + 0x20u;
            edi = edi - 1u;
            goto L_10306a60;
        }
    }
    COW_AT(10306a77)
    g->edx = edx;
    return eax;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10306a51(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10306a5du:
    {
        uint32_t edx;
        uint32_t esi;
        uint32_t in_eax;
        uint32_t self;
        self = g->ecx;
        edx = g->edx;
        in_eax = g->edi;
        esi = 0u;
        g->esp = sp0 - 8u;
        g->eax = 0u;
        g->eax = 0u;
        g->esi = 0u;
        g->esi = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10306a60u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x10306a66u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x10306a6cu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x10306a71u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    case 0x10306a77u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        esi = g->esi;
        edi = g->edi;
        g->esp = sp0 - 8u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10306a51(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = D3DX_jpeg_finish_pass1_quant(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
