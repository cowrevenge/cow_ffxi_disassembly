# friendly/ — the decompiled client, called by name

**All 21,464 functions, every one of them.** This is the same C as [`src/lifted/`](../src/lifted), with the
function symbol renamed and a header on top saying where the name came from and what the judge decided.

```bash
ls friendly | findstr /i party        # everything party-related
```

`CTkInspect_BeginInspect_101347b0.c` · `YkWndAuctionHistory_CloseWindow_101d6d10.c` ·
`CMoActorColorDriveTask_GetRuntimeClass_100569a0.c` · `FsConfig_loadCharacterConfig_101959a0.c` ·
`KzOSM_MakeGroupPacket_SetupAttrParam_10032930.c` · `CD3DXAssembler_Assemble_102ecc67.c`

## Who named it — because that is the only thing that varies

The name table covers **100% of the functions**: 21,865 rows, and **zero** functions without a row. What
differs is who produced the name, so the tree is split on *that*.

| | count | who named it |
| :-- | --: | :-- |
| [`friendly/`](.) | **14,680** | a source — PS2 symbols, a byte-matched library, a vendor SDK, or the DLL's own strings and callers |
| &nbsp;&nbsp;· `confirmed` | 2,220 | the vendor's own symbol, or byte-matched |
| &nbsp;&nbsp;· `high` / `medium` / `low` | 389 / 289 / 2,213 | named by a source, at that source's own confidence |
| &nbsp;&nbsp;· `guess` | 9,567 | inferred — read the evidence line before trusting it |
| [`friendly/provisional/`](provisional) | **6,784** | a last-resort **rule**, from the instruction mix and its nearest named neighbour |
| kept as-is | 252 | hand-written units; they already declare a real name |
| **no row in the table at all** | **0** | nothing is missing a name |

A provisional name is still a name — the file reads normally and searches normally — but it is a claim made by
a [rule](../names/VENDORS.md), not by a source, so it lives apart and says so in its header. Build only the
14,680 with `python tools/cow/friendly.py --clean --exclude-provisional`.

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

Name, provenance and proof, all in the first screen. You should never have to trust a name without being able
to see who said it.

## Why this is generated and not just renamed in place

`src/lifted/cow_<addr>.c` is the tree the judge proved. A proof record hashes its unit's **path and text**, so
renaming those files is not cosmetics — it orphans all ~21,000 verdicts and demands a re-prove. So the readable
tree is generated from the proven one, and the real rename stays one deliberate atomic pass that moves a
definition, its `cow_bridge_<addr>` call sites and its address constants together. Half-applied names are worse
than addresses.

```bash
python tools/cow/friendly.py --clean        # regenerate from src/lifted + the name table
```

## Reading it honestly

- **Locals and registers are still `eax`, `local_8`, `uVar1`.** Only the function's own name has been applied.
  Structs and locals are the next layer, and they come from field evidence, not from a thesaurus.
- **A `guess` is a claim, not a fact.** The evidence line exists so you can disagree with it.
- **`Proof: gold`** means the judge ran this function against the original on up to 2,000 inputs and found every
  register, memory write, call and return equal. Anything else says so plainly (`fail`, `noisy`, `no verdict`).
- **This tree is not compiled.** It is a mirror for reading. The build uses [`src/lifted/`](../src/lifted).

Sources, in trust order: [`names/VENDORS.md`](../names/VENDORS.md). The full table, including every row here:
[`names/name_table/names_lookup.csv`](../names/name_table/names_lookup.csv).
