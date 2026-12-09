/* f_0x1031b120 - CONVEYOR UNIT. COW_OWNER: conveyor   station: draft   attempt: 2

   Sets up a local frame copying eax and two stack arguments into locals, then tail-jumps to 0x1031b140 with the same arguments.

   Written by the local model from the original's instructions and kept ONLY because judge v2
   proved it (tools/cow/conveyor.py, docs/cow/SYSTEM2.md). This is not a reading with evidence: the
   summary above and every name below are the model's guess. Naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=6 */
uint32_t cow_fn_1031b120(Guest* g, uint32_t sp0)
{
    /* Replicate prologue: push ebp, mov ebp,esp, add esp,-0x20 */
    const uint32_t old_ebp = g->ebp;
    const uint32_t new_esp = sp0 - 4u - 0x20u;
    wr32(sp0 - 4u, old_ebp);
    const uint32_t ebp_val = new_esp + 0x20u;

    /* mov [ebp-0x20], eax */
    wr32(ebp_val - 0x20u, g->eax);

    /* mov eax, [ebp+0x18]; mov [ebp-0x10], eax */
    const uint32_t arg5 = rd32(ebp_val + 0x18u);
    wr32(ebp_val - 0x10u, arg5);

    /* mov eax, [ebp+0x1c]; mov [ebp-0xc], eax */
    const uint32_t arg6 = rd32(ebp_val + 0x1cu);
    wr32(ebp_val - 0xcu, arg6);

    /* Set up registers for the tail call: callee is cdecl with bare ret (pops 0) */
    g->esp = new_esp;
    g->ebp = ebp_val;
    g->eax = arg6;

    uint32_t result = cow_cdecl(g, COW_IMG(0x1031b140u), 6u,
        rd32(sp0 + 4u),
        rd32(sp0 + 8u),
        rd32(sp0 + 12u),
        rd32(sp0 + 16u),
        arg5,
        arg6);

    return result;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1031b120(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_1031b120(g, sp0);
    g->esp = sp0;
    rt_return(g, result, 0u);   /* callee has bare ret: pops 0 */
}
/* COW_ADAPTER END */
