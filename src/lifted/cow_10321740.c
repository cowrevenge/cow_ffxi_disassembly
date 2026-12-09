/* f_0x10321740 - HAND UNIT. COW_OWNER: hand   station: hand-model lane

   An SEH-guarded forwarder: it registers a handler, and if the object the caller passed actually has a target,
   it forwards (object+0x18, that target) to 0x103162d3 and unwinds the frame.

     [ebp+8]        the object. Null, or an empty chain, and the call is simply skipped.
     [obj+0x1c]->+4 the target; null skips the call too.

   The frame is the reason this row is not as trivial as it looks, and everything below is transcribed from
   the recompiler's own lowering of the same instructions (generated/all/funcs_0xx.c) rather than summarised:

     push -1 / push the scope / push the handler / eax = fs:[0] / push eax / fs:[0] = esp

   fs:[0] is `g->fs_base` and the TEB is one of the regions the judge puts back between the sides, so those
   two accesses are real guest-visible state - skipping them would be a store side A performed and side B did
   not. The saved value goes at [ebp-0x10] (the fourth push) and the epilogue reads it back from there to
   restore the chain, so the unit writes and reads the same words at the same addresses instead of keeping the
   chain in a C variable.

   The two `[ebp-4]` writes are the compiler's `__try` scope state, which is the first word of the SEH record
   (the `push -1`): cleared before the guarded call and set to -1 after it. They only run on the path that
   actually calls, so they are inside the branch, not in the shared epilogue - getting that wrong leaves a
   stack word differing by 0xffffffff between the two sides.

   The callee pops its own two arguments (nothing follows the call with an `add esp`), so it is stdcall.
   The `ret` is bare, so the caller pops nothing.
*/
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=void stack_args=1 */

