# What is left between 99.884% and 100% - a decision sheet

> (title updated worklog 345; **refreshed 2026-12-08: the board is now 21,005 / 3,137,109 B / 99.884% under judge
> `1650084a7206` and the gap is 3,657 B** - `build/proven_c.py` is authoritative over any figure elsewhere in this
> file, and every number below it that predates judge `1650084a7206` is history, not a price)

> Headline corrected in worklog 199: the board is **20,963 gold functions / 3,121,633 B / 99.391%** of
> 3,140,766 B under judge `bc154ee97832`, gap **19,133 B**. Every percentage this sheet quoted before that
> came from `build/proven_c.py`, which silently dropped 952 hand rows / 3,428 B the repo's own
> `conveyor.scoreboard()` counts as judge-verified gold. The figures below are against the corrected board,
> and ask L - the largest "free" item on it - turned out to be a phantom created by that same bug.

`gold 21005 functions / 3,137,109 B / 99.884% of 3,140,766 B` (judge `1650084a7206`, counted by
`build/proven_c.py`, and verified row-by-row today rather than sampled: `build/wd_verify_board.py` walks every gold
row for unit-on-disk, `file_sha == record src`, judge current, and a stored line that satisfies a gold door -
**0 rows fail**; `conveyor.py recheck --n 200` returned **0 of 200 verdicts drifted**; `conveyor.py audit --n 40`
returned **must-kill 40/40, 0 missed of 37 resolved**. One caveat now on the record: **four rows (565 B) pass the standard judge and fail `--deep` 3/3** - `102da1d8` 218
(NaN sign through `fmul`, `layout/x87.h`), `102ae180` 297 (store-value disagreement at full coverage),
`100d7ea0` 39 (`callee-saved register`, an unhashed `rise` lane), `1030ffd6` 11 (clean states do not survive the
richer stream). They stay counted because the board defines gold by the standard judge, and `--deep` is a
*different* stream rather than a superset - worklogs 390, 392.)

**The gap is 3,657 B and none of it is un-investigated.** Every row in it has been lifted, seeded, graded or
read, and has a named reason. What separates the remaining bytes from gold is a small number of decisions, not
effort. Each one lists the exact change, what it books, the evidence, and the risk.

## 0a. Superseded by the measurements in worklogs 320-340 - read before pricing any cell below

This sheet states its own precedence rule: "where it contradicts a number below, the worklog is the measurement
and the table is the label." These are the places where a cell below is now known to be **not merely a label but
wrong**, several of them in a direction that would lose bytes if funded as written.

| cell below | what it still says | what was measured | go read |
|---|---|---|---|
| **F** (CPUID, 560 B / 2 rows) | a 560 B hashed payout | **net-NEGATIVE.** Both gold ID-probe units (`1006cce0` 343 B, `102f5979` 50 B) rebuild the `pushfd` read-back algebraically, so `t3 == t1` is an identity in side B; honouring bit 21 changes only side A and drops **393 B of proven gold** for at most +56 B unless three units are re-drafted. Filed as **Ask V - decline standalone** | 330, 331 |
| **H** (499 B / 4 rows) | "their unit put where the toolchain looks (or those two paths taught to honour the ledger `file` column)" | that exact change is a **trap**. For the three gold `src/net` rows the named file and `src/lifted/cow_<e>.c` are **different C**, the record's `src` matches the **lifted** one, and `is_valid` against the named file is `False` - so teaching `unit_path` to fall back to `src/net` **un-books 208 B** (`100dbeb0`, `100dbfe0`, `100dc1b0`). No booked byte is hiding: 0 rows are gold-in-ledger-and-invisible | 334 |
| **C2** (1,423 B / 1 row, "real payout", "already sitting at clean=183") | an x87 mirror in `cowdiff.c` pays this row, which sits at `clean=183` | `clean` is **32-33**, not 183. The x87 class claim failed its gold control (711 of 716 rows that read the status word are **gold**, 528,572 B), so reading `fnstsw` is not a bar; the real blocker is a **132-case switch** at `0x1005768b` whose selector `[ [self+0x88] ] & 0xff` sends all 117 states to the default arm. Adding selector states made it **worse** (280 to 225 blocks), and 340 closed **seed work** on it outright: with 0 pins and a proven relink the row cannot even be graded (timeout) | 335, 336, 337, 338, 339, 340 |
| **J / O** (468-515 B, x87 status word) | gated on a bit no state can set | the **ceiling is 1,980 B over 5 rows**, not a family - and `100575a0` (1,423 of it) is not in that class at all. The gap in `EntryState` (`r`,`f`,`s`,`x` only - no `fcw`/`top`/`c0..c3`) is real and **not hashed**, so it is a `rise.py` change at the cost of moving the lifter stamp | 335 |
| **N** (the `100e5fc0` 44 B clause) | "judge 18's folded-code rule not firing when zero-ness comes from a load-and-compare" | the actual mechanism: the arm does `mov byte ptr [0x2cf48], al`, and `gwin.c:14` reserves the whole `LOW_RESERVED = 0x100000` as "never handed out", so it faults in every state; `_after_null_read` exempts only `< 0x1000` and that rule **catches zero functions in this image**. Filed as **Ask W - one constant, 44 B** | 333 |
| **A** (start the cycle) | implies a wide model-lane payout | the real picker, `aim.candidates(jid)`, selects **2,275 B**, not the 13,492 B an earlier reading of `park_holds` suggested | 325, 327 |
| **S** (190 B, "best ratio on the sheet") | landing the `k32.c`/`k32_io.c` patch books 190 B | **the patch alone books 0 B.** `build/batch_unit_check.py`: *only 0 B of its named rows has a unit*. The three measured-gold units live in **gitignored** `build/rise_D/` (+ `build/askS_seeds/`), and all three rows are parked `noisy`. Ask S is a four-part package: hashed patch (judge id moves, ~21,408 verdicts orphan) **and** three units + two seeds installed through the supervised `lift_proof` path - never a file copy from a scratch tree - **and** your full re-grade | 342 |
| **P** (73 B + the 31 B reassigned from T) | a hashed `cowdiff.c` change; possibly authorable with a better seed | **verified gated twice over, by reading the harness rather than grading** (worklog 351). `pin_apply` runs *before* `guest_fill`, and `guest_fill` does `wr32(sp, 0u)` **unconditionally** - the slot these fragments return into can never be named by a seed (args survive only because they are written *inside* `guest_fill`). The parent words are `fuzz_word()`, which is also why T's declared bias changed nothing: a `ret` through a random word faults as surely as one through 0. The one post-fill escape, `entry_arm`, requires `wpin->entry` **and** `g_entry_fix` - and `10317730`'s unit has **no `cow_entry_fix`**, while `1031b22b` (42) and `10315da2` (11) have no unit at all. So P needs a hashed change **or** a unit shipping a fix case that rebases `esp` past the zeroed slot - model lane, same machinery that sets `g->esp` but not `g->ebp` on `100575a0` | 350, 351 |
| **T** (31 B, declare `frame_bias`) | a fragment declaration unlocks its one bookable row | **REFUTED - 0 B.** `build/askT_measure_349.py` declared `frame_bias` = 0, 1 and 2 for `10317730` in memory and all three arms are identical: `fail / no clean state / afault=2000 / states=0`. The declaration demonstrably reached the compiled harness - the row's `g_rows[]` entry ends `..., 0u, 0u` / `1u, 0u` / `2u, 0u` - so this is a real null, not 339's silence. Every state faults before completing, so no frame rule is sentencing it: the row does `mov eax,[esp+0xc]` (= `sp0`) then `push eax; ret`, **returning into the return-address slot that `guest_fill` pins to 0** (cowdiff.c:2870). That is ask P. T's other 536 B is three rows with no unit, i.e. ask A | 350 |
| **U** (175 B, "exempt a provably-dead site") | reads as a small `dead_sites` tweak | **not measurable yet, and not a tweak.** `build/askU_rule_348.py` implements a narrow always-taken rule (constants via `mov`/`xor`/`neg`, invalidated on write) and it **cannot derive the three sites** - the bound on `esi` comes from the dominating `cmp eax,0x14 / jle` guard, so Ask U needs a **value-range analysis with guard propagation** in `judge2.py`. The narrow rule also unlocks **0 B** anywhere, which makes its "0 gold rows touched" soundness result **vacuous** - a zero from a predicate that never fires, the sixth such catch this session. Fund it as an analysis project or leave the 175 B; do not land an exemption that names three addresses from `cow/unreached/100dbf20.txt` and call it a derivation | 326, 329, 348 |
| **R** (~1,100 B per-unit + the family) | open per-unit `fr_cw` work, `102da1d8` 218 B "still open", `102d8019` 328 B / `102d7c47` 258 B "never booked and carry zero `fr_cw`" | **the per-unit half is finished - 0 B left.** All six rows R names are **gold**: `102da2b2` 70/70, `102d8161` 131/131, `102d7ef1` 90/90, `102da1d8` 86/86, `102d8019` 131/131, `102d7c47` 107/107, each at `clean=100`. The two said to "carry zero `fr_cw`" carry **12 and 11** occurrences. `102da1d8` booked this session (+218 B). What is genuinely left in R is only the **shared half** - `layout/x87.h`'s helpers still not applying `fr_cw`, a latent-correctness decision (not hashed), not a byte payout | 319, 346 |
| **G** (1,242 B, "arm the row checkpoint in `cowdiff.c`") | one hashed fix for the hang family | **854 B of it is bookable and 388 B is not**: `10306a9d` (824) and `10109180` (30) have units, `10281850` (388) has none. And 329 independently **supports the lever**: the call-free census classifies `10306a9d` as **SIDE A** - the guest itself has a store-free loop at `0x10306cb1..0x10306cbd`, which no in-process budget can interrupt because `cow_tick`, the cpu budget and the memory-write budget all sit behind a memory write. That is the argument for a checkpoint the harness can see; it is also why no seed or lift change touches it | 329, 342 |
| **K** (455 B, "remove the 5 duplicate machine copies") | delete the machine copies | **backwards - it un-books five gold rows.** Per pair the only shared symbol is `cow_adapter_<entry>`, and the record's `src` matches the **machine** file while the named file has no `COW_CONTRACT` (`build/ask_k_344.py`). The real defect is that the human reading also defines an entry shim, and `cow_build.py:26` compiles all of `src/**` with no exclusion, so a whole-image link gets `LNK2005` - why `cow_adapter_dupes.py` grandfathers these five. Correct fix: strip the adapter block from the **named** file - judged bytes untouched, no judge-id move, **no re-grade**, allowlist emptied. Candidate with a guard that refuses if anything but the adapter would disappear: `build/patch_ask_K_strip_named_adapter.py` (dry run verified on all five) | 344 |
| **D / E / B** (3,945 + 2,334 + 2,411 B) | presented as hashed payouts in `kobj.c`, `guest.h`, `cowdiff.c` | **8,690 B - 53% of the gap - sits on rows with no unit at all** (`batch_unit_check.py`: "only 0 B of its named rows has a unit" for each). With no side B there is nothing for the judge to compare, so no hashed edit can book them; they are diagnostics-questions, and the cycle is a **precondition**, not one option among six | 342 |

**The one number to carry away from this sheet: of the 16,460 B gap, `build/batch_unit_check.py` finds only
1,927 B priced on rows that actually have a unit; 10,122 B is priced on at least one unitless row.** Gold is a
comparison, so a unitless row cannot be booked by any decision on this sheet. Ask before funding any cell whose
rows are not in `src/lifted` (or named by the ledger) - `python build/batch_unit_check.py` prints it per ask in a
few seconds, read-only.

Two more numbers in the table's own preamble are stale: the board is **20,987 / 3,124,306 B / 99.476%** (the
line above, which `build/proven_c.py` prints), and `100dbf20`'s three dead sites remain **Ask U** - still hashed,
and its "derived conjunct" framing was withdrawn because `judge2._walk` follows *both* arms of every conditional
jump and therefore cannot call those sites unreachable at all (329).


## 0. What one decision actually buys - recomputed from the tree today

> **Read this before pricing anything from the table below.** Each row's byte figure is an
> *attribution* - "this row's blocker is mechanism X" - **not** a payout. A row can only be booked
> if it has a unit in `src/lifted` (gold is a comparison, so there must be a side B), and several
> asks here are priced on rows that have none installed. What this session actually verified,
> row by row, is in **WORKLOG 259-263**; where it contradicts a number below, the worklog is the
> measurement and the table is the label. Before landing anything, run `build/batch_rehearsal.py`
> (do the candidates still apply) and `build/batch_unit_check.py` (does the row have a unit).

`build/unlock_map.py` walks every non-gold row in `conveyor.load_functions()` and assigns each to the single ask
that stands between it and gold; individually-evidenced rows are pinned by their own finding, not by a reason
string. **The gap asks sum to the published gap exactly (16,678 B)**, and `unlock_map.py` now refuses the table if they do not - so this is the whole remaining distance, not a selection from it. **The figures in this table are re-derived from the fixed tool (worklog 226).** It used to test `hand` before the gold check, the exact bug `build/proven_c.py` was caught making in worklog 199, and so it re-assigned ~972 rows of judge-proven GOLD to asks H and L: H was priced at 2,954 B / 27 rows when the board's `hand` bucket is 4 rows / 499 B, and the WITHDRAWN phantom ask L was still generating 2,804 B / 943 rows inside the tool this section quotes. The 22,797 B it claimed to match was a hardcoded literal, not a computation.

