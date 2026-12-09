/* f_0x100d1190 - MACHINE-LIFTED from Ghidra 12.2 decompilation by tools/cow/ghidra/lift.py.

   This is not a reading. It is what the decompiler said, put into cow's shape: the computation in a
   named function, the guest-facing plumbing in the COW_ADAPTER block, and every guest address behind
   layout/lifted_addresses.h. The frame, the argument convention, the call sites and the stack cleanup
   were NOT taken from the decompiler (it does not know them) but read back off generated/all/funcs_*.c,
   the recompiler's own translation of the same bytes. Nothing here has been reasoned about, so it carries
   no Evidence block and asserts nothing about what the function is for.

   Proven only by: tools/cow/ghidra/lift_proof.py - differential against the generated original, which is
   the thing that decides whether this unit is real. A lift that does not pass cowdiff is not a
   conversion, it is a draft.

   Name: ReadExtMotionRes_15XiSkeletonActorFv (machine guess - no evidence; naming and structs come later, by cluster).
*/
#include "cow.h"
#include "lifted_addresses.h"   /* the guest addresses this body mentions - generated, do not hand edit */
#include "lifted_bridges.h"     /* calls into not-yet-lifted code go through the generated bridges */

void ReadExtMotionRes_15XiSkeletonActorFv(Guest* g, int32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    CowU32 uVar1;
    int iVar2;
    uVar1 = cow_bridge_10084390(g, COW_IMG(COW_ADDR_LIFT_100D1198), 0u, (const CowU32[]){ 0u }, param_1, g->edx, g->eax, 0u);
      switch(uVar1) {
      default:
        iVar2 = cow_bridge_10084400(g, COW_IMG(COW_ADDR_LIFT_100D11B7), 0u, (const CowU32[]){ 0u }, g->esi, g->edx, g->eax, 0u);
        if ((-1 < iVar2) && ((iVar2 < 2 || (iVar2 == 6)))) {
          wr8((uint32_t)(param_1 + 0x8a4), 1);
        }
        break;
      case 1:
        iVar2 = cow_bridge_10084400(g, COW_IMG(COW_ADDR_LIFT_100D11DD), 0u, (const CowU32[]){ 0u }, g->ecx, g->edx, g->eax, 0u);
        if ((-1 < iVar2) && ((iVar2 < 2 || (iVar2 == 6)))) {
          wr8((uint32_t)(param_1 + 0x8a4), 2);
          return;
        }
        break;
      case 2:
        iVar2 = cow_bridge_10084400(g, COW_IMG(COW_ADDR_LIFT_100D1212), 0u, (const CowU32[]){ 0u }, g->ecx, g->edx, g->eax, 0u);
        if ((-1 < iVar2) && ((iVar2 < 2 || (iVar2 == 6)))) {
          wr8((uint32_t)(param_1 + 0x8a4), 1);
        }
        wr32((uint32_t)(param_1 + 0x7d8), 0x20202020);
        return;
      case 3:
        iVar2 = cow_bridge_10084400(g, COW_IMG(COW_ADDR_LIFT_100D1243), 0u, (const CowU32[]){ 0u }, g->ecx, g->edx, g->eax, 0u);
        if ((-1 < iVar2) && (((iVar2 < 2 || (iVar2 == 6)) && (iVar2 = cow_bridge_100d4540(g, COW_IMG(COW_ADDR_LIFT_100D11F4), 1u, (const CowU32[]){ 1u }, g->ecx, g->edx, g->eax, 0u), iVar2 == 0)))) {
          wr8((uint32_t)(param_1 + 0x8a4), 2);
        }
        wr32((uint32_t)(param_1 + 0x7d8), 0x20202020);
        return;
      case 8:
      case 9:
      case 0x1a:
      case 0x1b:
      case 0x1d:
      case 0x1e:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x2d:
      case 0x2e:
        break;
      case 0x31:
        wr8((uint32_t)(param_1 + 0x8a4), 5);
        return;
      }
      return;
/* COW_LIFTED END */
}


/* COW_ADAPTER BEGIN - machine-lifted; the readability rules do not apply to this block by design,
   because it is generated guest translation rather than a human's argument.
   Convention: thiscall/fastcall(ecx), cdecl, 1 parameter(s), cleanup 0 bytes.
   Frame, pops and cleanup read back off the entry's generated body: 1 push(es) [esi], frame pointer no, 0 locals, pops [esi], ret 0.
   Arguments: 1 register argument(s) [ecx], 0 stack word(s).
   The argument reads come FIRST: they are reads of the caller's frame at the esp the entry arrived with
   (sp0), which no push can move, so their position cannot change what they see - and the prologue below
   may name one of them, because an entry that loads its argument into eax before storing it returns that
   argument in eax and the lift has to say so. */
void cow_adapter_100d1190(Guest* g)
{
    uint32_t sp0 = g->esp; /* the caller's esp, before this entry touched it: where the args live */
    CowU32 param_1 = g->ecx;   /* ecx argument */
    g->esp -= 4u; wr32(g->esp, g->esi); /* 0x100d1190: push esi */
    g->esi = g->ecx;   /* 0x100d1191: the value the entry loaded and the decompiler dropped */
    ReadExtMotionRes_15XiSkeletonActorFv(g, param_1);

    { uint32_t v = rd32(g->esp); g->esp += 4u; g->esi = v; } /* pop esi */
    g->esp = sp0; /* where the entry's own `ret` found it: the return-address slot rt_return pops */
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
