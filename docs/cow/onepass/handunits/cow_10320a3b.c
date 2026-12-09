/* f_0x10320a3b - HAND UNIT. COW_OWNER: hand   station: hand-model lane

   A three-instruction trampoline: push the game's own global at 0x109b28c8 and tail into whatever the import
   slot 0x103292cc currently holds. It is the whole of what the entry does, and the reason it has no machine
   unit is the indirect call through a loaded import slot (`indirect_call_not_modelled_tail_call_body`).

   Transcribed from the recompiler's own lowering (generated/all/funcs_053.c:24401), keeping the three things
   that make it correct:

     * both guest addresses are read AT THE TIME THE INSTRUCTION RUNS, not baked in: the slot is written by
       the loader's binding (the prover binds 97 unbound hint/name slots to thunks before any state runs), so
       the unit has to look at the same word the original looked at, and a pin that changed it must change
       what BOTH sides call;
     * the call goes through `rt_call_indirect`, exactly as the machine's does - not a named bridge, not a
       direct host call. That is the one seam where an import slot's answer is reached identically on both
       sides, and it is also where a state's own --stub answers live;
     * the argument is pushed as a real guest store at the machine's esp, and the return-address word
       (0x10320a47, the site after the call) is pushed too: it is guest-visible memory, and the callee can
       read it. REGS_STORE before the call and REGS_LOAD after it are the machine's own, from
       runtime/guest.h:153 - not a hand-rolled subset, so the flags round-trip as well as the registers.

   The `ret` is the machine's `esp += 4; REGS_STORE; return;`, which the adapter performs as rt_return with no
   popped bytes - it does not jump anywhere, it completes the guest call.
*/
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=void stack_args=0 */

void cow_fn_10320a3b(Guest* g)
{
    REGS_DECL;
    REGS_LOAD;

    /* 10320a3b: push dword ptr [0x109b28c8] */
    {
        uint32_t A = (uint32_t)(0x109B28C8u + RD);
        { uint32_t v = rd32(A); esp -= 4; wr32(esp, v); }
    }
    /* 10320a41: call dword ptr [0x103292cc] */
    {
        uint32_t A = (uint32_t)(0x103292CCu + RD);
        { uint32_t t = rd32(A); esp -= 4; wr32(esp, 0x10320A47u + RD);
          REGS_STORE; rt_call_indirect(g, t); REGS_LOAD; }
    }
    /* 10320a47: ret */
    {
        REGS_STORE;
    }
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10320a3b(Guest* g)
{
    cow_fn_10320a3b(g);
    rt_return(g, g->eax, 0u);                             /* the bare ret: esp += 4, no bytes popped */
}
/* COW_ADAPTER END */
