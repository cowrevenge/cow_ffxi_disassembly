# RT_BADJUMP: the trap that keeps 7,197 bytes from gold

Found 2026-12-04 while chasing `0x103246d8` (888 B) — a unit that is **2 instructions from gold** and cannot
get there with states. Everything below is read off the tree, and the census is reproducible with
`python tools/cow/badjump_census.py` (read-only; it counts, writes nothing, and refuses to report if its own
reader misses the known instance in `f_103246d8`).

## The instance

`f_103246d8` is at `grade=exact`, 940 clean states, **273/275 sites**. The two it never counts are
`10324962` and `1032496e`, and aim's own verdict on both is *"reached, but the run does not finish: the path
ends in a trap"*. Reading the translation says why:

```c
10324962 |     /* 10324962: jmp 0x1032496e */          { goto L_1032496e; }
1032496e | L_1032496e: ;
1032496e |     /* 1032496e: push 9 */                  { uint32_t v = 0x9u; esp -= 4; wr32(esp, v); }
1032496e |     RT_BADJUMP(0x10324970u);        /* <-- the decoder stopped here */
10324977 | L_10324977: ;
```

The bytes the decoder refused are ordinary instructions, read out of `generated/FFXiMain.unpacked.dll`:

| address | bytes | instruction |
|---|---|---|
| 0x1032496e | `6A 09` | `push 9` |
| 0x10324970 | `4F` | `dec edi` |
| 0x10324971 | `58` | `pop eax` |
| 0x10324972 | `E9 B8 FD FF FF` | `jmp 0x10300260` |

So the block is translated one instruction deep and then traps. **Side A and side B both hit the same
`RT_BADJUMP`, so they agree — the state is never a mismatch, and never a completion.** Coverage only counts
sites reached in a state that finishes, so those two sites can never be reached by *any* state, no matter how
many are built. This is not a "no clean state" exemption and not a missing input: the original's own
translation is truncated. Same story at the other trap in this function, `RT_BADJUMP(0x1032473Bu)`.

`0x1022d290` (204 B, silver 69/70) has exactly one trap, at `0x1022d2e7` — the `jmp [edx*4 + 0x1022d35c]`
dispatch itself. That is why re-rising it (which adds `COW_AT` + `cow_entry_fix_`) left it at 69/70, and why
`--pin-entry` could not help: the pinned state starts on the trap.

## Where RT_BADJUMP comes from

`recomp/x86c.py` — a judge file — emits it in three places:

| line | context | meaning |
|---|---|---|
| 272 | in the jump/call helper | the target is not a known instruction address |
| 527 | `default:` of a modelled `jmp [table]` switch | the pointer read from memory was not one of the table's values |
| 547 | `default:` of a modelled indirect `call` | same for a call |

For `0x103246d8` the case is the first one: a fall-through to `0x10324970` was refused although the bytes
decode cleanly, which is what a fix has to explain — why the decoder's set of known addresses excludes an
address that the fall-through of its own decoded instruction produces.

## What it costs

767 of 21,891 translations contain an `RT_BADJUMP`. **746 of them are gold** — a trap in a block no state
reaches is harmless, and it is not a defect worth chasing on its own. What matters is the residue:

| tier | functions | bytes |
|---|---|---|
| gold | 746 | 514,924 |
| no verdict | 13 | 4,353 |
| silver | 3 | 1,255 |
| fail | 1 | 1,589 |
| **not gold** | **17** | **7,197** |

The biggest ones, with where each one traps:

| entry | bytes | tier | blocks | clean | traps |
|---|---|---|---|---|---|
| 0x10159ff0 | 1,589 | fail | - | - | 1 (`0x1015a48c`) |
| 0x100575a0 | 1,423 | no verdict | - | - | 1 (`0x1005768b`) |
| 0x100d8520 | 1,256 | no verdict | - | - | 1 (`0x100d85d6`) |
| 0x101bc100 | 888 | no verdict | - | - | 5 |
| 0x103246d8 | 888 | **silver 273/275** | 273/275 | 940 | 2 |
| 0x10128507 | 285 | no verdict | - | - | 1 |
| 0x1022d290 | 204 | **silver 69/70** | 69/70 | 405 | 1 |
| 0x1031592e | 163 | **silver 48/52** | 48/52 | 1758 | 1 |
| + 9 smaller | 27–124 | no verdict | | | 1 each |

## What fixing it costs

`recomp/x86c.py` is in `judge2.JUDGE_FILES`, so any change to it moves the judge id and re-judges everything
— hours, and it orphans every one of the 21,379 current verdicts unless it is scoped with
`judge2.CARRY_FROM` / `judge2.carries()`. That is the rule in the operating brief, and it is why this note
exists instead of a patch: it is a user decision, and it belongs in the same batch as the other judge-id
items already open (the `touches_x87` stub rule, the 63 `clean=0` functions, the 84-clean ceiling tier).

**Recommendation:** batch it as one scoped judge-id change. The prize is 7,197 B of the remaining 55,663 B —
13% of what stands between here and 100% — and it is the only class in the residue whose cause is a fact
about the translator rather than a missing state.
