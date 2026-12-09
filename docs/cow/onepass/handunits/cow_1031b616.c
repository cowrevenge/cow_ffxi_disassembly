/* f_0x1031b616 - HAND UNIT. COW_OWNER: hand   station: hand-model lane

   Reserves a 0x1000-byte block through the import at [0x103290bc], remembers it in the global at 0x109f8404,
   and then decides by what 0x1031b4ce says about the platform:

     0x1031b4ce -> 3   ask 0x1031b7ed(0x3f8)
     0x1031b4ce -> 2   ask 0x1031c756()
     anything else   -> return 1 (the "not supported" answer)
   whichever of those answers non-zero returns 1; a zero answer frees the block back through the import at
   [0x10329178] and returns 0. If the reservation itself failed, it returns 0 without asking anybody.

     [sp0+4]    the fourth argument of the reservation, forwarded from this function's own caller: the import
                is handed four words and only three of them are pushed here, so the fourth is the word the
                caller of 1031b616 left at [sp0] - it is read, so it is state.

   Transcribed literally, with the machine's own REGS_DECL / REGS_LOAD / REGS_STORE (runtime/guest.h:145-157),
   and with ALL FIVE calls made through `rt_call_indirect`:

     * for the two imports that is what the original does - the target is the word read from the IAT slot AT
       THE MOMENT the instruction runs, after the prover bound the image's unbound hint/name slots;
     * for the three direct callees it is what lets a pinned state answer them (the runtime's indirect seam
       cow_pinned_stub answers the same target for the instrumented original and for this unit). Called by
       name, a callee runs for real on one side and not the other;
     * every argument is a real guest push at the machine's esp, every `pop ecx` a real read, and each call's
       return-address word is the machine's own (1031b62c, 1031b63b, 1031b64f, 1031b65c, 1031b66c) - three of
       the five are later read back out of the globals or the stack, so planting 0 there would be a lie.

   The two exits are `xor eax,eax; ret` and `push 1 / pop eax; ret` - the second one really does write 1 to
   the stack and read it back, which is the kind of thing the store comparison sees.
*/
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=strict stack_args=1 */

void cow_fn_1031b616(Guest* g)
{
    REGS_DECL;
    REGS_LOAD;

    eax = 0u;                                             /* 1031b616 xor eax,eax */
    esp -= 4; wr32(esp, 0u);                              /* 1031b618 push 0 */
    if (rd32(esp + 8u) == eax) eax = 1u;                  /* 1031b61a cmp [esp+8],eax / 1031b623 sete al
                                                            (the push 0x1000 at 1031b61e sits between them) */
    esp -= 4; wr32(esp, 0x1000u);                         /* 1031b61e push 0x1000 */
    esp -= 4; wr32(esp, eax);                             /* 1031b626 push eax */
    {                                                     /* 1031b627 call dword ptr [0x103290bc] */
        uint32_t t = rd32((uint32_t)(0x103290BCu + RD));
        esp -= 4; wr32(esp, 0x1031B62Cu + RD);
        REGS_STORE; rt_call_indirect(g, t); REGS_LOAD;
    }
    wr32((uint32_t)(0x109F8404u + RD), eax);              /* 1031b62f mov [0x109f8404],eax - the block */
    if (eax == 0u) goto L_ret0;                           /* 1031b634 je 1031b66c: reservation failed */

    {                                                     /* 1031b636 call 0x1031b4ce */
        esp -= 4; wr32(esp, 0x1031B63Bu + RD);
        REGS_STORE; rt_call_indirect(g, COW_IMG(0x1031b4ceu)); REGS_LOAD;
    }
    wr32((uint32_t)(0x109F8408u + RD), eax);              /* 1031b63e mov [0x109f8408],eax */
    if (eax == 3u)                                        /* 1031b643 jne 1031b652 */
    {
        esp -= 4; wr32(esp, 0x3f8u);                      /* 1031b645 push 0x3f8 */
        {                                                 /* 1031b64a call 0x1031b7ed */
            esp -= 4; wr32(esp, 0x1031B64Fu + RD);
            REGS_STORE; rt_call_indirect(g, COW_IMG(0x1031b7edu)); REGS_LOAD;
        }
        { uint32_t v = rd32(esp); esp += 4; (void)v; }    /* 1031b64f pop ecx */
    }
    else if (eax == 2u)                                   /* 1031b652 cmp eax,2 / 1031b655 jne 1031b66f */
    {
        {                                                 /* 1031b657 call 0x1031c756 */
            esp -= 4; wr32(esp, 0x1031B65Cu + RD);
            REGS_STORE; rt_call_indirect(g, COW_IMG(0x1031c756u)); REGS_LOAD;
        }
    }
    else
        goto L_ret1;

    if (eax != 0u) goto L_ret1;                           /* 1031b65c test eax,eax / 1031b65e jne */
    esp -= 4; wr32(esp, rd32((uint32_t)(0x109F8404u + RD)));   /* 1031b660 push [0x109f8404] */
    {                                                     /* 1031b666 call dword ptr [0x10329178] */
        uint32_t t = rd32((uint32_t)(0x10329178u + RD));
        esp -= 4; wr32(esp, 0x1031B66Cu + RD);
        REGS_STORE; rt_call_indirect(g, t); REGS_LOAD;
    }
L_ret0: ;
    eax = 0u;                                             /* 1031b66c xor eax,eax */
    REGS_STORE;
    return;                                               /* 1031b66e ret */
L_ret1: ;
    esp -= 4; wr32(esp, 1u);                              /* 1031b66f push 1 */
    { uint32_t v = rd32(esp); esp += 4; eax = (uint32_t)v; }   /* 1031b671 pop eax - it really is a store
                                                            and a load, and the store is compared */
    REGS_STORE;
    return;                                               /* 1031b672 ret */
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1031b616(Guest* g)
{
    cow_fn_1031b616(g);
    rt_return(g, g->eax, 0u);                             /* both exits are bare rets */
}
/* COW_ADAPTER END */
