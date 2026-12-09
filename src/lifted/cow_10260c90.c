/* f_0x10260c90 - MACHINE-LIFTED from Ghidra 12.2 decompilation by tools/cow/ghidra/lift.py.

   This is not a reading. It is what the decompiler said, put into cow's shape: the computation in a
   named function, the guest-facing plumbing in the COW_ADAPTER block, and every guest address behind
   layout/lifted_addresses.h. The frame, the argument convention, the call sites and the stack cleanup
   were NOT taken from the decompiler (it does not know them) but read back off generated/all/funcs_*.c,
   the recompiler's own translation of the same bytes. Nothing here has been reasoned about, so it carries
   no Evidence block and asserts nothing about what the function is for.

   Proven only by: tools/cow/ghidra/lift_proof.py - differential against the generated original, which is
   the thing that decides whether this unit is real. A lift that does not pass cowdiff is not a
   conversion, it is a draft.

   Name: cow_lift_10260c90 (machine guess - no evidence; naming and structs come later, by cluster).
*/
#include "cow.h"
#include "lifted_addresses.h"   /* the guest addresses this body mentions - generated, do not hand edit */
#include "lifted_bridges.h"     /* calls into not-yet-lifted code go through the generated bridges */

void cow_lift_10260c90(Guest* g)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    /* 0x10260c90: sub dword ptr [esp + 4], 0x8c
       This entry is an ADJUSTOR thunk - the second base of a multiply-inherited object - so the
       `this` our caller left in its own argument word has to walk 0x8c bytes back before the
       target sees it. The target reads that same slot (0x1025fc70: `mov eax,[esp+4]`), so the store is
       part of the calling convention, not a scratch value: leave it out and the callee works on an
       object 0x8c bytes off, which is the `store=missing` this row used to fail on. */
    {
        uint32_t A = (uint32_t)(g->esp + 0x4u);
        uint32_t a = rd32(A), b = (uint32_t)0x8Cu, r = (uint32_t)(a - b);
        g->cf = (uint32_t)a < (uint32_t)b;
        g->of = ((((a) ^ (b)) & ((a) ^ (r))) >> 31) & 1u;
        g->af = (((a) ^ (b) ^ (r)) >> 4) & 1u;
        g->zf = (uint32_t)r == 0;
        g->sf = ((r) >> 31) & 1u;
        g->pf = PARITY(r);
        wr32(A, r);
    }
    /* 0x10260c98: jmp 0x1025fc70 - a tail jump, so there is no return address to push and no epilogue:
       the target's own `ret` pops OUR CALLER's slot out. */
    cow_bridge_tail_1025fc70(g, g->ecx, g->edx, g->eax);
      return;
/* COW_LIFTED END */
}


/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: 1 stack parameter (the this pointer at [esp+4]), no return (tail call).
   TAIL CALL: this entry ends in `jmp 0x1025fc70`, not `call`+`ret`, so the frame has no epilogue.
   Frame, pushes and locals read back off the entry's generated body: 0 push(es) [-], frame pointer no, 0 locals, no pops, no ret - ends in jmp 0x1025fc70.
   Arguments: 0 register argument(s) [-], 1 stack word(s). [esp+4] is not merely read here, it
   is adjusted in place by 0x8c - this entry is the second base of a multiply-inherited object,
   and the tail target reads the adjusted value straight back out of that slot. The machine
   header said 0 stack words because the lift had dropped the store that makes it an argument.
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move. */
void cow_adapter_10260c90(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */


    cow_lift_10260c90(g);
    /* no epilogue: the target's own `ret` returned for this entry, popping OUR CALLER's return-address
       slot. eax is whatever it left there, and esp is where it left it. */
}
/* COW_ADAPTER END */
