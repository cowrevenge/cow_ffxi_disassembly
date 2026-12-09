/* f_0x10152150 - HAND UNIT. COW_OWNER: hand   station: hand-model lane

   Registers a message string on an object: it copies up to 0x20 bytes of the caller's text into the object's
   own buffer at +0x9c, records the two words the caller passed alongside it at +0x74 / +0x78, tells
   0x10151ad0 about the record, and marks the object as having one.

     ecx            the object: +0x74 and +0x78 the slot, +0x9c a 0x20-byte text buffer, +0xc0 / +0xc4 the
                    "already registered" pair
     [esp+0x14]     read TWICE, from two different esp values, so it is not the same argument both times -
                    at 1015216d esp = sp0-8 and it is the fourth word; at 1015218b esp = sp0-12 (push edi has
                    happened) and it is the second. The third read, [esp+0x10] at 1015218f, is the first word.
                    So they are read from the stack AT THE MOMENT the machine reads them, not pre-lifted into
                    parameters: an argument is a stack slot at an esp, and esp moves under this function.
     [ebp+8..0x10]  the three stack arguments, popped by `ret 0xc`

   The gate at the top is what makes the row interesting: the object is only rewritten when +0x74 is empty AND
   +0xc0 says it has not been registered - and "+0xc0 says it has not been registered" means ZERO or ONE. Any
   other value jumps to 101521b9, the epilogue WITHOUT the `pop edi`, because that path never pushed edi:
   three pushes, but only the early exit pops two.

   WHY THIS UNIT WAS REWRITTEN, and the rule it is here to carry. Two things were missing, and both are the
   same fault - the unit kept the machine's registers to itself:

     * the recompiler wraps every call in `REGS_STORE; f_xxx(g); REGS_LOAD;`, so the callee reads the
       CALLER's computed registers out of g: at 1015219c side A's callee starts with esi = the object,
       ebx = object+0x74, edi = object+0x9c and esp = sp0-24. Kept in C locals, side B's callee saw the
       ENTRY's ebx/esi/edi and an esp that had never moved - so the callee's arguments were laid over the
       return address at [sp0], and whatever it did with ebx/edi it did to the wrong object.
     * COW_RET. 0x10151ad0 is a registry: layout/cow_call.h:38 names 0x10488f3c and 0x10488fbc as the
       globals that hold "the caller of a whole family (0x10078720, 0x10151e40, 0x10152100, ...)" - this
       family. The callee stores the return ADDRESS IT WAS GIVEN, so a bridge call that passes 0 stores 0
       where the original stored 0x101521a1. That is the `0x10488f3c` mismatch this row has been failing on;
       it was never a harness bug, it was this unit not naming its return site.

   The two callees are the machine's own functions (0x10312090 is the game's strncpy, not the CRT's, which is
   why `_strncpy` was thrown out of the lifter's allowlist). Graded by build/ship_lift.py; the judge decides.
*/
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=void stack_args=3 */

/* what the recompiler's REGS_STORE / REGS_LOAD do around a call: publish the locals, then take them back.
   ebp is not touched by this function, so g->ebp needs neither. */
#define COW_STORE()                                                    \
    do { g->eax = eax; g->ecx = ecx; g->edx = edx;                     \
         g->ebx = ebx; g->esi = esi; g->edi = edi; g->esp = esp; } while (0)
#define COW_LOAD()                                                     \
    do { eax = g->eax; ecx = g->ecx; edx = g->edx;                     \
         ebx = g->ebx; esi = g->esi; edi = g->edi; esp = g->esp; } while (0)

