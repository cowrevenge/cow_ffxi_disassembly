/* f_0x10071e90 - MACHINE-LIFTED from Ghidra 12.2 decompilation by tools/cow/ghidra/lift.py.

   This is not a reading. It is what the decompiler said, put into cow's shape: the computation in a
   named function, the guest-facing plumbing in the COW_ADAPTER block, and every guest address behind
   layout/lifted_addresses.h. The frame, the argument convention, the call sites and the stack cleanup
   were NOT taken from the decompiler (it does not know them) but read back off generated/all/funcs_*.c,
   the recompiler's own translation of the same bytes. Nothing here has been reasoned about, so it carries
   no Evidence block and asserts nothing about what the function is for.

   Proven only by: tools/cow/ghidra/lift_proof.py - differential against the generated original, which is
   the thing that decides whether this unit is real. A lift that does not pass cowdiff is not a
   conversion, it is a draft.

   Name: cow_lift_10071e90 (machine guess - no evidence; naming and structs come later, by cluster).
*/
#include "cow.h"
#include "lifted_addresses.h"   /* the guest addresses this body mentions - generated, do not hand edit */
#include "lifted_bridges.h"     /* calls into not-yet-lifted code go through the generated bridges */

void cow_lift_10071e90(Guest* g, int32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    CowU16 uVar1;
    CowU32 piVar2;
    int iVar3;
    while( 1 ) {
        uVar1 = rd16((uint32_t)(param_1 + 0x18));
        wr16((uint32_t)(param_1 + 0x18), (uVar1 + 1 ^ uVar1) & 0x7fff ^ uVar1);
        piVar2 = rd32((uint32_t)(param_1 + 0x28));
        /* 0x10071ea5: mov eax, dword ptr [ecx + 0x28]. The machine lift kept this in a C local, so on the
           way out through the entry's `ret` the guest saw whatever the ADAPTER's one-shot replay of
           0x10071e90 had left in eax - the flags word (0x00000007 in the state that caught it) where the
           original returns the last `next` pointer (0x009b4100). eax is the witnessed register of this
           contract, so the loop has to leave the guest registers where the bytes leave them, per iteration. */
        g->eax = piVar2;
        if (piVar2 == (CowU32)0x0) {
          iVar3 = 0;
          g->edx = 0u;                                    /* 0x10071eb0: xor edx, edx */
        }
        else {
          iVar3 = rd32((uint32_t)piVar2);
          g->edx = (uint32_t)iVar3;                       /* 0x10071eac: mov edx, dword ptr [eax] */
        }
        if (iVar3 == param_1) break;
        param_1 = rd32((uint32_t)piVar2);
      }
      return;
/* COW_LIFTED END */
}


/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: thiscall/fastcall(ecx), cdecl, 1 parameter(s), cleanup 0 bytes.
   Frame, pops and cleanup read back off the entry's generated body: 0 push(es) [-], frame pointer no, 0 locals, pops [-], ret 0.
   Arguments: 1 register argument(s) [ecx], 0 stack word(s).
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move, so their position cannot change what they see - and the prologue below
   may name one of them, because an entry that loads its argument into eax before storing it returns that
   argument in eax and the lift has to say so. */
void cow_adapter_10071e90(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */
    CowU32 param_1 = g->ecx;   /* ecx argument */
    { uint32_t A = (uint32_t)(g->ecx + 0x18u); g->eax = (g->eax & 0xFFFF0000u) | (uint16_t)(rd16(A)); }   /* 0x10071e90: register eax, replayed as the entry ran it */
    { g->edx = (uint32_t)((uint32_t)(g->eax + 0x1u)); }   /* 0x10071e94: register edx, replayed as the entry ran it */
    { uint32_t a = g->edx; uint32_t b = (uint32_t)g->eax; uint32_t r = (uint32_t)(a ^ b); g->edx = (uint32_t)(r); }   /* 0x10071e97: register edx, replayed as the entry ran it */
    { uint32_t a = g->edx; uint32_t b = (uint32_t)0x7FFFu; uint32_t r = (uint32_t)(a & b); g->edx = (uint32_t)(r); }   /* 0x10071e99: register edx, replayed as the entry ran it */
    { uint32_t a = g->edx; uint32_t b = (uint32_t)g->eax; uint32_t r = (uint32_t)(a ^ b); g->edx = (uint32_t)(r); }   /* 0x10071e9f: register edx, replayed as the entry ran it */
    cow_lift_10071e90(g, param_1);


    g->esp = sp0; /* where the entry's own `ret` found it: the return-address slot rt_return pops */
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
