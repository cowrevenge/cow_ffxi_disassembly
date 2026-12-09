/* f_0x1031b269 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_1031b269(Guest* g)
{
    double d1;
    double d2;
    double d3;
    uint32_t eax;
    uint32_t ebp;
    uint32_t t4;
    double x0;
    uint32_t sp0 = COW_ENTRY_SP0(g) + 0x4u;
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    double xin0 = ST(0);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1031b2a2u: eax = g->eax; self = g->ecx; in_edx = g->edx; x0 = ST(0); goto E_1031b2a2;
    case 0x1031b2a7u: eax = g->eax; self = g->ecx; in_edx = g->edx; x0 = ST(0); goto E_1031b2a7;
    case 0x1031b2acu: eax = g->eax; x0 = ST(0); goto E_1031b2ac;
    case 0x1031b2aeu: eax = g->eax; self = g->ecx; in_edx = g->edx; x0 = ST(0); goto E_1031b2ae;
    case 0x1031b2b3u: eax = g->eax; ebp = g->ebp; x0 = ST(0); goto E_1031b2b3;
    case 0x1031b2b5u: eax = g->eax; goto E_1031b2b5;
    case 0x1031b2b8u: eax = g->eax; goto E_1031b2b8;
    case 0x1031b2dbu: self = g->ecx; in_edx = g->edx; x0 = ST(0); goto E_1031b2db;
    case 0x1031b304u: self = g->ecx; in_edx = g->edx; x0 = ST(0); goto E_1031b304;
    default: break;
    }
#endif

    COW_AT(1031b269)
    if ((cow_dhi(xin0) & 0x7ff00000u) == 0u) goto L_1031b2ba;
    COW_AT(1031b27d)
    if ((cow_dhi(xin0) & 0x7ff00000u) == 0x7ff00000u) goto L_1031b2e3;
    COW_AT(1031b284)
    if (rd16(sp0 - 4u) == 0x27fu) goto L_1031b2b8;
    eax = (cow_dhi(xin0) & 0x7ff00000u) | rd16(sp0 - 4u);
    COW_AT(1031b28e)
    if ((eax & 0x20u) != 0u) goto L_1031b2b5;
    eax = (eax & 0xffff0000u) | (eax & 0x20u);
    COW_AT(1031b294)
    if ((cow_fsw_g(g, 0u) & 0x20u) == 0u) goto L_1031b2b5;
    COW_AT(1031b29d)
    eax = 8u;
    x0 = xin0;
L_1031b2a2: ;
    COW_AT(1031b2a2)
    if (in_edx == 0x1du) goto L_1031b2ae;
    COW_AT(1031b2a7)
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    g->esp = sp0 - 4u;
    COW_RET(0x1031b2acu);
    cow_call_regs(g, COW_IMG(0x1031b137u), eax, self, in_edx, 1, 0);
    d3 = cow_take_float(g);
    g->top = (g->top - 1u) & 7u;
    x0 = d3;
    COW_AT(1031b2ac)
    g->edx = rd32(sp0 - 4u);
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    return;
L_1031b2ae: ;
    COW_AT(1031b2ae)
    g->esp = sp0 - 4u;
    COW_RET(0x1031b2b3u);
    cow_call_regs(g, COW_IMG(0x1031b120u), eax, self, in_edx, 1, 0);
    t4 = g->ebp;
    ebp = t4;
    d3 = cow_take_float(g);
    g->top = (g->top - 1u) & 7u;
    x0 = d3;
    COW_AT(1031b2b3)
    g->ebp = ebp;
    g->edx = rd32(sp0 - 4u);
    g->top = (g->top + 1u) & 7u;
    fpush(g, x0);
    return;
L_1031b2b5: ;
    COW_AT(1031b2b5)
    g->fcw = rd16(sp0 - 4u);
L_1031b2b8: ;
    COW_AT(1031b2b8)
    g->edx = rd32(sp0 - 4u);
    return;
L_1031b2ba: ;
    COW_AT(1031b2ba)
    d2 = fr(g, cow_fscale(xin0, rdf64(COW_IMG(0x1034a3acu))));
    fcom(g, fabs(d2), rdf64(COW_IMG(0x1034a39cu)));
    if (fabs(d2) >= rdf64(COW_IMG(0x1034a39cu)))
    {
        eax = 4u;
        x0 = d2;
    }
    else
    {
        x0 = d2;
    COW_AT(1031b2db)
        eax = 4u;
        x0 = fr(g, x0 * rdf64(COW_IMG(0x1034a3bcu)));
    }
    goto L_1031b2a2;
L_1031b2e3: ;
    COW_AT(1031b2e3)
    d1 = fr(g, cow_fscale(xin0, rdf64(COW_IMG(0x1034a3a4u))));
    fcom(g, fabs(d1), rdf64(COW_IMG(0x1034a394u)));
    if (!(fabs(d1) > rdf64(COW_IMG(0x1034a394u))))
    {
        eax = 3u;
        x0 = d1;
    }
    else
    {
        x0 = d1;
    COW_AT(1031b304)
        eax = 3u;
        x0 = fr(g, x0 * rdf64(COW_IMG(0x1034a3b4u)));
    }
    goto L_1031b2a2;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1031b269(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp + 0x4u;
    switch (at)
    {
    case 0x1031b2a2u:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_edx;
        double x0;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b2a7u:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_edx;
        double x0;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b2acu:
    {
        uint32_t eax;
        double x0;
        eax = g->eax;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b2aeu:
    {
        uint32_t eax;
        uint32_t self;
        uint32_t in_edx;
        double x0;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b2b3u:
    {
        uint32_t eax;
        uint32_t ebp;
        double x0;
        eax = g->eax;
        ebp = g->ebp;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b2b5u:
    {
        uint32_t eax;
        eax = g->eax;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b2b8u:
    {
        uint32_t eax;
        eax = g->eax;
        g->esp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b2dbu:
    {
        uint32_t self;
        uint32_t in_edx;
        double x0;
        self = g->ecx;
        in_edx = g->edx;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        g->eax = 4u;
        (void)sp0;
        return 1;
    }
    case 0x1031b304u:
    {
        uint32_t self;
        uint32_t in_edx;
        double x0;
        self = g->ecx;
        in_edx = g->edx;
        x0 = ST(0);
        g->esp = sp0 - 4u;
        g->eax = 3u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     1031b27d: holds xin0, which no location here says
     1031b284: holds xin0, which no location here says
     1031b28e: reads xin0, which no location holds here
     1031b294: reads xin0, which no location holds here
     1031b29d: reads xin0, which no location holds here
     1031b2ba: holds xin0, which no location here says
     1031b2e3: holds xin0, which no location here says
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1031b269(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g) + 0x4u;
    cow_fn_1031b269(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