void cow_fn_10152150(Guest* g, uint32_t sp0)
{
    uint32_t esp = sp0, eax, ecx, edx = g->edx;
    uint32_t ebx = g->ebx, esi = g->esi, edi = g->edi;
    const uint32_t in_ebx = ebx, in_esi = esi, in_edi = edi;   /* what the pushes saved, so what the pops give back */

    esp -= 4u; wr32(esp, ebx);                           /* 10152150 push ebx */
    esp -= 4u; wr32(esp, esi);                           /* 10152151 push esi */
    esi = g->ecx;                                        /* 10152152 mov esi,ecx */
    eax = rd32(esi + 0x74u);                             /* 10152154 mov eax,[esi+0x74] */
    ebx = esi + 0x74u;                                   /* 10152157 lea ebx,[esi+0x74] */
    if (eax != 0u)                                       /* 1015215a test eax,eax / 1015215c jne */
        goto L_1015216d;
    eax = rd32(esi + 0xc0u);                             /* 1015215e mov eax,[esi+0xc0] */
    if (eax == 0u)                                       /* 10152164 test eax,eax / 10152166 je */
        goto L_1015216d;
    if (eax != 1u)                                       /* 10152168 cmp eax,1 / 1015216b jne */
        goto L_101521b9;                                 /* and that path pops only esi and ebx */

L_1015216d: ;
    eax = rd32(esp + 0x14u);                             /* 1015216d with esp = sp0-8: the FOURTH word */
    esp -= 4u; wr32(esp, edi);                           /* 10152171 push edi */
    edi = esi + 0x9cu;                                   /* 10152172 lea edi,[esi+0x9c] */
    wr8(edi, 0u);                                        /* 1015217a before the je, so always */
    if (eax == 0u)                                       /* 10152178 test eax,eax / 1015217d je */
        goto L_1015218b;
    COW_STORE();                                         /* the callee reads esi/ebx/edi/esp from g */
    COW_RET(0x10152188u);                                /* 10152183: the site the strncpy returns to */
    cow_cdecl(g, COW_IMG(0x10312090u), 3, edi, eax, 0x20u);
    COW_LOAD();                                          /* and `add esp,0xc` (the bridge's caller_pops) */

L_1015218b: ;
    eax = rd32(esp + 0x14u);                             /* 1015218b with esp = sp0-12: the SECOND word */
    ecx = rd32(esp + 0x10u);                             /* 1015218f: the FIRST word */
    wr32(ebx, eax);                                      /* 10152197 mov [ebx],eax */
    wr32(esi + 0x78u, ecx);                              /* 10152199 mov [esi+0x78],ecx */
    COW_STORE();                                         /* 1015219c - the registry is handed ebx (the
                                                            address of the slot) and edi (the buffer), and it
                                                            keeps the return address it is given */
    COW_RET(0x101521a1u);
    cow_cdecl(g, COW_IMG(0x10151ad0u), 3, 0x18u, ebx, edi);
    COW_LOAD();
    wr32(esi + 0xc4u, 1u);                               /* 101521a4 mov dword ptr [esi+0xc4],1 */
    wr32(esi + 0xc0u, 1u);                               /* 101521ae mov dword ptr [esi+0xc0],1 */
    (void)rd32(esp); esp += 4u;                          /* 101521b8 pop edi - the value pushed, so the entry's */

L_101521b9: ;
    (void)rd32(esp); esp += 4u;                          /* 101521b9 pop esi */
    (void)rd32(esp); esp += 4u;                          /* 101521ba pop ebx */
    /* 101521bb ret 0xc, which the machine runs as `REGS_STORE; esp += 4; add esp,0xc`. The three pops give
       back the words the pushes saved - the entry's ebx, esi and edi - which is what the final REGS_STORE
       publishes, whichever path got here (the early one never pushed edi and never assigned it either).
       eax / ecx / edx are whatever the last callee left, so they stay as g has them. */
    g->ebx = in_ebx;
    g->esi = in_esi;
    g->edi = in_edi;
    g->esp = esp;
    (void)sp0;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10152150(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    cow_fn_10152150(g, sp0);
    rt_return(g, g->eax, 12u);                           /* 101521bb: ret 0xc */
}
/* COW_ADAPTER END */
