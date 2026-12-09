# FFXiMain.dll, in C — with names you can read

**The goal:** take `FFXiMain.dll`, the 32-bit FINAL FANTASY XI client, and turn it into C source code that
someone can actually read — real functions, real names, and proof that it still does what the original did.

That is what this repository is. **21,464 functions of C**, one file per function, and every one of them run
side by side against the original binary and compared on registers, memory, calls and returns.

| | functions | code bytes | of the code |
| :-- | --: | --: | --: |
| **Proven** — the judge showed it equal to the original | 21,020 | 3,137,662 | **99.89%** |
| &nbsp;&nbsp;&nbsp;of which rewritten as clean, readable C | 12,996 | 2,858,940 | 91.01% |
| **Best guess** — we believe it, the judge has *not* proven it | 31 | 3,533 | 0.11% |
| All of FFXiMain's code | 21,051 | 3,141,195 | 100% |

Proven and guessed are always two numbers, never one. The 0.11% is listed row by row, with the verdict the
judge actually returned, in [`cow/conveyor/guess_rows.json`](cow/conveyor/guess_rows.json).

---

## Start here

| if you want to… | go to |
| :-- | :-- |
| see the numbers and how they moved | [**STATUS**](docs/cow/STATUS.md) · [the live board](docs/cow/SCOREBOARD.md) |
| read the C for one function | [`src/lifted/`](src/lifted) — `cow_10001000.c` is the function at `0x10001000` |
| find out what a function is called | [**the name table**](names/name_table/names_lookup.csv) |
| know where a name came from | [**VENDORS**](names/VENDORS.md) — the 15 sources, in trust order |
| see what is still unknown | [NAMES_TODO](docs/cow/NAMES_TODO.md) · [the ask sheet](docs/cow/onepass/ASK_SHEET.md) |
| understand why anything is the way it is | [the worklog](docs/cow/onepass/WORKLOG.md) — 410 sections, nothing hand-waved |
| run the pipeline yourself | [MACHINERY](docs/cow/MACHINERY.md) · [below](#how-a-function-gets-proved) |

## Following one function from machine to human

Everything begins at an address, because that is all a stripped binary gives you. Three hops later you have a
name that means something.

**1 · The C.** [`src/lifted/cow_10001070.c`](src/lifted) — the function at `0x10001070`, translated from
machine code, named by its address, every variable still called `eax` and `local_8`.

**2 · The original C name.** [`names/original_names/`](names/original_names) — what Microsoft, the PS2 symbol
table, the xikit SDK and eleven other sources called this code. This is the evidence, not a guess:
[`xikit_names.csv`](names/original_names/xikit_names.csv),
[`oracle.jsonl`](names/original_names/oracle.jsonl),
[`signature_hits.jsonl`](names/original_names/signature_hits.jsonl).

**3 · The name table.** [`names/name_table/names_lookup.csv`](names/name_table/names_lookup.csv) — one row per
address: the name, how confident we are, which vendor it came from, and the sentence that justifies it.
`0x10001070 → VectorCtorIterator_CallForEachElement`, *guess*, from the xikit SDK symbol file for this build.
Coverage is 21,865 names over 21,761 functions; the honest leftovers are in
[`MISSING_FUNCTIONS.csv`](names/name_table/MISSING_FUNCTIONS.csv).

**4 · Friendly.** Names are applied to the code **once**, in one pass, with a definition, its
`cow_bridge_<addr>` call sites and its address constants all moved together — otherwise a rename half-applied
is worse than no rename. Until that pass runs, the code speaks addresses and the table is the map. Every name
carries a confidence (`confirmed` / `guess` / `placeholder`) and nothing gets promoted by vibes.

## What's in here

| folder | what it is |
| :-- | :-- |
| [`src/lifted/`](src/lifted) | the C we ship — 21,464 units, one per function |
| [`names/`](names) | where the names came from, and the table that maps address → name |
| [`layout/`](layout) | the bridge layer: how a unit enters, calls, saves state and returns |
| [`recomp/`](recomp) · [`runtime/`](runtime) | the recompiler that turns the original into *side A*, and the guest that runs both sides |
| [`tools/cow/`](tools/cow) | the pipeline: [the lifter](tools/cow/rise), [the judge](tools/cow/ghidra/lift_proof.py), [the line](tools/cow/conveyor.py) |
| [`cow/`](cow) | the record of proof — seeds, sites, verdicts, the scoreboard's state |
| [`ledger/`](ledger) · [`meta/`](meta) | the function list, and what "all the code" means for a given build |
| [`docs/cow/`](docs/cow) | the board, the [ask sheet](docs/cow/onepass/ASK_SHEET.md), and [the worklog](docs/cow/onepass/WORKLOG.md) |

This repo is the decompilation only. The game host, its assets, its console and phone ports and its
third-party trees live elsewhere.

## How a function gets proved

1. [`tools/prepare.py`](tools/prepare.py) identifies the client build and unpacks its packed `.text`.
2. [`meta/`](meta) says what the functions are; [`recomp/recomp.py`](recomp/recomp.py) translates each one into
   C. That is **side A** — the original, made executable.
3. [`tools/cow/rise/rise.py`](tools/cow/rise/rise.py) lifts the same instructions into **side B** — our code.
4. [`lift_proof.py`](tools/cow/ghidra/lift_proof.py) links both into one harness and runs them on up to 2,000
   generated inputs, comparing every register, every memory write, every call and the exit. **Gold** means
   every block reached, 100 inputs clean on both sides, zero mismatches.
5. The verdict is booked against a hash of the unit *and* of the 21 files that define equality.

That last step is the one that makes this trustworthy rather than impressive. Those 21 files
([`judge2.JUDGE_FILES`](tools/cow/judge2.py)) are hashed into the judge id, so nobody edits the definition of
"equal" to make a row pass — change one and all ~21,000 verdicts are orphaned until they are re-proved.
Judge `1650084a7206` has been unchanged across this whole stretch of work.

```bash
python tools/cow/conveyor.py status      # the board, right now
python tools/cow/conveyor.py check       # the daily integrity stations
python tools/cow/ghidra/lift_proof.py --entries 10309370 --judge 2 --rerun --out cow/lift_proof_all.json
```

## What "done" means

Every byte of FFXiMain's code proven equal to the original, and every function carrying a name a person chose
on purpose. We are at 99.89% proven and 91.01% rewritten as clean C. The last 0.11% is not a grind — it waits
on decisions about the judge itself, which are written up and priced on
[the ask sheet](docs/cow/onepass/ASK_SHEET.md) rather than quietly worked around.

## License

MIT — see [LICENSE](LICENSE).
