# FFXiMain.dll, in C — with names you can read

**The goal:** take `FFXiMain.dll`, the 32-bit FINAL FANTASY XI client, and turn it into C that a person can
actually read — real functions, real names, and proof that it still does what the original did.

That's the whole project. Two artifacts come out of it:

- 👉 **[`friendly/`](friendly)** — **all 21,464 functions, named.** Start here.
  `CTkInspect_BeginInspect_101347b0.c`, `FsConfig_loadCharacterConfig_101959a0.c`,
  `YkWndAuctionHistory_CloseWindow_101d6d10.c` … 14,680 named by a source, 6,784 named by a rule and filed
  under [`friendly/provisional/`](friendly/provisional) so you can tell them apart.
- [`src/lifted/`](src/lifted) — the same **21,464 functions** as the judge proved them, named by address.

Proven and guessed are always two numbers, never one; the board below is generated on every push, so the
figures are never hand-typed and never stale. Every best-guess row, with the verdict the judge actually
returned, is in [`cow/conveyor/guess_rows.json`](cow/conveyor/guess_rows.json).

<!-- COW-STATUS:BEGIN -->
## 99.89% of FFXiMain is proven C, plus 0.11% closed by best guess = 100.00%

**3,137,662 of 3,141,195 code bytes** (21,020 of 21,051 functions) are C that the judge has shown to be equal to the original. Today: **+0.41%**, goal +1.00% a day (not yet). The bytes the judge has not proven are the best-guess share below.

The last **0.11%** (31 functions, 3,533 bytes) is **not** proven by the judge. It is our best reading of code whose proof is blocked on changes to the hashed judge files (the x87 status-word and CPUID models, the CRT world inside a state) or, in two cases, on code that is not a function at all. It is listed row by row in `cow/conveyor/guess_rows.json` and is never counted as proven C.

**Line: NOT running (no heartbeat for 39 min).** Judge check: recheck ok, audit ok (2026-12-09). Updated 2026-12-09 13:23 UTC+9; this block is rewritten with every push, about every 30 minutes while the line runs. <!-- now -->

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="docs/cow/progress-dark.svg">
  <img alt="Where every byte of FFXiMain stands, and proven C over time against the goal" src="docs/cow/progress.svg">
</picture>

| | functions | code bytes | share of the code |
| :-- | --: | --: | --: |
| **Proven C**: the judge found it equal to the original | 21,020 | 3,137,662 | **99.89%** |
| &nbsp;&nbsp;&nbsp;of which rewritten as clean C by the model | 12,996 | 2,858,940 | 91.01% |
| Hand-written units and table rows, proven earlier | 0 | 0 | 0.00% |
| Written, not proven: the judge found a difference or could not finish | 0 | 0 | 0.00% |
| Written, waiting for the judge | 0 | 0 | 0.00% |
| Closed by best guess: we believe it, the judge has NOT proven it | 31 | 3,533 | 0.11% |
| Not written yet | 0 | 0 | 0.00% |
| All of FFXiMain | 21,051 | 3,141,195 | 100% |

| day | proven C | change | goal +1.00% |
| :-- | --: | --: | :-- |
| 2026-12-09 | 99.89% | +99.89% | met |

<details>
<summary>What these numbers mean, and the other counters</summary>

- **Proven C** is C whose behaviour the judge compared with the original machine code on generated inputs: at least 100 clean runs and every instruction of the original reached. Most of it is machine translation: correct, not yet pleasant to read. [Scoreboard](docs/cow/SCOREBOARD.md), [how it works](docs/cow/SYSTEM2.md).
- **Readable, named C written by hand: 32 of 19,191 functions (0.2%)**, each with a `cowdiff` PASS and `gate.ps1`'s 11 named checks. This is the stricter count: source that reads like intent.
- Last hand conversions: `0x103165a8` cow_seh_unwind_to_frame; `0x103162e8` cow_seh_unwind_and_clear_record; `0x102e7f5a` cow_orient_from_axes; `0x102da2b2` cow_reflection_matrix_from_plane; `0x102da1d8` cow_matrix_from_plane_and_vector
- **trivial (tabled): 943 row(s)** in `src/tables/` - entries whose whole body is one or two instructions (a bare `ret`, a getter, a constant). One shared runner, one row each, 943 proven by cowdiff in `cow/table_proof.json`. Not counted as converted, the way thunks are not.
- **trivial (awaiting a row): 927** more entries the meta calls <=8 bytes, still `todo`: same kind of shape, not yet classified by `tools/cow/mktable.py`. Kept out of the 19,191 so the denominator is only functions with logic; listed here so they stay visible.
- Our own C: 5,305,130 lines in 21,489 files under `src/` and `layout/`; machine lift: 21,464 units written, 21,428 proven.
- Names: 635 confirmed, 256 guess, 19 placeholder.
- This block: commit `fc69b1110`, friendly: the readable tree generator, and a counter I had lumped together (HEAD; nothing staged to describe)
- [STATUS](docs/cow/STATUS.md) · [MAP](docs/cow/map.svg) · [NAMES_TODO](docs/cow/NAMES_TODO.md) · [LOOP](docs/cow/LOOP.md) · [STYLE](docs/cow/STYLE.md) · [MACHINERY](docs/cow/MACHINERY.md) · [SETUP](docs/cow/SETUP_REPORT.md)