void cow_fn_10321740(Guest* g, uint32_t obj, uint32_t sp0)
{
    uint32_t esp = sp0;
    uint32_t ebp, eax, ecx;

    /* --- 10321740..10321762: the frame and the handler registration --- */
    esp -= 4u; wr32(esp, g->ebp);                        /* 10321740 push ebp */
    ebp = esp;                                           /* 10321741 mov ebp,esp */
    esp -= 4u; wr32(esp, 0xffffffffu);                   /* 10321743 push -1        -> [ebp-0x04] */
    esp -= 4u; wr32(esp, COW_IMG(0x1034a5c0u));          /* 10321745 push the scope -> [ebp-0x08] */
    esp -= 4u; wr32(esp, COW_IMG(0x1031d0acu));          /* 1032174a push the handler-> [ebp-0x0c] */
    eax = rd32(g->fs_base);                              /* 1032174f mov eax,fs:[0] */
    esp -= 4u; wr32(esp, eax);                           /* 10321755 push eax       -> [ebp-0x10] */
    wr32(g->fs_base, esp);                               /* 10321756 mov fs:[0],esp */
    esp -= 4u; wr32(esp, g->ecx);                        /* 1032175d push ecx */
    esp -= 4u; wr32(esp, g->ecx);                        /* 1032175e push ecx       -> [ebp-0x18] */
    esp -= 4u; wr32(esp, g->ebx);                        /* 1032175f push ebx */
    esp -= 4u; wr32(esp, g->esi);                        /* 10321760 push esi */
    esp -= 4u; wr32(esp, g->edi);                        /* 10321761 push edi */
    wr32(ebp - 0x18u, esp);                              /* 10321762 mov [ebp-0x18],esp - the saved esp */

    /* --- 10321765..10321783: forward it, if there is anything to forward to --- */
    eax = rd32(ebp + 8u);                                /* 10321765 mov eax,[ebp+8]  the object */
    g->eax = eax;                                        /* the machine's own eax: on both skip paths that is
                                                            what the function returns with, because nothing
                                                            between here and the epilogue touches it (the
                                                            epilogue works in ecx). Left as a C local the first
                                                            time, so side B returned with the entry's eax. */
    if (eax != 0u)                                       /* 10321768 test eax,eax / 1032176a je */
    {
        ecx = rd32(eax + 0x1cu);                         /* 1032176c mov ecx,[eax+0x1c] */
        ecx = rd32(ecx + 4u);                            /* 1032176f mov ecx,[ecx+4] */
        if (ecx != 0u)                                   /* 10321772 test ecx,ecx / 10321774 je */
        {
            wr32(ebp - 4u, 0u);                          /* 10321776 and [ebp-4],0 - the scope is live */
            /* THE ONE THING THIS UNIT GOT WRONG FIRST TIME. The machine calls with its guest esp already
               10 words below the entry (every push above was a real guest push), so the callee's arguments
               land BELOW the SEH record. cow_stdcall lays its arguments out from g->esp, so unless g->esp is
               moved here first they are written over the record at [ebp-0x14..] and the callee, which is
               itself lifted and reads its own frame, walks off into it - an access violation on side B only,
               with esp ending 8 bytes low. ebp - 0x24 = sp0 - 0x28 is where the tenth push left it. */
            /* THE SECOND THING THIS UNIT GOT WRONG, and the one the trace showed. The recompiler wraps every
               call in `REGS_STORE; f_xxx(g); REGS_LOAD;` (generated/all/funcs_053.c:33079): the register
               LOCALS are written into g first, because that is where the callee reads them from. This unit
               tracked esp/ebp/ecx/eax in C locals, so side A's callee started with g->ebp = the frame base
               00cc37cc while side B's started with the ENTRY's g->ebp = 0 - the callee dereferenced [ebp+0xc]
               and only side B faulted:
                 `TRACESTATE 74 A clean esp=00cc37d4 eax=00000001 / B fault esp=00cc37a4 eax=10321796 last=0000000c`
               The machine's REGS_STORE covers the flags too; esp is the callee's frame and ebp its frame base,
               so those two (plus ecx, which the entry's caller owned and the thunk replaces) are synced here.
               After the call the machine's REGS_LOAD reloads them from g, so this does too - a callee that
               does not restore a callee-saved register misbehaves identically on both sides. */
            g->esp = esp;                                /* == ebp - 0x24u */
            g->ebp = ebp;
            g->ecx = ecx;
            /* THE RETURN ADDRESS IS LOAD-BEARING HERE. 0x103162d3 is a tail-jump thunk
               (pop eax / pop ecx / xchg [esp],eax / jmp eax): it puts the return address BACK on top of the
               stack and jumps to the second argument, so the function it jumps to RETURNS THROUGH THAT WORD.
               The machine pushes the call's own site there (`esp -= 4; wr32(esp, 0x10321783u + RD)`,
               generated/all/funcs_053.c:33078), and a fuzz state whose target is a real translated function
               completes on side A by returning to 0x10321783 and running the epilogue. Side B planted 0
               (cow_call.h:36 - the bridge's return word is 0 unless the unit names it), so the callee returned
               to NULL. Naming the site is what this call needs, exactly as documented for the callees that
               store their caller's address. */
            COW_RET(0x10321783u);
            cow_stdcall(g, COW_IMG(0x103162d3u), 2, rd32(eax + 0x18u), ecx);
            esp = g->esp;                                /* REGS_LOAD: the tail-jumped callee popped the return
               address and the two argument words it took from us; ecx is the thunk's own pop target, and ebp
               is the machine's frame base, which `leave` restores below - but it is g->ebp the machine reads
               back, so it is g->ebp this unit reads back. */
            ebp = g->ebp;
            ecx = g->ecx;
            eax = g->eax;                                /* the callee's answer is what the machine publishes */

            wr32(ebp - 4u, 0xffffffffu);                 /* 10321783 or [ebp-4],0xffffffff */
        }
    }

    /* --- 10321787..10321795: unwind the handler chain and leave --- */
    ecx = rd32(ebp - 0x10u);                             /* 10321787 mov ecx,[ebp-0x10] the saved fs:[0] */
    wr32(g->fs_base, ecx);                               /* 1032178a mov fs:[0],ecx */
    (void)rd32(esp); esp += 4u;                          /* 10321791 pop edi - the value pushed, so already ours */
    (void)rd32(esp); esp += 4u;                          /* 10321792 pop esi */
    (void)rd32(esp); esp += 4u;                          /* 10321793 pop ebx */
    esp = ebp;                                           /* 10321794 leave, on the ebp the callee left behind:
                                                            the machine's REGS_LOAD took g->ebp back into its
                                                            local, so a callee that clobbered it moves the
                                                            frame on both sides alike */
    ebp = rd32(esp); esp += 4u;
    /* 10321795 ret is `esp += 4; REGS_STORE; return;` - it publishes EVERY local to g, which is why the
       unit's final g->ecx is the [ebp-0x10] word the epilogue loaded (not what the callee left there) and its
       g->ebp is the word leave just read. Leaving those in C locals was the third asymmetry. */
    g->esp = esp;
    g->ebp = ebp;
    g->ecx = ecx;
    g->eax = eax;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10321740(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    uint32_t obj = rd32(sp0 + 4u + 0x0u);                /* 10321765 mov eax,[ebp+8] */
    cow_fn_10321740(g, obj, sp0);
    /* NOT `g->esp = sp0`: the machine's own `leave` walks the frame from the ebp the callee left behind, so
       the function publishes esp itself (above, with the REGS_STORE the ret does) and this only performs the
       final pop that `ret` is. */
    rt_return(g, g->eax, 0u);                            /* 10321795: bare ret */
}
/* COW_ADAPTER END */
