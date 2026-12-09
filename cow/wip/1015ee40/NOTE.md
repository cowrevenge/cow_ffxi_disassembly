# wip 1015ee40 - cow_ui_open_main_menu (the human unit, parked with its verdict)

Moved out of `src/ui/` on 2026-12-09. The file that ships for this entry now is
`src/lifted/cow_1015ee40.c`, whose symbol was renamed to `cow_ui_open_main_menu` so the row in
`cow/names.csv` still names something that exists. This file is not compiled: `cow_build.USER_DIRS`
is `src` and `layout`, and `cow_build.sources_for` now refuses a second definer of
`cow_adapter_1015ee40` anyway, so it cannot come back beside the lift by accident.

## What the reading is worth (keep this - it is not reproducible from the bytes in an hour)

The five gates, the globals behind them, the `menuwind` record, the callee at 0x1015e350, the callee's
own pop, and the al-only return convention are all documented inside the file with instruction
addresses, and every one of them survives: this unit reaches **28/28 blocks** and is clean on 281
states. It is the values on a handful of deep states that disagree, not the understanding.

## The verdict it was parked under

```
tier=fail  blocks=28/28  clean=281  states=2006  why=fault
10 mismatch(es), first at state 111 (fault)  fault 0/-1073741819  @00000000
esp=00cc37d4/00cc37cc  afault=277  samecrash=70  brokeframe=0  judge=2  1650084a7206
```

Read it precisely: side A does not fault, side B faults with `0xC0000005` and its `esp` ends 8 bytes
below A's. `@00000000` is where it happened. That is the shape of a run that left the guest with a
word it then used as code, and it is a *value* disagreement, not a coverage one - no seed authoring
closes it, because the blocks are all reached already.

## The one attempt that was made, and what it ruled out

The bridge was the only mechanism where this file differed from the judge-proven lift, so it was
changed: `cow_call_ui_mode_is_4_or_5` / `cow_call_ui_show_window` (which go through
`guest_thiscall_at`, pinning `eax` to a re-read global and `edx` to 0) were replaced with the lift's
own `cow_thiscall(g, ...)`, which forwards `g->edx` and leaves `eax` to the guest.

Result: **byte-identical verdict** - same 10 mismatches, same first state 111, same clean=281, same
esp gap. So the bridge was not the cause, and the two hypotheses that rested on it are dead:

- it is not `eax` being pinned vs kept (the lift pins nothing and still disagreed),
- it is not `edx` being zeroed,
- it is not the site return address the bridge plants at `[esp]`.

Two further theories were checked and killed without spending a judge run on them, so do not spend one
either: `COW_IMG`/relocation is a non-issue here because the harness maps at the preferred base
(`tests/difftest.c:351` - `rt_set_image(0x10000000u)`, `RD == 0`), and side B is not running on a
different `Guest` than the bridge's thread-local one (`tools/cow/cowdiff.c` - `Guest* gg =
&gt_self()->g; run_side(g_side_b, gg, &ob);`).

## What would actually finish it

Localising this needs to know what side B's nested callee *did* on state 111 - which store it made,
or which word it returned through. That is per-site value/store logging inside the harness, which lives
in `tools/cow/cowdiff.c`, a hashed judge file: it is an ask for the user, not an edit to make here.
Until that exists, the honest state of this entry is the lift's gold, and this file is the reading.
