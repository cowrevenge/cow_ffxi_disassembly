/* f_0x10151a50 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
uint32_t cow_fn_10151a50(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    const uint32_t arg1 = rd32(sp0 + 0x4u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10151a5eu: eax = g->eax; in_edx = g->edx; in_ebx = g->ebx; self = g->esi; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_10151a5e;
    case 0x10151a68u: eax = g->eax; in_edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151a68;
    case 0x10151a6du: eax = g->eax; in_edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151a6d;
    case 0x10151a71u: eax = g->eax; in_edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151a71;
    case 0x10151a80u: eax = g->eax; edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151a80;
    case 0x10151a83u: eax = g->eax; edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151a83;
    case 0x10151a8du: eax = g->eax; edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151a8d;
    case 0x10151a92u: eax = g->eax; edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151a92;
    case 0x10151a9au: eax = g->eax; edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151a9a;
    case 0x10151aa1u: eax = g->eax; edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151aa1;
    case 0x10151aa3u: eax = g->eax; edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151aa3;
    case 0x10151aabu: eax = g->eax; edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151aab;
    case 0x10151ab7u: eax = g->eax; edx = g->edx; self = g->esi; in_ebx = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u); g->ebx = rd32(sp0 - 8u); g->esi = rd32(sp0 - 4u); goto E_10151ab7;
    case 0x10151ac1u: eax = g->eax; edx = g->edx; in_ebx = g->ebx; in_esi = rd32(sp0 - 4u); g->esi = rd32(sp0 - 4u); goto E_10151ac1;
    default: break;
    }
#endif

    COW_AT(10151a50)
    if ((arg1 & 0x838u) == 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
    COW_AT(10151a5e)
        if (rd32(self + 0x70u) != 0u) goto L_10151a71;
        eax = rd32(self + 0x70u);
    COW_AT(10151a68)
        t1 = rd32(self + 0x78u);
        if (t1 == 0u)
        {
            edx = in_edx;
            goto L_10151ab7;
        }
    COW_AT(10151a6d)
        if (eax == 0u)
        {
            edx = in_edx;
            goto L_10151a83;
        }
L_10151a71: ;
    COW_AT(10151a71)
        g->ebx = 0u;
        g->edx = in_edx;
        g->esp = sp0 - 8u;
        COW_RET(0x10151a80u);
        cow_cdecl(g, COW_IMG(0x10151ad0u), 3, 0x1au, self + 0x6cu, self + 0x7cu);
        t2 = g->edx;
        edx = t2;
    COW_AT(10151a80)
L_10151a83: ;
    COW_AT(10151a83)
        if (rd32(self + 0xc0u) == 0u)
        {
            eax = rd32(self + 0xc0u);
            goto L_10151aa3;
        }
        eax = rd32(self + 0xc0u);
    COW_AT(10151a8d)
        if (eax == 1u) goto L_10151aa3;
    COW_AT(10151a92)
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 8u;
        COW_RET(0x10151a9au);
        t3 = cow_thiscall(g, COW_IMG(0x10151340u), self, 1, 0u);
        t4 = g->edx;
        eax = t3;
        edx = t4;
    COW_AT(10151a9a)
        g->ebx = 0u;
        g->eax = eax;
        g->edx = edx;
        g->esp = sp0 - 8u;
        COW_RET(0x10151aa1u);
        t5 = cow_stdcall(g, COW_IMG(0x10151d90u), 0);
        t6 = g->edx;
        eax = t5;
        edx = t6;
    COW_AT(10151aa1)
L_10151aab: ;
    COW_AT(10151aab)
        wr32(self + 0x74u, 0u);
        wr32(self + 0x78u, 0u);
        wr8(self + 0x9cu, 0u);
L_10151ab7: ;
    COW_AT(10151ab7)
        wr32(self + 0xc4u, 0u);
        wr32(self + 0x28u, 0u);
    }
    COW_AT(10151ac1)
    g->ebx = in_ebx;
    g->esi = in_esi;
    g->edx = edx;
    return eax;
L_10151aa3: ;
    COW_AT(10151aa3)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 8u;
    COW_RET(0x10151aabu);
    t7 = cow_thiscall(g, COW_IMG(0x10151340u), self, 1, 0u);
    t8 = g->edx;
    eax = t7;
    edx = t8;
    goto L_10151aab;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10151a50(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10151a5eu:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        in_ebx = g->ebx;
        self = g->esi;
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x10151a68u:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151a6du:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151a71u:
    {
        uint32_t eax;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edx;
        uint32_t in_esi;
        eax = g->eax;
        in_edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151a80u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 0x14u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151a83u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151a8du:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151a92u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151a9au:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151aa1u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151aa3u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151aabu:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151ab7u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        self = g->esi;
        in_ebx = rd32(sp0 - 8u);
        in_esi = rd32(sp0 - 4u);
        g->esp = sp0 - 8u;
        g->ebx = 0u;
        (void)sp0;
        return 1;
    }
    case 0x10151ac1u:
    {
        uint32_t eax;
        uint32_t edx;
        uint32_t in_ebx;
        uint32_t in_esi;
        eax = g->eax;
        edx = g->edx;
        in_ebx = g->ebx;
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
void cow_adapter_10151a50(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10151a50(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
