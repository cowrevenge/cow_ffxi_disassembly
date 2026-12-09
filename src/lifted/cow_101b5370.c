/* f_0x101b5370 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=1 */
uint32_t onSoftKeyEvent_11FsTextInputFUiUiUi(Guest* g)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const uint32_t sp0 = g->esp;
    const uint32_t self = g->ecx;
    const uint32_t in_edx = g->edx;
    const uint32_t arg1 = rd32(g->esp + 0x4u);

    wr8(self + 0xef22u, 0u);
    if (arg1 - 2u > 4u) goto L_101b538a;
    t1 = rd32(COW_IMG(0x101b5398u) + arg1 * 4u - 8u);
    switch (t1 - RD)
    {
    case 0x101b538au: goto L_101b538a;
    case 0x101b5395u: eax = arg1 - 2u; edx = in_edx; goto L_101b5395;
    default: rt_fatal(g, COW_IMG(0x101b5383u), "switch");
    }
    return 0;
L_101b538a: ;
    g->eax = arg1 - 2u;
    g->edx = in_edx;
    g->esp = sp0 - 4u;
    t2 = cow_stdcall(g, COW_IMG(0x101908d0u), 0);
    t3 = g->edx;
    eax = t2;
    edx = t3;
L_101b5395: ;
    g->edx = edx;
    return eax;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101b5370(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = onSoftKeyEvent_11FsTextInputFUiUiUi(g);
    g->esp = sp0;
    rt_return(g, r, 12u);
}
/* COW_ADAPTER END */