| ask | bytes | rows | what it takes | is that bytes, or the door to them? |
|---|---|---|---|---|
| **B** | **2,411** | **2** | hashed: `cowdiff.c` side-B timeout trace | **a door, not a payout - and only a quarter of the family.** This cell used to carry 9,932 B over 9 rows, which lumped four different files into one decision. `build/unlock_map.py` now splits the `timeout`/`hang` family by NAMED EXPERIMENT: **D 3,945 B in `runtime/portable/kobj.c`**, **E 2,334 B in `runtime/guest.h`**, **G 1,242 B (a checkpoint in `cowdiff.c`)**, and **B 2,411 B** for the two rows no experiment has explained yet. Every row here is `timeout`/`hang`: the row's clock ends inside our side and the harness prints nothing about where it stopped. The trace makes them diagnosable, not fixed. Biggest bucket in the repo - and `10307b3c` proves it is not the model's fault: the lifter's own 35,557-byte unit still returns `timeout blocks=0/0 clean=0` (worklog 166). |
| **H** | **499** | **4** | **re-priced by worklog 199 - this is WORK, not a ruling** | bookkeeping, but proven. `build/verify_ask_H.py`: **0 of 32** named human units match their own record's `src` sha, so this is "accept the ledger's word" or "re-grade the human files" - not both. (Not the 6,213 B the sheet quoted: 2,804 B of that was the tabled shapes, below.) | **AND A HARDENED FACT (worklog 199):** the surviving 27 rows / 2,954 B are hand units whose bytes the judge has NOT approved - `build/recover_missing_units.py` compared `judge2.file_sha` of the file on disk against each stored record's `src` for all 27 and found **0 matches** (several have no record at all, `tier=None`), while the four biggest carry stale `tier=gold blocks=131/131 clean=100` from bytes since edited. They also sit outside `src/lifted` (`src/geom/…`, `src/net/…`, `src/ui/…`, `src/util/…`), where **neither** `conveyor.unit_path()` (hardcoded `src/lifted/cow_<entry>.c`) **nor** the grader (`cow_row_state.py:254`, same hardcode) will look - so they are compiled into the image but can be neither graded nor counted. Crediting them is barred: they need their unit put where the toolchain looks (or those two paths taught to honour the ledger `file` - `conveyor.py` and `cow_row_state.py` are NOT hashed, so no judge id moves) and then a FRESH grade, counting only what the judge proves on the bytes it can see. Never duplicate a unit into `src/lifted` to make it visible: that is the ask K `LNK2005` defect and `tools/cow/cow_adapter_dupes.py` now fails the build for it.
| ~~**L**~~ | ~~2,804~~ | ~~943~~ | **WITHDRAWN - worklog 199: there was nothing to rule on** | **PHANTOM ASK. Do not spend a decision on it.** `build/price_L_and_H.py` applies the repo's own rule (`file` under `src/tables/`, status.py:813-823) to the whole population: **943 rows / 2,804 B, all of them ALREADY judge-gold and ALREADY counted** by `conveyor.scoreboard()` (README 99.35%, live board 99.391%). It only looked like 2,804 B of uncredited bytes because `build/proven_c.py` asked `hand` before gold and silently dropped 952 rows / 3,428 B; the giveaway was that this cell promised 99.3629%, a number BELOW the one already published. Re-verified against the bytes on disk by `build/verify_hand_gold.py`: 952 rows checked, 0 unverified (file_sha == record src, judge current, tier gold, blocks full). The clause that used to end this row - "yet they still sit in the denominator as not-gold" - was my broken reporter talking. `status.py:813-823` keeps them out of `done`, which only stops the conveyor from PICKING them; it never removed them from gold, and `conveyor.scoreboard()` has been crediting all 943 the whole time. |
| **M** | **Wire the new checker into `build_check.ps1`** - `tools/cow/cow_adapter_dupes.py` is committed and read-only: it scans what the build actually compiles (`USER_DIRS = src, layout`, 21,434 files, **3.8 s**), strips comments so a unit's prose is not mistaken for a definition, separates `static` from `external`, and exits 1 when an entry has 2+ external `cow_adapter_<hex>` definitions. It finds exactly the ask K five today. `cow_build.sources_for()` cannot: its only guard is on identical **basenames**, and the two halves differ (`cow_102d9502.c` vs `cow_102d9502_plane_from_three_points.c`), which is how a guaranteed `LNK2005` walked past every check for three days. **It is now safe to wire, and that is the whole point of worklog 169:** the tree carries the five ask K duplicates, so a bare guard would have failed EVERY build - a guard that breaks the build is a guard that gets switched off - so `tools/cow/cow_adapter_dupes.allowlist` grandfathers exactly those five and only a **sixth** fails. Verified both ways today: default -> `exit 0` `5 duplicate entries, 5 fatal, 5 grandfathered, 0 new`; `--no-allow-list` (the truth mode) -> `exit 1` `5 new`. I still did NOT wire it myself: proving an edit to a build-path script needs a real build, and that is your machine to spend, not mine to test on. Say yes and the four lines go in after `build_check.ps1:39-40` (quoted in worklog 168) and get verified on a build. | stops the ask K class ever arriving silently again | worklog 168, **177**; `tools/cow/cow_adapter_dupes.py` (committed, exit 1 on a real clash) | **DONE (worklog 177, commit a8a35f17c) - nothing left to decide.** The guard now runs in `build_check.ps1` right after the `python` resolution and before the build lock, gated on `$TargetList -contains 'boot64'`: the script's own header says the loop calls it as a PER-UNIT precheck, so an unconditional 3.8 s scan would cost hours per pass while the defect can only surface in the whole-image link that `host`/`difftest` never do. `build/verify_ask_M.ps1` proves it without spending a build: the file parses via the language parser, the guard is skipped for host/difftest, passes the real tree today, and fails closed with the LNK2005 message against a stub that exits 1 - the test refuses to run unless EXACTLY the invocation line was replaced. Revert: `python build/patch_ask_M_guard.py --undo` |
| **N** | **The second door to gold may be unsatisfiable for the rows it exists to serve.** `judge2.tier` offers gold two ways: 100 clean states + full coverage, OR (for a row whose original never completes) `noret and clean == 0 and cov[0] == cov[1] and samecrash >= 100`. The second door is *built for non-returning rows* - and it still demands **complete coverage of a body that provably never completes**. `10315ce7` (167 B) measures `noret=1, clean=0, samecrash=1202 == afault` - every state crashes identically on both sides - and is barred by `45/47`: two sites that are control-flow reachable and runtime-unreachable, because they follow `10315d6d: call [esi+0x48]`, an indirect call through the object's vtable slot that never returns. `dead_sites` (judge2.py:496) cannot exclude them: it is a control-flow computation (walk, null-read, esp-test, longjmp, folded-code), and reachability over the disassembly cannot know that a callee never returns. So a row that agrees with the original on **every one of 1202 states** is not gold. | **RE-PRICED from the store after worklog 185, and both of my earlier figures are withdrawn.** (a) This row used to name the 12 adjustor-thunk rows as its population. Wrong: they are `sub dword ptr [esp+4],N` plus a 5-instruction dispatch thunk (`mov eax,[esp+4]; mov eax,[eax-8]; mov [esp+4],eax; mov ecx,[eax]; jmp [ecx+K]`) that reads the adjusted word back, so they needed a coherent OBJECT GRAPH in the state and nothing else - 11 booked gold today with no hashed file touched. (b) It listed 102d8f9b and 102d902c among the parked-without-a-unit rows; both are gold now, with hand-authored units and a state that plays the loader for their import slot. Now measured with build/price_ask_N.py: **0 rows / 0 B in the store are blocked by coverage.** The honest bound is the `clean==0, afault>=100` set: 6 rows / 2,771 B. Three of them have no unit at all: `102480e0` (2,110 B, a `timeout` row that belongs to ask B), `1019fb10` (565 B) and `102dc580` (11 B) - 3 rows / 2,686 B that a precondition relaxation cannot touch, and only **2 rows / 54 B** are left to be won by this ask - 102ef267 37, 1020f210 17 (10317730 31 moved to ask P today: it is a return-address-slot gate, not a coverage one). **And one more row was named by reading rather than grading: `100e5fc0` (44 B, weak `8/12`, `clean=1329`)** - its 4 uncovered sites are exactly the store block at `100e5fcc..100e5fe3`, which is entered only when `ecx`, loaded from the global `[0x104dfd98]`, is ZERO, so the folded `mov byte ptr [0x2cf48], al` (really `mov [ecx+0x2cf48],al`) faults every time it runs and can never be covered by a state. That is judge 18's folded-code rule in `dead_sites` not firing when the zero-ness comes from a load-and-compare rather than a constant: the same file, the same decision, +44 B. **GROWN BY A HAND ROW, NOT A PARK (worklog 225): +175 B, and the 85 B below is now four times too small.** `100dbf20` (175 B, `cow_net_clock_advance_ms`, a hand unit living in the dead zone at `src/net/`) grades `silver blocks=61/64 clean=1299 states=2008` under the current judge - it agrees with the original on 1299 states and is barred by THREE sites, `100dbf71 mov ecx,esi`, its `jmp` at `100dbf73` and `100dbf83 mov ecx,eax`, which the unit's own header argues are **runtime-dead**: they sit below the `100dbf57 jle` that admits only gaps above `COW_NET_CLOCK_DRIFT_MAX`, and both values they can load are capped at that limit in absolute value, so the comparisons above them can never ask for them. `cow_row_state.py unreached 100dbf20` names exactly those three, so this is ask N's second door verbatim - control-flow reachable, runtime unreachable, `dead_sites` unable to say so - and it is the first instance found in the `hand` bucket, which is why it was not in the 85 B. **Re-read the recommendation against 260 B, not 85 B.** AND THE HYGIENE HALF OF ASK H IS NOW MEASURED, NOT ASSUMED: `build/deadzone_recover.py` moved the three dead-zone units into `src/lifted` where the grader can see them, checked for a duplicate adapter, and graded each over EVERY state before crediting anything. None booked (`103162e8` `no clean state, afault=2003`; `100dbf20` silver as above; `100dc1f0` fail), and each was moved BACK, so a row that cannot be proved ends the run exactly where it started. One of them was worse than uncounted: `100dc1f0` carries a committed `tier=gold judge=bc154ee97832 blocks=7/7` record whose `src` is `74162d97cb77` while the file on disk hashes to `93becd0040d0`, recorded at `clean=100` **exactly** - the early-stop signature from worklog 212 - and `--deep` answers `fail: out-of-region write`, 3 mismatches, first at state 71, `@0019443c store=missing`. So it is a live trap: the moment ask H's other option lands and `unit_path` honours the ledger `file` column, 27 B of disproved gold would credit itself. Retracted with both records kept in `cow/deep_retractions.json` (`build/retract_one.py`, which re-grades --deep itself and refuses to retract a row that passes it). **Recommendation: decline as priced.** 85 B does not pay for a `judge2.py` edit that moves the judge id and re-proves ~21,390 verdicts - and the three rows are each one live grade away from being gold by the first door if their states can be authored instead, which is what just won 11 rows. **Order of work unchanged: fix the coverage reporting first** (all these records say `blocks=0/0`, the artifact of worklog 181, so coverage short cannot be told apart from coverage not reported), then re-price. | worklog **181**, **182**, **185** | **hashed** (`judge2.py`) - judge id moves, ~21k re-prove. Options, cheapest first: (1) let the second door accept `cov[1] - cov[0] <= K` for rows already at `noret` + full samecrash; (2) have the harness report which sites no state executed and exclude those - **CORRECTED (worklog 207): this half already exists, do not fund it as hashed work.** `python tools/cow/cow_row_state.py unreached <entry>` prints the named unreached sites AND disassembles them (`COWDIFF_UNREACHED=1`, consumed at `cowdiff.c:4798`), and `aim.py` persists them per row in `build/aim/sites/<entry>.txt` and `cow/unreached/<entry>.txt` with a written reason. Demonstrated on `101b41f0`: it named the 5 sites as the closed path (`101b4242 mov eax,[0x103d3c64]` .. `101b424c call 0x101aff60`). What is still hashed is only the EXCLUDING half - `dead_sites` is a control-flow computation and cannot use a runtime-reachability answer; (3) decline it, and accept that a never-returning row is gold only when its states can be authored. I did not test any of these; do not decide on a number I cannot name. |
| **O** | **A state can name the seven GPRs but not the x87 stack, so a class of FP rows can never be covered.** `guest_fill` draws the FPU registers as `g->st[i] = (double)(int32_t)fuzz_word() / 4096.0` (cowdiff.c:2893): always a finite, normal number, never zero, denormal, infinite or NaN - and `--pin-reg` knows exactly seven names (cowdiff.c:2667), so there is no way to *author* an FP input. That kills the row type where the compiler tests the class of the input: `fst qword ptr [..]` then an integer test of `0x7ff00000` / `0x7ff0` is its `_fpclass` idiom, and the two blocks behind it are unreachable by construction. Tried today on `1031de3a` (305 B): a rise unit that agrees with the original on **1013 clean states**, ten times the gold bar, barred at `80/95` with all 15 missing sites in exactly those blocks. Same story on `1031b269` (163 B, silver `45/58`, `clean=2445`): `fst [esp]; mov eax,[esp+4]; and eax,0x7ff00000` and then `mov ax,[esp]; cmp ax,0x27f`, which is the low mantissa word of the same value. | **RE-PRICED 2026-12-08: 47 B, not 515 B, and not 1,423 B.** Of the three rows this cell's "strict population" billed, `1031de3a` (305 B) and `1031b269` (163 B) are **gold and counted** (`95/95 clean=150`, `58/58 clean=100`, judge `1650084a7206`), and the "wider net" candidate `100575a0` (1,423 B) is **gold too** (`429/429 clean=429`, ask C2 withdrawn for the same reason). What is left of O is `1031ae50` (47 B), which is not even installed - it is parked with no unit - so an `st0..st7`/`top` pin buys a row that still needs a unit and a grade. The mechanism text below stands and is still the right reading of the `_fpclass` idiom; only the price has changed, and it changed by 91%. Verify before deciding: `python build/wd_ask_prices.py` recomputes every table cell that carries a numeric bytes
column, and `python build/wd_ask_sheet_audit.py` lists every row the sheet names that the board already counts
gold. MEASURED with build/x87_gate.py (it reads each row's instructions out of generated/all, not `trivial_audit.body_index()`, which strips them): MEASURED with build/x87_gate.py, after build/corpus.py fixed a silent blind spot (the corpus PROTOTYPES entries, so a bare find() sliced 26 characters and matched nothing - it had been reporting 468 B and could not see 1031ae50): **strict population now 3 rows / 515 B, of which only 163 B is coverage-short** - the other is clean-short as well, so a pin alone will not carry it. The wider net (an `fcom`/`fucom`/`fxam` decides the path) adds `100575a0` (1,423 B, weak `280/429`, `fnstsw` in the body) as a CANDIDATE, which is the ask C2 row. Cost: **one hashed file, `cowdiff.c`** (the pin parser and the register draw both live there) - judge id moves, ~21k re-prove. That is the same file as asks G, B, C2, C and I: if the judge id is going to move once, those together are the reason to move it. | worklog **185**, **186** | **hashed** (`cowdiff.c`). Options, cheapest first: (1) extend `--pin-reg` with `st0`..`st7` and `top`, so a seed names the FP inputs the way it names `ecx` - about the size of the `--pin-args` case that already exists, and it makes every FP row authorable instead of only this one; (2) draw `st[]` from a wider distribution (some zeros, infinities, NaNs) - no seed format change, but it is random rather than authored, and it re-rolls the state stream of every existing verdict, which is the same re-prove cost with none of the determinism; (3) decline it and accept that a row whose path is chosen by the *class* of an FP input is provable only on the paths the values it can already take reach. **NOT a second claim on new bytes: this is ask J's 515 B (3 rows), and neither ask wins it alone.** J's gate (`fnstsw` bit 5, the pair at `1031de7b`) and this one (the exponent of st(0), the 15 sites behind `1031de97` at `1031deaf` and `1031dedd`) are both on the path to gold for the same two rows, so they are one decision, priced once. I tested none of these; the 468 B is measured, the 1,423 B is a candidate, and I would not have you decide on more than that. |
| **P** | **`guest_fill` pins the return-address slot to 0, so a fragment that reads its own `[esp]` can never complete.** The harness starts every state with `wr32(sp, 0u); /* the return address slot: the translations pop it and return to us */` (cowdiff.c:2870). That is right for an ordinary function and fatal for the MSVC fragments that treat that word as data: `1031b22b` (42 B) opens `mov ax, word ptr [esp]` and branches on `cmp ax,0x27f` and `and ax,0x20`, and `10317730` (31 B) is the SEH epilogue fragment, four pushes deep when it does `mov eax,[esp+0xc]` - which IS `sp0` - and then `push eax; ret`, i.e. it RETURNS to the word. So `10317730` returns to address 0 and faults in all 2000 states, and two of `1031b22b`'s arms are dead: no seed can reach them, because `pin_apply` runs BEFORE `guest_fill` (cowdiff.c:3626-3631) and `--pin-args` only writes `sp+4+4i`. | MEASURED with build/retptr_gate.py, which walks the entry's own push/pop depth and flags a READ that lands exactly on `sp0` (it stops at the first call/jmp/branch, so it under-reports rather than over-reports): **2 rows / 73 B**, both non-hand and neither gold. Small, but it is one more reason in the SAME file as asks B, C, C2, G and O - `cowdiff.c`. | worklog **188** | **hashed** (`cowdiff.c`). Cheapest form, and it is ONE option that buys two classes: let a state name the stack it is entered with - `--pin-esp`, and the content of the slot it returns through (today `--pin-reg` knows only the seven GPRs, cowdiff.c:2667, and `guest_fill` overwrites the slot with 0 after `pin_apply`). Worklog 191 proved the second half is the real lock: with a five-pin exception record, `102dc580` drove the SEH unwinder `0x103161a8` all the way out (trace: `esp=00cc37d4`, `eax=103515a0` back from the terminator) and then died at **its own `ret`**, because its callee had replaced esp - no content pin can express that. **CORRECTED by worklog 193: I claimed 49 B of SEH rows for this ask and the experiment took 20 of them back.** `102dc580` 11 and `102dbb3e` 27 are NOT this ask's - and NOT ask N's either. Two mechanisms of mine were refuted on them by experiment (the esp the record hands back, and the unwinder-never-returns reading, the second tested against a hand unit that translates the `ret` the disassembly has instead of the machine's `rt_fatal("no way on")`): nine record/esp worlds, byte-identical `afault=2120`, with the state count showing the 120 pinned states ran. They are **wall unresolved**, and only ask C can say why. What is left here is the measured **2 rows / 73 B** (`1031b22b` 42, `10317730` 31) plus `10315da2` 11 (it restores esp from its frame and calls a throw stub - a different shape, untested against this lever) and the `10321xxx` fragments as candidates. Decline it and these are permanent fails for a reason that has nothing to do with the unit. |
| **X** | 2,258 | 28 | nothing - closed classes | proved unreachable or declined: `no clean state` against a laid world (321 laid states, 321 side-A faults, worklog 149), no-owner bodies, `int3` stubs, sub-1MB stores, the CPUID extended leaf, the x87 NaN family (it has already cost two proven units to chase). |
| ~~**C2**~~ | ~~1,423~~ | ~~1~~ | ~~hashed: the mirror of `cowdiff.c:3798`~~ | **WITHDRAWN 2026-12-08 - 0 B. Do not spend a decision or a judge-id move on it.** Its entire population was one row, `100575a0`, and `conveyor.state_of` says **gold**: `tier=gold blocks=429/429 clean=429` under judge `1650084a7206`, counted on the board. The cell used to read *"a real payout, one row: `100575a0`, already sitting at `clean=183`"* - the row went the rest of the way when its states were authored, which is the outcome this sheet keeps predicting and then failing to re-read. Landing the mirror of `cowdiff.c:3798` would move the judge id and re-prove ~21k records **for nothing**. |
| **A** | **1,054** | 2 | start the cycle (model lane writes the unit) | what the model can actually win - **not the 10,448 B this sheet quoted for ask A.** Worklogs 165/166 tested the eleven retry-eligible parks by hand with the deterministic lifter and moved them to B, J and X; two remain (`102cc6d0` 604 B, `102cea40` 450 B) and both are `fail: memory` store defects, where a re-ask may or may not help. |
| **F** | **560** | **2** | hashed: the EFLAGS ID bit (`recomp/x86c.py`) **and** the extended-leaf answer (`runtime/runtime.c:255`) | **RE-PRICED by worklog 201 from 504 B / 1 row, and the cell that said "one site from gold" was never true.** Two CPUID rows, one class: `1000d400` 504 B (`weak 29/170`, `clean=1430` - the textbook probe, so it needs BOTH levers) and `102e74df` 56 B (`silver 20/26`, `clean=2000`, `afault=0`, no seed). For `102e74df` the 6 missing sites sit under `102e74f7: jb 0x102e750e`, taken on every state because `rt_cpuid` answers leaf `0x80000000` with the constant `0x80000000` on the build the judge uses - the `#else` branch at `runtime/runtime.c:255-256`; the host `__cpuidex` is `_M_IX86`-only. Identical on both sides, which is why it is silver and not fail: the row agrees with the original on a branch the harness decided in advance. No seed can reach it. |
| **C** | 496 | 4 | hashed: samecrash/btrace on the FAIL path | a door for the four `noisy` parks (the harness disagrees with itself on them) - **and, since worklog 187, the unlock for the last two authorable rows in the parked bucket**: `10128507` (285 B) and `101c2ef9` (209 B). For 10128507 the authored states make the original run to `ret` on BOTH sides (trace-proven) and the row still records `clean=0` with `afault` = every state and a masked `state 0 store=missing` that names nothing. `COWDIFF TRACESTATE`'s word `clean` means only `!faulted` (cowdiff.c:3906), so the verdict the run actually made is nowhere in the store. You cannot fix a mismatch you cannot read. |
| **K** | 455 | 5 | remove the 5 duplicate machine copies | **0 B booked** - it fixes the *next* whole-image link (prospective and certain, worklog 166). |
| **J** | **47** | 1 | hashed: `fstsw` PE bit (`guest.h`), **and ask O together with it** | `1031ae50` 47 (`pop eax; ftst; fnstsw [ebp-0xa0]; test byte [ebp-0x9f],1` - the sign of st(0)). **RE-PRICED 2026-12-08: this row used to bill 515 B, and two thirds of it no longer exists.** `1031de3a` (305 B) and `1031b269` (163 B) are **gold and counted on the board** - verified from the store and `conveyor.state_of` today at `blocks=95/95 clean=150` and `blocks=58/58 clean=100` under judge `1650084a7206`. What remains of J is `1031ae50` alone, and even it is not J-only: the bias=1 probe (worklog 387) left it unmoved at `5/16, brokeframe 913`, so its frame is not the blocker either. Do not change `guest.h` for 515 B; the honest number is 47 B, shared with ask O. |
| **I** | **44** | **1** | hashed: snapshot k32.c process globals | **measured today (worklog 176)** - the four `noisy` parks (all STABLE across 3 runs, so they do not disagree with themselves) plus the 44 B row already here. Mechanism named: side A writes a `k32.c` static, side B reads it back. **Instance now CAUSE-NAMEABLE (worklog 195): `10321bf1` (306 B) agrees on 1999 of 2000 states and differs in ONE word - `@005c0010 00000002/00000000 ... store=missing A:1/00000002 B:0/00000000`, reproduced at the same state 60 in three runs. The trace of that state shows why: the row allocates with the CRT (`10321cf4: call 0x10312fd6` -> `10312fe8: cmp [esp+4],-0x20; ja` - the `_int_malloc` size guard, pushing the heap global `[0x109b27a8]`), fills the block (`10321d07: call 0x103169e0` - where the 2 lands), frees it through an import (`10321d10: call [0x103292d8]`) and RETURNS, both sides, with identical esp and registers. The only difference is the address each side was handed. That is this ask, at instruction level: an allocator whose cursor is not rolled back between the sides. Not a lift to repair, not a state to author. The only store of the literal `2` in its body is `10321c30: mov [0x109b29d4], 2`, so side A took the `decided: 2` initialisation path and side B did not - and that path is chosen by two IAT calls, `call ebp` with `ebp = [0x103292e4]` and `call dword ptr [0x103292e0]`. NOT proved: the import names behind those slots are not in any table I can read (`--boot-log` prints them but needs `g_boot_digest`, which `cow_row_state._run` does not pass), and there is no run-side-B-first test. But 306 B of the parked bucket moves or stays on this one question - and the row's `blocks=0/0` means its coverage cannot be read either, which is ask C. **GROWN BY TWO (worklog 202): +177 B, 6 rows -> 8 rows / 1,023 B.** `1031b616` 93 and `10319fc8` 84 were parked with no record at all; grading their existing rise candidates under the current judge gives `noisy` with **`afault=0`** - side A never faults, the row runs, and the two sides disagree on one **image** word (`x1 image store=value A:1/# B:1/#`, contract `u32`) - and `build/confirm.py --times 3` returns **STABLE noisy every time**, so like the four before them they do not disagree with themselves. Same signature, same ask. |
| **R** | **~1,100 (per-unit) + an unknown class** | **3 open + the family** | **nothing hashed - and the width story is DEAD.** The `memory` / `store=value` FP class was the harness FUZZING the guest x87 control word (`cowdiff.c:2911` draws `0x007F`, PC=single, in half the states) while units rounded only at the store. The fix is the harness's own inline `fr_cw(g->fcw, ...)` around every modelled x87 operation - per unit, no hashed file. **What still needs a ruling is the SHARED half:** `layout/x87.h`'s helpers (`cow_fmul_m`, `cow_faddp`, `cow_fsub_m`, ...) do not apply `fr_cw` either, so every unit built on them carries the same latent defect. Adopting it there is a shared-header change that silently stale-s the verdicts of units already gold, so it is either (a) my per-unit work, re-judging each row as it is adopted, or (b) your decision to change the shared helpers and re-run the baseline. | **RE-PRICED 2026-12-08: this ask's own evidence base is gold, all of it.** Every row the cell below names as
its population or as its open remainder is **gold and counted on the board** under judge `1650084a7206` -
`102da2b2` 191 (`70/70`), `102d8161` 328 (`131/131`), `102d7ef1` 230 (`90/90`), and the three the cell still
calls *"which never booked"*: `102da1d8` 218 (`86/86 clean=100`), `102d8019` 328 (`131/131`), `102d7c47` 258
(`107/107`) - **1,553 B total**. So the argument for changing the shared helpers in `layout/x87.h` cannot rest on
these rows: they were won per-unit, which is exactly option (a), and did not need (b). What the shared-header half
of R is still worth is the *latent* defect on rows not yet attempted - and the only such rows still open are the
1,054 B payload pair under ask A, whose mechanism (per-site NaN **selection**, both directions at one site) is not
the `fr_cw` rounding this cell is about. **Do not move `layout/x87.h` for 1,553 B; that money is already on the
board.** Verify: `python build/wd_ask_prices.py`. **measured, and cheaper than it looked.** `102da2b2` 191 B and
`102d8161` 328 B are BOOKED this way after passing EVERY state (70/70 clean=739 states=2000 grade=exact; clean=604), and `102d7ef1` 230 B closed on the operand-ORDER rule `layout/x87.h` already had. Still open: `102da1d8` 218 B (same patch, still one state where the field that adds the dot differs only in the sign bit), plus `102d8019` 328 B / `102d7c47` 258 B which never booked and carry zero `fr_cw`. What is missing is narrower than the sentence this cell used to carry: the FAIL line DOES print both sides' values (`@addr A= B=` plus `store=value A:n/v B:n/v`, `cowdiff.c:4759-4775`), and `tools/cow/cow_row_values.py` is the tree's sanctioned reader for it - I said otherwise in worklog 221 and was corrected by my own probe in 222. The genuine gap is per-operation REGISTER history on the path to a `memory` mismatch: `102da1d8` 218 B is a statement-for-statement match against side A's generated body (`fld [ebp-0x14] / fmul [ecx+0xc] / fadd st(1) / fstp [eax+0x3c]`) with both sides storing the word exactly once and differing only in the sign bit, so the answer is in what `x87_s1` held earlier in the run. Logging that needs `cowdiff.c`/`guest.h` = HASHED, i.e. yours. Note also that the single-entry path (`--entry`) lays a different world from table mode - on that row it reports side A faulting on all 2100 states where table mode gives clean=602 - so any value read through `--entry` is a different row. |

**Read it this way.** One file is worth acting on first, and it is not the one this paragraph quoted last
section. **D - 3,945 B, 24% of the 16,678 B gap, in `runtime/portable/kobj.c`** - already has a written,
measured candidate (`build/patch_kobj_unknown_handle.py`), and `100d8520`'s own record still carries the
fingerprint of that measurement: it reads `afault=97`, the un-patched number, and with the candidate applied
it went to `afault=2000`, every state finally running. The **9,932 B for B** quoted here before was the whole
`timeout`/`hang` family lumped into one file by the table's generator; `build/unlock_map.py` now splits it by
named experiment into **D 3,945 B (kobj.c)**, **E 2,334 B (guest.h)**, **G 1,242 B (a checkpoint in
cowdiff.c)** and **B 2,411 B** - the two rows no experiment explains, which is exactly what a trace is for.
One of those two, `10307b3c`, proves a bigger unit does not fix them: the lifter's own 35,557-byte body still
returns `timeout blocks=0/0 clean=0`. (A regex classifier I tried first on this family reported ask E as
5 rows / 7,408 B, because every large function contains a `div` somewhere. That is not evidence about where a
row stops, and it is not what produced these figures.) **L is gone: it was never a decision** - 943 rows / 2,804 B that were
ALREADY gold (worklog 199), and the only reason it survived this long in both the prose and the table is that
`build/unlock_map.py` had the same hand-before-gold bug that produced it, so the two agreed. Agreement between
a broken tool and broken prose is not corroboration. The model lane - ask A, the thing that has been "not
running" - is worth **1,054 B**, not 10 KB, and it is now measured twice over: both its rows were checked for
the fuzzed-control-word fix that won 1,105 B elsewhere and neither applies, because their candidates already
round every x87 operation (48/48 and 40/40). Those two are a store defect, which is the model lane's job.

## 1. Decisions only you can make

### What a YES costs - measured today, and it is the SAME for almost all of them

Every ask below is ranked by what it **books**. None of them says what it **costs**, because the cost was
assumed to be the small one. It is not, and the number is now measured rather than described.

`judge2.JUDGE_FILES` is **fifteen files, not two**. Besides `tools/cow/cowdiff.c`, `tools/cow/cowdiff_batch.h`
and `tools/cow/judge2.py`, it contains `runtime/guest.h`, `runtime/simd.h`, `runtime/runtime.c`,
`runtime/portable/kobj.c`, `runtime/portable/k32.c`, `runtime/portable/k32_io.c`,
`runtime/portable/gwin.c`, `recomp/x86c.py`, `recomp/recomp.py`, `cow/retuse.json`,
`tools/cow/cowdiff.py` and `tools/cow/judge_import_pops.h`.

`conveyor.state_of()` returns `stale` for any record whose `judge` is not the id on disk. So an edit to
**any** of those fifteen moves `judge_id bc154ee97832` and orphans the whole store: today that is
**21,809 records, 21,408 of them gold** (`cow/lift_proof_all.json` 21,442 / 21,408 gold, plus
`cow/lift_proof.json` 367). The board goes to **0 gold** and stays there until a supervised re-grade of
21,408 rows - which only you can start, and which is the same cold `build/all64` rebuild asks B and E
already need.

**So stop reading these as eight decisions.** The hashed asks are one judge-id move plus one re-grade, and
the question is really *which bundle lands in that one move*. On today's numbers the hashed bundle -
B 2,411 (door) + C 496 (door) + C2 1,423 + D 3,945 + E 2,334 + F 504 + G 1,242 + I 44 + J 468 - covers
**12,867 B of the 16,678 B gap, 77 percent, for ONE re-grade**. What is left outside it is 2,258 B of
closed class, 1,054 B that only the cycle can take (ask A), and 499 B of hand-unit bookkeeping (ask H):
12,867 + 2,258 + 1,054 + 499 = 16,678, the gap exactly.

**Blast radius, measured today (`build/blast_radius.py`; 56 files / 165 MB of side-A corpus, 20,986 of
20,986 gold bodies matched - it refuses to print otherwise).** "at risk" = currently-GOLD rows that
actually execute the code the change alters, so it is the number of rows that could come back **not
gold** from the re-grade. It is not extra cost: the judge-id move re-grades all 21,408 records anyway.

| ask | books | gold rows it can reach | note |
|---|---|---|---|
| D | 3,945 | **78 (0.37%)** | slots named, not guessed: `0x103291c8` WaitForSingleObject, `0x103291c0` WaitForMultipleObjects, `0x103290f8` Sleep. `iat_slot --dump` names 0 of 1,582 slots on this image, so single-slot mode was used |
| E | 2,334 | **0** | proven as well as measured: a row that reached `RT_DIVIDE`/`RT_BADJUMP` had its ROW ended by `rt_fatal`, so it cannot be gold. (275 gold bodies contain a `div`, 2,758 a register-indirect jump - the bound if that argument were wrong) |
| F | 504 | **8 (cpuid) + 2 (pushfd/popfd)** | 0.04%. The "medium-high" in this sheet's F row is not supported by execution: only 8 gold rows run `cpuid` at all |
| J | 468 | **658 (3.1%)** | **the worst ratio in the batch** - the largest reachable set for the second-smallest payout. Land the O half (an added `--pin-st` parse, no side-A change) and hold the J half (the `fstsw` PE bit) for its own decision |
| B, C, C2, G, I | 5,616 | **0** | harness-side only: a trace, an evidence field, an env-gated mirror, an env-gated checkpoint, a world snapshot. No side-A semantics change |

**So the batch has an obvious order.** Land **D + E + F + C2 + B + G + C + I** in one judge-id move -
12,399 B, with at most 88 gold rows (0.42%) able to come back not-gold, and E/F/G/C2/C/I effectively
zero-risk - and keep **J** out until it earns its 658. That is a measured recommendation, not a
hunch: before this table, the sheet ranked these asks by bytes alone. Every figure in this section is the
number `build/unlock_map.py` prints - the one instrument that refuses to run unless its columns sum to
the published gap. (An earlier revision of this paragraph over-stated it by 56 B, because it trusted this sheet's
own section-0 prose over that map; the map is right and the prose had drifted twice.)

**What a yes lands TODAY, measured by `build/batch_rehearsal.py` (read-only: candidates read with
`ast`, applies simulated in memory, no hashed file touched).** Seven of the nine are queued:
**D + E + F + C2 + B + G = 11,859 B**, plus **ask S at 190 B** - the best ratio on the sheet (190 B
payout against one gold row of 17 B of exposure). 11,859 B of the 12,399 B batch has a candidate; the
candidates collide in two files and survive both: `cowdiff.c` lands in the order **E -> C2 -> B -> G**,
and `guest.h` - which ask F touched second, so this is new - in the order **E -> F**. What is still
priced and NOT queued is **540 B**: ask C (496 B, no candidate implements the FAIL-path evidence
field) and ask I (44 B, `patch_ask_S_worldreset.py` restores a different store).

**Readiness, verified today by `build/ask_readiness.py` (per-candidate anchors) and
`build/batch_rehearsal.py` (do the candidates survive being applied to each other - they do, in the
order E -> C2 -> B -> G), and no hashed file was touched to check either:**

| ask | candidate | readiness |
|---|---|---|
| D 3,945 | `build/patch_kobj_unknown_handle.py` | READY - anchor verified against `kobj.c` itself (the script writes on sight, so it was not run) |
| E 2,334 | `build/patch_guest_faults.py` | READY - both anchors verified, against `guest.h` AND `cowdiff.c` (it patches two files) |
| B 2,411 | `build/patch_ask_B_trace.py` | READY - its own dry run passes |
| C2 1,423 | `build/patch_ask_C2_mirror.py` | READY - its own dry run passes; env-gated on `COW_C2_MIRROR` |
| G 1,242 | `build/patch_ask_G_yield.py` | READY - its own dry run passes; env-gated on `COW_G_SAFEPOINT` |
| J 468 | `build/patch_guest_fstsw_pe.py` | READY - its own dry run passes |
| F 504 | `build/patch_ask_F_cpuid.py` + `build/patch_ask_F_eflags.py` (both written this session) | QUEUED - CPUID lever dry-run verified (env `COW_F_EXT_LEAVES`), EFLAGS lever dry-run verified (`Guest.eflags_x` + the two `pushfd`/`popfd` emitters); its first draft retyped `df << 10` as `df << 11`, which is why it now refuses unless every untouched original fragment survives in the AFTER block |
| C 496 | **none** | NOT QUEUED - no candidate implements the FAIL-path evidence field |
| S 190 | `build/patch_ask_S_worldreset.py` (written today) | QUEUED - 3 anchors unique (dry run), deterministic not env-gated because a save/restore pair is a bug fix and not an option; exposure measured at **2 gold rows / 234 B** (`10320a2a` 17 B direct + `10316696` 217 B indirect, calling the two counter rows) - mechanism proven three ways and the fix **measured to book all three rows as gold x3** on a scratch relink, control vs patched, with no regression on either exposed gold row; the three units are in `build/rise_D` and the two entry-only seeds in `build/askS_seeds`, neither installed (worklog 296-305) |
| I 44 | **none - and none is authorable** | CLOSED, not queued - `100e5fc0` reaches its 4 sites through `mov byte ptr [0x2cf48], al`, a store to an unmapped absolute, so the state writes and then faults and `same_crash` rejects it at the `n_world` gate (`cowdiff.c:3198`) by design (a write-then-crash state verified nothing). The only routes are gate relaxation or mapping a region the image never maps - both hashed, both refused. worklog 258 |

Four of the six gate their behaviour behind an environment variable, so they can be landed **and measured
without changing a single verdict** until you choose to set the variable. That is the cheapest shape this
session has found for a decision of this size: one rebuild, one re-grade, roughly three quarters of the
remaining distance, and nothing booked that you did not opt into.

**And it is reversible, which the paragraph above did not say.** A judge-id move is a toggle, not a
ratchet, because nothing deletes a record: `judge2.is_valid()` is only `rec["src"] == src_sha and
rec["judge"] == jid`, so a stale verdict sits in the file uncounted and becomes valid again the instant
the id matches. `build/check_ledger_writers.py` read every writer to confirm it - all production writes
to `cow/lift_proof_all.json` go through `judge2.update_ledger`, which is **merge-only**
(`data.update(changes)`) under an out-of-repo lock, and the six `write_json(PROOF, ledger)` sites are all
inside `_selftest_21`; `table_proof.py`'s whole-file write targets `cow/table_proof.json`, a different
file; and all three ledgers are git-tracked.

**So the experiment costs what a test should cost.** Land the bundle; if the re-graded rows say the
change is wrong, `git checkout` the hashed file, the id returns to `bc154ee97832`, and all 21,408 records
satisfy `is_valid` again on the spot with no re-grade at all. The 21,408-row re-grade is what you owe to
**keep** the change, not the price of trying it. Read the cost above as: try it cheaply, keep it
expensively - and note that the rows the change was meant to book stay stale until you do, so a half
re-grade leaves the board understated rather than wrong.

Two corrections this note carries with it. Ask D's risk column below says "medium ... needs the full
gate"; that understated it, and the sentence beside it now gives the measured cost. And the belief that
"hashed" meant `cowdiff.c` + `judge2.py` is the one I have been reporting to you all session - the
candidates always knew better (ask D's own docstring says `kobj.c` is in `JUDGE_FILES`; ask E's says
`runtime/guest.h` AND `tools/cow/cowdiff.c` are), and the sheet is where it was wrong.


| # | the change | books | evidence | risk |
|---|---|---|---|---|
| **A** | **Start the cycle / relift.** The panel has read `NOTHING RUNNING \| LINE STOPPED: nothing left to pick` since 2026-12-04. The lifter stamp is due - four fixes have landed since (tail-call, FACT_DROP, `pushfd`/`popfd`, `cow_entry_fix` writing the unit's local), and `build/unit_refuse.py` says **24 rows / 3,223 B still carry a unit that current rise does not make** (e.g. 10306a9d tracked unit 368 lines vs 3,542 today; 100575a0 vs 92,244 B of fresh C). **AND - bigger than that 3,223 B: `build/parked_reasons.py` finds 11 rows / 10,448 B of parks that the p4 -> p5 prompt bump already re-opened** (`conveyor.park_holds()` does not hold them), i.e. 57% of the entire remaining gap is sitting in the park file waiting for a process that is not running. `nothing left to pick` is true only of the non-parked queue. **Measured, not assumed (worklog 165): do not expect 10,448 B from this.** I ran the deterministic lifter (`tools/cow/rise/rise.py`, no server, no model) on six of the eleven and graded the candidates with `build/grade_only.py`; every one still fails the way the park said. The 11 decompose as **9,078 B (87%) of `timeout`/`hang`** that the harness itself blocks - asks B, E, G - plus **1,054 B** of real store defects (`102cc6d0` 604: an arena word where side A leaves `ffc00000` and side B `fffffff8`; `102cea40` 450: an image word), **305 B** for `1031de3a` behind the hashed `fstsw` PE bit (ask J), and **11 B** for `10315136`, which is filed retry-eligible on a `fail: crash` reason but is really the no-clean-state class (`clean=0 afault=2000` even with laid frame states), so the p5 bump will spend a model ask on it for nothing. **The two rows this cell used to call the model's to win are neither**: `102cc6d0` fails with a real adapter and body supplied, and `1031de3a` is hashed-blocked. Start the line - it is still the only thing that can reach the timeout/hang family once the harness lets them finish - but **B, E and G now rank ahead of A** on expected value. **AND NOW PROVEN, NOT JUST MEASURED (worklog 205):** `build/parked_owner_attribution.py` reads each parked candidate's own `station:` field and finds **37 of the 38 parked rows / 13,039 B already carry a `station: rise` unit** - the deterministic, no-server, no-model lifter has ALREADY produced a candidate for essentially the whole bucket, and `build/book_rise.py`'s claim that "30 of them have never been through rise" is stale. So starting the cycle means asking the model to beat a rise unit that already hangs, times out, or mismatches for a reason living in `cowdiff.c`/`guest.h`/`runtime.c`. **Re-running `rise.py` buys nothing here either** - there is no un-lifted territory left (0 rows / 0 B without a candidate). Cheapest real route: ONE supervised `cowdiff.c` decision, which is the file named by B, C, C2, G, I and Q. | unknown until run; the relift station is non-gold-only and monotone, so gold cannot regress | worklog 119, 120, 126, 136 | low - supervised, monotone, and it is the pipeline's own station |
| **B** | **cowdiff.c: print side B's sites on the timeout path.** `cow_b_trace[]` is printed at `cowdiff.c:3917`; the side-B budget branch `break`s at **:3795**, before it. Side A's own site print is gated on `pin && COWDIFF_PINS`, so a *fuzz* state emits nothing at all. One `printf` of values the harness already computes. **The candidate is now written, anchored and compiled, not described**: `build/patch_ask_B_trace.py` (dry-run by default, `--apply` required, refuses a blind undo) inserts a `COW_SIDE_B_TIMEOUT_TRACE`-gated dump of `oa`/`ob` (esp/eax/faulted), the x87 top+st0 on both sides, side A's site trace and side B's `cow_b_trace` tail - all expressions copied from what already compiles at `:3904-3918`, so the anchor matches exactly once and `cl /Zs` under the repo's own `msvc_env('x64')` returns **exit 0 for both the control and the patched copy** (`build/askB_compile_check.py`, worklog 170). Its only new warning is one more C4996 on `getenv`, the same warning this file already produces at 11 other sites. So what stands between this and the answer is **not** an unknown - it is the judge id moving and the cold `build/all64` rebuild. | **~4.1 KB**: 100575a0 1,423 B (`clean=183` demonstrated, and **the seed size is not the way round it** - 250/400/600 pinned block-start states all reach clean=183 and all die on the *same* offending corpus state, so nothing but seeing that state helps), 102480e0 2,110 B (proved a side-B lift bug: `recomp/x86c.py:822` emits the same `while (ecx)` loop, so the models are symmetric and our side computed different pointers), 1019fb10 565 B | worklog 123, 134, 136, 140, **175** | low - a trace on a path that currently produces no output; no verdict semantics change. **READ THE SPLIT FIRST (worklog 175): this 9,932 B is 3,667 B of `timeout` + 6,265 B of `hang`, and the `hang` half is ask G, not a second payout here.** The timeout third (102480e0 2,110, 100d8520 1,256, 10307b3c 301) has no unit and no seed on disk - stale records - and `rise` gave the two big ones a brand-new unit which graded `timeout blocks=0/0 clean=0 afault=<state>` twice each, reproducing the stored verdict exactly. So the lift is not the blocker, and every one of them had `afault` == the aborting state with all input registers zero: no state ever got into the body. |
| **C** | **cowdiff.c: persist `samecrash` / `crash==total_states` / `btrace` on the FAIL path.** They are computed and printed on the PASS line (`samecrash=257` for 100575a0) but not stored, so a failing row cannot show the agreement it reached. | **~1.5 KB** of never-returns rows currently stuck at `fail no clean state` | worklog 105, 107 | low |
| **C2** | **cowdiff.c: the missing symmetry rule.** `:3798` already has `if (a_capped && ob.faulted) ob.faulted = oa.faulted;` - "both cut short by the same cap: the same outcome". The **mirror** case is absent, and it is what books a row `timeout` for a speed problem it does not have: measured on state 767 of 100575a0, `A fault=c0000005` (the original took an access violation with **zero calls**) while `B fault=e000000e` (our side was still running when the state cap fired). A side-A fault already "proves nothing" by this file's own rules, so a state where A crashed and B was cut short proves nothing either - it should end the **state** and keep grading, not end the row. The instrument that saw it is `build/patch_cowdiff_btrace.py` (env-gated, applied, measured, reverted, judge re-verified). **The candidate is now written and compile-proved** (`build/patch_ask_C2_mirror.py`, dry-run by default): it reads `g_state_abort` into `b_capped` on the line before `:3797` wipes it - the only place that information exists, and the reason the mirror was never writable - and it is gated on `COW_C2_MIRROR`, so **applying it changes no verdict until you set the variable**, and it only ever fires when side A faulted too, so it cannot turn a register mismatch into a pass. `build/cowdiff_candidate_check.py` gives control and patched both exit 0 under `cl /Zs`. Measuring it is then one command: `$env:COW_C2_MIRROR=1; python build/grade_only.py 100575a0`. Read the evidence with the field rules from **worklog 145**: `bad=` is recorded only while side A runs (`g_rec_reads` is cleared before side B at `:3668`), so it is the original's own crash - and a faulted side's `esp/eax` are stale (the generated code keeps registers in C locals until `REGS_STORE`), so they must not be read as the faulting instruction's. | **100575a0 1,423 B**, which already produces **clean=183**, plus the rest of the `timeout` family | **worklog 143, 144, 145** | medium - it decides when a state may be discarded; the trace from **B** should land with it |
| **D** | **kobj.c: a handle the harness never handed out is already signalled.** `k_wait` (`runtime/portable/kobj.c:341-346`) answers an unknown handle with `K_WAIT_FAILED`, never 0, and the game waits in `while (WaitForSingleObject(h, INFINITE) != 0)` - so the ORIGINAL spins and the row is ungradeable. Candidate written and measured: `timeout` -> `no clean state`, `afault 97 -> 2000` (every state finally runs). | **~3.9 KB**: 101c4d80 2,689 B + 100d8520 1,256 B (+102cc6d0/102cea40 to be re-read afterwards) | worklog 102, 121; `build/patch_kobj_unknown_handle.py` | medium-high, and **more than the adjective says**: `runtime/portable/kobj.c` is one of the **fifteen** files in `judge2.JUDGE_FILES` (not two - see the cost note above), so this moves `judge_id` and orphans all **21,408** stored gold records until a supervised re-grade. The change itself is env-free and its candidate is READY (`build/ask_readiness.py`) |
| **E** | **Route the guest's own divide/bad-jump faults as per-state faults.** `RT_DIVIDE`/`RT_BADJUMP` (`runtime/guest.h:184-185`) call `rt_fatal`, which **ends the row**, while `run_side`'s `__except` filter (`cowdiff.c:3030-3036`) already accepts `INT_DIVIDE_BY_ZERO` and `NO_TRANSLATION` as per-state faults. Two routes for one event and the wrong one wins. | **~2.3 KB**: 10247960 1,920 B + 102a2740 414 B | worklog 103; `build/patch_guest_faults.py` | medium - and note it **cannot be A/B tested against a warm cache**: the macros are baked into the 21,514 `build/all64/funcs_*.obj`, so it needs the same cold rebuild as any hashed change |
| **F** | **Tell the guest its CPU has extended CPUID leaves - two hashed levers, not one.** (1) The recompiler's `pushfd`/`popfd` (`recomp/x86c.py:461-466`) restore only `cf pf af zf sf df of`, so the ID bit (21) is discarded and the textbook probe always concludes "no CPUID" on both sides. (2) NEW (worklog 201): even past that, `rt_cpuid` on the build the judge uses returns a constant `eax = 0x80000000` for leaf `0x80000000` (`runtime/runtime.c:255-256`, the `#else` branch - the host `__cpuidex` is `_M_IX86` only), so every `cmp eax,0x80000001 / jb` in the image takes the no-extended-leaves arm forever. Both rows measured, not assumed: `1000d400` 504 B `weak 29/170 clean=1430`, and `102e74df` 56 B `silver 20/26 clean=2000 afault=0` with 6 sites permanently under that `jb`. The old cell claimed 1000d400 was "one site from gold"; the store says 141 sites short. | **504 B** (1 row: `1000d400`. `102e74df`'s 56 B is billed to X as `declined`, not counted here) | worklog 114, 115, **201** | **medium-high, and higher than this row used to say.** The synthetic CPU is deliberately "Pentium III-class, no MMX, SSE, FXSR or extended leaves" so that the game and D3DX take their x87 paths (runtime.c:209-212); 203 SIMD functions are left untranslated and trap via `RT_UNIMPL`, which is the test of that choice. Advertising extended leaves can open paths in rows that pass today, so this needs the full gate, not a chunk rebuild. |
| **G** | **Make the state budget reachable, not bigger.** The per-state budget already exists and does the right thing (`cowdiff.c:899-913`: *"Running out of time is not a disagreement"*; `state_abort()` raises `COW_EX_STATE_BUDGET`, "so the state ends where it is and the row goes on"). It is unreachable for the rows that need it: `cow_check_budget()` is called only from `cow_mem_check()` (`guest.h:73`, every 65536 **memory** touches), and the other checkpoint - the loop back edge - is dead because **`runtime/guest.h:181` reads `#define RT_SAFEPOINT do { if (rt_lock_contended) rt_safepoint(); } while (0)`**, and inside a row `rt_lock_contended` is always 0. So a register-only loop reaches no checkpoint at all. The fix: let `RT_SAFEPOINT` reach the checkpoint during a row, and **cold-rebuild `build/all64`** (the macro is baked into those 21,514 objects from 2026-12-04 - no chunk rebuild picks it up; the same rebuild ask **E** needs). The other half is already written and known to compile: `build/patch_gthread_state_budget.py` (a `cow_mem_check()` every 65536 back edges, in a file that is *not* hashed; no-op outside a row because `cow_check_budget` is gated on `g_in_side`). | **~1.2 KB directly**: 10306a9d 824 B + 10281850 388 B + 10109180 30 B (all measured side-A spins, verified controls) - and it is the mechanism under the `timeout` rows too (100575a0 1,423 B, 102480e0 2,110 B) | worklog 124, 130, 140, **142**, **175** | **medium-low, and smaller than this row used to say: ONE hashed file, `tools/cow/cowdiff.c`, and the candidate is written, anchored and compile-proved** (`build/patch_ask_G_yield.py`; control exit 0, patched exit 0; `build/cowdiff_candidate_check.py`). It needs no `guest.h` and no `runtime.c`: install a yield hook and arm it at the row clock, reusing `cow_check_budget()` (cowdiff.c:930) which already implements the rule and has no back-edge caller. Env-gated on `COW_G_SAFEPOINT`, so applying it changes NO verdict until you set it. **The free-file route was tested and does not exist**: `gthread.c` is compiled into the game too, where nothing defines `cow_mem_check` (guest.h:56 hides the hook behind `COW_TICK_MEMORY`), and no `/alternatename` spelling links the product shape - `build/gthread_candidate_check.py` proves probe B (real definition present, wins: `real=16`) and probe A (`LNK2019`) with actual links. And the candidate this row pointed at, `build/patch_gthread_state_budget.py`, **cannot ever fire**: it patches `yield_if_due()`, which is reached only through `RT_SAFEPOINT` when `rt_lock_contended` is nonzero - 0 for the life of a row - and its body still opens `if (!t_held \|\| ... !rt_lock_contended \|\| ...)`. Measuring that would have reported the hang family dead on a harness fault. **New measurement on this ask's own rows (worklog 177): the two `hang` rows in the bucket (10306a9d 824, 10109180 30) ANSWER in 6 s at `--states 1` and hang again at `--states 1000` - so the spin is not at state 0, it is somewhere in 2..1000, and the rows are not unkillable, they are only unkillable at the default state count. Bypassing it by capping needs a cap below the hanging state, 100 clean states inside that cap, and full coverage, all three at once, at 2-13 min per bisect probe - so it was measured, not ground. Ask G is what removes the tradeoff: with a back-edge budget those rows run the full 2,000-state budget once and end the spinning state by themselves, which is exactly what "Running out of time is not a disagreement" (`cowdiff.c:899-913`) already promises. |
| **H** | **Hand rows: 975 rows / 6,213 B carry `hand=True`.** `proven_c.py` asks `f['hand']` *before* it looks at the record, so a gold unit on a hand row never reaches the scoreboard. I have not flipped the flag and will not. `build/hand_audit.py` splits the bucket by cause: all 975 have `status=done`, a `file` column, and **every one of those 975 files exists on disk** (`src/geom/`, `src/ui/`, `src/net/`) - 948 of them (3,259 B) also have a model-written gold unit in `src/lifted`, which is the "the model reproduced what a human wrote" case the definition excludes on purpose. That part is authorship policy. | 6,213 B if any are actually proved | worklog 119, **150** | yours alone - it is a claim about authorship  **Read this before deciding (worklog 172): it is NOT "already-proven work excluded by a flag".** `build/hand_proven_history.py` walked the last 120 versions of `cow/lift_proof_all.json` and every commit of each human file: **0 of the 32 named human units has EVER had a record whose `src` matched the file the ledger names** - their `gold` verdicts describe other files, the same shape as ask K's machine twins. The result is controlled: `build/sha_control.py` reproduces `judge2.file_sha` from git blobs on 12 known-good pairs, 12/12 exact. So accepting H would book **C the judge has never read**. **NOW MEASURED, not sold (worklog 173): 3 runs per row, all 32 STABLE.** **21 rows / 1,945 B are GOLD on their own bytes** (clean=100, full block coverage - the geom matrices incl. 102d8161 at blocks=131/131, and the whole net-clock family), **5 rows / 525 B silver** (the four IME units 101b41f0/101b40d0/101b4140/101b41a0 plus 100dbf20 - real uncovered sites, ordinary grind), **6 rows / 939 B fail** (102d8019 328, 102d7c47 258, 102d9502 162 all `memory blocks=0/0` - the body was never reached, and an empty coverage can never be gold; 1015ee40 85 fault; 100dc1f0 27 out-of-region; 103162e8 79 no-clean-state). Crediting only the 21 the judge actually read takes the board to **99.3361%**; the other 1,464 B are NOT proven and must not be booked. The measurement needed one harness fix: the prover never linked `layout/calls.c`, so any unit calling a shipped `cow_call_*` helper came back a false `link_error` - 0/31 before the fix, 21 gold after (commit 2319a5861, inert by construction when the new `COW_LIFT_EXTRA_SRCS` is unset). Scratch layout and calls.c were the committed files verbatim and the lane is stricter (`/we4013`), so no pass came from leniency. **There is no real-tree confirm to wait for** (worklog 174, build/hand_confirm_check.py): installing any of the 21 at `src/lifted/cow_<entry>.c` leaves **two** external definitions of cow_adapter_<entry> - the ledger-named file in `src/<area>/` already defines it and `cow_build` walks all of `src/**` - i.e. the ask K defect, 21 times over, made by the procedure meant to prove a unit honestly. So H is exactly two doors, both yours: (1) credit the scratch verdicts, which were taken against the committed layout and `layout/calls.c` verbatim on the stricter lane, or (2) MOVE the 21 into `src/lifted` and delete the `src/<area>` files (ledger `file` + `cow_wraps.c` registration), which also lets the machine lane count human-written units - the thing the `hand` definition exists to keep out (tools/cow/status.py:813-823), so I will not do it unasked. Nothing has been booked either way; the board is unchanged at gold 19998 / 3,117,969 B / 99.274%.|
| **H2** | **Two rows (15 B) are filed `status=failed` on an unreachability claim the tree's own tools contradict.** NOT the 184 B I claimed in section 150 - the other four are genuinely bodies nobody enters (see section 3). `0x10003700` (9 B): note says *"no owner: 0 callers and 0 data references"*, but `owner_index.py` answers **`1 reference(s) - owned: call/jmp from 0x10003643`** while `callers_of.py` prints 0 (a data-driven edge the note's tooling missed); it re-grades `gold blocks=5/5 clean=100`. `0x100c3dd0` (6 B): note says *"no vtable slot"*, but `refs_to.py` finds it **stored at `.rdata @ 0x10330aa0`** among function pointers and `owner_index.py` says owned - its real blocker is `GATE FAIL ... names not in cow/names.csv: cow_addr_unk_10330684`, i.e. it is waiting on a **name**, which is yours to give (it is in `docs/cow/NAMES_TODO.md`). Fix is a `setstatus` correction for the first and a name for the second - not a blanket flip. | **15 B**: `10003700` 9 B (status), `100c3dd0` 6 B (name `0x10330684`) → `gold 19998 / 3,117,969 B / 99.2742%` | **worklog 150, 151** | low - both are reachable and both already grade gold |
| **I** | **Make the compared world reproducible.** `judge2.py`: *"noisy - the harness disagrees with ITSELF on this unit (`--self` fails), so a failure says nothing about the unit."* **0x10321bf1 (306 B) is noisy, `self: "memory"`** - its own re-run does not reproduce, on a word at `0x5c0010` whose region class is **`other`** (not image/arena/stack, `cowdiff.c:2161-2168`): a host allocator bookkeeping word reached through the row's own `malloc`/`memcpy`/`free` callees, all of them gold and all below this unit. Neither a unit nor a seed can fix that; the fix is to normalize/exclude the `other` region from the `md.n_any` comparison, or take the world snapshot after the CRT settles. **Also: make the class visible** - `build/self_disagree.py` finds that **no stored record in the ledger carries a `self` field at all**, while `conveyor.py` parks noisy rows as "not the unit's fault" (:848, :1896) and their records stay whatever they last were (`error/no_row_output` here). | **540 B measured (worklog 176): the four `noisy` parks 10321bf1 306 + 1031b616 93 + 10319fc8 84 + 10320a3b 13 = 496 B, all STABLE across 3 runs (they never disagree with themselves), plus the 44 B `100e5fc0` this row already claimed.** The mechanism now has a name: `runtime/portable/k32.c` keeps process-lifetime globals - `g_top_filter` (:615), `g_next_heap` (:205), `g_tls_used` (:266), `g_cs_epoch` and `g_cs_waiters` (:314), `g_cmdline`, `g_env_a`, `g_env_w` (:553) - and none of them is in the per-side snapshot `k_cow_save()` / `k_cow_restore()` (`runtime/portable/kobj.c:151`, `:176`; `kobj.h:63-64`), which exists for exactly this. Proof in one line: `10320a3b` is `push [0x109b28c8]` then `call [0x103292cc]` = kernel32!SetUnhandledExceptionFilter, whose stub is `old = g_top_filter; g_top_filter = ARG(0); RET(old, 1);` (`k32.c:616`). Side A ended `eax=103209e4`, side B ended `eax=00000000` - which is the value side A had just installed. The second side returns the first side's write, so no state can make them agree, and that is what got filed as "the harness disagrees with itself". **The fix is equally named: put those globals into `k_cow_save` / `k_cow_restore`.** **CENSUS, and a correction to what I told you (worklog 179).** `build/host_static_census.py` lists the host statics an `sh_*` handler actually WRITES (11 of them) and asks `judge2.JUDGE_FILES` - imported, not transcribed - whether each file is hashed: only **4** are (`k32.c` `g_next_heap`/`g_top_filter`, `k32_io.c` `g_named_maps`/`g_views`). The other **seven are in `user32.c` (`g_adopt`, `g_cursor`, `g_cursor_count`, `g_focus`, `g_keys`, `g_next_message`) and `ws2.c` (`g_watcher`) - NOT hashed, so they cost no judge-id move and void no verdict.** The only unavoidable hashed edit is the hook at the single call site (`cowdiff.c:2059`/`:2072`, next to the TLS world save). **Withdrawn: I told you these four rows can never be gold because `blocks=0/0` bars gold by `judge2.tier`. Wrong.** `cowdiff.py instrument()` seeds the site list with an `entry` pseudo-site, so a row in the table cannot have a zero denominator - and the chunk rendered for `10320a3b` really does carry 4 wired sites while its record says `0/0` (`build/real_tree_check.py`, graded in the real tree and reverted). So the empty coverage is a REPORTING artifact of the single-row path, not a bar - which also means there is a live harness defect here: a row can be demoted by the report rather than by the evidence. **Ask I is not priced until that count is pinned; I did not write its candidate on top of a number I cannot vouch for.** | worklog 139, **176** | medium - it changes what the judge compares, and `k32.c`/`kobj.c` are both hashed so the judge id moves and ~21k verdicts re-prove |
| **J** | **0x1031de3a's x87 stack DEPTH disagrees on 4 states and I do not know why - and the theory I published for it is now DISPROVED, so do not act on it.** Measured, still true: fresh rise unit, `clean=185`, `COWDIFF TRACESTATE 84 x87 in top=0, A top=7 st0=-2.8823037617122758e+17 / B top=0 st0=-2.8823037617122758e+17` - the two **st0 values are identical**, only `top` differs, so it is not the NaN class. What I claimed in worklog 146 (a booked-gold callee models the x87 stack as C locals and hands back the wrong depth, per `build/x87_balance.py`) is **wrong**: read directly, 0x1031f6a5's unit ends `fpush(g, loc_c_d); return;` exactly as its reference's `1031f75e: fld qword ptr [ebp-8]` requires, 0x1031fc0a calls it once and uses **`cow_take_float` once**, and `layout/cow_call.h:133-134` states the convention (*a function that returns float/double leaves the value on the x87 stack ... receiving one from a callee: cow_take_float right after the call*) - so the whole cited chain does the right thing. The count-based "MISMATCH" that seemed to prove otherwise was the exact instrument I had already condemned in worklog 147 (branch-blind counts; it accuses 637 gold units). A second theory, that rise drops `fldcw` and the unit then rounds with a stale control word, is also **false**: `rise.py:3250-3354` emits `g->fcw = ...` for fldcw and the unit of a reference-with-fldcw mentions fcw. **SOLVED for this row (worklog 160): the lift pairs a `pop` with a `push` where the original does them at two different instructions.** The failing state was not fuzz at all - with the 96-state bare seed, *state 84* is the pinned `entry=0x1031df5e` state, the block right after the call; from there the reference owes exactly one push (`1031df63: fld qword ptr [ebp-0x76]`) while our unit ran its exit `pop`+`fpush` pair and netted zero. Splitting the pair - pop at the `fstp` (1031df3b), push at the `fld` (1031df63), values still carried in the C double - took the row **`fail st0` -> PASS, silver, `blocks=81/95 clean=979`**. The last 14 sites are two separate walls: `1031de83`/`1031de8d` need the FPU status word's low byte, which `guest.h:222 fstsw_top` never sets (it composes only C3/C2/C1/C0 + TOP), so `and ax,0x20 / je` at 1031de81 can never fall through - that is a hashed ask; and the case-3/case-4 `fscale` blocks, which my laid-frame states (build/add_case3_states.py) did not manage to enter, mismatch on st0 as soon as they run because each block leaves its scaled value in the top slot (`1031dec3 fstp st(1)` / `1031dec5 fld st(0)`) and the lift writes no slot - patch #4 (build/patch_unit_1031de3a_fscale_slot.py) models that and needs the frame layout for the classifier at 1031de97 done correctly to be tested. **This is a lift-class bug, not a one-off: any unit that models x87 work in C doubles owes the slot write as well as the net depth.** **Update (worklog 161): that second wall is also a hashed wall, and the first is now PROVEN.** The only route into `1031de83` is falling through `1031de81: je 0x1031de8f`, and there is no `L_1031de83` label in the reference at all - nothing can jump to it. The `je` is taken unconditionally because its `zf` comes from `and ax,0x20` on the value written by `fnstsw ax`, and `fstsw_top` composes only C3/C2/C1/C0+TOP, so the low byte is always 0. `0x1031b269` has the identical gate (`1031b295 fnstsw / 1031b297 and 0x20 / 1031b29b je` hiding `1031b29d: mov eax, 8`). So sites are unreachable **on both sides**, `cov[0]==cov[1]` is unsatisfiable, and **no seed can make either row gold**. One hashed change unlocks the family: model the sticky exception bits in the status word (PE set where `fr()` actually rounds, cleared with FNINIT) - candidate written with all four anchors verified, **not applied**: `build/patch_guest_fstsw_pe.py` - and now **compile-proved** too: `build/askJ_compile_check.py` copies the header, applies the four edits to the copy, and runs `cl /Zs` on a TU that actually CALLS `fr()`, `fstsw_top()` and reads `g->swx` (they are `static inline`, so a TU that never calls them proves nothing) - **control and patched both exit 0**, so the C is proven and what remains is only the judge id moving plus the cold `build/all64` rebuild. It moves the judge and needs the cold `build/all64` rebuild, like E and G. | **305 B** for this row; `build/fpu_controlfp_family.py` finds the CRT float-control shape in **exactly 2 rows** (1031de3a 305 B, 1031b269 163 B) and **no gold member** to control against. 1031b269 additionally fails the `--states` test (worklog 148), so it is not bookable by more states. **468 B, not a wide x87 hazard** | **worklog 146, 147, 148, 157 (retraction)** | **do not edit gold units for this** - the theory that justified it is dead; investigation cost only |
| **K** | **The tree carries FIVE duplicate `cow_adapter_<hex>` definitions and a real `link.exe` rejects them.** Entries `100dbeb0`, `100dbfe0`, `100dc1b0`, `1015ee40`, `102d9502` define their adapter twice: in the human unit the ledger and `runtime/cow/cow_wraps.c` name (`src/net`, `src/ui`, `src/geom`), **and** in a machine copy relift commit `278a7d059` wrote into `src/lifted` on 2026-12-04. I linked the two objects for real: `cow_102d9502_plane_from_three_points.obj : error LNK2005: cow_adapter_102d9502 already defined in cow_102d9502.obj`. `cow_build.sources_for()` compiles every `.c` under `src/` and its only collision guard is on identical BASENAMES, so it cannot see this; and the whole-image response files still on disk (`build/cowdiff/cowdiff_100d8520.rsp`, `cowdiff_10321740.rsp`) list **both** halves - neither has an `.exe`. **State it exactly: this is prospective, not present.** The whole-image outputs on disk predate the clash (`boot64.exe` 44.7 MB at 2026-12-04 07:16, `difftest.exe` and `boot.exe` with it; the copies were written at 19:11 and their objects entered `build/all64` at 2026-12-05 14:40), and the per-row grade path is unaffected - `build/grade_only.py 10003700` still returns `gold blocks=5/5 clean=100`, and re-touching `src/lifted/cow_102d9502.c` did not bring its object back, because the single-row path links a chunk while it is `cow_build._c_files()` (`USER_DIRS = ('src','layout')`) that pulls all of `src/` into the whole-image link. So the tree builds today and **the next whole-image build cannot** - which is why this is worth doing before the rebuild, not after. **Say which side to delete and I do it** - the machine copy, or the human unit plus its ledger row. Nothing else about them is worth arguing: deleting the machine copies books **0 B** (all five are `hand`, so proven_c never counted them), and I re-checked that grading does not need them (the chunk path re-grades 100dbeb0 `gold 20/20 clean=100` and 102d9502 `gold 70/70 clean=100` either way). | unblocks any whole-image build; 455 B of dead duplicate C | worklog 163, `build/dup_adapter_census.py` (21,429 .c scanned, exactly 5 clashes), `build/relift_overwrote_hand.py` (that commit flipped all five records `fail`->`gold` **on the machine copy's sha**), `build/remove_dup_adapters.py` (dry run, refuses without `--apply`, asserts the human file owns the symbol before touching anything) | low - but it deletes a tracked file, and one candidate side is your own unit, so it is your call. **Recurrence no longer needs you (worklog 178, commit ee61162e7): `lift.py --apply` now refuses to mint a second adapter for an entry somebody else owns - the door relift 278a7d059 actually came through, verified by lifting all 32 foreign-owned entries and creating zero duplicates - and `build_check.ps1` fails a boot64 build if one appears anyway (ask M). What is left of K is the five stale copies themselves: a cleanup that books 0 B (their rows are `hand`, so `proven_c` excludes them either way) whose only measured effect is that the next whole-image link succeeds. Delete the MACHINE copies - the ledger `file` column and `runtime/cow/cow_wraps.c` name the human files, and three of them (100dbeb0, 100dbfe0, 100dc1b0) are now proved gold on their own bytes (worklog 173).** |
| **L** | **Ask H is three decisions, and the sheet has been quoting it wrong.** `build/ask_H_split.py` on judge `bc154ee97832`: of the 970 hand rows that hold a `tier=gold` record, **952 rows / 3,428 B** have a machine unit on disk whose sha the record matches - and they are **943 rows / 2,804 B of `src/tables/cow_trivial_rows.def` shapes** (`status.py:813-823` is the repo's own ruling: `a <=8-byte entry is a compiler shape, not a function somebody wrote`, kept out of `done` because `counting those as converted claimed 948 functions when 5 had been read`), + the 5 duplicate adapters above (455 B, ask K) + the 4 proved no-owner rows (169 B). The other **18 rows are named human units and NOT ONE of them has a verdict for the file on disk** - `build/verify_ask_H.py` says `gold+sha=True` for **0 of 32**, so the hand bucket is stale bookkeeping, not free gold, and re-grading it is CPU you have not authorized. | taking the tabled shapes out of the **denominator** moves 99.2742% -> **99.3629%** (+0.0887 pp) for zero new proof; counting them as gold instead gives 99.3634% | worklog 163, `build/ask_H_split.py`, `build/hand_split.py`, `build/hand_lists.py` (the 9 rows / 947 B with no record at all are listed by name with their ledger notes) | none to run; but it changes what the percentage *means*, so I will not move the denominator or re-grade the hand lane without you |

### Ask S - reset the shim's per-state globals (**190 B measured gold in a scratch relink, three runs each** - worklog 303-305: `10320a3b` 4/4, `10319fc8` 33/33, `1031b616` 31/31, the last two closed by entry-only block-start states). Exposure measured at 1 gold row / 17 B direct + `10316696` 217 B indirect = 0.0075%, and both re-run under the fix with identical verdicts - **mechanism proven, fix tested, worklog 296-303**

This one is new, and it is the best ratio on the sheet. Reading a single 13 B parked row
(`10320a3b`, `push [0x109b28c8] / call [SetUnhandledExceptionFilter] / ret`) to find out why it disagreed on
`eax` led to this.

It is also the only ask here whose mechanism has been **proven** rather than attributed (worklog 296-300): the three imports are
named off the image (`0x103290cc` TlsAlloc, `0x103290bc` HeapCreate, `0x103292cc` SetUnhandledExceptionFilter); each global has
one reader, its own handler; **one state is enough** to reproduce the disagreement (`build/s_leaktest.py`), so the leak is
the between-sides `snap_restore()` at `cowdiff.c:3743` that promises "the same starting world, not the next one"; and
side A and side B have the **same number of call sites** to each slot (`build/s_callsites.py`), which kills the only
competing explanation - a unit that calls the import twice:

    runtime/portable/k32.c:615  static uint32_t g_top_filter;
    runtime/portable/k32.c:616  static void sh_SetUnhandledExceptionFilter(Guest* g)
                                    { uint32_t old = g_top_filter; g_top_filter = ARG(0); RET(old, 1); }

`build/shim_state_audit.py` grepped every mutable static in the shim layer and found three that a fuzzed
call writes and **nothing ever resets**:

| global | written by | why a row can never agree |
|---|---|---|
| `g_next_heap` | `sh_HeapCreate` | a bump pointer - the address handed back depends on how many `HeapCreate`s ran earlier, so side A and side B get different values for the same state |
| `g_tls_used` | set in `sh_TlsAlloc` (`k32.c:273`), cleared in `sh_TlsFree` (`:279`) | the index it hands out is the first free bit, so side B inherits whatever side A allocated. **One state is enough** (`build/s_leaktest.py`: the same `00000001/00000002` at `--states 1`, `2` and the stored 2,000-state verdict), so the leak is the between-sides `snap_restore()` at `cowdiff.c:3743` - not 2,000 rounds of drift |
| `g_top_filter` | `sh_SetUnhandledExceptionFilter` | returns the PREVIOUS value, so the answer is a function of execution history, not of the state |

This is not a theory fitted to one row. It is the exact signature of the three rows the parked lane refused
today, and it explains why they were labelled at all:

| row | B | what the judge printed |
|---|---|---|
| `1031b616` | 93 | `noisy / memory` - image store **A:000a2000 vs B:000a3000** - the two sides differ by an allocator step, which is `g_next_heap` moving between them |
| `10319fc8` | 84 | `noisy / memory` - **A:00000001 vs B:00000002**, the same shape |
| `10320a3b` | 13 | `noisy / eax` - `clean=11`, then **A:103209e4 vs B:00000000** - `g_top_filter` returning what the other side just stored |

**Exposure, priced from the image** (`build/ask_s_exposure.py`: streams 167.3 MB of side A, 21,891 function
bodies, and refuses its own numbers unless a control reproduces the 78 gold wait-slot rows
`build/blast_radius.py` measured - it reproduces 78 exactly). The slot map comes from
`tools/cow/iat_slot.py --dump`, which had to be **fixed** to get it: the dump walked only the PE import
directory, whose name RVAs are junk on this unpacked image, so it printed 1,582 lines of `?!?` and could be
read as 'this image imports nothing'. It now reads each slot's own hint/name record too and prints its
population (904 slots named: 641 from the directory, 263 from slot contents).

Counting by **call site** gives 7 gold rows / 1,102 B, but a row is only at risk if its **answer** depends
on one of the three globals, and reading the handlers retires most of that:

| API | slot | gold rows | does its answer read an unrest global? |
|---|---|---|---|
| `HeapCreate` | 0x103290bc | 0 | yes - returns `g_next_heap` and bumps it |
| `TlsAlloc` | 0x103290cc | 0 | yes - returns the first free bit of `g_tls_used` |
| `SetUnhandledExceptionFilter` | 0x103292cc | 1 | yes - returns the previous `g_top_filter` |
| `TlsFree` | 0x103290c8 | 1 (30 B) | no - `RET(1,1)`, it only writes the global (and no gold row calls `TlsAlloc`, so the write can never come back to change an answer) |
| `HeapDestroy` | 0x10329178 | 2 (634 B) | no - `RET(1,1)`, touches nothing |
| `TlsGetValue` / `TlsSetValue` | 0x10329278 / 0x1032927c | 3 (421 B) | no - `gt_self()->tls[i]`, which cowdiff ALREADY saves and restores (`cowdiff.c:2061`, `:2074`) - checked, not assumed: it is not a leak, so `10315ce7` 167 B is not explained by it and stays X-class |

**So ask S costs 1 gold row / 17 B and books 190 B** (`1031b616` 93 B via `HeapCreate`, `10319fc8` 84 B via
`TlsAlloc`, `10320a3b` 13 B via `SetUnhandledExceptionFilter`). The over-count and the under-count are the
same failure in opposite directions - both come from counting call sites instead of reading what the handler
actually returns.

**Reinstated 2026-12-04 (worklog 296) after a downgrade of mine that was wrong.** A later section read the
three rows' `afault=0` and concluded that unrestored state could not be the blocker, because nothing faults.
That was a non sequitur: a leaked counter produces the wrong *value*, not a fault, and all three verdicts
read `fault 0/0` with a `store=value` / `reg=eax` disagreement. `afault=0` is not evidence against this ask,
it is what this bug looks like. Three confirmations, all by reading (worklog 296):

- the slot names, off the image with `tools/cow/iat_slot.py`: `0x103290cc -> TlsAlloc`,
  `0x103290bc -> HeapCreate`, `0x103292cc -> SetUnhandledExceptionFilter`. Not one is indexed by the PE
  import directory - which is why an earlier pass called them unknown and priced them as if unexplained.
- `git grep 'g_next_heap\|g_tls_used\|g_top_filter' -- runtime/` hits **only** their definitions and their
  own handlers. No save, no restore, anywhere in the runtime - while `snap_save`/`snap_restore` does put back
  `gwin`, `kobj`, `g_named` and the TLS *slots*. The slots are restored and the bitmap that hands them out is
  not: an oversight, not a decision.
- the harness states its own contract at `cowdiff.c:3743-3746`: `snap_restore()` runs **between** side A and
  side B, under "the same starting world, not the next one". These three globals are the only thing that
  breaks it - so `noisy`, *the harness disagrees with itself*, is not a mystery about these rows, it is this
  bug's name. The park list blamed the harness, and the park list was right.

The arithmetic closes it, quoted unedited from the stored verdicts: `@103d0900 00000001/00000002` is one
`TlsAlloc` step; `@109f8404 000a2000/000a3000` is exactly the `g_next_heap += 0x1000u` of `k32.c:208`; and
`reg=eax 103209e4/00000000` returns the filter that the **adjacent gold row** `10320a2a` installs two bytes
earlier (`push 0x103209e4 / call [0x103292cc] / mov [0x109b28c8], eax`).

Blast radius re-measured against this HEAD by `build/s_blast.py`, which derives gold two independent ways and
refuses unless they agree (20,986 both). **Four rows in the entire tree reference any of the three imports**
- the three not-gold ones above, plus `10320a2a` (17 B, gold, `blocks=5/5 clean=100`), whose agreement
survives the fix because both sides then see the state's baseline. That is the DIRECT exposure, and it is not
the whole of it: a gold row that *calls* one of the four inherits the changed shim answer without ever naming
the import, so the probe also walks the call graph - `10316696` (217 B, gold) calls both `10319fc8` and
`1031b616`. **Total measured exposure: 2 gold rows / 234 B of 3,124,088 B proven = 0.0075%**, against 190 B
booked. Compare ask J at 3.1% (658 rows) and ask D at 0.372% (78 rows): this is roughly 50x cheaper than the
next cheapest, and it is the only ask here with a mechanism proven three ways rather than attributed. This is the only ask on the sheet with a *proven* mechanism rather
than an attribution, and it is the one to land first.

Compare that with ask J: 468 B for 658 gold rows. Ask S is **190 B for at most 1-2**, and it is a
correctness fix to the harness rather than a new answer to the game - a fuzzed call should not be able to
mutate state that outlives the state. If any hashed change earns a place at the front of the batch, it is
this one. Note that the 190 B is currently billed inside ask X's 2,258 B, so landing S moves bytes between
columns; the total does not grow.

**Ask S is not one ask among many - it is the entire remaining gap in the harness's own world-save.** That
is what makes it cheap. `cowdiff.c:2056` already has the mechanism (`snap_save` / `snap_restore`, under the
comment "THE WORLD FIX (2026-11-12)"): `gwin_cow_save()` for the allocator, `k_cow_save()` for the handle
table, `k32_cow_save()` for the named-object table, and a `memcpy` of `gt_self()->tls` - all put back between
side A and side B and between all 2,000 states. Anything a fuzzed call mutates *outside* that list is
execution history, and two sides can never agree on history. `build/world_save_audit.py` now asks exactly
that question against the **real judge link line** (`build/lift/lift_c000.rsp` - 80 objects, of which 19 are
`runtime/portable` sources in a verdict), not a hand-written file list like my first audit used. Of the 11
run-mutable globals it found across those 19 files, every one is harness init state (`gamecore_register`,
`ole_register_class`, `vfs_mount`, and the host-side `gamecore_set_session` / `gamecore_set_lobby` setters,
which have no shim-table entry and so are not guest-reachable) **except the three in k32.c**. There is
nothing else of this class left to find.

Two things follow. The change itself is small and unoriginal in the best way - three more names in a pattern
the tree already uses three times, in the file that already owns two of them. And whoever lands it must
restore the three names inside `k32_cow_save` / `k32_cow_restore`, so all of k32's world returns in one
step with the `gwin`, `kobj` and `g_named` restores that already run in `snap_save`/`snap_restore`.
**Worklog 297 deleted the risk this paragraph used to carry.** It said `g_next_heap` had to agree with the
page tracker or a reset heap pointer would hand out pages the allocator believed were still live. It does
not: `k32.c:201` - *handles are small unmapped addresses* - and no handler dereferences one. `sh_HeapAlloc`
takes its size from `ARG(2)` and ignores the handle in `ARG(0)`; the allocation is `gheap_alloc`, which is
gwin, and gwin is snapshotted already. `git grep 'g_next_heap\|g_tls_used\|g_top_filter' -- runtime/`
returns nine lines, and every one is a definition or the handler that owns it, so each global has exactly
one guest-visible observable: the value its shim returns. Restoring them cannot change anything except
whether the two sides see the same world. There is no interaction left to watch for in the diff - which is
why this ask, at 190 B booked against 17 B of gold exposure, is the cheapest yes on the sheet.

**And a hashed landing buys more than its own rows (worklog 301).** Landing ask S edits a hashed file, so
`judge_id` moves - and `conveyor.park_holds` (`:497-504`) releases a park the moment the judge part of its key
differs. That includes the reasons `PROMPT_INDEPENDENT` (`:488`) keeps locked against every prompt bump:
`no clean state` and `noisy`. So one judge change releases **all 1,756 parked rows**, among them the
`parked (no unit)` bucket of **38 functions / 13,050 B - 78% of the remaining 16,678 B gap** - which no prompt
version will ever retry on its own. Two consequences to weigh, both of them the user's call:

- the ask S decision is really **"190 B of proven booking + the release of the largest bucket"** against
  2 gold rows / 234 B of exposure and one re-grade; and
- releasing the parks only matters if someone then **starts the cycle** (ask A and the model lane), which the
  conveyor does not do by itself and this session has not done at all. An unlocked park list with no cycle
  running books nothing.

**Measured, not argued (worklog 303).** The fix was built into a scratch exe - `k32.obj`/`k32_io.obj` recompiled
from copies in `build/askS/portable`, everything else the production objects, nothing hashed touched - and run
against its own unpatched control with identical argv, states and seed. Tiers are `judge2.tier`'s, not my
reading of a PASS string. On units relifted from `rise.py` at HEAD (`build/rise_D`):

    10320a3b   fail -> GOLD      blocks=4/4    clean=100
    10319fc8   fail -> silver    blocks=30/33  clean=2005
    1031b616   fail -> weak      blocks=20/31  clean=2005

and on the two gold rows this ask touches, run against the committed `src/lifted` units:

    10320a2a   PASS blocks=5/5   clean=100   ->  identical patched
    10316696   PASS blocks=58/58 clean=285   ->  identical patched

So the landing is **1 row of gold now, ~177 B promoted out of `noisy`/`fail` into the state lane** (both
remaining rows are clean on all 2,005 states and short only on coverage - and `10319fc8` already reached 32/35
in a seeded December pass), with **zero measured regression**. Two caveats that keep this from being read too
wide. The first test was thrown out and redone: it linked units from `build/rise_C`, the tree relifted under the
*withdrawn* COW_RET patch, so the booking could not have been attributed to the shim fix - `build/askS_test2.py`
now refuses if a unit is byte-identical to that tree. And nothing is **booked**: these are scratch verdicts on
scratch units, the three rows still have no unit in `src/lifted`, and installing them is a later supervised step
through `lift_proof`, not a file copy.

**Closed in worklog 305 - all three rows are measured gold, and the 190 B is the number, not the promise.** The
two coverage-short rows went to full parity on **entry-only** block-start states - `{"entry": "0x1031a018"}` for
`10319fc8` (33/33) and six starts for `1031b616` (31/31, the failure tail plus the five block heads of the
HeapCreate success chain). No memory pins, no register pins, no stubs: the unit's `cow_entry_fix` case rebases
both sides onto the same frame, so `pop esi` reads the word side B reads and `ret` pops the return address
`entry_arm` planted at the entry. Each row was confirmed **gold on three independent runs** of the same
configuration, with the shim object hashes re-checked against production before every pass.

    row         blocks    pinned states   tier x3
    10320a3b    4/4       0               gold / gold / gold
    10319fc8    33/33     1               gold / gold / gold
    1031b616    31/31     6               gold / gold / gold

Two gotchas that each looked like a result while they were wrong, because they are the two ways a pin dies
quietly: `--pin-entry` requires the `0x` (`cowdiff.c:354`) - without it the harness fails the row with `its
pinned states do not parse`, which is the loud case, and the silent case is a dropped state graded as fuzz, so
the probe runs a second pass with `COWDIFF_PINS=1` purely to count `PINSTATE` lines. And seeds are **compiled
into the chunk** (`lift_proof.py:281`), so the seed file must exist when the chunk is rendered.

What is in hand for the landing, all of it in `build/` and none of it installed: the three units in
`build/rise_D` (relifted from `rise.py` at HEAD, unmodified) and the two seed files in `build/askS_seeds/`. A
landing that does not put those through the supervised path books nothing - the fix alone moves the rows from
fail to silver/weak.

So ask S is no longer "proven mechanism, likely payout". It is **190 B demonstrated end to end before a hashed
file is touched**, at 2 gold rows / 234 B of exposure (both re-run under the fix with identical verdicts) - and
the re-grade it forces is also what releases the 1,756 parks, including the 13,050 B no-unit bucket.

### Ask T - declare a fragment's parent words (`frame_bias`) per row: **NOT refuted after all, and NOT a rule - worklog 387 measures one row that moves (285 B) and two that are HURT by it**

This is the one the last ten sections dug up, and it is a different kind of ask from the others: the game's code
is not wrong, the fuzz is not wrong, and the unit is not wrong. A **declaration** is.

`10128507` (285 B) does this, read off the image:

    10128507  push ebx / push esi / push edi                  (3 pushes)
    ...
    10128619  pop edi / pop esi / pop ebx / pop ebp           (4 pops)
    10128623  ret            (c3, bare - purges nothing)

Three pushes, four pops. The entry cannot be a whole function: its parent pushed `ebp` and the function table
split it, so this address is entered mid-frame - which is exactly what judge 19's `frame_bias` exists to say.
With a bare `ret` and one parent word the correct return is `sp0 + 8`, and that is precisely what the harness
observes. `judge2.callee_purge` returns 0 (correct - every return is `c3`), so judge 15's test at
`cowdiff.c:3935` demands `sp0 + 4`, and every state of the row is sentenced as "the original broke its own
frame" while the original is behaving exactly as its instructions say.

`judge2.frame_bias(index, '10128507')` returns **0**. Its own docstring describes this failure mode - *"judge 15
then calls every state a broken frame and the fragment can never be judged"* - and its rule (the parent words
must be the same on every path that reaches a `ret` with esp known) gives up at the row's table jump
`jmp dword ptr [edx*4 + 0x10128624]`. So the analysis abstains, the declaration comes out 0, and the row is
unjudgeable by construction.

**And the same one line costs the row its coverage too.** `cowdiff.c:4056-4082` gives a state coverage credit
only if it is `clean`, or via `crash_cov` (judge 14's same-crash credit). The judge-15 branch at `:3935` sets
neither, so its sites are rolled back by `cov_restore()` - *"reached, but not in a state that verified
anything"*. One wrong number therefore denies both halves of the gold door at once, which is why this row has
sat in X since worklog 149 without ever being a unit problem.

| fact | value |
|---|---|
| rows | **only `10317730` (31 B) can be booked today** - it has a unit and traces `A clean` with both sides agreeing. `10128507` (285 B), `101c2ef9` (209 B) and `1031b22b` (42 B) have **no unit in `src/lifted`** (verified `build/x_triage.py`), so they need the model lane as well as this fix - gold is a comparison and there is no side B to compare against |
| bytes | **31 B** on this decision alone. The 567 B figure I published in section 252 was the four rows' sizes summed without checking for a unit, an 18x overstatement, and it is withdrawn here: 31 B bookable + 536 B that is ask T *and* ask A |
| file to change | `tools/cow/judge2.py` (`frame_bias` / `_flow`) - **hashed**, one of the fifteen |
| cost of landing | a judge-id move: all 21,408 stored gold records re-graded |
| demonstrated? | the mechanism, yes (image disassembly + judge source + per-state traces). Gold, **no**: the payoff is what the mechanism implies, not what has been measured |

**Measured 2026-12-09 on `101c2ef9` (209 B), so this cell stops being a guess.** It has the same parent-shape as
`10128507` - `push ebx/esi/edi` against `pop edi/esi/ebx/ebp` plus `add esp,0x4c4`, i.e. a 305-word parent frame -
and it *is* liftable (`rise.py --entries 101c2ef9` lifts it), so the table entry above is out of date on that
point. But forcing `frame_bias` for it changes nothing: with the value pinned at 0, 1, 305 and 306 the row is
`fail / no clean state`, `clean=0`, `afault=2000` every time (`build/wd_t_probe.py`, which monkeypatches
`frame_bias` and never writes `judge2.py`). The reason is one layer down, and a trace of side A shows it: the row
is a `FindNextFileA` scan over a 0xa0-entry table whose `this` object arrives in **`ebp`**, a register it never
sets, and it tail-calls a three-level object walk (`0x101c33f0 -> 0x1019fab0 -> 0x101a0970 -> 0x101b9530`) that
ends by calling an import the row itself does not list. Naming the two imports it does call, the CRT class table
at `[0x103d0030]`, `[0x103d023c]` and the frame words carrying it from the first instruction all the way to
`call 0x101c33f0` is enough to show what is left - and not enough to finish it.
**So this row is not an Ask T row.** It is T *plus* a named object graph *plus* the answerable-callee question,
and T alone should not be billed for its 209 B. (`build/mk_101c2ef9.py` holds the states; the seed is not in
`cow/seeds` because it does not raise the tier.)

`10317730` is the fourth row and the cleanest proof of the mechanism: it has a real unit in `src/lifted`, it is straight-line (no table jump, so the abstention is not conservatism about control flow - `frame_bias` returns 0 for it simply because the entry has no parent), both sides agree on esp and eax, and the only thing between it and a compared state is the aframe rule. It is 31 bytes, which is also what a row costs to be wrong about.

Before this one is worth a rebuild, the rows need one more thing I have not shown: that some state actually
reaches all of their sites once the frame rule stops erasing them. The pins themselves are fine - proven two ways
this session, `--pin-args` by the function's return value and `--pin-mem` by laying a leading `00` that makes the
scan stop - but coverage from a judge-15-sentenced state is rolled back, so the proof cannot be produced without
the change. That is what makes it a decision rather than a task.

**Measured 2026-12-08 (worklog 387), and it reverses the REFUTED label this heading carried since worklog 350.**
Driving `lift_proof` with `judge2.frame_bias` monkeypatched for one entry (`build/wd_t_probe.py`; hashed file
untouched, nothing booked from it):

| row | B | bias=0 | bias=1 | verdict on the declaration |
| --- | --- | --- | --- | --- |
| `10128507` | 285 | 73/98, samecrash 1268, brokeframe **613** | 77/98, **1965**, **26** | **right** |
| `1000d400` | 504 | 29/170, **clean 1430**, brokeframe 0 | 10/170, **clean 0**, **1264** | **harmful** |
| `101c2ef9` | 209 | 43/70, 1853, 147 | 43/70, 1712, **288** | **harmful** |
| `1031b22b` | 42 | 0/17, 0, 2000 | identical | inert |
| `1031ae50` | 47 | 5/16, 1080, 913 | 5/16, 1079, 921 | inert |

Three consequences, all of which the sheet should carry so nobody re-litigates them: the mechanism is real (one
row moves decisively, and its ten seed states go `brokeframe 10 -> 0`); a **blanket** declaration is not inert but
*damaging* - it would take a weak row with 1430 clean states to `clean=0`; and the flow-wide push/pop census that
tries to price it is **wrong** - it named both harmed rows as candidates and flags `margin=1` in 931 gold units,
so its own control disqualifies it. The criterion has to be the prologue-vs-epilogue arithmetic with the
instruction addresses quoted in the row's evidence, one row at a time. `10128507` still needs states that let the
original *complete* (`clean=0` at bias=1, so this is ask T **and** authoring), which is why the number is "285 B
behind it" rather than "285 B ready".


### Ask U - exempt a provably-dead instruction site from the coverage denominator (**175 B: `100dbf20` - DECLINE AS PRICED: it is not a tweak, it is a new analysis; worklog 326 opened it, 329 withdrew the "derived rule" framing, 348 priced the real cost**)

Gold is `judge == 2 and clean >= GOLD_CLEAN and cov[0] == cov[1]` (judge2.py:1219). The denominator counts every
site the instrumented body carries **except** the ones `judge2.dead_sites` recognises - and that mechanism already
exists with exactly the right rule: *"They are not sites: no state can reach them, and a unit is not kept from gold
by them"* (cowdiff.py:111-112). It currently proves several shapes (behind a call that never returns, a read
through null, behind `esp` tested for null, in a switch). This is one more proof shape, not a new idea.

`100dbf20` (175 B, hand unit at `src/net/cow_100dbf20_net_clock_advance_ms.c`) sits at **`blocks=61/64`,
`clean=1299`** - it clears the clean floor thirteen times over and needs three sites. Those three are unreachable
by construction, and the reason was recorded long before I looked at it (`cow/unreached/100dbf20.txt`, with
mutation evidence M4/M5 and seeds states 3/4/5 proving both caps). Independently re-derived from the disassembly:

    100dbf54  cmp eax, 0x14 / jle 100dbf92      ; entering the clamp REQUIRES eax >= 21
    100dbf5d  jge 100dbf75                      ; negative arm
    100dbf64  mov ecx, 0xffffffec               ;   clamped to -20 ... so ecx >= -20 always
    100dbf6b  neg esi                           ;   esi = -eax <= -21
    100dbf6d  cmp ecx, esi / jge 100dbf85       ;   -20 > -21 >= esi  -> ALWAYS taken
    100dbf71  mov ecx, esi                      ; <-- unreachable
    100dbf73  jmp 100dbf85                      ; <-- unreachable (tail of that pair)
    100dbf7a  mov ecx, 0x14                     ; positive arm clamped to +20 ... so ecx <= 20 always
    100dbf7f  cmp ecx, eax / jle 100dbf85       ;   20 < 21 <= eax    -> ALWAYS taken
    100dbf83  mov ecx, eax                      ; <-- unreachable

The entry guard is stricter than the clamp it protects, so both "widen the movement" arms are dead. The unit models
all three faithfully (its own comments name them), so this is not a unit bug - it is the denominator.

**What I need:** agreement to extend `judge2.dead_sites` (a **hashed** file - `judge_id` moves, re-grade is yours)
so a site is exempt when a code proof shows a guard makes it unreachable. `cow/unreached/<entry>.txt` already
carries the human-readable proof, so the honest options are (a) teach `dead_sites` to consume an audited
declaration rather than only its own derivations, or (b) add this one proof shape. (a) is the better design - the
evidence is already written, and a required `# reason:` plus mutation records makes a false claim expensive.

**Price, stated honestly: 175 B, one row.** `build/dead_price_326.py` scanned the whole not-gold population:
`cow/unreached/` holds three records and only this one belongs to a not-gold row. So this ask does **not** gate
100% gold and must not be presented as if it did - the other 16,285 B of the gap is the cycle's work and the
other hashed asks. (The figure here used to read 13,492 B reachable today from worklog 325; that was wrong and
worklog 327 replaced it - calling the real picker, `aim.candidates`, selects **2,275 B**, because `park_holds`
only says whether a park blocks a row, never whether the model line is built to ask for it.) I am logging it
because it is the only thing standing
between `100dbf20` and gold, not because it is large.

### Ask V - model EFLAGS bit 21 (the ID flag) and the real extended-leaf answer (**DECLINE as a standalone - net-negative on its own; it is only ever a package** - worklog 330 sized it, worklog 331 settled it by reading the two gold units)

Two rows are kept from gold by what the guest model *claims about its own CPU*, not by anything a state can
supply:

- `1000d400` (**504 B**) opens with the canonical CPUID-availability probe - `pushfd / pop eax /
  xor eax,0x200000 / push eax / popfd / pushfd / pop eax / cmp eax,ebx`. `recomp/x86c.py:461-466` translates
  `pushfd` from `cf|pf|af|zf|sf|df|of` and `popfd` restores exactly those seven, so **bit 21 does not exist**.
  The read-back always equals the original, the `je` always fires, every state takes the tail at `0x1000d5f1`,
  and 141 of 170 sites never run. A Pentium III has a writable ID flag.
- `102e74df` (**56 B**) is `cpuid leaf 0x80000000 / cmp eax,0x80000001 / jb`. On every host but `_M_IX86`
  - x64 and arm64, what the judge and product build on - `runtime/runtime.c:213` answers leaf `0x80000000`
  with `g->eax = 0x80000000`, comment *no extended leaves*, so the `jb` fires in every state. Its six
  unreached sites are exactly the leaf-supported arm. The repo's own census, `tools/cow/cow_cpuid_class.py`,
  says 560 B across 2 rows.

**The cost, because this is not a free ask.** Measured from real guest instructions (capstone over
`generated/FFXiMain.unpacked.dll`, all 21,038 functions, and the scan refuses to tally unless it sees
`1000d400`'s own `pushfd` and `xor eax,0x200000`):

    GOLD units executing pushfd/popfd      : 3   (1006cce0, 100d9920, 102f5979)
    GOLD units with the ID-probe signature : 2   (1006cce0 343 B, 102f5979 50 B)

Those two are gold *today* while the probe answers "CPUID is not supported". Honour bit 21 and they take the
arm they have never been graded on. So the ledger is **up to +560 B against 393 B of gold at risk**, and this
must be decided as a re-grade of those rows, not as a patch to keep.

**Half the fix is not hashed, and landing only the hashed half will mislead you.** `1000d400`'s unit header
says *There is no helper available in this unit to re-enter the guest CPUID model* and it calls `rt_cpuid`
zero times - it fakes the result. `rt_cpuid` **is** callable (`runtime/guest.h:171`; `102e74df` calls it
twice), so that is a draft-station mistake. The 504 B needs the ID flag modelled **and** a rewritten unit.

Files: `recomp/x86c.py`, `runtime/runtime.c` (both hashed - judge id moves, all stored verdicts orphan). Gate:
re-judge installed gold byte-identical, then the mutation suite.

**VERDICT (worklog 331, from reading rather than a build): the 393 B is not "at risk", it is certain.** Both
gold ID-probe units model the probe *arithmetically*: `cow_1006cce0.c:83-101` and `cow_102f5979.c:39-56` rebuild
the second `pushfd` word as `t3 = (t1 & 1u) | 2u | (t1 >> 2u & 1u) << 2u | ...` through exactly the seven bits
`x86c.py:461-466` round-trips, so `t3 == t1` is an **identity in side B** and the "CPUID supported" arm is
unreachable by construction - in `102f5979` the entire leaf-1 MMX payload sits inside that arm. Since
`pushfd`/`popfd` are side-A translation only, honouring bit 21 makes side A take an arm side B can never take:
registers differ on every state and both rows drop out of gold.

| as a bare hashed change | B |
|---|---|
| `1006cce0` + `102f5979` lost | **-393 certain** |
| `102e74df`, only if `runtime.c` leaf `0x80000000` is fixed too | +56 |
| `1000d400`, only if its unit is re-drafted to call `rt_cpuid` | +504 conditional |

**So: decline it standalone, or take it as a package** - ID flag modelled, extended leaves answered, and
`1006cce0` + `102f5979` + `1000d400` re-drafted against the new machine in one supervised re-grade. Landing the
hashed half alone trades 393 proven bytes for a row that still cannot gold.

**And decide one thing on its own merits, because it is bigger than gold:** `1000d400` is the game's own CPU
feature detector, and the portable CPU model tells it permanently that *this CPU does not support CPUID*, so in
the recompiled product the game never takes its CPUID-derived feature path. A Pentium III does support CPUID.
That is a question about what we claim the guest CPU is, independent of coverage.

### Ask W - raise `_after_null_read`'s first-page threshold to the harness's own `LOW_RESERVED` (**RESOLVED 2026-12-08: `100e5fc0` is gold `blocks=8/8 clean=100` on the board under judge `1650084a7206`, and `judge2.py` was never edited - the threshold change is no longer needed. 0 B pending; do not move a hashed file for it.**)

`100e5fc0` (44 B, weak, `blocks 8/12`, `clean=1329`, `asym=0`, **no seed**) is proven right about everything it
can run. Its four missing sites sit behind:

    100e5fc0  mov ecx, [0x104dfd98] / xor eax, eax / cmp ecx, eax / jne 0x100e5fe9
    100e5fcc  mov byte ptr [0x2cf48], al     <-- absolute write to 184,136
    100e5fd1..100e5fe3  three more, two of them through the just-proved-null ecx

`runtime/portable/gwin.c:14` is `#define LOW_RESERVED 0x00100000u /* never handed out: null pointer region */`
and gwin.c:50 reserves every granule below it at startup, so that write **faults in every state that ever
existed** - and the judge credits a site only in a clean state.

`judge2._after_null_read` already exempts exactly this shape (*"an access to a fixed address in the first page
(judge 19)... it faults on every path"*), but its test is `int(disp) >= 0x1000 -> skip`. The rule's threshold is
a page; the guarantee behind it is a megabyte.

Priced by `build/lowabs_class_333.py`, which refuses to tally unless it detects `100e5fc0` itself:

    control - absolute access < 0x1000            : 0 functions   <- the current rule catches NOTHING here
    absolute access in [0x1000, LOW_RESERVED)     : 3 functions   2 gold, 1 not-gold (44 B)

The **control being zero** is the interesting half: this compiler does not put statics in page zero, it puts
them at low data addresses like `0x2cf48`, so judge 19's rule is dead weight as written and misses the shape it
was built for. And the class contains two **gold** units with the identical access - `100e61a0`, `100f0070`
(19 B each), same probe ending `mov byte ptr [0x2cf53], 0 / ret`, where the faulting write is the last
instruction so nothing follows it and no coverage is asked. `100e5fc0` is that same shape with four
instructions after the fault. Same signature, proven rows, gold today.

The change can only ever **remove** sites from a denominator, so it cannot turn a proven row non-gold. The risk
is the mirror one - exempting something genuinely reachable and letting a wrong unit pass - which is why the
threshold must be gwin's own `LOW_RESERVED`, a region the harness promises never to hand out, and not a number
I chose. File: `tools/cow/judge2.py` (hashed - judge id moves, all stored verdicts orphan). Gate: re-judge
installed gold byte-identical, then the mutation suite.

### Ask X - let judge 20 conclude on a fragment that leaves by a call into bytes no entry owns (**190 B, every other clause of the door measured satisfied TODAY: `10326e60` 89 + `1032708c` 89 + `10316dae` 12**)

This is not a row that needs better states. All three are already lifted in scratch (`build/rise_pk4`, with the
bridge headers, so they grade) and already satisfy **four of the five clauses** of the existing judge-20 gold
door:

| row | B | coverage | clean | samecrash | states | `noreturn()` |
| --- | --- | --- | --- | --- | --- | --- |
| `10326e60` | 89 | **28/28** | 0 | **2000** | 2000 | **False** |
| `1032708c` | 89 | **28/28** | 0 | **2000** | 2000 | **False** |
| `10316dae` | 12 | **10/10** | 0 | **2000** | 2000 | **False** |

**Measured sweep 2026-12-09 (`build/wd_ask_x_rows.py`), because `noreturn()` alone cannot price this ask.**
`noreturn` returns one boolean and three histories produce `False` - the walk finished and saw a `ret`, the
walk gave up (returns `None`), or the entry is not in the flow at all. Only the **second** is what this rule
covers, so the ask was swept over every not-gold row by `_walk` directly:

| row | B | the walk | door clauses measured today |
| --- | --- | --- | --- |
| `10326e60` | 89 | **abandoned** | **satisfied** - 28/28, samecrash 2000/2000 |
| `1032708c` | 89 | **abandoned** | **satisfied** - 28/28, samecrash 2000/2000 |
| `10316dae` | 12 | **abandoned** | **satisfied** - 10/10, samecrash 2000/2000 |
| `10317251` | 23 | **abandoned** | coverage 5/9 - needs states too, so **not** buyable by this ask alone |
| `10315136` | 11 | **abandoned** | coverage 4/4, samecrash 2117/2120 under the candidate states - the run stops at the 100th same-crash, so it books **only if those states ship** (`build/mk_crt_term_family.py`) |
| `10315da2` | 11 | **abandoned** | the same, at 2108/2120 |

**So the honest number is 190 B certain, +22 B conditional on a seed, +23 B that also needs coverage.**
And one correction, mine, from section 400 of the worklog, which listed `1020f210` (17 B) under this ask:
it does not belong here. Its `_walk` **completed and saw a return** (`reached=5 returns=True`, furthest site
`1020f21c: jmp 0x1020ee70`), so concluding "never returns" there would be wrong on the merits, not merely
unmeasured. Four further rows (`102bcb20`, `102ef234`, `102dbb3e`, `102dc580`) are already declared
never-returning by the walk and are held by coverage or a disagreeing state, not by this ask.

`samecrash == states` on all 2000 states means the harness already agrees that both sides stop identically,
everywhere - which is the expensive half of the door and the half that cannot be faked. The only field missing is
the declared one (`noret`), and it is produced by `judge2.noreturn`, in a hashed file
(`lift_proof.py:372` -> `CowBatchRow.noret`, documented at `cowdiff_batch.h:77-83`).

**Why it says False is not what the ask sheet has been assuming.** `noreturn` returns False both when the walk
finds a `ret` and when the walk gives up. It is *not* finding a return: for all three rows there is **no `ret`
anywhere in the body**, and `build/wd_walk_none.py` shows `_walk -> None` - the reader ABANDONED. The abandon is
this clause of `judge2._walk`:

    if nxt is None:
        # the body ends in the middle of a path: it runs on into the code after it (a fragment the
        # disassembler cut off - 0x10312ce9 is two instructions of _CIpow), so nothing is known
        return None

The two 89 B rows are the same VC6 shape, ending `... / push 0x1034ca68 / push eax / mov [ebp-0x3c], ... /
call 0x10315aae` as the **last** site of the body. That callee does return (`10315ae5: ret 8`), so control comes
back to `0x10326eb9` / `0x103270e5` - and I checked those addresses against the ledger: **neither is claimed by
any entry**. The fragment does not run on into another function; it runs on into bytes the project has decided
are not code, which is precisely why both sides stop there on all 2000 states. `10316dae` is 12 bytes
(`push ebp / mov ebp,esp / sub esp,0 / push eax,edx,ebx,esi,edi / int3`) whose body's last site is the
breakpoint; `_unimpl` deliberately excludes the breakpoint (`_W_UNIMPL` needs `int 3` with a space and the
exclusion list is `("int 3","int 0x3")`, while the body renders `int3`), so it too falls into the abandon.

**The rule I would land, and why it is narrow.** Conclude "never returns" for a row whose body contains no `ret`
in its own range, whose last site is a call (direct or via a slot) **or a trap**, and whose fall-through address
after that call is not claimed by any ledger entry. The owner test is what makes it safe: the case the abandon
clause was written for - `10312ce9`, two instructions of `_CIpow` - **is** a ledger entry whose continuation is
real code, so it keeps returning `None` and nothing about it changes. The rule can only ever *add* a row to the
door, and the door still demands complete coverage and `samecrash == states >= 100`, so a wrong call cannot book a
row that disagrees with itself.

**Its real scope, measured over every not-gold row** (`build/wd_price_askX.py`, which requires no `ret` in the
body, an abandoned walk, a call/trap tail, and an unowned continuation - and explicitly excludes rows the
classifier is right about):

    10326e60  89 B  tail=call 0x10315aae   clauses measured: 28/28, clean=0, samecrash=2000/2000   READY
    1032708c  89 B  tail=call 0x10315aae   clauses measured: 28/28, clean=0, samecrash=2000/2000   READY
    10317251  23 B  tail=call 0x103158ff   coverage 5/9 - needs states too
    10316dae  12 B  tail=int3              clauses measured: 10/10, clean=0, samecrash=2000/2000   READY
    10315136  11 B  tail=call 0x103158ff   never graded
    10315da2  11 B  tail=call 0x103158ff   samecrash 1988 of 2000 - 12 states disagree

so **190 B books on the day the rule lands**, and 45 B more needs states as well.

There is also a **chain** worth naming, because the code already tries to handle it and gets the wrong answer by
inheritance: seven more rows (208 B - `1032181c` 72, `10321895` 61, `10321868` 21, `103218d6` 21, `1020f210` 17,
`10321738` 8, `1032179f` 8) end in a direct `jmp` into *another* fragment - `jmp 0x1032181c`, `jmp 0x10317251`,
`jmp 0x1020ee70` - and `_walk`'s tail-call rule asks that callee `noreturn(...)`, which answers **False because
that callee is itself abandoned**, not because it returns. So the rows are declared returning by a chain of
"gave up"s. Fixing the abandon propagates: those become candidates too, though each has a minority of states that
stop unlike each other (1985-1998 of 2000), which is the ask S signature - so they are ask X **and** ask S, not
ask X alone. Note also `noreturn`'s `depth > 6 -> return False` cap: a long enough chain silently counts as
returning, which is the same failure mode and worth a look while this file is open.

**Also settled here, and it saves someone a grade:** three other parked rows are already classified
`noreturn=True` and still fail (`102bcb20` 124 B, `102ef234` 29 B, `102dbb3e` 27 B). Their blocker is not the
classifier - it is that a minority of their states stop *unlike each other* (e.g. `102bcb20`: 316 of 339). That
is the ask S world-reset signature (the shim's `g_next_heap`/`g_tls_used`/`g_top_filter` are not restored across
the A->B seam), so do not spend seeds on them; they follow ask S, not this one.

File: `tools/cow/judge2.py` (hashed - judge id moves, all stored verdicts orphan, re-grade is the user's to
start). Gate before trusting it: the `noreturn` selftests at `judge2.py:1683-1685` must still pass (including
`not noreturn(10009000)` - "int 3 is not a stop" for a body that has a `ret` before the padding, which is exactly
the MSVC-padding case the exclusion exists for), `10312ce9` must still be `None`, several installed gold rows
re-judge byte-identical, then install the three units from `build/rise_pk4` and book them three times each.

**Also open from the same reading, not an ask:** the `src/net` / `src/util` blindness quoted above is **fixed**
(worklog 384: `conveyor.unit_src` resolves the ledger's own `file` column for reads, while `unit_path` stays the
write resolver). `100dc1f0` is booked and counted gold (+27 B), and the two rows that remained in the `hand`
bucket now carry their first real verdicts - `100dbf20` silver 61/64 (ask U) and `103162e8` fail `no clean state`
- so nobody should quote "no verdict in the store" for a hand unit any more.

## 2. Declined on stated risk (say the word and I'll do it)

- **The x87 NaN-payload class, 1,054 B** (102cc6d0 604 B, 102cea40 450 B - and **only** these two: `1031de3a`
  305 B and `1031b269` 163 B used to be counted here and are **gold on the board today**, verified 2026-12-08). The
  divergent dwords are **NaN payloads, not numbers**. `layout/x87.h` already carries three mutually opposite
  *measured* rules and says why: with two NaNs the reference returns "whichever operand the compiler happened to
  put in the destination register" - a per-site codegen fact. I built the safe version of the experiment (a
  per-entry opt-in `cow_faddp_src`, the tree's own `rise_x87_mul_m.json` pattern), verified it fired on 19
  sites, and **measured that it fixes neither row**; reverted so the lifter stamp would not move for free
  (worklog 129). A blanket re-route previously cost two proven gold units (`0x1001ebb0`, `0x1001ee60`).
- **0x102e74df, 56 B**: its six sites sit behind `cmp eax, 0x80000001` on the **extended CPUID leaf**, and
  `runtime/runtime.c:237-240` deliberately reports one fixed CPU on every non-x86 host - including the grading
  host and the arm64 target. That determinism is worth more than 56 B; if it is ever booked it should be by an
  explicit stated exemption for sites behind a CPUID feature gate (worklog 115).

## 3. Proved unreachable - do not spend another grade here

| row(s) | B | why no state can reach it |
|---|---|---|
| **100dc0a0, 100dc0e0, 102d9ec4, 100dc050** | **169** | **bodies nobody enters** - `callers_of.py` 0, `refs_to.py` 0 and `owner_index.py` *"0 reference(s) - NO OWNER"* on all four (re-verified this turn). They read and grade gold, and the ledger keeps them `failed` on purpose: *"the loop may not book a body nobody enters"*, the same principle that keeps `dead` rows out of the denominator. Booking them would inflate the proof with code no execution reaches (worklog **151**, which retracts 150) |
| 100e5fc0 | 44 | the block's first instruction is `mov byte ptr [0x2cf48], al`, and `regions_from_committed()` scans only from **0x00100000** (`cowdiff.c:2132`) - nothing below 1 MB is ever committed (worklog 125). **NOT closed - it is Ask W.** Read the other way, that guarantee is the exemption argument: the site faults in every state, so `judge2._after_null_read` should drop it from the denominator; its threshold is `< 0x1000` while the committed region starts at `0x100000`, and that rule catches **zero** functions in this image. 44 B, one constant, `judge2.py` (hashed). See worklog **333** - and note worklog **258** refused this row on two *different* routes (relaxing the `same_crash`/`n_world` gate, or mapping a region the image never maps), neither of which is exempting a site that cannot be executed cleanly, so "both refused" does not cover Ask W |
| 10311570, and the data-as-code family | 14+ | `adc al,[eax] / add [ecx+0x10456a2c],ah / jmp [eax+0x12d0]` - metadata reading data as a function (worklog 126) |
| 10316dae | 12 | the original ends in **`int3`**; a census over all 20,465 rows found **exactly one** such row and 0 gold rows containing one, so there is no class and no ask (worklog 133) |
| 10315da2, 10315136, 1032179f, 10321738 | 38 | `mov esp,[ebp-0x18]` VC **`__except` tails** - `ebp` belongs to another frame; needs `cow_entry_fix` cases, and they are 38 bytes |
| 102d902c, 102d8f9b, the `1026xxxx`/`10265xxx` adjustors | ~90 | `jmp dword ptr [IAT slot]` thunks: `pin_stub_list` empty, `callee_purge(target)` None |
| 102dc580 | 11 | `push 1; push [esp+8]; call 103161a8` - its entire behaviour is the CRT allocator's answer to a fabricated block |
| ~193 B of zero-startable rows | 193 | the original jumps to **address 0** (worklog 122) |

## 4. Also true, so nobody re-does it

- **No row on the board is "one clean state away from gold" - so stop pricing anything as needing only more clean
  states.** `build/clean_short_353.py`, powered by a positive control of 21,409 full-coverage rows (all gold): not-gold
  rows with `blocks == n/n` and `clean < 100` number **zero**. Every remaining byte therefore needs sites that have
  never been reached - states, worlds, units, or a hashed pin. One consequence worth carrying: the `fcw` defect in
  the next bullet is real and worth fixing for **fidelity** (most game code runs 24-bit), but **no row is waiting
  behind it**, so it must not be argued as a coverage win. Also reconciled here: 21,409 full-coverage gold
  *records* vs `proven_c`'s 20,987 gold *rows* - the 422 difference is the known set of valid records for rows
  outside the scored universe, not staleness. worklog **353**.

- **A hand-written floating-point state does not control the x87 precision mode - check this before calling an FP
  row unreachable.** `cowdiff.c:2911`, under `if (g_stategen >= 2)` (the judge always passes `--stategen 4`), does
  `g->fcw = (fuzz_word() & 1u) ? 0x007Fu : 0x027Fu;` - **including for pinned states**. The `if (!pin)` guard two
  lines below covers `fields_plant` only, so the comment *"a hand-written state is left exactly as its author wrote
  it"* does not cover the control word, and the `if (pin)` block restores just the seven GPRs plus args, mem,
  entry, keep and call (`cowdiff.py:622-638`). There is no path by which a seed sets `fcw`. Half of every
  hand-authored FP state therefore runs in 24-bit (the mode D3D8 puts the game's thread in) and half in 53-bit, so
  `clean` is diluted by a coin flip and a unit can sit under `GOLD_CLEAN = 100` while being correct in the mode it
  was written for. This is the same hole 335 named from the other side (`EntryState` has `r`,`f`,`s`,`x` and no
  `fcw`/`top`/`c0..c3`), and it unifies asks **O**/**J** with the **R** class and the `rise.py` lever. Before any
  future "this FP row is unreachable" conclusion, check which precision mode its states actually ran in - that
  check costs a read of the run line, not a grade. worklog **352**.

- **"Fully worked" is too strong for the no-unit pile - read this before accepting the bullet below it.**
  Worklog **321** measured that bucket row by row and **342** checked whether it can be booked at all: of the
  ~13 KB, **4,055 B ended `timeout` and 5,411 B `awaiting_solo` - 9,466 B that never received a verdict**, and
  `build/batch_unit_check.py` finds **0 B of it has a unit**, so no decision on this sheet can book it. "Lifted,
  seeded and graded, or read" is true of the attempts, not of the outcomes. It is the **model lane** (the cycle)
  that has to produce a side B first; treat these as blocked, not finished.

- **The no-unit pile is fully worked** - but the sentence needs its number: the scoreboard's `parked (no unit)`
  bucket is **40 rows / 13,062 B**, and every one of them has now been lifted, seeded and graded, or read
  (worklog 131, 134, 141, 146). The older "20 rows / 11,381 B" was one slice of it, not the total.
- **The gold number is stress-tested on 19 rows / 175,813 B (5.6% of the denominator), 19/19 hold - and know what
  "gold" is resting on.** `build/gold_margin.py`: **89.7% of booked gold rows (17,944 of 19,998) and 72.6% of gold
  bytes agree on exactly `GOLD_CLEAN = 100` inputs**, because `judge2.py:53` + `cowdiff.c:4179` let a row that has
  covered every site **stop early at 100**. So one word covers 100 inputs or 3,000; quote the percentage knowing
  that. The eight biggest thin rows were then re-run with the stop removed - `10222bf0`, booked on 100 states,
  agreed on **all 4005** (worklog 155). Two traps `build/gold_stress.py` documents: **a stress run must pass
  `--clean 0`** (otherwise a covered row stops at the same state and prints *identical* numbers, which looks
  reassuring and proves nothing), and **`judge2.parse_line()` returns no `tier`** - call `judge2.tier(res)`, or you
  will "discover" that the three biggest conversions in the repo fell out of gold (worklog 154).
- **26 booked gold rows (1,129 B) have `clean == 0` and are legitimate - and the ledger cannot show why.** They
  enter through `judge2.py:1223`'s `noret` door (a function the original never returns from), whose proof fields
  `samecrash`/`noret` are **not stored on the record** (`samecrash=None` on all 26; the `noret` bucket reads 0
  rows) - the same invisibility as `self` (worklog 139), so the gold is only justifiable by re-grading. Re-graded
  at `--clean 0`, 4005 states: `10069500` **samecrash 4005/4005**, `10315084` 4006/4006, `1031e531` 4005/4005, zero
  mismatches, full coverage - 40x that rule's bar. Quote the percentage knowing 1,129 B of it means *crashes
  identically everywhere*, not *computes identically*, and 217,477 B more (976 rows) sits in the 80-95% crash band
  (`build/gold_crashshare.py`, worklog 156).
- **The `dead` and thunk classes hold nothing back.** `build/dead_gold.py`: **thunk** (313 rows / 1,606 B) has
  **zero** gold records; **dead** (701 rows / 3,101 B) has **388 gold records / 1,495 B** sitting outside the
  denominator - and they are correctly excluded. Their note claims a full-image scan of *rel32 call **and jmp**
  targets, data words at any offset, vtable slots and instruction immediates*, which is precisely the blind spot
  that cost 15 B in the `failed` class (worklog 152), and 20 of the 388 re-checked through `owner_index.py` came
  back NO OWNER, 20/20. Counting them is worth **0.0003 pp**; putting all 701 back in the population makes the
  number *drop* to 99.2238%. Do not mine this again (worklog 153).
- **Callee units are not in the call path, so they can never explain a caller's mismatch.** Every call in a unit
  goes `layout/cow_call.h:60` -> the generated `lifted_bridges.c`, whose per-site bridge calls **`f_<hex>(g)` - the
  recompiled original** - and `cow_bridge_indirect` calls `rt_call_indirect`, *"the same helper side A's body
  calls"*. Only the entry under proof is our C. So any theory of the form "a gold callee unit is modelled wrong
  and breaks its callers" is dead on arrival, and comparing a callee's reference to its `src/lifted` file measures
  code that is not used when that function is called from another row (worklog 158).
- **A held `no clean state` row has now been tested against a laid world, and it stays held.** 10128507 (285 B)
  with `--states 0` and 321 seeded states gives `clean=0 afault=321` - every laid state ran and the *original*
  faulted on all of them, frame and callee-saved registers pinned, and again with the incoming argument register
  pinned (`eax=1` so `lea ecx,[eax-1]` / `test` / `jbe <exit>` takes the exit). So `park_holds` is right about
  that family; do not spend another seed on it (worklog 149).
- **Two seed rules**: `afault == pinned + fuzz` is how you tell a seed was honoured at all (smaller means the
  chunk predates the seed edit - pinned states are compiled into the chunk, so `grade_only` must follow any seed
  change), and **never hand-write a state shape** - one off entry makes the exe print `its pinned states do not
  parse` and silently drop *every* state, which fakes a `no clean state`. Clone a parsing state and change only
  `regs`/`note` (`build/argpin.py` does this) (worklog 149).
- **A static x87-stack proxy cannot size ask J** (I built `build/st0_class.py` and it is a dead end as a
  class-finder): counting `X87_PUSH`/`X87_POP` per function against `fpush`/`fpop` in the unit flags **637 gold
  units**, because a unit that models the x87 stack in C locals *should* disagree on counts. Use it to read one
  named chain, never to accuse a population. The only trustworthy reading is `COWDIFF TRACESTATE` on the row
  (worklog 147).
- **The provenance and drift axes are exhausted**: 13 non-rise rows promoted with the full recipe, none gold;
  0 stale records exist (worklog 119, 120, 126).
- **10321bf1 (306 B) is NOT "one store from gold" - I said that in three worklogs and it was wrong.** Its
  record carries `self: "memory"`, and by `judge2.py`'s own definition that means **the harness disagrees with
  itself**, so no failure on it says anything about the unit. `clean=2205` with one mismatch at a
  region-`other` host-allocator word (`0x5c0010`) reached through its own gold `malloc`/`memcpy`/`free` callees:
  not fixable by a unit or a seed. That is ask **I**, and the class is currently invisible because not one
  stored record carries `self` (worklog 139 supersedes 125/131/138 on this row).
- **A row's tier depends on `--states` and on who runs the exe**: 1031b269 (since proved **gold 58/58** - the
  example is kept because the lesson is what matters, not the row) was `silver 45/58` under the prover's
  flags and `FAIL ... state 1808 (st0)` under `rawfail`'s. Judge any tier through `cow_row_state.cmd_grade`
  (worklog 134, 135).
- **Two of my best levers are not universal**: `--stub-callees` made 100575a0 *worse* on both axes, and
  collapsing a seed to one state per block collapsed `clean` from 183 to 11 (worklog 136).
- **A tool that writes a hashed file defaults to a dry run and needs an explicit `--apply`** (worklog 162). I ran `build/patch_guest_fstsw_pe.py --check` to re-verify its anchors; the script had no `--check` mode and applied unconditionally, so it patched `runtime/guest.h` and the judge id went `bc154ee97832` -> `5c490b07ce7a`. `git checkout -- runtime/guest.h` restored it in the same turn and **no verdict was filed under the wrong id** - a scare, not damage. Hashed means: `judge2.py`, `cowdiff.c`, `cowdiff_batch.h`, `runtime/guest.h`, `simd.h`, `runtime.c`, `runtime/portable/gwin.c`, `kobj.c`, `k32*.c`, `recomp/x86c.py`, `recomp/recomp.py`, `cow/retuse.json`, `judge_import_pops.h`. An unknown argument must never mean *do it*.

---

### Ask Y - a never-returning row stops its own run at exactly the state count the door requires, so the door cannot be falsified (**2,165 B of today's gold is certified by a rule that stops counting when it reaches 100** - worklog 396, measured on the live ledger)

`build/wd_door_rows.py` reads the board and prints the rows that are gold **only** through the judge-20 door
(no clean state, coverage complete, `samecrash == states >= 100`, `noret` declared): **30 rows / 3,283 B**.
I ran every one of them through the standing deep gate (`build/wd_confirm3.py`, product harness, `--deep`).
**25 hold. 5 do not.**

| row | B | standard run | deep run |
| --- | --- | --- | --- |
| `100d8520` | 1,256 | gold, `states=100 samecrash=100` | **fail** `no clean state`, afault=229 |
| `1019fb10` | 565 | gold, `states=130 samecrash=130` | **fail** `no clean state`, afault=2132 |
| `10315ce7` | 167 | gold, `states=100 samecrash=100` | **fail** `no clean state`, afault=2060 |
| `102bc97e` | 140 | gold, `states=100 samecrash=100` | **fail** `no clean state`, afault=2056 |
| `102ef267` | 37 | gold, `states=100 samecrash=100` | **fail** `no clean state`, afault=2000 |

That is **2,165 B - two thirds of the door's bytes - and 66% of the whole remaining gap**, resting on a run
that terminated the moment it had enough evidence.

**The mechanism, in two lines of `cowdiff.c`.** Judge 25 (ask A) taught the row's progress counter to count
same-crashes for a never-returning row, because such a row can never accumulate clean states:

    static uint32_t row_progress(const Run* r)          // cowdiff.c:3323
    { return (g_noret && r->clean == 0u) ? r->crash : r->clean; }

and the state loop then stops on that counter:

    if (g_clean_target && !r.mismatches && row_progress(&r) >= g_clean_target && cov_complete())
    { r.total_states = st + 1u; break; }                // cowdiff.c:4372-4376

Four lines later is the door itself, and it asks whether *every* state was a same crash - a question the break
above has already answered in its own favour:

    if (g_grade_contract && !r.mismatches && r.clean == 0u && g_noret && r.total_states
        && r.crash == r.total_states && r.afault == r.total_states && !r.asym)
        r.noret = 1;                                    // cowdiff.c:4392-4395

So for a `noret` row the run collects 100 same-crashes, sets `total_states = 100`, breaks, and the clause
`crash == total_states == afault` is **true by construction**. The row is never asked whether state 101 also
stopped alike. The deep run does ask, draws a richer stream, and for these five rows finds a state that is not
a same crash - which is exactly the thing the door exists to forbid, and which is why the fail-safe fires.

**Why I did not simply un-book them.** These are verdicts the judge issued, and the gate that books them is
the one the ledger uses; deciding that `--deep` is the authoritative run is a judge-policy change, not a
bookkeeping correction, and it sits in a hashed file. Unilateral re-grading would move the headline by
-2,165 B on my own preference for a stricter question. The correction I *did* make (`102dc580`, -11 B, filed
`fail / no clean state` with `afault=230`) was a record that disagreed with a fresh grade of the same row
under the same gate - a different situation, and it is also the existence proof that the shape is real.

**The change I would land, and why it is small.** For a row whose declared `noret` is 1, do not break on the
progress counter: run to the state budget (or to a fixed multiple of the target, say 10x, which is enough to
make a single disagreeing state likely). Nothing else about judge 20 moves - the door keeps its meaning, the
25 rows that survive today still pass, and the 5 that do not become what they appear to be. `row_progress`
stays as it is for the plain door, where the counter is `clean` and stopping at 100 clean states genuinely
does mean more states prove nothing new; the asymmetry is that a same crash is evidence about *one* input,
whereas a clean state is evidence about the unit.

**Price, honestly stated.** This ask is not bytes gained; it is **2,165 B of the headline that may have to be
given back**, plus the answer to whether the door is a proof or a formality. Declining it is a legitimate
answer, but it should be an explicit one, and the headline should carry the caveat either way.
Tool: `build/wd_door_rows.py` (list and byte-total), `build/wd_confirm3.py` (the deep gate that found it).

**SPLIT THE NEXT DAY - it is two asks, and the station is now on the line (`conveyor.py door`, in
`daily_check`).** Counting *why* each state failed `same_crash` (a diagnostic harness copy,
`build/patch_sc_why.py`; the hashed `cowdiff.c` untouched) separates the five thin rows cleanly:

| row | B | not-same-crash because | reading |
| --- | --- | --- | --- |
| `100d8520` | 1,256 | **capped = 61** of 227 | **Y1**: the state never finished, so it is not evidence either way |
| `1019fb10` | 565 | **capped = 54** of 2132 | **Y1** |
| `102bc97e` | 140 | **addr = 26** of 2056 | **Y2**: the two sides stopped at different addresses - a real disagreement |
| `102ef267` | 37 | **addr = 36** of 2000 | **Y2** |
| `10315ce7` | 167 | **addr = 1** of 2060 | **Y2** |

Every other reason is zero everywhere: no asymmetry, no bad fault code, no world write, no memory or
out-of-region disagreement, no differing call log.

### RETRACTION - the Y2 half above is wrong, and it was my probe's fault (worklog 404)

The counter I quoted for `addr` was attached to **one return path with two conditions in it**:

    if (g_crash_acc[0] != g_crash_acc[1] || g_crash_acc[0] == 0xFFFFFFFFu)  { ++g_sc_addr; return 0; }

The first is a disagreement; the second is the harness's own sentinel for *no fault address recorded* - and
`cowdiff.c:3166` documents that value as what `exit(-1)` returns. I read every hit as the first. Split the
two counters and re-ran:

| row | B | capped | **addr** | noaddr | states |
| --- | --- | --- | --- | --- | --- |
| `100d8520` | 1,256 | 61 | **0** | 0 | 227 |
| `1019fb10` | 565 | 54 | **0** | 0 | 2132 |
| `102bc97e` | 140 | 1 | **0** | 26 | 2056 |
| `102ef267` | 37 | 0 | **0** | 36 | 2000 |
| `10315ce7` | 167 | 0 | **0** | 1 | 2060 |

**There is no disagreement anywhere in the door population.** Every state the deep run refused is either
**capped** (`same_crash` rejects budget-cut states on principle, and the door then counts them) or
**noaddr** - a side that ended by **exiting** rather than faulting, which is exactly what the CRT
termination family does, and which those same rows announce with `[recomp] ExitThread(0) ... ending the
process`. For such a state `crash == states` is *unreachable*, not contradicted.

**So: one ask, and it protects 2,165 B rather than threatening 344 B of it.** For a row the harness itself
declared never-returning, take the identity over the states that produced evidence - excluding capped states
and states that ended by exiting. On every state that said anything comparable, both sides agreed, in all
thirty door rows. Nothing on the board is contradicted by the deep run; five rows are merely certified on
less of the run than they should be.


### Ask Z - the same stop rule under-samples the CLEAN door, and one row there IS contradicted by the deeper run (**929 B disproved + 5,799 B unverifiable; worklog 405**)

Ask Y's closing sentence - *"nothing on the board is contradicted by the deep run"* - is true **of the
never-returns population it measured**. The clean door has the same stop rule and had no station over it, so
`conveyor.py deepcheck` was written to look. It found a row the deeper run actively disproves.

`cowdiff.c:4373` ends the state loop at `row_progress() >= g_clean_target && cov_complete()`. For the plain door
`row_progress()` is `clean`, so a row is certified the moment its hundredth clean state lands and its coverage
closes - however many states that took. `102eb2c8` (929 B) was booked on **exactly 100 states for 321 sites**.
Run the same unit past the stop rule and it fails: **`memory`, `clean=892` over `2,818` states, `afault=150`**
- reproduced twice, direct against the installed file, under a 600 s / 900 s budget so it is not starvation.
The two hundred and first state disagrees on memory. Coverage was complete at state 100; that is precisely what
lets the gate stop.

The other four are the thin tail where removing the early stop costs the whole state loop:

    row        bytes  booked (states/sites)        --deep, twice
    102eb2c8     929  clean=100  states=100/321    FAIL memory (clean=892 / 2,818 states)   <-- disproved
    100d8520   1,256  clean=0    states=100/360    FAIL no clean state (223 of 224 same-crash)  (ask Y row)
    10159ff0   1,589  clean=120  states=174/503    the harness process dies, no verdict
    101c4d80   2,689  clean=100  states=101/820    the harness process dies, no verdict
    102480e0   2,110  clean=105  states=105/662    timeout at 2,115 states, coverage complete

Three of those are not model complaints: once the early stop is gone the row runs its full corpus and hits the
row budget, which is the cycle's domain (ask B), and `no_row_output` is a `NO_ANSWER` reason, not a verdict. They
are listed because a gold row that **cannot be re-proven at all** is a fact about the board, and because they are
the rows whose 100-state certification is the thinnest in the tree.

**Control, so this is not drifted file linkage:** `judge2.is_valid` says **0 of 21,429** gold records fail to
verify against the unit on disk. (My first probe said all of them: the signature is
`is_valid(rec, src_sha, judge_id)` and it passed the repo path where a hash belongs.)

**What I am NOT doing.** Not un-booking `102eb2c8`. Its record is a judge verdict under the gate the judge
defines, and re-grading it with a stricter gate than the one that booked it would be me overriding the judge -
the same line ask Y drew. `deepcheck` reports it on the line instead.

**The ask.** One knob, in a hashed file: a floor on the *evidence*, not the verdict - require the state loop to
have drawn at least `cov[1]` states (or `K x cov[1]`) before the early stop may fire, so a row is never
certified on fewer runs than it had sites. Cheapest alternative if that is refused: keep the gate and accept the
`deepcheck` station's word, i.e. treat its `LOST` list as the rows a reviewer must look at by hand. Price if the
floor lands: `102eb2c8` comes off gold and any row in the 442-strong thin frame that cannot survive its own full
corpus - so this ask **costs** gold before it protects it, which is why it is yours and not mine.

### Ask AA - two entries in the metadata are not functions; they are the tail of the function before them, cut off mid-prologue (**494 B, the two biggest rows left in the gap; worklog 406**)

`10128507` (285 B) and `101c2ef9` (209 B) have `tier=none` - never a verdict - and they are ungradeable as
specified, not hard:

    row        size  parent entry  parent range ends at the child's start   the parent jumps INTO the child   popped, never pushed in range
    10128507   285   101284f0      yes                                      10128503: jne 0x10128507          ebp
    101c2ef9   209   101c2e70      yes                                      101c2ee5: jne 0x101c2ef9          ebp

Each child's range begins exactly where its parent's ends, the parent holds a direct conditional jump into the
child's middle, and the child pops a callee-saved register that no instruction inside it ever pushes - the
`push ebp` is in the parent. So the child returns one word shallower than it descended and `ret` reads `sp0+4`
instead of the harness's entry return slot at `sp0`. Measured this leg on freshly relifted units, product
harness: `10128507` `clean=0 afault=2010 brokeframe=613`, `101c2ef9` `clean=0 afault=2000 brokeframe=147`, and
the trace on `10128507` shows side A running the entire body and dying at
`pop edi / pop esi / pop ebx / pop ebp / ret`. 2,010 fuzz states and 10 hand-authored ones agree. A pin cannot
repair a pop the machine must execute.

**HONEST SCOPE, because the obvious generalisation is false.** Four other rows carry the same orphan-pop shape
and are **gold today** (`10204683`, `10204793`, `102d0dc4`, `103249c0` at 441 B). An orphan pop is not fatal by
itself; what these two lack is any *other* exit. Do not fund a sweep of the whole tree on this rule.

**What the fix is.** The analyzer (the metadata pass that produces the entry list) must not start a function at an
address that a preceding entry jumps into. Not a judge file - `JUDGE_FILES` does not cover metadata - so the
judge id does not move and no verdict is invalidated.

**What it costs, which is why it is your call and not mine.** Both parents are gold right now: `101284f0`
(13/13, clean=100, 23 B) and `101c2e70` (40/40, clean=100, 137 B). Folding puts 494 B of unproven body inside two
proven rows, so 160 B of booked gold becomes a re-proof obligation over 3.4x its code, and the merged rows may
well fail the same way their children do (they inherit the body, and the body's other exits still have to be
covered). It also changes the entry universe, which moves the denominator the panel scores 100% against
(3,140,766 B today) - **redefining the goal while chasing it**, which is the one thing I will not do silently.

**Options, cheapest first.** (1) Decline, and drop these two rows from the ledger as *not entries* with the
reason recorded, so 494 B leaves the denominator and the goal is honestly 3,051 B short of nothing. (2) Fold them
into their parents and re-prove the two merged rows - upside is the same 494 B, downside is 160 B of existing gold
in re-proof. (3) Leave it exactly as it is and keep the 494 B in the gap, where it has sat for the whole project.

Evidence and the four probe bugs that had to be fixed before the count could be trusted: worklog 406
(`build/wd_folded_entries.py`, which carries `10128507` as a required control, and refuses to run at all if
`.text` is unreadable - three of its four wrong answers were a silent `0 rows / 0 B`).
