/* f_0x102d8f9b - authored by hand from the entry's own bytes, because no machine lane will take it.
   lift.py refuses a body whose instructions never return (its no_ret_in_body class) and rise.py
   emitted nothing for it either, so the row carried a verdict of `no clean state` with NO unit on
   disk at all (build/classify_no_clean_state.py, worklog 184). Nothing was ever offered to the
   judge; that is not the same as a lift that failed.

   The entry is one instruction, quoted from generated/all/funcs_*.c exactly as the recompiler
   translates it there:

       102d8f9b: jmp dword ptr [0x103cc4ec]
       ->  uint32_t A = (uint32_t)(0x103CC4ECu + RD);
           { uint32_t t = rd32(A); REGS_STORE; rt_call_indirect(g, t); return; }

   0x103cc4ec sits in the image's import address table, so the word is the address the loader wrote
   for an import: this is the compiler's tail-jump wrapper for a call through it. The entry reads no
   register and no stack word of its own and writes nothing, and the target runs on OUR CALLER's
   return address and its own argument words - which is why the adapter below has no epilogue and no
   purge of its own, the same discipline the machine applies to a `jmp` entry.

   Compare src/lifted/cow_102d6280.c, the gold hand unit for the neighbouring slot.

   Proven only by: tools/cow/ghidra/lift_proof.py - differential against the generated original,
   which is the thing that decides whether this unit is real. A unit that does not pass cowdiff is
   not a conversion, it is a draft.
*/
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=strict stack_args=0 */
void cow_lift_102d8f9b(Guest* g)
{
    /* 0x102d8f9b: jmp dword ptr [0x103cc4ec] - read the slot the loader filled, jump there and let
       it return for us. No register is edited on the way out, so eax and edx are what it left. */
    rt_call_indirect(g, rd32(COW_IMG(0x103cc4ecu)));
}

/* COW_ADAPTER BEGIN - hand-authored; the shape is the machine's for a tail-jump entry.
   Convention: no parameter is read here (the target reads our caller's words itself), no return
   (tail jump). Frame, pushes and locals read back off the entry's generated body: 0 push(es) [-],
   frame pointer no, 0 locals, no pops, no ret - ends in jmp [0x103cc4ec]. */
void cow_adapter_102d8f9b(Guest* g)
{
    cow_lift_102d8f9b(g);
    /* no epilogue: the code we jumped to is the callee our caller asked for, and its own `ret`
       popped OUR CALLER's return-address slot. esp is where it left it. */
}
/* COW_ADAPTER END */
