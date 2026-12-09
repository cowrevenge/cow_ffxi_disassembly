/* f_0x1030a428 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t cow_fn_1030a428(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t in_eax = g->eax;

    COW_AT(1030a428)
    { /* pxor mm4, mm4 */ g->mm[4] = mmx_pxor(g->mm[4], g->mm[4]); }
    { /* movq mm3, qword ptr [0x103ced40] */ uint32_t A = COW_IMG(0x103ced40u); g->mm[3] = rd64(A); }
    { /* pf2id mm2, mm0 */ g->mm[2] = n3d_pf2id(g->mm[2], g->mm[0]); }
    { /* movq mm1, qword ptr [0x103ced18] */ uint32_t A = COW_IMG(0x103ced18u); g->mm[1] = rd64(A); }
    { /* pi2fd mm2, mm2 */ g->mm[2] = n3d_pi2fd(g->mm[2], g->mm[2]); }
    { /* pand mm3, mm0 */ g->mm[3] = mmx_pand(g->mm[3], g->mm[0]); }
    { /* pfsub mm0, mm2 */ g->mm[0] = n3d_pfsub(g->mm[0], g->mm[2]); }
    { /* pfcmpgt mm0, mm4 */ g->mm[0] = n3d_pfcmpgt(g->mm[0], g->mm[4]); }
    { /* pand mm0, mm1 */ g->mm[0] = mmx_pand(g->mm[0], g->mm[1]); }
    { /* por mm2, mm3 */ g->mm[2] = mmx_por(g->mm[2], g->mm[3]); }
    { /* por mm0, mm3 */ g->mm[0] = mmx_por(g->mm[0], g->mm[3]); }
    { /* pfadd mm0, mm2 */ g->mm[0] = n3d_pfadd(g->mm[0], g->mm[2]); }
    return in_eax;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1030a428(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1030a428(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
