# cow — decompiling FINAL FANTASY XI's client to C

`FFXiMain.dll` (32-bit, build `042884888eea…`) translated to C, function by function, and **proved** equal to
the original by running both side by side. Not a disassembly listing, not a decompiler dump: every shipped
function is executed against the original binary and compared on registers, memory and control flow.

| | functions | code bytes | of the code |
| :-- | --: | --: | --: |
| **Proven C** — the judge showed it equal to the original | 21,020 | 3,137,662 | **99.89%** |
| &nbsp;&nbsp;&nbsp;of which rewritten as clean C by the model | 12,996 | 2,858,940 | 91.01% |
| **Best guess** — we believe it, the judge has **not** proven it | 31 | 3,533 | 0.11% |
| All of FFXiMain's code | 21,051 | 3,141,195 | 100% |

Judge `1650084a7206`. The last 0.11% is **not proof**: those rows are our best reading of code whose proof is
blocked on changes to hashed judge files (the x87 status-word and CPUID models, the CRT world inside a state)
or, in two cases, on code that is not a function at all. Row by row, with the verdict the judge actually
returned, in [`cow/conveyor/guess_rows.json`](cow/conveyor/guess_rows.json). Proven and guessed are always
reported as two numbers.

## What is in here

| path | what it is |
| :-- | :-- |
| `src/lifted/` | 21,464 lifted units — the C we ship, one `cow_<addr>.c` per function |
| `layout/` | the bridge layer: how a unit enters, calls, saves state and returns |
| `recomp/`, `runtime/` | the recompiler that translates the original into side A, and the guest that runs both sides |
| `tools/cow/` | the pipeline: `rise` (lift), `ghidra/lift_proof.py` (judge), `conveyor.py` (the line and its stations), `commit.py` |
| `cow/` | the record of proof: seeds, sites, parks, the scoreboard's own state |
| `ledger/`, `meta/` | the function list and the per-build metadata that defines what "all the code" means |
| `docs/cow/` | [STATUS](docs/cow/STATUS.md), the [ask sheet](docs/cow/onepass/ASK_SHEET.md) of open judge decisions, and the [worklog](docs/cow/onepass/WORKLOG.md) — 410 sections of why things are the way they are |
| `names/` | the identification layer: [who the names came from](names/VENDORS.md) in trust order, the original C names, and the name table |

Names are a **table, not yet applied to the code**. The rename is one atomic pass that moves a definition,
every `cow_bridge_<addr>` call site and every function-address constant together; until that runs, the code is
named by address and the mapping lives in `names/name_table/names_lookup.csv`.

## How a function becomes proven

1. `tools/prepare.py` identifies the client build and unpacks its packed `.text` into `generated/`.
2. `meta/*.meta.json` says what the functions are; `recomp/recomp.py` translates each one into C — this is
   **side A**, the executable original.
3. `tools/cow/rise/rise.py` lifts the same instructions into a unit — **side B**, our code.
4. `tools/cow/ghidra/lift_proof.py` links both into one harness and runs them on up to 2,000 generated states,
   comparing registers, every memory write, calls and exits. Gold means: every block reached, 100 states clean
   on both sides, zero mismatches.
5. The verdict is booked in `cow/lift_proof_all.json` against a hash of the unit and of the 21 judge files.
   Change a judge file and every verdict in the tree is orphaned until it is re-proved.

```
python tools/cow/conveyor.py status      # the board
python tools/cow/conveyor.py check       # the daily integrity stations
python tools/cow/ghidra/lift_proof.py --entries 10309370 --judge 2 --rerun --out cow/lift_proof_all.json
```

## The rule the whole project rests on

The 21 files in `judge2.JUDGE_FILES` define what "equal" means. They are hashed into the judge id, so a verdict
is only as trustworthy as those files are stable: nobody edits them to make a row pass, and a change there
re-proves all ~21,000 records before anything counts again. Everything else — the lifter, the harness drivers,
the units, the seeds — is open to change on evidence.

Units are compiled with the flags the product uses (`/O2 /MT /W3 /std:c11`), and separately swept at `/W4`,
because an unset C local compiles clean at `/W3`, links, runs, and shows up only as whatever the stack happened
to hold. That sweep has caught real mistranslations; see worklog 408-410.

## License

MIT — see [LICENSE](LICENSE). The recompiler runtime and the game host it once lived inside are upstream's;
this repository is the decompilation.