</details>
<!-- COW-STATUS:END -->

---

## How a function gets its name

All four stages exist and every one of them is a link you can click.

| | | |
| :-- | :-- | :-- |
| **1 · Address** | [`src/lifted/cow_10001070.c`](src/lifted) | the machine's starting point: one unit, every variable still `eax` and `local_8` |
| **2 · Original C names** | [`names/original_names/`](names/original_names) | what Microsoft, the PS2 symbol table and 13 other sources called this code — [xikit names](names/original_names/xikit_names.csv), [the oracle](names/original_names/oracle.jsonl), [byte-level signature hits](names/original_names/signature_hits.jsonl) |
| **3 · Name table** | [`names/name_table/names_lookup.csv`](names/name_table/names_lookup.csv) | `0x10001070 → VectorCtorIterator_CallForEachElement`, *guess*, from the xikit SDK, with the sentence that justifies it |
| **4 · Friendly** | [`friendly/`](friendly) | the name applied to the code, with its provenance and proof in the header |

**Where a name came from, in trust order:** [`names/VENDORS.md`](names/VENDORS.md) — PS2 symbols first,
byte-matched libraries next, vendor SDKs after that, rule-invented names last. 21,865 names over 21,761
functions; what's still missing is in [`MISSING_FUNCTIONS.csv`](names/name_table/MISSING_FUNCTIONS.csv).

```bash
ls friendly | findstr /i auction      # this is the intended way to use it
python tools/cow/friendly.py --clean  # regenerate the friendly tree from the proven one
```

## Where everything lives

| folder | what it is |
| :-- | :-- |
| [`friendly/`](friendly) | **the readable source** — generated, name in the filename, provenance in the header |
| [`src/lifted/`](src/lifted) | the C we ship and the judge proves — one `cow_<addr>.c` per function |
| [`names/`](names) | the vendor list, the original C names, and the name table |
| [`layout/`](layout) | the bridge layer: how a unit enters, calls, saves state and returns |
| [`recomp/`](recomp) · [`runtime/`](runtime) | the recompiler that builds *side A*, and the guest that runs both sides |
| [`tools/cow/`](tools/cow) | the pipeline: [the lifter](tools/cow/rise) · [the judge](tools/cow/ghidra/lift_proof.py) · [the line](tools/cow/conveyor.py) · [friendly.py](tools/cow/friendly.py) |
| [`cow/`](cow) | the record of proof — seeds, sites, verdicts, board state |
| [`ledger/`](ledger) · [`meta/`](meta) | the function list, and what "all the code" means for a build |
| [`docs/cow/`](docs/cow) | [STATUS](docs/cow/STATUS.md) · [the board](docs/cow/SCOREBOARD.md) · [ask sheet](docs/cow/onepass/ASK_SHEET.md) · [worklog](docs/cow/onepass/WORKLOG.md) (410 sections) |

This repo is the decompilation only — no game host, no assets, no console or phone ports.

## How a function gets proved

1. [`tools/prepare.py`](tools/prepare.py) identifies the client build and unpacks its packed `.text`.
2. [`meta/`](meta) says what the functions are; [`recomp/recomp.py`](recomp/recomp.py) translates each one into
   C — **side A**, the original made executable.
3. [`tools/cow/rise/rise.py`](tools/cow/rise/rise.py) lifts the same instructions into **side B**, our code.
4. [`lift_proof.py`](tools/cow/ghidra/lift_proof.py) links both into one harness and runs them on up to 2,000
   generated inputs, comparing every register, memory write, call and return. **Gold** = every block reached,
   100 inputs clean on both sides, zero mismatches.
5. The verdict is booked against a hash of the unit *and* of the 21 files that define equality.

Step 5 is what makes this evidence rather than an impressive-looking dump. Those 21 files
([`judge2.JUDGE_FILES`](tools/cow/judge2.py)) are hashed into the judge id, so nobody edits the definition of
"equal" to make a row pass — change one and all ~21,000 verdicts are orphaned until re-proved. Judge
`1650084a7206` has not moved across this whole stretch of work.

```bash
python tools/cow/conveyor.py status      # the board, right now
python tools/cow/conveyor.py check       # the daily integrity stations
```

## What "done" looks like

Every byte of FFXiMain proven equal to the original, and every function carrying a name a person chose on
purpose. Today: **99.89% proven, 91.01% clean C, and the name table covers 100% of the functions** - 14,680
named by a source with evidence, 6,784 named by a rule and kept visibly apart. The last 0.11% isn't a grind —
it waits on named decisions about the judge itself, written up and priced on
[the ask sheet](docs/cow/onepass/ASK_SHEET.md) rather than quietly worked around.

## License

MIT — see [LICENSE](LICENSE).
