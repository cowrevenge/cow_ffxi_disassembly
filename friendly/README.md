# friendly/ — the decompiled client, called by name

**14,428 functions you can read by their name.** This is the same C as [`src/lifted/`](../src/lifted), with the
function symbol renamed and a header on top saying where the name came from and what the judge decided.

```bash
ls friendly | findstr /i party        # everything party-related
```

`CTkInspect_BeginInspect_101347b0.c` · `YkWndAuctionHistory_CloseWindow_101d6d10.c` ·
`CMoActorColorDriveTask_GetRuntimeClass_100569a0.c` · `FsConfig_loadCharacterConfig_101959a0.c` ·
`KzOSM_MakeGroupPacket_SetupAttrParam_10032930.c` · `CD3DXAssembler_Assemble_102ecc67.c`

## What a file looks like

```c
/* VectorCtorIterator_CallForEachElement - 0x10001070
 *
 * Name:    guess, from xikit SDK
 * Evidence: xikit graphics SDK symbol file for this build; its note: Calls a thiscall function on each
 *  element of an array, given its base, element size and count. (their confidence: medium)
 * Proof:   gold under judge 1650084a7206 - blocks 22/22, clean states 100
 * Unit:    src/lifted/cow_10001070.c
 */
uint32_t VectorCtorIterator_CallForEachElement(Guest* g)
```

Name, provenance, and proof, all in the first screen. You should never have to trust a name without being
able to see who said it.

## Why this is generated and not just renamed in place

`src/lifted/cow_<addr>.c` is the tree the judge proved. A proof record hashes its unit's **path and text**, so
renaming those files is not cosmetics — it orphans all ~21,000 verdicts and demands a re-prove. So the readable
tree is generated from the proven one, and the real rename stays one deliberate atomic pass that moves a
definition, its `cow_bridge_<addr>` call sites and its address constants together. Half-applied names are worse
than addresses.

Regenerate it:

```bash
python tools/cow/friendly.py --clean
```

## What the numbers mean

| | count |
| :-- | --: |
| named, and written here | **14,428** |
| &nbsp;&nbsp;· `confirmed` — the vendor's own symbol, or byte-matched | 2,154 |
| &nbsp;&nbsp;· `high` / `medium` / `low` | 363 / 255 / 2,173 |
| &nbsp;&nbsp;· `guess` — inferred from strings, callers, or a signature | 9,481 |
| still unnamed (`placeholder`), deliberately kept out | 6,784 |
| hand-written units, already named where the product keeps them | 252 |

A `placeholder` is a rule's last resort ("nearest named family + a description of the instruction mix"), not a
name, so it doesn't get a friendly file. The full table — including those — is
[`names/name_table/names_lookup.csv`](../names/name_table/names_lookup.csv), and the trust order of every
source is [`names/VENDORS.md`](../names/VENDORS.md).

## Reading it honestly

- **Locals and registers are still `eax`, `local_8`, `uVar1`.** Only the function's own name has been applied.
  Structs and locals are the next layer, and they come from field evidence, not from a thesaurus.
- **A `guess` is a claim, not a fact.** The evidence line is there so you can disagree with it.
- **`Proof: gold`** means the judge ran this function against the original on up to 2,000 inputs and found every
  register, memory write, call and return equal. Anything else says so plainly (`fail`, `noisy`, `no verdict`).
- **This tree is not compiled.** It is a mirror for reading. The build uses `src/lifted/`.
