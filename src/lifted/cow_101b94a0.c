/* f_0x101b94a0 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=0 */
void cow_fn_101b94a0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);

    COW_AT(101b94a0)
    COW_RET(0x101b94abu);
    cow_stdcall(g, rd32(COW_IMG(0x103291dcu)), 1, 0x1234u);   /* kernel32.dll!ExitThread */
    rt_fatal(g, COW_IMG(0x101b94a5u), "no way on");
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101b94a0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_101b94a0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
