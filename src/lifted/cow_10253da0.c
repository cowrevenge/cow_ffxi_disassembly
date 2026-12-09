/* f_0x10253da0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_10253da0(Guest* g)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 160u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x10253dbbu: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; in_edi = g->edi; in_esi = rd32(sp0 - 0x84u); g->esi = rd32(sp0 - 0x84u); goto E_10253dbb;
    case 0x10253dc9u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10253dc9;
    case 0x10253dd0u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10253dd0;
    case 0x10253de0u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10253de0;
    case 0x10253df1u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10253df1;
    case 0x10253df8u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10253df8;
    case 0x10253e00u: eax = g->eax; ecx = g->ecx; edx = g->edx; in_ebx = g->ebx; in_ebp = g->ebp; esi = g->esi; in_edi = g->edi; goto E_10253e00;
    default: break;
    }
#endif

    COW_AT(10253da0)
    wr32(sp0 - 0x84u, in_esi);
    wr32(sp0 - 0x88u, 8u);
    wr32(sp0 - 0x8cu, sp0 - 0x80u);
    t1 = rd32(sp0 + 4u);
    wr32(sp0 - 0x90u, t1);
    g->eax = sp0 - 0x80u;
    g->esp = sp0 - 0x8cu;
    COW_RET(0x10253dbbu);
    t2 = cow_call_regs(g, COW_IMG(0x10253850u), g->eax, g->ecx, in_edx, 1, 1, t1);
    t3 = g->edx;
    eax = t2;
    edx = t3;
    esi = t1;
    COW_AT(10253dbb)
    wr32(sp0 - 0x94u, 8u);
    wr32(sp0 - 0x98u, 0u);
    wr32(sp0 - 0x9cu, sp0 - 0x80u);
    g->eax = eax;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10253dc9u);
    t4 = cow_thiscall_cdecl(g, COW_IMG(0x102c354eu), sp0 - 0x80u, 3, sp0 - 0x80u, 0u, 8u);
    t5 = g->ecx;
    eax = t4;
    ecx = t5;
    COW_AT(10253dc9)
    if (eax == 0u) goto L_10253e00;
    COW_AT(10253dd0)
    wr32(sp0 - 0x88u, 0x80u);
    wr32(sp0 - 0x8cu, sp0 - 0x80u);
    wr32(sp0 - 0x90u, esi);
    g->ecx = ecx;
    g->esp = sp0 - 0x8cu;
    COW_RET(0x10253de0u);
    cow_call_regs(g, COW_IMG(0x10253850u), g->eax, g->ecx, sp0 - 0x80u, 1, 1, esi);
    t6 = g->ecx;
    t7 = g->edx;
    ecx = t6;
    edx = t7;
    COW_AT(10253de0)
    wr32(sp0 - 0x94u, 8u);
    wr32(sp0 - 0x98u, 0u);
    wr32(sp0 - 0x9cu, sp0 - 8u);
    g->eax = sp0 - 8u;
    g->edx = edx;
    g->esp = sp0 - 0x90u;
    COW_RET(0x10253df1u);
    t8 = cow_thiscall_cdecl(g, COW_IMG(0x102c354eu), ecx, 3, sp0 - 8u, 0u, 8u);
    t9 = g->ecx;
    t10 = g->edx;
    eax = t8;
    ecx = t9;
    edx = t10;
    COW_AT(10253df1)
    if (eax == 0u) goto L_10253e00;
    COW_AT(10253df8)
    wr32(sp0 - 0x88u, 1u);
    wr32(sp0 - 0x8cu, esi);
    g->esi = esi;
    g->esp = sp0 - 0x84u;
    COW_RET(0x10253e00u);
    cow_fastcall(g, COW_IMG(0x103161a8u), ecx, edx, 2, esi, 1u);
    rt_fatal(g, COW_IMG(0x10253dfbu), "no way on");
    return 0;
L_10253e00: ;
    COW_AT(10253e00)
    g->ebx = in_ebx;
    g->esi = rd32(sp0 - 0x84u);
    g->edi = in_edi;
    g->ebp = in_ebp;
    return 8u;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_10253da0(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x10253dbbu:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        uint32_t in_esi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        in_esi = rd32(sp0 - 0x84u);
        g->esp = sp0 - 0x90u;
        wr32(sp0 - 0x8cu, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10253dc9u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x9cu;
        wr32(sp0 - 0x9cu, sp0 - 0x80u);
        wr32(sp0 - 0x8cu, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10253dd0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x84u;
        wr32(sp0 - 0x9cu, sp0 - 0x80u);
        wr32(sp0 - 0x8cu, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10253de0u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x90u;
        wr32(sp0 - 0x9cu, sp0 - 0x80u);
        wr32(sp0 - 0x8cu, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10253df1u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x9cu;
        wr32(sp0 - 0x9cu, sp0 - 8u);
        wr32(sp0 - 0x8cu, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10253df8u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x84u;
        wr32(sp0 - 0x9cu, sp0 - 8u);
        wr32(sp0 - 0x8cu, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    case 0x10253e00u:
    {
        uint32_t eax;
        uint32_t ecx;
        uint32_t edx;
        uint32_t esi;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t in_edi;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        in_ebx = g->ebx;
        in_ebp = g->ebp;
        esi = g->esi;
        in_edi = g->edi;
        g->esp = sp0 - 0x84u;
        wr32(sp0 - 0x8cu, sp0 - 0x80u);
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_10253da0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10253da0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
