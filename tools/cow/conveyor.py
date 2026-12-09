"""conveyor - convert functions by the hundred: the local model drafts, judge v2 decides, gold is kept.

    python tools/cow/conveyor.py watch                  # THE ROUTINE: wait 10 minutes, say where everything is,
                                                        # restart what died, publish what is proven, print NEXT
    python tools/cow/conveyor.py start                  # start the loop as a process of its own
    python tools/cow/conveyor.py stop                   # ask a running loop to finish its batch and exit
    python tools/cow/conveyor.py baseline               # judge every unit that has no verdict of this judge
    python tools/cow/conveyor.py publish                # scoreboard + commit + push, now
    python tools/cow/conveyor.py report                 # cow/conveyor/REPORT.md, committed and pushed
    python tools/cow/conveyor.py llm-check              # one round trip to the local model; prints tokens/s
    python tools/cow/conveyor.py status                 # the scoreboard (also written to docs/cow/SCOREBOARD.md)
    python tools/cow/conveyor.py pick --n 20            # what the next batch would be, and why
    python tools/cow/conveyor.py one 0x1001cfa0 --show  # one unit end to end, printing prompt, reply, verdict
    python tools/cow/conveyor.py run --hours 8          # the loop, in the foreground (`start` runs this)
    python tools/cow/conveyor.py check                  # recheck + audit + door now (the loop does it daily)
    python tools/cow/conveyor.py audit --n 30           # break gold units on purpose; the judge must notice
    python tools/cow/conveyor.py recheck --n 200        # prove a sample of gold again; the verdict must repeat
    python tools/cow/conveyor.py door                   # ask the never-returns rows the question their own
                                                        # stop rule prevents them from answering (--deep)
    python tools/cow/conveyor.py deepcheck --n 12       # re-prove the gold rows certified on fewer states than
                                                        # they had sites; find thin proof before a user does
    python tools/cow/conveyor.py w4 --n 600             # compile units at /W4 (the production gate is /W3) and
                                                        # flag a NEW read of an unassigned local
    python tools/cow/conveyor.py --selftest             # the parts that need no build and no model

WHY THIS EXISTS (docs/cow/SYSTEM2.md has the whole argument)

The old loop converted one function per conversation turn, by hand, and a rule-based lifter covered the
rest by adding a rule per failure. Both are bounded by attention. This is a production line instead:

    pick      the smallest functions that are not proven yet
    draft     the model writes ONE C function + a three-line adapter from the original's instructions
              (the recompiler's own listing) and the decompiler's reading
    judge     tools/cow/ghidra/lift_proof.py proves the whole batch in a scratch tree (judge v2)
    keep      gold -> the file moves into src/lifted and its record into cow/lift_proof_all.json
    retry     not gold -> the judge's verdict, in words, goes back to the model; three rounds, then parked

Nothing a model writes is trusted. A unit exists in the tree only because the judge proved it gold, and
the record says which file and which judge - change either and the proof is void and is redone.

STATIONS
    draft   a function with no proven unit (never lifted, or its lift fails): written from scratch
    clean   a machine-lifted unit that IS gold: rewritten as readable C, kept only if it is gold again
"""
import argparse
import concurrent.futures
import csv
import datetime
import json
import os
import random
import re
import shutil
import subprocess
import sys
import time
import traceback
import urllib.error
import urllib.request

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

HERE = os.path.dirname(os.path.abspath(__file__))                 # tools/cow
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(HERE, "ghidra"))

import judge2  # noqa: E402

LEDGER_CSV = os.path.join(ROOT, "ledger", "functions.csv")
PROOF = os.path.join(ROOT, "cow", "lift_proof_all.json")
LIFTED = os.path.join(ROOT, "src", "lifted")
LAYOUT = os.path.join(ROOT, "layout")
CONV = os.path.join(ROOT, "cow", "conveyor")
ATTEMPTS = os.path.join(CONV, "attempts")
PARKED = os.path.join(CONV, "parked.tsv")
DAILY = os.path.join(CONV, "daily.tsv")
CONFIG = os.path.join(CONV, "config.json")
WORK = os.path.join(ROOT, "build", "conveyor")
HEARTBEAT = os.path.join(WORK, "heartbeat.json")
STOPFILE = os.path.join(WORK, "STOP")
SCOREBOARD = os.path.join(ROOT, "docs", "cow", "SCOREBOARD.md")
LIFT_PROOF = os.path.join(HERE, "ghidra", "lift_proof.py")
COMMIT = os.path.join(HERE, "commit.py")

# Settings a process started outside the shell cannot inherit (a line launched through WMI gets the
# machine's environment, not the shell's): build/conveyor/env.json, {"COW_LLM_KEY": "...", "COW_LIFT_DUMP":
# "...", "COW_LLM_URL": "...", "COW_LLM_MODEL": "..."}. build/ is not committed, so nothing put there can
# reach the public repository. A variable that IS set in the environment wins.
try:
    with open(os.path.join(WORK, "env.json"), encoding="utf-8") as _fh:
        for _k, _v in json.load(_fh).items():
            if _k.startswith("COW_") and isinstance(_v, str):
                os.environ.setdefault(_k, _v)
except (OSError, ValueError):
    pass

PROMPT_VERSION = "p5"         # bump when the prompt changes materially: parked units become eligible again.
                              # p2 = the x87 helper menu (x87_menu), which the nocompile class was missing
                              # p3 = the menu became PROTOTYPES parsed from the headers, the integer
                              #      arithmetic joined it, and assemble() finally includes cow_rise.h so
                              #      the helpers the prompt names can be compiled: 12 nocompile of 23 in
                              #      b1128_083841, 5 of them a missing declaration for a helper the
                              #      prompt had just told the model to use
                              # p4 = the four names MSVC actually objected to. build/nocompile_words.py read
                              #      the compiler's own words out of the batch logs for all 15 live nocompile
                              #      parks (14,071 B): C2065 17 times over 14,213 B, and the names were
                              #      `eax`/`ah`/`sw` and the invented `edx_val`/`ecx_val`, an undeclared local
                              #      (`r`), a helper that was never printed (`cow_fdiv_m`, C4013), the wrong
                              #      number of arguments to cow_thiscall (C2198), and a decompiler label used
                              #      as a goto target (`label_10312d32`, C2094). None of those is the model
                              #      being wrong about the function, so the bullet the p3 menu left out names
                              #      them. It re-opens the 74 prompt-owned parks (40,175 B); the 183
                              #      `no clean state`/`noisy` ones stay parked, as park_holds insists.
                              # p5 = what the compiler objected to AFTER p4, read the same way out of the
                              #      newest drafts of the 8 live nocompile parks (11,112 B) by
                              #      build/nocompile_words.py. CORRECTION, measured after the fact: that tool
                              #      does not filter rows the scoreboard already counts gold, and 29 of its 34
                              #      parks (9,955 B) ARE gold - the lifter won those units long after the
                              #      author pass gave up on them. The author-addressable set is the other 5
                              #      rows / 7,101 B, and 2,611 B of that (0x1000e250) is seed-limited, proved
                              #      by grading a different, correct unit over it. So p5 is aimed at ~4.5 KB,
                              #      not 11 KB; fix the tool before quoting its number again. Four causes:
                              #      being wrong about the function:
                              #        C2065 `local_28` (0x1000e250, 2,611 B) - the p4 bullet named Ghidra's
                              #          VALUE names but not its spellings of the FRAME and of CODE
                              #          ADDRESSES, and the prompt shows 43 `local_NN` occurrences to that
                              #          model. The bullet now covers local_NN, param_N, in_AL, unaff_EBX,
                              #          DAT_, PTR_, LAB_ and caseD_ and says what to write for each.
                              #        C2018 unknown character `0x60` (0x1016e930, 1,967 B, THREE rounds) - a
                              #          markdown backtick inside the model's own fenced block. Not a prompt
                              #          problem at all: extract_unit now strips the ticks that survive
                              #          mask_code, so a tick in code position is removed and one inside a
                              #          string literal, which may be data, is kept.
                              #        C4013 `cow_fsqrt` (0x10070820) - the model reached for the correct
                              #          name and the harness had no model for x87 FSQRT anywhere in the
                              #          tree. It lives in layout/x87.h now and is printed in the menu.
                              #        C4013 `cow_fdiv_m` / C2065 `divide` (0x10070820, 0x102fb770) - every
                              #          other arithmetic form has a helper (cow_fmul_m, cow_fadd_m,
                              #          cow_fsub_m) and division conspicuously does not: the lowering writes
                              #          the plain expression `fr_cw(x87_cw, x87_s0 / rdf32(A))`. The x87
                              #          block now says so, gives the shape to write, and states that a zero
                              #          divisor is NOT a trap there - only integer idiv/div traps, which is
                              #          what COW_RT_DIVIDE is for.
                              #        C2065 x10 over `sock`/`sret`/`rret` (0x1026be74) - not invention: the
                              #          draft declared each of them, once, INSIDE a block, and named them
                              #          after the block closed. Bullet (2) now states the scope rule, and
                              #          bullet (4) the other half of what that row then died on
                              #          (`C2094: label 'next_iter' was undefined` - a goto to a label the
                              #          draft never emitted). Measured with build/p5_probe.py on that one
                              #          row, same model, same budget: 10 diagnostics -> 1 -> cl exit 0 with
                              #          three C4101 unused-variable warnings. It then TIMES OUT under the
                              #          judge, and its row is gold anyway via the lifter, so that is the
                              #          shape of the remaining work: the compiler is no longer the wall.
                              #        C2065 on `edi` and `cl` (0x102cf0a0) - the p4 bullet listed three
                              #          registers as examples; a model reads three as an exemption list.
                              #          The bullet now names all of them, byte halves included.
                              #        C4013 `cow_rsqrtss` (0x102fb770) - there is a whole lane API in
                              #          runtime/simd.h that the helper menu never mentioned (it had no
                              #          `sse_` name and no `xmm` in it at all), while 86 proved units call
                              #          it. facts() now sets `sse` when an instruction names an xmm
                              #          register and the menu gains the SSE block, whose name list was
                              #          harvested from what the recompiler itself emits, not from the
                              #          header - most of those helpers are macro-built, so they do not
                              #          parse and the spelling is the thing that has to be shown.
# Tiers that are NOT an answer about the unit. `error`/`none` is the server or the prover saying nothing;
# `cut_off` is a reply the server stopped mid-unit (see run_batch's cut-off rule). None of them may be
# counted as an attempt, spent against the attempt cap, or used as a park reason: a function cannot be
# retired by something that never spoke about it. This list and the checks in _selftest_21 are the whole
# defence against the class - four separate bugs in this file have been one of these tiers leaking in.
NON_ANSWER = ("error", "none", "cut_off")
# ... and the same accident as it was recorded BEFORE the line could see `finish=length`: a `badreply` whose
# why is the missing adapter. Those rows were written by replies the server stopped mid-unit, and they must
# not spend the attempt ceiling either, or the functions released today are re-parked a batch later.
ADAPTER_WHY = re.compile(r"has no .void cow_adapter_|reply was cut off|cut off at \d+ tokens")


def attempt_is_non_answer(a):
    """An attempt row that says nothing about the unit - the machinery did not answer."""
    return a.get("tier") in NON_ANSWER or (a.get("tier") == "badreply" and bool(ADAPTER_WHY.search(a.get("why") or "")))
FUNC_SIZE_CAP = 32768          # a ledger row larger than this is data the disassembler called a function
OWNER_MARK = "COW_OWNER: conveyor"
HEARTBEAT_STALE = 150          # seconds without a heartbeat before the loop counts as gone (it beats every 30)
SIZE_STEPS = (128, 256, 512, 1024, 2048, 4096, 8192, 16384, 32768)      # the steps of size_max (section 8.2)
BASELINE_OUT = os.path.join(ROOT, "build", "baseline.out")
BASELINE_STATE = os.path.join(WORK, "baseline.json")
STARTS = os.path.join(WORK, "starts.json")      # when the line and the baseline were started: the crash-loop guard

DEFAULTS = {
    "size_max": 128,           # bytes of original code; raise as the pilot numbers allow (256, 512, ...)
    "batch": 40,               # units per batch (one harness build)
    "rounds": 3,               # attempts per unit per batch, each with the previous verdict
    "clean_share": 0.0,
    "big_share": 0.5,          # of a draft batch, the part spent on the BIGGEST functions still without a unit,
                               # up to big_size_max (below). A reply costs the same whatever the function is, and
                               # 2.2% of what is left to write sits at the small end of the list
                               # (build/line_economics.py) - which was measured in BYTES ADDRESSED, and was the
                               # wrong metric. build/gold_by_size.py over every proved row the line has ever
                               # written is the same queue measured in GOLD:
                               #     0-31 B   1750 asked   56.9% gold    0.6% nocompile
                               #     32-63 B     322 asked  16.1% gold    0.3% nocompile
                               #     64-127 B    191 asked  22.5% gold    0.0% nocompile
                               #    128-255 B     89 asked  22.5% gold    1.1% nocompile
                               #    256-511 B     69 asked   2.9% gold   11.6% nocompile
                               #    512 B and up  63 asked   0.0% gold   up to 100% nocompile
                               # The model has never brought back gold from a function over 512 B in 63 asks,
                               # while half of every batch has been going there since big_share. That half is
                               # batch slots - ~180 s of the model, 8 at a time - spent on a band with a
                               # measured yield of nothing.
    "big_size_max": 256,       # the ceiling on the big half of a batch: the largest size at which the line has
                               # ever been proved to win, and the band where the WORK STILL IS. Lowered from 512
                               # on 2026-11-28 by build/queue_value.py: of the functions never asked under this
                               # judge and prompt, 42 of 66 sit in 64-255 B (the two bands that returned 22.5%
                               # gold) and only 6 in 256-511 B (2.9%) - so "the biggest first, up to 512" was
                               # spending half of every batch on the band with the worst yield while the band
                               # with the best sat unasked. Measured over today's batches (build/line_batches.py):
                               # 10 batches, 277 rows proved, 3 gold, median drafted function 164-414 B - the
                               # big half was reaching 256-511. The 512 ceiling stays the documented ceiling on
                               # what the model has ever won; raise it in cow/conveyor/config.json the day a
                               # bigger model or a decomposed prompt makes 256-511 worth its slots.
    "allow_x87": False,        # functions with x87 instructions (floats) wait until integers flow
    "parallel": 1,             # concurrent requests to the model
    "commit_minutes": 30,      # commit (through tools/cow/commit.py) at most this often; 0 = never
    "max_prompt_body_lines": 260,
    "temperature": [0.2, 0.5, 0.8],
    "effort": ["", "", "high"],    # reasoning_effort per round ("" = do not send the field)
    "max_tokens": 6000,
    "hard_max_tokens": 32000,      # the ceiling on one reply's budget, whatever the function's size
    "cut_off_retry": 1,            # extra asks when the server stops a reply mid-unit, thinking turned off
    "cut_off_park": 6,              # cut-offs (across batches, this judge) before it is said of the model, not of us
    "request_timeout": 900,
    "daily_check": True,       # once a day, between two batches: recheck + audit (section 8.4)
    "recheck_n": 200,
    "audit_n": 30,
}


def cfg():
    c = dict(DEFAULTS)
    if os.path.isfile(CONFIG):
        with open(CONFIG, encoding="utf-8") as fh:
            c.update(json.load(fh))
    return c


def now():
    return datetime.datetime.now().strftime("%Y-%m-%d %H:%M:%S")


def today():
    return datetime.date.today().isoformat()


def log(msg):
    line = "%s  %s" % (now(), msg)
    print(line, flush=True)
    try:
        os.makedirs(WORK, exist_ok=True)
        with open(os.path.join(WORK, "conveyor.log"), "a", encoding="utf-8") as fh:
            fh.write(line + "\n")
    except OSError:
        pass


_REPLACE_FAIL = {}


def _tmp_for(dst):
    """A temp name of our own for this write. The beat thread and the main thread stamp within milliseconds of
    each other, and two writers sharing one `.tmp` name overwrite each other's bytes (and one deletes what the
    other is still writing). The pid keeps it ours; the number keeps it ours twice."""
    return "%s.%d.%d.tmp" % (dst, os.getpid(), random.randint(0, 10 ** 6))


def _replace_into(tmp, dst, what):
    """Move a finished temp file into place; NEVER let a reader of the old one kill the line.

    On Windows `os.replace` raises PermissionError (WinError 32) for as long as ANY other process holds the
    destination open - Python's open() shares read and write but not delete - and the panel, `watch` and the
    cycle all read these files while the line is mid-batch. That took the line down twice on 2026-11-27
    (build/conveyor/run.out, both at `beat("proving")` inside _prove_once, 18 drafts unproved each time): the
    exception escaped run(), which catches only KeyboardInterrupt, so a file whose whole purpose is to say
    "still alive" ended the thing that was alive, and the panel then reported the line DOWN.

    So the write is retried briefly and, if the reader will not let go, dropped with one line in the log: the
    next beat, park or daily row lands the file again. Losing one liveness stamp costs a stale timestamp;
    losing the process costs the batch, the attempts of every unit in it, and an hour of nobody working.
    """
    for i in range(8):
        try:
            os.replace(tmp, dst)
            return True
        except PermissionError:
            time.sleep(0.05 * (i + 1))          # 8 tries, ~1.8 s in total: one panel poll is over in ms
        except OSError as exc:
            if os.name == "nt" and getattr(exc, "winerror", 0) not in (5, 32, 33):
                break
            time.sleep(0.05 * (i + 1))
    n = _REPLACE_FAIL[what] = _REPLACE_FAIL.get(what, 0) + 1
    if n == 1 or n % 20 == 0:
        log("SLOW READER: %s is being held open; this %s write did not land (%d time(s) so far). The file is "
            "written by the next beat, park or daily row." % (os.path.basename(dst), what, n))
    try:
        os.remove(tmp)                           # do not leave the half of last try lying around
    except OSError:
        pass
    return False


def beat(phase, **extra):
    """Say we are alive. The loop is hours long and silent; this file is how anyone tells slow from dead."""
    os.makedirs(WORK, exist_ok=True)
    _BEAT["phase"], _BEAT["extra"] = phase, dict(extra)
    data = {"pid": os.getpid(), "when": time.time(), "at": now(), "phase": phase}
    data.update(extra)
    tmp = _tmp_for(HEARTBEAT)
    try:
        with open(tmp, "w", encoding="utf-8") as fh:
            json.dump(data, fh)
    except OSError:
        return                                   # cannot even write a temp: nothing to say, and nothing to die for
    _replace_into(tmp, HEARTBEAT, "heartbeat")


_BEAT = {"phase": "starting", "extra": {}}


def start_beat_thread():
    """Refresh the heartbeat every 30 s for as long as this process lives. A model reply can take many
    minutes; without this a healthy line looks dead in the middle of one, and a second line gets started
    on top of it."""
    import threading

    def loop():
        while True:
            time.sleep(30)
            try:
                beat(_BEAT["phase"], **_BEAT["extra"])
            except Exception:
                pass
    threading.Thread(target=loop, daemon=True).start()


def hex8(s):
    s = str(s).strip().lower()
    return (s[2:] if s.startswith("0x") else s).zfill(8)


# ------------------------------------------------------------------------------------ what exists

_TAKEN = None


def taken_entries():
    """Entries that already have an adapter OUTSIDE src/lifted: a hand unit (finished or not) or a row of
    the trivial table. The conveyor must never write a second `cow_adapter_<hex>` for one of these - two
    definitions of one symbol break the link of every build that carries both."""
    global _TAKEN
    if _TAKEN is None:
        _TAKEN = set()
        rx = re.compile(r"\bcow_adapter_([0-9a-f]{8})\b")
        for top in ("src", "layout"):
            for dirpath, dirs, files in os.walk(os.path.join(ROOT, top)):
                dirs[:] = [d for d in dirs if not (top == "src" and os.path.join(dirpath, d) == LIFTED)]
                for f in files:
                    if not f.endswith((".c", ".h", ".def")):
                        continue
                    try:
                        with open(os.path.join(dirpath, f), encoding="utf-8", errors="replace") as fh:
                            text = fh.read()
                    except OSError:
                        continue
                    _TAKEN.update(rx.findall(text))
                    _TAKEN.update(m.lower() for m in re.findall(
                    r"COW_TRIVIAL_ROW(?:_FILE)?\(\s*([0-9a-fA-F]{8})\s*,", text))
    return _TAKEN


def load_functions():
    """[{entry, size, hand}] - every real function: not a thunk, not dead, sane size. `hand` marks the ones that
    are somebody else's (a hand unit in any state, a table row): counted on the scoreboard, never picked.

    `dead` is out on both sides of the percentage. Those are entries the meta lists and the chain once booked as
    gold that NOTHING in the image reaches: no rel32 call or jmp names them, no data word holds their address, no
    vtable slot points at them (the scan and its exceptions are written up in the commit that introduced the
    status, and `tools/cow/owner_index.py` answers the question). They are not the user's code, so counting them
    is not proof, it is a denominator that flatters itself. Thunks are already out; dead rows are the same kind
    of thing that turned out to have been converted."""
    out = []
    taken = taken_entries()
    with open(LEDGER_CSV, encoding="utf-8", newline="") as fh:
        for r in csv.DictReader(fh):
            if str(r.get("thunk", "")).lower() == "true" or r.get("status") in ("thunk", "dead"):
                continue
            try:
                size = int(r.get("size") or 0)
            except ValueError:
                continue
            if size <= 0 or size > FUNC_SIZE_CAP:
                continue
            e = hex8(r["entry"])
            out.append({"entry": e, "size": size, "done": r.get("status") == "done",
                        "hand": r.get("status") != "todo" or bool((r.get("file") or "").strip()) or e in taken})
    return out


def load_proof():
    if not os.path.isfile(PROOF):
        return {}
    # read, close, THEN parse: a writer replaces this file whole (judge2.write_json), and Windows refuses
    # the replace while a reader has it open - so the reader is in and out in milliseconds
    with open(PROOF, "rb") as fh:
        raw = fh.read()
    d = json.loads(raw.decode("utf-8"))
    return d.get("results", d) if isinstance(d, dict) else {}


def ledger_update(changes):
    """judge2.update_ledger, tried again when Windows refuses to replace the ledger because somebody has it
    open at that instant (a status call, git staging it). A moment's bad luck must not end the line."""
    for attempt in range(8):
        try:
            return judge2.update_ledger(PROOF, changes)
        except PermissionError:
            if attempt == 7:
                raise
            time.sleep(0.25 * (attempt + 1))


def unit_path(entry):
    """Where a unit for this entry WOULD BE WRITTEN: src/lifted. Write sites keep using this one, so a relift or
    a station that emits a unit always puts it where cow_build discovers it by convention - this function is
    deliberately not the reader."""
    return os.path.join(LIFTED, "cow_%s.c" % entry)


_LEDGER_FILES = None


def ledger_files():
    """entry -> the ledger's own `file` column, cached. Built once: scoreboard() walks ~21,000 rows through
    state_of, so this must not re-read the CSV per entry."""
    global _LEDGER_FILES
    if _LEDGER_FILES is None:
        out = {}
        with open(LEDGER_CSV, encoding="utf-8", newline="") as fh:
            for r in csv.DictReader(fh):
                e = hex8(r.get("entry") or "")
                f = (r.get("file") or "").strip()
                if e and f:
                    out[e] = f
        _LEDGER_FILES = out
    return _LEDGER_FILES


def unit_src(entry):
    """Where this entry's unit ACTUALLY IS, for reading and for judging. src/lifted first; then the path the
    ledger itself names, because a hand unit is allowed to live where the product keeps it (src/net, src/util)
    and a judge has to look at the code it judged.

    Without this, state_of answers "none" - which its own docstring defines as "there is no unit at all" - for a
    row that has a unit, has a record, and has been proved gold; the unit simply is not under one path. That is
    how 100dc1f0 sat judge-proved gold, booked, and uncounted. The identical blindness in lift_proof filed a
    whole class of rows dead (worklog 320) and was fixed there by resolving the ledger path the same way; the
    two now agree. Read-only on purpose: installs still write unit_path()."""
    p = unit_path(entry)
    if os.path.isfile(p):
        return p
    alt = ledger_files().get(entry)
    if alt:
        q = alt if os.path.isabs(alt) else os.path.join(ROOT, alt)
        if os.path.isfile(q):
            return q
    return None


def unit_text(entry):
    p = unit_src(entry)
    if not p or not os.path.isfile(p):
        return None
    with open(p, encoding="utf-8", errors="replace") as fh:
        return fh.read()


def state_of(entry, proof, jid):
    """The tier this entry has under the judge on disk: gold/silver/weak/fail/..., 'stale' when the record
    is about another file or another judge, 'none' when there is no unit at all."""
    p = unit_src(entry)
    if not p or not os.path.isfile(p):
        return "none"
    rec = proof.get(entry)
    if not rec or not judge2.is_valid(rec, judge2.file_sha(p), jid):
        return "stale"
    return rec.get("tier") or ("gold" if rec.get("pass") else "fail")


def load_parked():
    out = {}
    if os.path.isfile(PARKED):
        with open(PARKED, encoding="utf-8") as fh:
            for line in fh:
                f = line.rstrip("\n").split("\t")
                if len(f) >= 4 and not line.startswith("#"):
                    out[f[0]] = {"reason": f[1], "when": f[2], "key": f[3]}
    return out


def _write_parked(rows):
    os.makedirs(CONV, exist_ok=True)
    tmp = _tmp_for(PARKED)
    with open(tmp, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("# entry\treason\twhen\tjudge/prompt it was parked under (a new judge or prompt retries it)\n")
        for e in sorted(rows):
            fh.write("%s\t%s\t%s\t%s\n" % (e, rows[e]["reason"], rows[e]["when"], rows[e]["key"]))
    # a park that does not land costs one more ask of that function; a dead line costs the batch it was
    # proving, so this is the same no-matter-what write as the heartbeat's (_replace_into)
    _replace_into(tmp, PARKED, "parked list")


def park(entry, reason, key):
    rows = load_parked()
    rows[entry] = {"reason": reason.replace("\t", " ").replace("\n", " ")[:160], "when": today(), "key": key}
    _write_parked(rows)


# PARK REASONS THE PROMPT CANNOT CHANGE. A park is a claim that more model time will not change the outcome,
# and the key it is filed under says what WOULD change it: "<judge>/<prompt>", so a new judge or a new prompt
# retries it. That is right when the failure belongs to the request - `nocompile`, a reply that would not fit,
# the attempt cap - and wrong for two families that are facts about the function and the judge alone:
# `no clean state` (the ORIGINAL completes on no generated input, so there is nothing to compare any draft
# against, exactly as the sentence at pick() says) and `noisy` (the harness disagrees with itself on it).
# Measured the morning PROMPT_VERSION went p2 -> p3: the bump re-opened 1,587 parked rows and 1,267 of them
# were `no clean state` - the line would spend a reply (~180 s, 8 at a time, 40 to a batch) on each, be told
# the same sentence by the same judge, and re-park it. Batch slots are the scarce thing; those functions were
# never the model's to win, so they stay parked until the JUDGE changes.
PROMPT_INDEPENDENT = ("no clean state", "noisy")


def park_holds(row, key):
    """Does this parked row still keep a function out under the current "<judge>/<prompt>" key?

    True when the key matches, and also when the judge matches and the reason is one the prompt has no part
    in. A park filed under another judge never holds: that judge is gone, and asking again is a different
    question - which is the whole point the p2 -> p3 bump was right about, for the classes the prompt owns."""
    if not row:
        return False
    k = str(row.get("key") or "")
    if k == key:
        return True
    if k.split("/")[0] != key.split("/")[0]:
        return False
    return str(row.get("reason") or "").startswith(PROMPT_INDEPENDENT)


def unpark(test):
    """Forget the parked rows `test` selects, so the line asks about those functions again.

    A park is a claim that more model time cannot change the outcome. When what it blamed was our own
    request rather than the unit - a reply the server stopped in the middle of it, which reads downstream
    as "no adapter in the reply" - the claim was never ours to make, and 51 functions were retired on it.
    Returns how many rows went."""
    rows = load_parked()
    keep = {e: r for e, r in rows.items() if not test(r)}
    if len(keep) == len(rows):
        return 0
    _write_parked(keep)
    return len(rows) - len(keep)


CUT_OFF_REASON = re.compile(r"badreply: the reply has no .void cow_adapter_|cut off")


def is_cut_off(row):
    """A park row that says the model's reply had no usable unit in it because the reply never finished."""
    return bool(CUT_OFF_REASON.search(row.get("reason", "")))


def attempts_of(entry):
    p = os.path.join(ATTEMPTS, entry + ".json")
    if not os.path.isfile(p):
        return []
    try:
        with open(p, encoding="utf-8") as fh:
            return json.load(fh)
    except ValueError:
        return []


def add_attempt(entry, item, keep=True):
    if not keep:
        return                      # a look (`one` without --promote) is not an attempt
    os.makedirs(ATTEMPTS, exist_ok=True)
    items = attempts_of(entry)
    items.append(item)
    judge2.write_json(os.path.join(ATTEMPTS, entry + ".json"), items[-12:])


# ------------------------------------------------------------------------------------ the two sources

_BODIES = None
_DUMP = None
_IMPORTS = None
INS_RE = re.compile(r"^\s*/\* ([0-9a-f]{8}): (.+?)\s*\*/\s*$")


def bodies():
    """entry -> the generated body's lines (the recompiler's translation: one comment per instruction)."""
    global _BODIES
    if _BODIES is None:
        import trivial_audit
        _BODIES = trivial_audit.body_index()
    return _BODIES


def dump():
    """entry -> Ghidra's decompiled C, from the dump lift.py reads (COW_LIFT_DUMP)."""
    global _DUMP
    if _DUMP is None:
        path = os.environ.get("COW_LIFT_DUMP") or "D:/projects/ghidra/ghidra_out/functions_all.jsonl"
        _DUMP = {}
        if os.path.isfile(path):
            with open(path, encoding="utf-8", errors="replace") as fh:
                for line in fh:
                    line = line.strip()
                    if not line:
                        continue
                    try:
                        d = json.loads(line)
                    except ValueError:
                        continue
                    a = d.get("addr")
                    if a and d.get("c"):
                        _DUMP[hex8(a)] = d["c"]
        else:
            log("WARNING: no Ghidra dump at %s (set COW_LIFT_DUMP) - prompts will carry the listing only" % path)
    return _DUMP


def imports():
    """IAT slot address -> dll!name, best effort (tools/cow/iat_slot.py --dump). Empty when it cannot be read."""
    global _IMPORTS
    if _IMPORTS is None:
        _IMPORTS = {}
        try:
            p = subprocess.run([sys.executable, os.path.join(HERE, "iat_slot.py"), "--dump"], cwd=ROOT,
                               capture_output=True, text=True, encoding="utf-8", errors="replace", timeout=120)
            for line in (p.stdout or "").splitlines():
                m = re.search(r"\b(?:0x)?(10[0-9a-fA-F]{6})\b.*?([A-Za-z0-9_.\-]+\.(?:dll|DLL|drv|ocx)!\w+)", line)
                if m:
                    _IMPORTS[m.group(1).lower()] = m.group(2)
        except Exception:
            pass
    return _IMPORTS


def listing(body):
    return [(m.group(1), m.group(2)) for m in (INS_RE.match(ln) for ln in body) if m]


def facts(entry):
    """What can be read off the instructions without interpreting them."""
    body = bodies().get(entry)
    if body is None:
        return None
    ins = listing(body)
    rets, calls, slots = set(), [], set()
    x87 = False
    sse = False
    own = {a for a, _t in ins}
    for i, (addr, text) in enumerate(ins):
        mnem, _, op = text.partition(" ")
        mnem, op = mnem.lower(), op.strip()
        if mnem == "jmp":
            # a jump to a function that is not part of this one is a TAIL CALL: the target's own `ret`
            # returns to this function's caller
            d = re.match(r"0x(1[0-9a-f]{7})$", op.lower())
            if d and d.group(1) not in own:
                calls.append({"at": addr, "op": op, "callee": d.group(1), "caller_pops": 0, "tail": True})
            elif not d and "[" in op and i == len(ins) - 1:
                calls.append({"at": addr, "op": op, "callee": None, "caller_pops": 0, "tail": True})
        if mnem == "ret":
            try:
                rets.add(int(op, 0) if op else 0)
            except ValueError:
                rets.add(-1)
        elif mnem.startswith("f") and mnem not in ("fs",):
            x87 = True
        if re.search(r"\bxmm\d*\b", text.lower()):
            sse = True
        for s in re.findall(r"\[0x(10[0-9a-f]{6})\]", text.lower()):
            slots.add(s)
        if mnem == "call":
            nxt = ins[i + 1][1] if i + 1 < len(ins) else ""
            m = re.match(r"add esp, (0x[0-9a-f]+|\d+)$", nxt.strip().lower())
            d = re.match(r"0x(1[0-9a-f]{7})$", op.lower())
            calls.append({"at": addr, "op": op, "callee": d.group(1) if d else None, "tail": False,
                          "caller_pops": int(m.group(1), 0) if m else (4 if nxt.strip().lower() == "pop ecx" else 0)})
    return {"ins": ins, "lines": len(body), "rets": sorted(rets), "calls": calls, "x87": x87,
            "sse": sse, "slots": sorted(slots)}


def callee_note(callee):
    """One line about a direct callee: its signature per the decompiler and how it returns."""
    c = dump().get(callee, "")
    sig = " ".join(c.split("{", 1)[0].split()) if c else "(not in the decompiler dump)"
    body = bodies().get(callee)
    how = ""
    if body:
        cins = listing(body)
        if len(cins) == 1 and cins[0][1].lower().startswith("jmp") and "[0x" in cins[0][1]:
            m = re.search(r"\[0x(10[0-9a-f]{6})\]", cins[0][1].lower())
            name = imports().get(m.group(1), "") if m else ""
            return sig, ("is a one-instruction thunk to an IMPORTED function%s: the convention is the import's "
                         "(Windows API: stdcall, the callee pops; C runtime: cdecl, the caller pops)"
                         % ((" (" + name + ")") if name else ""))
        if len(cins) <= 16 and any("fs:" in t.lower() for _a, t in cins):
            return sig, ("is a compiler FRAME HELPER (it only builds or removes an exception frame through fs:[0]): "
                         "do NOT call it - frame plumbing is not behaviour")
        rets = set()
        for _a, t in cins:
            if t.lower().startswith("ret"):
                op = t[3:].strip()
                try:
                    rets.add(int(op, 0) if op else 0)
                except ValueError:
                    pass
        if rets == {0}:
            how = "ends in a bare `ret`: the CALLER pops the arguments (cow_cdecl; cow_thiscall_cdecl if it takes `this`)"
        elif len(rets) == 1:
            n = rets.pop()
            how = ("ends in `ret %d`: the CALLEE pops %d argument word(s) (cow_stdcall; cow_thiscall if it takes `this`)"
                   % (n, n // 4))
        elif not rets:
            how = "has no `ret` of its own (it ends in a jump): take the convention from the call site"
    return sig, how


# ------------------------------------------------------------------------------------ picking

TIER_RANK = {"gold": 3, "silver": 2, "weak": 1, "fail": 0, "nocompile": 0}


def _cov_pair(rec):
    """(blocks the unit reached, blocks the original reached) from a STORED record.

    The ledger keeps this as the STRING "1284/1292" and leaves `cov` None, so a reader that asks for
    rec["cov"] alone gets None for a genuine verdict - the same shape that once made a probe call 12 real gold
    fake. Both spellings are tried, and a pair that will not parse counts as no figure at all.
    """
    for k in ("cov", "blocks"):
        v = (rec or {}).get(k)
        if isinstance(v, (list, tuple)) and len(v) == 2:
            try:
                return int(v[0]), int(v[1])
            except (TypeError, ValueError):
                continue
        if isinstance(v, str) and "/" in v:
            try:
                a, t = (int(x) for x in v.split("/"))
                return a, t
            except ValueError:
                continue
    return None


def unit_defect_record(rec, silver_cov=0.70, min_clean=30):
    """True when the judge LOOKED and the UNIT fell short: the `weak` shape a rewrite can fix.

    `clean >= min_clean` says there were plenty of inputs on which both sides agreed, so the harness was
    running and comparing. A coverage ratio under the silver bar on those SAME pinned states then says the
    unit reaches far fewer blocks than the original, which is a control-flow difference in the unit - an early
    return, a missing branch, a loop that stops too soon. Neither half alone is enough: low clean means the
    judge barely looked (that is aim's constraint, and a redraft cannot move it), and a low ratio with no
    clean states compared means nothing was compared at all.
    """
    pair = _cov_pair(rec)
    if not pair:
        return False
    a, t = pair
    if t <= 0:
        return False                                   # 0/0: the judging never produced a verdict
    try:
        clean = int((rec or {}).get("clean") or 0)
    except (TypeError, ValueError):
        return False
    return clean >= min_clean and (float(a) / float(t)) < silver_cov


def keep_draft_over_existing(new_rec, old_rec):
    """May this draft replace the unit already on disk? Only if it does not make the function worse.

    Rank first (gold > silver > weak), then the block starts reached on the same states. Equal-and-no-further
    is refused on purpose: the text on disk is what aim's site lists, shed memory, known-dead memory and stall
    memo are all keyed to, so trading it for a draft that reached nothing more is a pure loss. No old record
    means no unit yet, which always keeps its first draft; a gold unit's rewrite is dropped as it always was.
    """
    if not old_rec:
        return True
    if old_rec.get("tier") == "gold":
        return False
    nr, orr = TIER_RANK.get((new_rec or {}).get("tier"), 0), TIER_RANK.get(old_rec.get("tier"), 0)
    if nr != orr:
        return nr > orr
    npair, opair = _cov_pair(new_rec), _cov_pair(old_rec)
    if npair and opair:
        return npair[0] > opair[0]
    return False                                       # same rank, nothing measured to show it is better


def pick(n, station=None, c=None, only=None):
    c = c or cfg()
    proof, jid = load_proof(), judge2.judge_id(ROOT)
    parked, key = load_parked(), "%s/%s" % (jid, PROMPT_VERSION)
    funcs = sorted(load_functions(), key=lambda f: (f["size"], f["entry"]))
    draft, clean = [], []
    n_clean = int(round(n * float(c["clean_share"]))) if station is None else (n if station == "clean" else 0)
    n_draft = n - n_clean if station is None else (n if station == "draft" else 0)
    cap = 2 * int(c["rounds"])

    # HALF THE BATCH FOR THE BIGGEST FUNCTIONS STILL WITHOUT A UNIT. `pick` filled a batch from the smallest end
    # only, and one reply of the model costs the same whatever the function is (~180 s here, 8 at a time, 3
    # rounds a batch). Measured over what is draftable today (build/line_economics.py: 121 functions / 36,033 B):
    # the 40 SMALLEST are 779 B - 2.2% of the bytes left to write - and the 40 BIGGEST are 32,154 B - 89.2%. So
    # a batch at the small end bought a few hundred bytes while a 3,548-byte function waited behind eighty
    # 6-byte thunks. The thunks are still taken (they are quick and they are real gold): `big_share` of the
    # draft batch is the largest, the rest the smallest, proved by the same judge either way. Set
    # "big_share": 0.0 in cow/conveyor/config.json for the old behaviour.
    pool = [f for f in funcs
            if not f["hand"] and f["size"] <= int(c["size_max"])
            and not park_holds(parked.get(f["entry"]), key)
            and state_of(f["entry"], proof, jid) in ("none", "fail", "nocompile")]
    big_want = min(n_draft, int(round(n_draft * float(c.get("big_share", 0.5)))))
    # THE BIG HALF IS BIG UP TO A POINT. big_share sent the biggest functions in the pool to half of every
    # batch, and the pool reaches 32,768 B: measured over every row the line has ever had proved
    # (build/gold_by_size.py), 63 of those asks went to functions over 512 B and came back with **no gold at
    # all** and up to 100% nocompile, while the gold - all 1,113 rows of it - lives under 512 B, at 57% under
    # 32 B. A batch slot is ~180 s of the model, 8 at a time; half of them were being spent on the one band
    # with a measured yield of nothing. The big half therefore stops at big_size_max, and what is left of the
    # batch fills from the small end as before. Set "big_size_max": 32768 in cow/conveyor/config.json to ask
    # the big functions again - which is the right thing to do the day a bigger model, or a decomposition of
    # the prompt, makes that band worth its slots.
    big_max = int(c.get("big_size_max", 512))
    bigs = [f for f in pool if f["size"] <= big_max]
    order = pool[:n_draft - big_want] + sorted(bigs, key=lambda f: (-f["size"], f["entry"]))[:big_want]
    seen = set()
    order = [f for f in order if not (f["entry"] in seen or seen.add(f["entry"]))]

    def usable(e):
        """Has a body, is a kind of function the line takes today, and has not used up its attempts."""
        fc = facts(e)
        if fc is None or (fc["x87"] and not c["allow_x87"]):
            return False
        spent = sum(1 for a in attempts_of(e) if a.get("judge") == jid and a.get("prompt") == PROMPT_VERSION
                    and not attempt_is_non_answer(a))
        if spent >= cap:
            # a ceiling on real verdicts, whatever they were: nothing is retried for ever
            park(e, "attempt cap: %d attempts under this judge and prompt without a gold" % spent, key)
            return False
        return True

    for f in order + funcs:            # the mixed batch first; the rest only to fill what it could not
        e = f["entry"]
        if only is not None and e not in only:
            continue
        if any(e == d[0] for d in draft):
            continue                   # already taken from the mixed front of the queue
        if f["hand"] or f["size"] > int(c["size_max"]):
            continue
        if park_holds(parked.get(e), key):
            continue
        st = state_of(e, proof, jid)
        if st == "fail" and (proof.get(e) or {}).get("why") == "no clean state":
            # the judge has already said it of the unit that is there: the ORIGINAL completes on no generated
            # input. That is not about the unit, so a fresh draft would be told the same - not drafted
            park(e, "no clean state: the original completes on no generated input - beyond this judge, "
                    "whatever the unit", key)
            continue
        # `weak` joins the pool ONLY in the shape where the judge looked and the unit fell short: the
        # states are identical on both sides, so a unit with plenty of clean states that reaches far
        # fewer blocks than the original is diverging in control flow, and no station but this one
        # fixes that. Measured 2026-11-29 (build/weak_kind.py): all 14 weak functions / 18,739 B are
        # that shape (clean 301-2000, coverage 8-67%), every one of them with 0 attempts under the
        # current prompt and no park holding it. A weak with too few clean states, and every timeout
        # on the board (all seven read blocks 0/0 - no verdict at all), still stay out.
        if st in ("none", "fail", "nocompile") or (st == "weak" and unit_defect_record(proof.get(e))):
            if len(draft) < n_draft and usable(e):
                draft.append((e, "draft", f["size"], st))
        elif st == "gold":
            if len(clean) < n_clean and OWNER_MARK not in (unit_text(e) or OWNER_MARK) and usable(e):
                clean.append((e, "clean", f["size"], st))
        # stale: the baseline run has not judged this file under this judge yet - not the conveyor's call
        # silver: the unit agrees wherever the judge looked; rewriting it cannot make the judge look
        # further, so no model time is spent on it. `weak` used to hide in this sentence until
        # build/weak_kind.py showed the whole population on the board is the OTHER shape - see the
        # admission above, and keep the two together if the split is ever revisited.
        # noisy / hang / timeout: not the unit's fault, or not fixable by rewriting
        if len(draft) >= n_draft and len(clean) >= n_clean:
            break
    return [{"entry": e, "station": st, "size": size, "state": state} for e, st, size, state in draft + clean]


# ------------------------------------------------------------------------------------ the prompt

SYSTEM = """You convert one function of a 32-bit x86 Windows program (compiled with Visual C++ 6) into plain C.

Your C does not run on a real x86. It runs on a "guest" model, and it is checked by a machine: a differential
judge runs the ORIGINAL and YOUR function on thousands of generated inputs and compares everything a caller
could observe. Only an exact behavioural match is kept. Plausible is worthless; equivalent is the job.

THE GUEST MODEL
- Guest memory is NOT host memory. A guest address is a uint32_t. Read and write it ONLY with:
      rd8(a) rd16(a) rd32(a)      wr8(a, v) wr16(a, v) wr32(a, v)      rdf32(a) rdf64(a) wrf32(a, v) wrf64(a, v)
  Never cast a guest address to a C pointer. Never hand the address of a C variable to guest code.
- This is C, not C++: there is no `bool`, `true` or `false` (the layout calls it `CowBool`). It is compiled by
  MSVC: no `__builtin_popcount` and no other GCC builtin exists here, and a bare `eax` or `ecx` is not a name -
  the registers are `g->eax`, `g->ecx`, ... Declaring a variable twice is a compile error and the unit is
  thrown away unread.
- THE COMPILER DISCARDS A UNIT FOR A NAME, so check these four before you answer. (1) A register is not a
  variable, and there is no exemption for the ones not listed: `g->eax`, `g->ebx`, `g->ecx`, `g->edx`,
  `g->esi`, `g->edi`, `g->esp`, `g->ebp` - never a bare `eax`, `ebx`, `ecx`, `edx`, `esi`, `edi`, `esp`,
  `ebp`, `ax`, `bx`, `cx`, `dx`, `ah`, `al`, `ch`, `cl`, `dh`, `dl`, `bh`, `bl`, `si`, `di`, `bp`, `sp`,
  `sw`, `cw`, `eip` or `ip`, and never a name you invented for one (`edx_val`, `ecx_val`, `s_val`,
  `sock_ptr`, `bytes_left`, `offset`, `remaining` - all of these are on the pile of units the compiler threw
  away unread, read out of the batch logs by build/nocompile_words.py). Want a short name? Declare it:
  `uint32_t edx = g->edx;`. (2) Every local is declared with a type
  before its first use, AND IT IS ALIVE ONLY INSIDE THE BRACES IT WAS DECLARED IN: a `uint32_t sock;` written
  inside an `if { ... }` block does not exist after that block, and naming it there is C2065. That exact shape
  cost 0x1026be74 (3,548 B) ten C2065s over three names - `sock`, `sret`, `rret` - each of which the draft HAD
  declared, once, inside a block it later left. Declare at the top of `cow_fn_...` every name used across blocks
  and give it a starting value. Nothing else is a name here, and no GCC builtin is either. (3) Call only the helpers
  printed below with exactly the arguments their prototype shows - `cow_thiscall(g, target, self, nargs, ...)`
  takes five before the varargs - and a helper you did not see printed, like `cow_fdiv_m`, does not exist.
  (4) There are no labels and no `goto`: `label_10312d32` is an address in a disassembly, not a C label. Write
  the control flow with `if`/`else` and loops. The thing that still gets past that rule is a label of your own
  that you `goto` and then forget to define - 0x1026be74 (3,548 B) died on `error C2094: label 'next_iter' was
  undefined` for exactly that. If you write `goto x;`, `x:` has to appear later in the SAME function body;
  otherwise drop the `goto` and structure the loop instead.
- THE HELPERS DO NOT ALL TAKE THE SAME FIRST ARGUMENT, so copy the PROTOTYPE as printed below, character for
  character. Some take the `Guest* g` - `fr(g, x)`, `fpush(g, v)`, `fpop(g)`, `cow_fsw(g, a, b, depth)`,
  `cow_ret_float(g, v)` - and the memory accessors and the arithmetic helpers do NOT - `rd32(a)`, `wr32(a, v)`,
  `cow_x87_quiet(x)`, `cow_f2bits(x)`, `cow_fscale(x, s)`, `cow_muls(a, b)`. Passing `g` where the prototype
  does not take it, or leaving it out where it does, is a compile error. THE SINGLE MOST COMMON WAY TO GET THIS
  WRONG is `fr`: it is `fr(g, x)` - TWO arguments, the guest first - and writing `fr(x)` reaches you as
  `error C2440: cannot convert from 'double' to 'Guest *'` together with `'double fr(Guest *,double)': too few
  arguments for call`, which is one mistake wearing two hats. Check every `fr(` in your unit has a `g` before
  the comma before you answer. THE RULE FOR WHICH SIDE A HELPER IS ON: anything that can RAISE or touch the
  guest's own state takes `g` - `fr(g, x)`, `fpush(g, v)`, `fpop(g)`, `cow_fsw(g, a, b, depth)`,
  `cow_ret_float(g, v)`, `cow_take_float(g)`, and every divide and modulo (`cow_divu`, `cow_modu`, `cow_divs`,
  `cow_mods`, `cow_divu64`, `cow_modu64`, `cow_divs64`, `cow_mods64`) because a zero divisor is a #DE the
  original really takes. Anything that is only arithmetic or a memory access takes NOTHING before its
  arguments - `rd32(a)`, `wr32(a, v)`, `rdf32(a)`, `wrf32(a, v)`, `cow_mulu(a, b)`, `cow_muls(a, b)`,
  `cow_imul_ovf32(a, b)`, `cow_bswap32(v)`, `cow_x87_quiet(x)`, `cow_f2bits(x)`, `cow_bits2f(u)`,
  `cow_fscale(x, s)`. When in doubt copy the PROTOTYPE below character for character; it is parsed from the
  header, so it is the truth and my prose is only a summary of it.
- A constant that is an address INSIDE the program image (0x10000000 to 0x10C15000: a global, a table, a
  string, a function) must be written COW_IMG(0x10xxxxxxu). A bare 0x10xxxxxx address is always a bug.
  (In the recompiler's C below, such a constant is written `0x10xxxxxxu + RD`: that is the same thing.)
- `Guest* g` holds the registers (g->eax, g->ecx, g->edx, g->ebx, g->esi, g->edi, g->ebp, g->esp). Your
  function takes ordinary C parameters. ONLY the adapter reads arguments out of g and the guest stack.

WHAT YOU WRITE (exactly this shape, nothing else)

/* SUMMARY: one sentence - what the function does. */
/* COW_CONTRACT ret=... stack_args=... */        <- the exact line is given to you with the function
<return type> cow_fn_<ENTRY>(Guest* g, <parameters>)
{
    ...
}

/* COW_ADAPTER BEGIN */
void cow_adapter_<ENTRY>(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    <read the arguments: g->ecx for `this` / a register argument, rd32(sp0 + 4u + 4u * i) for stack arguments>
    <call cow_fn_<ENTRY>>
    g->esp = sp0;
    rt_return(g, <the result, or g->eax when the function returns nothing>, <N>);   /* N: the original's `ret N` */
}
/* COW_ADAPTER END */

RULES THE JUDGE ENFORCES
1. The return value (when the function has one), every byte of memory the original leaves different, the
   stack pointer after return, ebx/esi/edi/ebp, and every call to an imported function (which, in what
   order, with what arguments) must equal the original's.
2. You do NOT reproduce the original's stack frame, its pushes and pops, or what it leaves in scratch
   registers. Dead stack below the returned esp is not compared. Write the logic, not the plumbing.
3. Never read or write memory the original does not touch on the same path: if you fault where the original
   does not, you fail. Keep the original's order of null checks and bounds checks.
4. rt_return's last argument is the number of ARGUMENT BYTES the original pops itself: `ret 8` -> 8, a bare
   `ret` -> 0.
5. Signedness comes from the instructions, not from the decompiler's types:
      jl jle jg jge, sar, idiv, imul (widening), movsx, cdq   -> signed   (cast to int32_t / int16_t / int8_t)
      jb jbe ja jae, shr, div, mul, movzx                     -> unsigned
   A write to al/ax leaves the rest of eax as it was.
6. Calling other code: use the helpers, with the callee's convention (stated for each call below).
      cow_cdecl(g, target, nargs, a, b, ...)            the caller pops
      cow_stdcall(g, target, nargs, a, b, ...)          the callee pops
      cow_thiscall(g, target, self, nargs, a, b, ...)   ecx = self, the callee pops
      cow_thiscall_cdecl(g, target, self, nargs, ...)   ecx = self, the caller pops
      cow_fastcall(g, target, ecx, edx, nargs, ...)     two register arguments, the callee pops
   target is a runtime address: COW_IMG(0x10xxxxxxu) for a function of the program; rd32(COW_IMG(0x10xxxxxxu))
   for an imported function reached through its import slot (`call dword ptr [0x10xxxxxx]`); rd32(vtable + n)
   for a virtual call. Every argument is a uint32_t. Arguments are listed in source order: the LAST value
   pushed before the call is the FIRST argument.
7. A local buffer or struct whose address the original passes to a callee must live in guest memory:
      const uint32_t buf = cow_frame(g, sp0, <bytes below sp0>);    /* [ebp - X] is sp0 - 4 - X */
   Pass sp0 from the adapter as a parameter when you need it.
8. Helpers you add must be `static`. No #include lines, no globals, no host library calls, no assembly.
   Exception-frame plumbing is not behaviour and is left out: reads and writes of fs:[0], the `push -1` and
   handler-address pushes that go with them, and calls to helpers that only build or remove that frame.
   So are stack probes. Everything else the original does, you do.
9. If the function returns nothing, declare it void and end the adapter with rt_return(g, g->eax, N).
   A function that returns a byte or a word returns it zero-extended from cow_fn (uint32_t).

Answer with ONE fenced C block and nothing after it."""

EXAMPLE = """EXAMPLE (a different function, to show the shape)

Contract line given: /* COW_CONTRACT ret=u32 stack_args=1 */
Original instructions:
  10012340: mov eax, dword ptr [esp + 4]
  10012344: cmp eax, dword ptr [ecx + 0x10]
  10012347: jae 0x10012354
  10012349: mov edx, dword ptr [ecx + 0xc]
  1001234c: movsx eax, word ptr [edx + eax*2]
  10012350: ret 4
  10012354: or eax, 0xffffffff
  10012357: ret 4

```c
/* SUMMARY: returns the signed 16-bit table entry at `index`, or -1 when the index is out of range. */
/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_10012340(Guest* g, uint32_t self, uint32_t index)
{
    (void)g;
    if (index >= rd32(self + 0x10u))        /* jae: unsigned */
    {
        return 0xFFFFFFFFu;
    }
    return (uint32_t)(int32_t)(int16_t)rd16(rd32(self + 0xcu) + index * 2u);   /* movsx: sign-extended */
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10012340(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_10012340(g, g->ecx, rd32(sp0 + 4u));
    g->esp = sp0;
    rt_return(g, result, 4u);   /* ret 4 */
}
/* COW_ADAPTER END */
```"""


COMPARES = {
    "void": "The function returns nothing: eax and edx are NOT compared. Declare cow_fn void.",
    "u8": "Only the low byte of eax (al) is compared: the function returns a byte.",
    "u16": "Only the low word of eax (ax) is compared: the function returns a 16-bit value.",
    "u32": "All of eax is compared (a 32-bit result or a pointer). edx is not.",
    "u64": "eax AND edx are compared (a 64-bit result: low half in eax, high half in edx - set g->edx in the "
           "adapter after cow_fn returns).",
    "f32": "The x87 result st(0) is compared (cow_ret_float as the last thing); eax and edx are not.",
    "f64": "The x87 result st(0) is compared (cow_ret_float as the last thing); eax and edx are not.",
    "strict": "ALL of eax and edx are compared for this function, even if it looks like it returns nothing "
              "(no direct caller shows them unused, or a caller reads them after the call). Leave in eax and "
              "edx exactly what the original leaves - including a leftover from the last instruction or the "
              "last call that wrote them. Work out from the instructions what each of the two registers "
              "holds at every `ret`: return eax's value from cow_fn (declare it uint32_t) and assign "
              "g->edx = <value> in cow_fn before returning. If the original never writes a register, leave "
              "it alone (eax: return g->eax as it was on entry).",
}


def contract_for(entry):
    """(the COW_CONTRACT line to use, one sentence on what the judge compares)."""
    use = judge2.load_retuse(ROOT).get(entry)
    _eax, _edx, _sargs, label, why = judge2.effective_contract("", use, True)
    sargs = int(use[1]) if use else 0
    line = "/* COW_CONTRACT ret=%s stack_args=%d */" % (label, sargs)
    text = COMPARES.get(label, COMPARES["strict"])
    if why and label not in ("strict",):
        text += " (%s.)" % why
    return line, text





_HELPER_RE = re.compile(r"^(?:RT_INLINE|static inline)\s+([A-Za-z_][\w \*]*?)\s+(\w+)\s*\(([^)]*)\)", re.M)
_HELPERS = {}


def _protos(rel, names=None):
    """The inline helpers a header declares, as the exact `ret name(params)` line the header carries, in file
    order (`names` narrows the list). Parsed from the header, never transcribed into this file: when the prompt
    named `cow_fsw` without saying it takes (Guest*, double, double, unsigned), the model called it with one
    argument and 0x1031b21e, 0x1031ff23 and 0x1031ff31 came back `C4013: 'cow_fsw' undefined`. A list of names
    is not a contract about an API; the prototype is."""
    if rel not in _HELPERS:
        p = os.path.join(ROOT, *rel.split("/"))
        out = []
        try:
            with open(p, encoding="utf-8", errors="replace") as fh:
                text = fh.read()
        except OSError:
            text = ""
        for m in _HELPER_RE.finditer(text):
            ret, name, args = m.group(1).strip(), m.group(2), re.sub(r"\s+", " ", m.group(3)).strip()
            line = "%s %s(%s)" % (ret, name, args)
            if line not in out:
                out.append(line)
        # THE CACHE HOLDS THE WHOLE HEADER. Narrowing by `names` at read time, never at write time: when the
        # filter was applied before the cache was filled, the first caller of the pass chose what every later
        # caller could see - x87_menu() ran before helpers_menu() in the selftest, and the entire div/mod and
        # imul-overflow family vanished from the menu the integer block was asking for.
        _HELPERS[rel] = out
    got = _HELPERS[rel]
    if names is None:
        return list(got)
    return [x for x in got if any(re.search(r"\b%s\s*\(" % n, x) for n in names)]


# What each family is for, in the words the prompt puts above it. The names themselves come from the headers.
GUEST_HELPERS = ("rd8", "rd16", "rd32", "wr8", "wr16", "wr32", "rdf32", "rdf64", "wrf32", "wrf64",
                 "fr", "fpush", "fpop")
X87_OPS = ("cow_x87_quiet", "cow_fmul_m", "cow_fmul_r", "cow_fadd_m", "cow_fadd_r", "cow_faddp",
           "cow_fsub_m", "cow_fsub_r", "cow_fchs", "cow_fsw", "cow_fscale", "cow_fsqrt",
           "cow_f2bits", "cow_bits2f", "cow_bits2d", "cow_ret_float", "cow_take_float")
# The SSE lane operations, harvested from what the recompiler itself emits (generated/all/funcs_*.c), because
# simd.h builds most of them with macros and a name the model has never seen is a name it invents: 0x102fb770
# (212 B) came back parked on `C4013: cow_rsqrtss undefined` - the right idea, the wrong prefix, and the menu
# had never shown the spelling. Keep this in step with the lowering, not with the header.
SSE_OPS = ("sse_addpd", "sse_addps", "sse_addss", "sse_andnps", "sse_andpd", "sse_andps", "sse_cmpps",
           "sse_cmpss", "sse_cvtpd2ps", "sse_cvtpi2ps", "sse_cvtps2pd", "sse_cvtps2pi", "sse_divps",
           "sse_maxps", "sse_movhlps", "sse_movlhps", "sse_movmskps", "sse_mulpd", "sse_mulps",
           "sse_mulss", "sse_orps", "sse_rcpps", "sse_rcpss", "sse_rsqrtss", "sse_shufps", "sse_sqrtps",
           "sse_sqrtss", "sse_subpd", "sse_subps", "sse_subss", "sse_unpckhps", "sse_unpcklps",
           "sse_xorps")
INT_OPS = ("cow_divu", "cow_modu", "cow_divs", "cow_mods", "cow_divu64", "cow_modu64", "cow_divs64",
           "cow_mods64", "cow_imul_ovf8", "cow_imul_ovf16", "cow_imul_ovf32", "cow_mulu", "cow_muls",
           "cow_bswap32", "cow_f2bits", "cow_bits2f", "cow_bits2d", "cow_dlo", "cow_dhi",
           "cow_qlo", "cow_qhi", "cow_i64", "cow_i64d", "cow_tailcall")


def _block(title, rel, names, why=None, seen=None):
    got = _protos(rel, names)
    if seen is not None:
        got = [x for x in got if re.match(r"[\w \*]+ (\w+)\(", x).group(1) not in seen]
        seen.update(re.match(r"[\w \*]+ (\w+)\(", x).group(1) for x in got)
    if not got:
        return []
    out = ["  %s (%s):" % (title, rel)]
    if why:
        out.append("      %s" % why)
    return out + ["      %s" % x for x in got]


def helpers_menu(x87=False, sse=False):
    """THE HELPER API THIS UNIT IS COMPILED AGAINST, as prototypes. Two things have to be true for this to be
    worth the prompt tokens, and both had to be fixed for it to be true at all: the names must be the ones the
    harness has (it was inventing `fpush_abs`, `fcom_st1`, `x87_top`, `__builtin_popcount`), and the unit must
    actually be able to SEE them - which needed `#include "cow_rise.h"` in assemble(), because the scaffold
    did not include the header these come from and every correct use of a named helper was a C4013."""
    lines = []
    seen = set()
    lines += _block("guest memory, and the x87 stack", "runtime/guest.h", GUEST_HELPERS,
                    "a guest address is a uint32_t: these are the only way in and out. `fr(g, x)` is the "
                    "rounding the original's FPU applies - one fr() per x87 arithmetic instruction.", seen)
    lines += _block("integer arithmetic the flags and the traps of the original need", "layout/cow_rise.h",
                    INT_OPS,
                    "do not hand-roll `idiv`/`div`/`cdq`/`imul`/`bswap` in C: the originals divide by zero "
                    "and raise, multiply with the overflow flag, and produce a 64-bit product, and these are "
                    "what the harness models. The bit casts are how an x87 double is kept in the stack words.",
                    seen)
    if x87:
        lines += _block("the x87 arithmetic: one call per instruction FORM", "layout/x87.h", X87_OPS,
                        "`fmul dword ptr [m]` and `fmul st(n)` are DIFFERENT instructions: the _m forms take "
                        "the guest address, the _r forms take the other double. There is no x87_top, no "
                        "fcom_st1, no fpush_abs, and `Guest` has no x87_cw or x87_sw field: the control word "
                        "and the status word are not reachable, so never read them - the comparison is a call "
                        "to cow_fsw, and a name you invent does not compile. DIVISION IS THE EXCEPTION AND IT "
                        "IS NOT A HELPER: the lowering writes the plain expression under the rounding, "
                        "`x87_s0 = fr_cw(x87_cw, x87_s0 / rdf32(A));`, so you write `fr(g, a / b)` or "
                        "`fr(g, a / rdf32(addr))`. There is deliberately no `cow_fdiv_m` and no `cow_fdiv_r` "
                        "(a unit of 0x102fb770 was parked for C4013 on exactly that invented name), and a zero "
                        "divisor on the x87 side is NOT a trap - the instruction returns infinity, so do not "
                        "raise; only the integer idiv/div traps, and that is what COW_RT_DIVIDE is for.", seen)
        # THE PART OF THE x87 THAT LIVES IN cow_rise.h. Asked for by name only when the function has x87
        # instructions, which is when they are needed - and that is the whole point of this block: cow_fsw is
        # how a comparison gets its condition flags and appears at 1,252 call sites in units the judge already
        # proved, yet the menu that was supposed to name the float API did not carry it (nor cow_fscale), and
        # 0x1031b21e, 0x1031ff23, 0x1031ff31 and 0x1031ad51 came back `C4013` for exactly the two names.
        lines += _block("the x87 status word, the scale, and how a float is kept in the stack words",
                        "layout/cow_rise.h", X87_OPS,
                        "`cow_fsw(g, a, b, depth)` is what an fcom/fucom leaves in the flags: `depth` is the "
                        "stack slot compared with st(0), and the result feeds the branch - it is not a C "
                        "comparison. There is no `fcom`, no `fcomi`, no status register to read.", seen)
    if sse:
        lines += _block("the SSE lanes: the register file is g->xmm[0..7], one operation per mnemonic",
                        "runtime/simd.h", SSE_OPS,
                        "`rsqrtss xmm3, xmm3` is `g->xmm[3] = sse_rsqrtss(g->xmm[3], g->xmm[3]);` - the name "
                        "is `sse_` plus the mnemonic, exactly as the recompiler spells it in its own lowering. "
                        "Most of these are built by macros in runtime/simd.h, so a prototype may not print "
                        "under the name; the NAME is still the one to use, with two GuestXmm operands (and an "
                        "`int` third for the immediate forms, like sse_shufps and sse_cmpps). There is no "
                        "`cow_rsqrtss`, no `__m128`, no `_mm_rsqrt_ss` and no GCC or MSVC intrinsic here - a "
                        "lane name you invent is a C4013 and the unit is thrown away unread.", seen)
    return "\n".join(lines)


def x87_menu():
    """the float families on their own (the selftest and anything that wants only the x87 half)"""
    lines = _block("the x87 stack and rounding", "runtime/guest.h", ("fr", "fpush", "fpop"))
    lines += _block("the arithmetic forms (one call per FPU instruction)", "layout/x87.h", X87_OPS)
    lines += _block("the bit casts, the status word and 64-bit/float conversions", "layout/cow_rise.h",
                    X87_OPS)
    lines += _block("returning and taking a float", "layout/cow_call.h", ("cow_ret_float", "cow_take_float"))
    return "\n".join(lines)


def build_prompt(entry, station, history, c):
    fc = facts(entry)
    cline, ctext = contract_for(entry)
    lines = ["FUNCTION 0x%s   (use %s wherever the shape above says <ENTRY>)" % (entry, entry), "",
             "WHAT THE JUDGE COMPARES FOR THIS FUNCTION", "  " + ctext,
             "  Use exactly this contract line:  " + cline, ""]
    lines.append("ORIGINAL INSTRUCTIONS - this is the ground truth")
    for addr, text in fc["ins"]:
        lines.append("  %s: %s" % (addr, text))
    lines.append("")
    rets = fc["rets"]
    if rets == [0]:
        lines.append("It returns with a bare `ret`: rt_return(g, ..., 0u).")
    elif len(rets) == 1 and rets[0] > 0:
        lines.append("It returns with `ret %d`: it pops %d argument word(s) itself -> rt_return(g, ..., %du)."
                     % (rets[0], rets[0] // 4, rets[0]))
    elif not rets:
        lines.append("It has no `ret`: it ends by JUMPING to another function (a tail call). Call that function "
                     "with this function's own arguments and return what it returns; the stack must end up as "
                     "that callee's `ret` would leave it.")
    else:
        lines.append("Its returns disagree (%s): follow each path's own `ret`." % ", ".join(str(r) for r in rets))
    if fc["calls"]:
        lines += ["", "CALLS IT MAKES"]
        imp = imports()
        for cl in fc["calls"]:
            if cl.get("tail"):
                lines.append("  at %s: jmp %s   <- a TAIL CALL: this function ends by jumping there; the target's "
                             "own `ret` returns to this function's caller, so call it with this function's "
                             "arguments, return its result, and give rt_return the bytes the TARGET pops"
                             % (cl["at"], cl["op"]))
            else:
                lines.append("  at %s: call %s" % (cl["at"], cl["op"]))
            if cl["callee"]:
                sig, how = callee_note(cl["callee"])
                lines.append("      callee per the decompiler: %s" % sig)
                if how:
                    lines.append("      the callee %s" % how)
                if "do NOT call it" not in how:
                    lines.append("      target: COW_IMG(0x%su)" % cl["callee"])
            else:
                m = re.search(r"\[0x(10[0-9a-f]{6})\]", cl["op"].lower())
                if m:
                    name = imp.get(m.group(1), "")
                    lines.append("      an import slot%s: target is rd32(COW_IMG(0x%su)). Windows API functions "
                                 "are stdcall (the callee pops); C runtime functions are cdecl."
                                 % ((" (" + name + ")") if name else "", m.group(1)))
                else:
                    lines.append("      an indirect call: the target is the value of that operand at that moment")
            if cl["caller_pops"]:
                lines.append("      here the caller pops %d byte(s) right after the call" % cl["caller_pops"])
    gh = dump().get(entry)
    if gh:
        lines += ["", "THE DECOMPILER'S READING (Ghidra) - useful for structure; its types, signedness and "
                      "argument list are guesses and are sometimes wrong. The instructions win. Its variable "
                      "names (dVar1_part2, disc, param5_bits, uVar3, CONCAT31, SUB31 ...) are Ghidra's, not the "
                      "program's: they are not functions and not helpers, and calling one is a compile error. "
                      "Declare what you need. THE SAME FOR ITS SPELLINGS OF THE FRAME AND OF CODE ADDRESSES, "
                      "which are what actually keeps costing drafts: `local_28`, `param_4`, `in_AL`, "
                      "`unaff_EBX`, `DAT_1034f260`, `PTR_10329ac8`, `LAB_1000e347` and `caseD_...` are not "
                      "identifiers either, and each one reaches MSVC as C2065 undeclared identifier (that is "
                      "how the newest draft of 0x1000e250, 2,611 bytes, was thrown away). They mean: a "
                      "`local_NN` is a word in the frame - address it with rd32/wr32 at the sp0-relative offset "
                      "the ORIGINAL instruction implies, not with a name (the adapter hands you `const uint32_t "
                      "sp0 = g->esp;`); a `param_N` is a stack argument, likewise via sp0; a `DAT_address` is "
                      "`rd32(0xADDRESSu)`; a `LAB_address`/`caseD_address` is a place to jump to, which you give "
                      "a label of your own with COW_AT(address) in front of it.", gh.strip()]
    # THE HELPER API, as prototypes, for every unit: the integer half always, the x87 half when the function
    # has x87 instructions. Before this the model met these helpers only in the recompiler's lowering - the
    # section denied to every function over max_prompt_body_lines, which is almost every function worth
    # drafting - so it invented an API (build/aid_ab2/prove.log: fpush_abs, fcom_st1, x87_top) and, once the
    # names were given, called them in shapes the headers never declared (C2197 too many arguments).
    menu = helpers_menu(x87=bool(fc.get("x87")), sse=bool(fc.get("sse")))
    if menu:
        lines += ["", "THE HELPERS THIS UNIT IS COMPILED AGAINST - these and nothing else, with the arguments "
                      "exactly as printed. Nothing here is optional C library code: it is what the harness "
                      "models, and the judge compares against the original run the same way.",
                  menu]
    body = bodies().get(entry) or []
    if len(body) <= int(c["max_prompt_body_lines"]):
        lines += ["", "THE SAME INSTRUCTIONS LOWERED TO C BY THE RECOMPILER (exact semantics of every instruction, "
                      "including flags; registers are locals here)", "\n".join(body)]
    if station == "clean":
        cur = unit_text(entry) or ""
        lines += ["", "A MACHINE TRANSLATION OF THIS FUNCTION THAT THE JUDGE HAS ALREADY PROVEN CORRECT. It is right "
                      "but unreadable: it replays register traffic the judge no longer requires. Use it as a "
                      "reference for behaviour; write the function the way a programmer would, in the shape above.",
                  cur.strip()]
    for h in history:
        lines += ["", "YOUR PREVIOUS ATTEMPT (round %d) WAS REJECTED" % h["round"], "```c", h["code"].strip(), "```",
                  "THE JUDGE'S VERDICT", h["verdict"].strip(),
                  "Find the cause in the ORIGINAL INSTRUCTIONS, fix it, and answer with the whole corrected unit."]
    lines += ["", "Now write the unit for 0x%s." % entry]
    return SYSTEM, EXAMPLE + "\n\n" + "\n".join(lines)


# ------------------------------------------------------------------------------------ the model

_LLM = {}


def _llm_key():
    for k in ("COW_LLM_KEY", "STRATA_API_KEY"):
        if os.environ.get(k):
            return os.environ[k].split(",")[0].strip()
    appdata = os.environ.get("APPDATA", "")
    cand = []
    d = os.path.join(appdata, "Block", "goose", "config", "custom_providers")
    if os.path.isdir(d):
        cand += [os.path.join(d, f) for f in sorted(os.listdir(d)) if f.endswith(".json")]
    for p in cand:                      # the provider Goose itself uses for this server
        try:
            with open(p, encoding="utf-8") as fh:
                j = json.load(fh)
            auth = (j.get("headers") or {}).get("Authorization", "")
            if auth.lower().startswith("bearer ") and "8080" in json.dumps(j):
                return auth[7:].strip()
        except Exception:
            continue
    sd = os.environ.get("STRATA_HOME", "C:\\Strata")
    if os.path.isdir(sd):               # the server's own run config
        for f in sorted(os.listdir(sd)):
            if f.startswith("strata-") and f.endswith(".json") and "shared-settings" not in f:
                try:
                    with open(os.path.join(sd, f), encoding="utf-8") as fh:
                        k = json.load(fh).get("api_key")
                    if k and k != "none":
                        return str(k).split(",")[0].strip()
                except Exception:
                    continue
    return ""


def _http(url, payload=None, timeout=60):
    """One request to the local server. The key travels in the header and is never logged or stored."""
    if "key" not in _LLM:
        _LLM["key"] = _llm_key()
    headers = {"Content-Type": "application/json"}
    if _LLM["key"]:
        headers["Authorization"] = "Bearer " + _LLM["key"]
    data = json.dumps(payload).encode("utf-8") if payload is not None else None
    req = urllib.request.Request(url, data=data, headers=headers, method="POST" if data else "GET")
    opener = urllib.request.build_opener(urllib.request.ProxyHandler({}))    # never through a system proxy
    with opener.open(req, timeout=timeout) as r:
        return json.loads(r.read().decode("utf-8", errors="replace"))


def llm_base():
    return (os.environ.get("COW_LLM_URL") or "http://127.0.0.1:8080/v1").rstrip("/")


def llm_model(wait=True):
    """The id of the text model the server offers (never the image model). Waits for a server that is away."""
    delay = 15
    while "model" not in _LLM:
        m = os.environ.get("COW_LLM_MODEL")
        if not m:
            try:
                ids = [x.get("id", "") for x in _http(llm_base() + "/models").get("data", [])]
            except urllib.error.HTTPError as exc:
                if exc.code in (401, 403):
                    raise SystemExit("the model server refused the key (HTTP %d). Set COW_LLM_KEY, or check the "
                                     "Authorization header in Goose's custom provider file." % exc.code)
                ids, err = None, "HTTP %d" % exc.code
            except Exception as exc:
                ids, err = None, "%s: %s" % (type(exc).__name__, str(exc)[:160])
            if ids is None:
                if not wait:
                    raise RuntimeError(err)
                log("model server not answering (%s); retrying in %ds" % (err, delay))
                beat("waiting for the model", error=err)
                if os.path.isfile(STOPFILE):
                    raise KeyboardInterrupt()
                time.sleep(delay)
                delay = min(delay * 2, 300)
                continue
            text = [i for i in ids if i and "image" not in i.lower()]
            m = (text or ids or [""])[0]
        _LLM["model"] = m
    return _LLM["model"]


def llm(system, user, round_index, c, wait_forever=True, max_tokens=None, meta=None, effort=None):
    """The model's reply text. Waits out a server that is down or busy (someone switched models, a restart):
    the line stops, it does not crash.

    `meta` is a dict the CALLER owns - the drafts run on several threads, so it cannot be a global - and it
    receives what the server said ABOUT the answer rather than its content: `finish` and `tokens`. Without it
    a reply the server stopped mid-unit is indistinguishable, downstream, from one the model finished: both
    are just text that happens not to have an adapter in. They mean completely different things (run_batch's
    cut-off rule), so the field has to be caught here, where it still exists.

    `effort`, when passed, replaces that round's reasoning_effort for this call ("" = do not send the field).
    Reasoning is charged against max_tokens and returns nothing visible, so on a big function the thinking
    can spend the whole budget before the unit is a quarter written."""
    temps, efforts = c["temperature"], c["effort"]
    payload = {"model": llm_model(wait_forever), "stream": False,
               "max_tokens": int(max_tokens or c["max_tokens"]),
               "temperature": temps[min(round_index, len(temps) - 1)],
               "messages": [{"role": "system", "content": system}, {"role": "user", "content": user}]}
    effort = efforts[min(round_index, len(efforts) - 1)] if effort is None else effort
    if effort and not _LLM.get("no_effort"):
        payload["reasoning_effort"] = effort
    delay = 15
    while True:
        try:
            t0 = time.time()
            j = _http(llm_base() + "/chat/completions", payload, timeout=int(c["request_timeout"]))
            ch = (j.get("choices") or [{}])[0]
            msg = ch.get("message") or {}
            text = msg.get("content") or ""
            usage = j.get("usage") or {}
            _LLM["calls"] = _LLM.get("calls", 0) + 1
            _LLM["secs"] = _LLM.get("secs", 0.0) + (time.time() - t0)
            _LLM["out_tokens"] = _LLM.get("out_tokens", 0) + int(usage.get("completion_tokens") or 0)
            if meta is not None:
                meta["finish"] = ch.get("finish_reason") or ""
                meta["tokens"] = int(usage.get("completion_tokens") or 0)
            return re.sub(r"<think>.*?</think>", "", text, flags=re.S)
        except urllib.error.HTTPError as exc:
            body = ""
            try:
                body = exc.read().decode("utf-8", errors="replace")[:300]
            except Exception:
                pass
            if exc.code == 400 and "reasoning_effort" in payload:
                payload.pop("reasoning_effort")          # this server does not take the field: never send it again
                _LLM["no_effort"] = True
                continue
            if exc.code in (401, 403):
                raise SystemExit("the model server refused the key (HTTP %d). Set COW_LLM_KEY, or check the "
                                 "Authorization header in Goose's custom provider file." % exc.code)
            err = "HTTP %d %s" % (exc.code, body.replace("\n", " "))
        except Exception as exc:                          # refused, reset, timed out: the server is away
            err = "%s: %s" % (type(exc).__name__, str(exc)[:200])
        if not wait_forever:
            raise RuntimeError(err)
        log("model not answering (%s); retrying in %ds" % (err, delay))
        beat("waiting for the model", error=err)
        if os.path.isfile(STOPFILE):
            raise KeyboardInterrupt()
        time.sleep(delay)
        delay = min(delay * 2, 300)


FORBIDDEN = re.compile(r"#\s*include|\b(system|popen|fopen|freopen|remove|rename|unlink|exec[lv]\w*|"
                       r"CreateFile\w*|DeleteFile\w*|WinExec|ShellExecute\w*|CreateProcess\w*|LoadLibrary\w*|"
                       r"socket|connect|malloc|calloc|realloc|free|GUEST_PTR|__asm|_asm|asm)\s*\(|__declspec|#\s*pragma")


_DEF_RE = re.compile(r"^(?!static\b|typedef\b|struct\b|union\b|enum\b|#|/|\*|\s|\}|\{)"
                     r"[A-Za-z_][\w \t\*]*?\b([A-Za-z_]\w*)[ \t]*\([^;]*$")


def force_static(code, entry):
    """Every function the model defines besides the two that must be visible becomes `static`.

    Forty units are linked into one harness, and thousands into the program. A helper called `clamp` in
    two of them is a duplicate symbol, and a duplicate symbol fails the LINK - for all forty.

    The brace depth and the definition test run on MASKED text. The model explains what it lifted in prose,
    and prose contains braces - `/* copy the { into the table */`, or a string literal with one - and an
    unbalanced brace in a COMMENT used to move the depth counter off the real code: the helper after it is
    then no longer seen at depth 0, is left external, and can fail the link of all forty units in the batch;
    or, the other way, a line inside a body is seen at depth 0 and gets `static ` pasted into the middle of a
    function. `mask_code` blanks comments and literals character for character and keeps the newlines, so the
    masked line is the same length as the line it is read from - the decision comes from the code, the line
    that is written out is the model's own.
    """
    keep = ("cow_fn_%s" % entry, "cow_adapter_%s" % entry)
    out, depth = [], 0
    raw_lines = code.split("\n")
    m_lines = mask_code(code).split("\n")
    if len(m_lines) != len(raw_lines):          # never seen; mask_code keeps the newlines by contract
        m_lines = raw_lines
    for raw, line in zip(raw_lines, m_lines):
        if depth == 0:
            m = _DEF_RE.match(line)
            if m and m.group(1) not in keep and m.group(1) not in ("if", "for", "while", "switch", "return"):
                raw = "static " + raw
        depth += line.count("{") - line.count("}")
        depth = max(depth, 0)
        out.append(raw)
    return "\n".join(out)


def _strip_markdown_ticks(code):
    """Remove the backticks a model leaves behind when it writes an inline `code` span inside its own fenced
    block, and nothing else.

    This is the cheapest parked row in the repository: 0x1016e930 (1,967 B) came back three rounds with
    `IT DOES NOT COMPILE (MSVC, C11): C2018: unknown character '0x60'` - the unit was correct as far as anyone
    can tell, but a stray backtick is not a C token, so the draft was thrown away unread and the row was
    parked `nocompile`. A backtick carries no meaning in C, so removing the ones in CODE position is free; the
    ones inside a string or character literal might be data (a unit that builds a shell command, a delimiter
    the game parses), so the decision is made on `mask_code`, which blanks comments and literals
    character-for-character and keeps every offset. A backtick that survives the mask is markdown residue.
    """
    if "`" not in code:
        return code
    masked = mask_code(code)
    if len(masked) != len(code):                          # never seen; mask_code keeps offsets by contract
        return code
    return "".join(" " if (ch == "`" and m == "`") else ch
                   for ch, m in zip(code, masked))


def extract_unit(reply, entry):
    """(code, summary, problem). The model's unit, or why its reply cannot be one."""
    blocks = re.findall(r"```(?:c|C|cpp|c\+\+)?[ \t]*\r?\n(.*?)```", reply or "", flags=re.S)
    # a reply whose last fence the model never closed: the text after it is part of the answer too, and 109
    # saved replies ended that way (the server stopped them - see run_batch's cut-off rule)
    tails = re.findall(r"```(?:c|C|cpp|c\+\+)?[ \t]*\r?\n((?:(?!```).)*)\Z", reply or "", flags=re.S)
    code = max(blocks, key=len) if blocks else (reply or "")
    code = _strip_markdown_ticks(code.replace("\r\n", "\n").strip())
    code = "\n".join(ln for ln in code.split("\n") if not re.match(r"\s*#\s*include\b", ln))
    if not code:
        return None, "", "the reply had no code in it"
    adp = r"\bvoid\s+cow_adapter_%s\s*\(\s*Guest\s*\*\s*g\s*\)" % entry

    def _whole_unit(txt):
        """Does this fragment hold BOTH halves of what a unit must be: the adapter, and its own contract claim?"""
        return bool(re.search(adp, txt)) and bool(judge2.parse_contract(txt))

    if not _whole_unit(code):
        # THE LARGEST BLOCK IS NOT ALWAYS THE UNIT. The model sometimes hands the function in one fence and
        # the adapter in another (or explains it in between): 9 saved replies had a real, complete unit that
        # this selection cut in half and then refused for `no adapter`. And the biggest block can be the
        # ADAPTER, which loses the contract line instead. 81 of 6,397 replies carry more than one closed
        # block, so the case is live. Widening is safe in a way the other rules are not: the widened text
        # still has to compile and still has to satisfy the judge, so the worst it can cost is a nocompile
        # row instead of a wasted draft.
        whole = _strip_markdown_ticks("\n".join(blocks + tails).replace("\r\n", "\n").strip())
        if blocks and _whole_unit(whole):
            code = "\n".join(ln for ln in whole.split("\n") if not re.match(r"\s*#\s*include\b", ln))
        elif not re.search(adp, code):
            return None, "", "the reply has no `void cow_adapter_%s(Guest* g)`" % entry
    if not judge2.parse_contract(code):
        return None, "", "the reply has no valid `/* COW_CONTRACT ret=... stack_args=... */` line"
    # the search runs on MASKED text: what a unit "may not use" is a call it makes, not a word its
    # comments contain. The model explains what it lifted in prose, and a function that talks to the
    # network is described with the words `socket(` and `connect(` - so 0x1026be74 (3,548 bytes) was
    # refused three rounds running for the sentence "TCP client thread that manages socket connections"
    # written in its own SUMMARY, and the reply that finally finished was thrown away unread.
    m = FORBIDDEN.search(mask_code(code))
    if m:
        return None, "", "the reply uses something a unit may not use: `%s`" % m.group(0).strip()
    if "COW_ADAPTER BEGIN" not in code or "COW_ADAPTER END" not in code:
        code = re.sub(r"(\bvoid\s+cow_adapter_%s\b)" % entry, r"/* COW_ADAPTER BEGIN */\n\1", code, count=1)
        code = code.rstrip() + "\n/* COW_ADAPTER END */"
    s = re.search(r"/\*\s*SUMMARY:\s*(.*?)\s*\*/", code, flags=re.S)
    summary = " ".join(s.group(1).split())[:200] if s else ""
    code = re.sub(r"/\*\s*SUMMARY:.*?\*/\s*", "", code, count=1, flags=re.S)
    # plain ASCII only: the compiler reads these files in the machine's code page, and an arrow or a curly
    # quote in a comment is a warning on one machine and a broken token on another
    code = force_static(code.encode("ascii", "replace").decode("ascii"), entry)
    summary = summary.encode("ascii", "replace").decode("ascii").replace("*/", "* /").replace("/*", "/ *")
    return code.strip() + "\n", summary, ""


def assemble(entry, station, round_no, code, summary):
    head = ("/* f_0x%s - CONVEYOR UNIT. %s   station: %s   attempt: %d\n\n"
            "   %s\n\n"
            "   Written by the local model from the original's instructions and kept ONLY because judge v2\n"
            "   proved it (tools/cow/conveyor.py, docs/cow/SYSTEM2.md). This is not a reading with evidence: the\n"
            "   summary above and every name below are the model's guess. Naming and structs come later.\n"
            "*/\n"
            '#include "cow.h"\n'
            '#include "cow_call.h"\n'
            # THE SAME THIRD HEADER A RISE UNIT IS GIVEN. helpers_menu() reads names out of layout/cow_rise.h
            # and puts them in the prompt, but the scaffold did not include the header, so every model that
            # used one of them correctly was punished for it: the batch of 2026-11-28 09:48
            # (b1128_083841, killed by a power loss before its prove step, recovered by build/recover_batch.py)
            # came back 12 nocompile of 23, and 5 of those read
            #     C4013: 'cow_fsw' undefined; assuming extern returning int
            #     C4013: 'cow_f2bits' / 'cow_bits2f' / 'cow_fscale' undefined; ...
            # the x87 status word, the bit casts, the div/mod and imul-overflow family - the helpers that
            # exist nowhere else. cow_rise.h is include-guarded, pulls in nothing but stdint/string/cow_call.h,
            # and the prover compiles /W3 without /WX, so a unit that uses none of it pays nothing.
            '#include "cow_rise.h"\n\n') % (entry, OWNER_MARK, station, round_no,
                                             summary or "(no summary given)")
    return head + code


# ------------------------------------------------------------------------------------ a verdict, in words

_FAIL_FIELDS = re.compile(
    r"fault (-?\d+)/(-?\d+) @([0-9a-f]{8}) ([0-9a-f]{8})/([0-9a-f]{8}) x(\d+) (\S+)"
    r"(?: store=(\w+) A:(\d+)/([0-9a-f]{8}) B:(\d+)/([0-9a-f]{8}) reg=(\S+) ([0-9a-f]{8})/([0-9a-f]{8})"
    r" esp=([0-9a-f]{8})/([0-9a-f]{8}))?")
_IN_RE = re.compile(r"\bin=(\S+)")
_ARGS_RE = re.compile(r"\bargs=(\S+)")
_CALL_INFO = re.compile(r"\bcall=(\d+):([0-9a-f]{8})/([0-9a-f]{8})")


def explain_failure(res):
    """A FAIL line as sentences a person (or a model repairing the unit) can act on."""
    if not res or res.get("pass"):
        return ""
    raw, why = res.get("raw") or "", res.get("why") or "other"
    f = _FAIL_FIELDS.search(raw)
    out = ["The judge compared the original with this unit on generated input states; the first state that "
           "differs is state %s." % res.get("first_state")]
    if f:
        fb, addr, va, vb, n, cls = f.group(2), f.group(3), f.group(4), f.group(5), f.group(6), f.group(7)
        reg, ra, rb, ea, eb = f.group(13), f.group(14), f.group(15), f.group(16), f.group(17)
    else:
        fb = addr = va = vb = n = cls = reg = ra = rb = ea = eb = None
    if why == "eax":
        out.append("RETURN VALUE differs: the original returns eax=0x%s, the unit returns eax=0x%s." % (ra, rb))
        try:
            x = int(ra, 16) ^ int(rb, 16)
        except (TypeError, ValueError):
            x = 0
        if x and not (x & 0xFF):
            out.append("The low byte (al) AGREES and only the upper bits differ: the original writes just %s and "
                       "leaves the rest of eax as it was at that point. Reproduce that: build the result from "
                       "the value eax holds there (g->eax on entry, or what the last call returned), e.g. "
                       "(old_eax & 0x%s) | value." % (("al", "FFFFFF00u") if (x & 0xFF00) else ("ax", "FFFF0000u")))
    elif why == "edx":
        out.append("EDX differs on return (a 64-bit result's high half): original 0x%s, unit 0x%s." % (ra, rb))
    elif why == "esp":
        out.append("STACK POINTER differs on return: original esp=0x%s, unit esp=0x%s. The unit pops the wrong "
                   "number of argument bytes in rt_return (callee cleanup: the original's `ret N`), or a call "
                   "inside it was given the wrong convention." % (ea, eb))
    elif why == "callee-saved register":
        out.append("A callee-saved register (%s) differs on return: original 0x%s, unit 0x%s. The unit must "
                   "leave ebx/esi/edi/ebp as the original leaves them." % (reg, ra, rb))
    elif why == "memory":
        out.append("MEMORY differs after the call: at guest address 0x%s (%s) the original left 0x%s and the "
                   "unit left 0x%s; %s word(s) differ in all." % (addr, cls, va, vb, n))
        if f and f.group(8):
            out.append("Stores to that word: original %s (last value 0x%s), unit %s (last value 0x%s)%s."
                       % (f.group(9), f.group(10), f.group(11), f.group(12),
                          " - the unit never stores there" if f.group(8) == "missing" else ""))
    elif why in ("out-of-region write", "out-of-region overflow"):
        out.append("A write to memory the state did not own differs (a fresh heap block, or a wild pointer): "
                   "at 0x%s the original left 0x%s and the unit left 0x%s." % (addr, va, vb))
    elif why == "fault":
        out.append("The unit FAULTS (access violation, code %s) on an input the original handles without "
                   "faulting. It reads or writes through a pointer the original does not dereference on this "
                   "path, or it calls something with wrong arguments." % fb)
    elif why == "call count":
        out.append("The number of calls to imported (Windows/CRT) functions differs: original %d, unit %d."
                   % (int(va or "0", 16), int(vb or "0", 16)))
    elif why == "call args":
        c = _CALL_INFO.search(raw)
        out.append("An imported function was called differently: call #%s, target original 0x%s / unit 0x%s; "
                   "argument %s is 0x%s in the original and 0x%s in the unit."
                   % (c.group(1) if c else "?", c.group(2) if c else "?", c.group(3) if c else "?", n, va, vb))
    elif why == "st0":
        out.append("The x87 result differs: st(0) or the depth of the x87 stack on return is not the original's.")
    elif why == "direction flag":
        out.append("The unit returns with the direction flag in a different state from the original.")
    elif why == "fpu control word":
        out.append("The unit returns with a different x87 control word from the original.")
    elif why == "no clean state":
        out.append("No state completed on both sides: the original faulted on every generated input, so "
                   "nothing was verified.")
    elif why in ("timeout", "wall timeout"):
        out.append("The row ran out of time: the unit (or the original) loops for too long on some input.")
    else:
        out.append("Reason given by the harness: %s." % why)
    i, a = _IN_RE.search(raw), _ARGS_RE.search(raw)
    if i and a:
        out.append("That state's INPUTS: registers %s; stack arguments [esp+4], [esp+8], ... = %s."
                   % (i.group(1).replace(",", ", ").replace(":", "=0x"),
                      ", ".join("0x" + x for x in a.group(1).split(","))))
    return "\n".join(out)



# ------------------------------------------------------------------------------------ proving

def prove(entries, src_dir, out_json, logfile, extra=None, reask=True):
    """Prove a scratch tree; returns {entry: record}. `extra`: more arguments for the prover (the audit's
    second look passes --deep and another --seed).

    One extra duty on top of the prover: a unit can kill the prover's PROCESS (unbounded recursion, a wild
    host pointer). The rows run in list order and print as they finish, so the first row with no output is
    the one that was running, and every row after it is innocent and simply never got its turn. The culprit
    is booked `crash` and the rest are proven again - otherwise one bad draft would cost its whole batch.
    """
    res = _prove_once(entries, src_dir, out_json, logfile, extra)
    if len(entries) > 1 and all((res.get(e) or {}).get("why") == "link_error" for e in entries):
        # The LINK of the whole batch failed: one unit defines a name another defines too, or uses a name
        # nothing defines. The linker blames the batch, so halve it until the unit stands alone.
        half = len(entries) // 2
        res = {}
        for k, part in enumerate((entries[:half], entries[half:])):
            res.update(prove(part, src_dir, "%s.h%d" % (out_json, k), logfile, extra, reask=reask))
        return res
    if len(entries) == 1 and (res.get(entries[0]) or {}).get("why") == "link_error":
        e, lines = entries[0], []
        try:
            with open(str(res[e].get("detail") or ""), encoding="utf-8", errors="replace") as fh:
                lines = [ln.strip() for ln in fh if "error LNK" in ln][:3]
        except OSError:
            pass
        res[e] = dict(res[e], tier="nocompile", verdict="none", why="compile:link",
                      detail="it compiles but does not LINK: " + (" | ".join(lines) or "an unresolved or duplicate symbol"))
        return res
    if not reask:
        # A station asking "does this still hold when you keep going?" must not turn a row that stopped printing
        # into a CRASH verdict, and must not re-run it eight times: under --deep every re-ask is another full
        # pass over the state loop, and an hour of the daily line went that way on rows that never answer.
        # Silence here is the honest answer - the machinery did not answer - and `deepcheck` reports it as such.
        return res
    for i in range(8):
        silent = [e for e in entries if (res.get(e) or {}).get("why") == "no_row_output"]
        if not silent:
            break
        res[silent[0]] = dict(res[silent[0]], tier="fail", verdict="fail", why="crash",
                              detail="the prover's process died while this row was running")
        if len(silent) == 1:
            break
        again = _prove_once(silent[1:], src_dir, "%s.retry%d" % (out_json, i + 1), logfile, extra)
        for e in silent[1:]:
            if e in again:
                res[e] = again[e]
    return res


def _prove_once(entries, src_dir, out_json, logfile, extra=None):
    """Run the batch prover on a scratch tree. Returns {entry: record}. Beats while it waits."""
    for f in ("lifted_addresses.h", "lifted_bridges.h", "lifted_bridges.c"):
        dst = os.path.join(src_dir, f)                 # a scratch tree carries its own copy of the three
        if not os.path.isfile(dst):                    # generated layout files (lift_proof.py, LAYOUT_REL)
            shutil.copyfile(os.path.join(LAYOUT, f), dst)
    lst = out_json + ".list"
    with open(lst, "w", encoding="utf-8") as fh:
        fh.write("\n".join(entries) + "\n")
    if os.path.isfile(out_json):
        os.remove(out_json)
    env = dict(os.environ)
    env["COW_LIFT_SRC"] = src_dir
    # a build directory and exe names of our own: a baseline (or a one-off check by hand) may be using
    # build/lift at this very moment, and two provers in one directory corrupt each other (lift_proof.py)
    env["COW_LIFT_BUILD"] = os.path.join("build", "lift_conveyor")
    env["COW_LIFT_TAG"] = "v"
    cmd = [sys.executable, LIFT_PROOF, "--list", lst, "--out", out_json, "--rerun"] + list(extra or [])
    with open(logfile, "a", encoding="utf-8") as lf:
        lf.write("\n== %s  %s\n" % (now(), " ".join(cmd)))
        lf.flush()
        p = subprocess.Popen(cmd, cwd=ROOT, env=env, stdout=lf, stderr=subprocess.STDOUT, **NO_WINDOW)
        while True:
            beat("proving", entries=len(entries))
            try:
                p.wait(timeout=10)
                break
            except subprocess.TimeoutExpired:
                continue
    if not os.path.isfile(out_json):
        return {}
    with open(out_json, encoding="utf-8") as fh:
        return json.load(fh)


def verdict_words(entry, rec):
    """A record as text the model can act on."""
    if not rec:
        return "The prover produced no verdict for this unit (a build problem, not necessarily yours)."
    tier, why = rec.get("tier"), str(rec.get("why") or "")
    if tier == "nocompile" or why.startswith("compile"):
        return ("IT DOES NOT COMPILE (MSVC, C11): %s\nUse only the helpers named in the instructions; every "
                "identifier must be declared." % (rec.get("detail") or why))
    if why == "crash":
        return ("IT CRASHES THE PROVER'S PROCESS: unbounded recursion (a function that calls itself, or calls "
                "the original of itself through COW_IMG of its own address), or a host pointer where a guest "
                "address belongs. Guest memory is reached only through rd*/wr*.")
    if tier in ("hang", "timeout") or why in ("hang", "timeout", "wall timeout"):
        return "IT DOES NOT TERMINATE on some input (or runs far longer than the original): check every loop's exit."
    if rec.get("verdict") == "pass":
        return ("It agrees with the original on every state that was compared, but the proof is incomplete "
                "(tier %s: %s clean states, instruction coverage %s). This usually means your unit FAULTS or "
                "returns early on inputs where the original keeps going - compare your conditions with the "
                "original's." % (tier, rec.get("clean"), rec.get("blocks")))
    res = judge2.parse_line("COWDIFF FAIL %s %s" % (entry, rec.get("raw") or ""))
    return explain_failure(res) or ("The judge rejected it: %s" % why)


# ------------------------------------------------------------------------------------ one batch

def promote(entry, scratch_file, rec, station, changes):
    """Put the unit in the tree and its verdict in `changes` (merged into the ledger by the caller)."""
    os.makedirs(LIFTED, exist_ok=True)
    shutil.copyfile(scratch_file, unit_path(entry))
    rec = dict(rec)
    rec["owner"] = "conveyor"
    rec["station"] = station
    rec["when"] = today()
    changes[entry] = rec


def run_batch(items, c, tag, show=False, do_promote=True):
    """Draft, prove, feed back, up to c['rounds'] times. Returns counters."""
    jid = judge2.judge_id(ROOT)
    bdir = os.path.join(WORK, tag)
    src = os.path.join(bdir, "src")
    logdir = os.path.join(bdir, "log")
    os.makedirs(src, exist_ok=True)
    os.makedirs(logdir, exist_ok=True)
    pending = {it["entry"]: it for it in items}
    history = {e: [] for e in pending}
    stats = {"picked": len(items), "gold": 0, "unproven": 0, "attempts": 0, "bad_reply": 0, "parked": 0,
             "cut_off": 0, "by_station": {}, "verdicts": 0, "sent": 0, "beyond": 0,
             "draft_dropped": 0}   # drafts refused because they were not better than the unit on disk
    last = {}
    for rnd in range(int(c["rounds"])):
        if not pending or os.path.isfile(STOPFILE):
            break
        beat("drafting", batch=tag, round=rnd + 1, units=len(pending))
        t0 = time.time()

        def draft(e):
            if os.path.isfile(STOPFILE):
                raise KeyboardInterrupt()       # nothing of this round has been recorded yet: safe to drop
            it = pending[e]
            system, user = build_prompt(e, it["station"], history[e][-1:], c)
            # room to answer grows with the function: a reply cut off mid-unit is a wasted attempt (and on
            # servers that count reasoning against the same limit, a long function needs the headroom)
            cap = int(c["hard_max_tokens"])
            room = min(cap, int(c["max_tokens"]) + 40 * len(facts(e)["ins"]))
            meta = {}
            reply = llm(system, user, rnd, c, max_tokens=room, meta=meta)
            # A reply the server stopped in the middle of the unit is THE MACHINERY NOT ANSWERING, not the
            # model's answer to this unit: the half-unit cannot be compiled or compared, so the round has
            # told us nothing about it - yet it looked like a reply with no adapter in, and 51 functions
            # were PARKED on that, 39,279 bytes of code retired by an accident of the request. Measured on
            # 0x1006cce0: finish=length, 10640 of 10640 tokens spent, 6360 characters to show for them.
            # The invisible reasoning is what eats the budget, so ask once more with the thinking off and
            # the room doubled, before anyone is allowed to believe the model had said something.
            asks = 0
            while meta.get("finish") == "length" and asks < int(c["cut_off_retry"]):
                asks += 1
                meta = {}
                reply = llm(system, user, rnd, c, max_tokens=min(cap, 2 * room), meta=meta, effort="")
            with open(os.path.join(logdir, "%s.r%d.txt" % (e, rnd + 1)), "w", encoding="utf-8") as fh:
                fh.write("==== SYSTEM ====\n%s\n\n==== USER ====\n%s\n\n==== REPLY ====\n%s\n"
                         "==== SERVER SAID ====\nfinish=%s tokens=%s\n"
                         % (system, user, reply, meta.get("finish", "?"), meta.get("tokens", "?")))
            return e, user, reply, meta

        replies = {}
        workers = max(1, int(c["parallel"]))
        with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as ex:
            for e, user, reply, meta in ex.map(draft, list(pending)):
                replies[e] = (reply, meta)
                if show:
                    print("\n================ PROMPT 0x%s ================\n%s\n================ REPLY ================\n%s"
                          % (e, user, reply))
        to_prove = []
        for e, (reply, meta) in replies.items():
            stats["attempts"] += 1
            code, summary, problem = extract_unit(reply, e)
            if problem:
                if meta.get("finish") == "length":
                    # still cut off after the ask with the thinking off: record it honestly, as a request
                    # that did not answer, and leave the unit in play. It goes nowhere near history - a
                    # half-written unit in the repair prompt teaches the model nothing and makes the next
                    # reply longer still, which is how this class of accident feeds itself.
                    stats["cut_off"] += 1
                    last[e] = {"tier": "cut_off",
                               "why": "the reply was stopped mid-unit at %s tokens" % meta.get("tokens")}
                    add_attempt(e, {"when": now(), "station": pending[e]["station"], "round": rnd + 1,
                                    "tier": "cut_off",
                                    "why": "cut off at %s tokens" % meta.get("tokens"),
                                    "judge": jid, "prompt": PROMPT_VERSION}, keep=do_promote)
                    continue
                stats["bad_reply"] += 1
                history[e].append({"round": rnd + 1, "code": (reply or "")[-3000:], "verdict": "REJECTED BEFORE THE "
                                   "JUDGE: " + problem})
                last[e] = {"tier": "badreply", "why": problem}
                add_attempt(e, {"when": now(), "station": pending[e]["station"], "round": rnd + 1,
                                "tier": "badreply", "why": problem[:200], "judge": jid, "prompt": PROMPT_VERSION},
                            keep=do_promote)
                continue
            with open(os.path.join(src, "cow_%s.c" % e), "w", encoding="utf-8", newline="\n") as fh:
                fh.write(assemble(e, pending[e]["station"], rnd + 1, code, summary))
            history[e].append({"round": rnd + 1, "code": code, "verdict": ""})
            to_prove.append(e)
        log("%s round %d: %d drafted in %.0fs, %d to prove" % (tag, rnd + 1, len(replies), time.time() - t0, len(to_prove)))
        if not to_prove:
            continue
        results = prove(to_prove, src, os.path.join(bdir, "proof_r%d.json" % (rnd + 1)),
                        os.path.join(bdir, "prove.log"))
        changes = {}
        for e in to_prove:
            rec = results.get(e)
            tier = (rec or {}).get("tier", "none")
            stats["sent"] += 1
            stats["verdicts"] += 0 if tier in ("error", "none") else 1
            last[e] = rec or {"tier": "none", "why": "no verdict"}
            words = verdict_words(e, rec)
            history[e][-1]["verdict"] = words
            add_attempt(e, {"when": now(), "station": pending[e]["station"], "round": rnd + 1, "tier": tier,
                            "why": str((rec or {}).get("why", ""))[:120], "judge": jid, "prompt": PROMPT_VERSION,
                            "blocks": (rec or {}).get("blocks"), "clean": (rec or {}).get("clean")},
                        keep=do_promote)
            if show:
                print("\n---------------- VERDICT 0x%s: %s ----------------\n%s" % (e, tier, words))
            if tier == "gold":
                st = pending[e]["station"]
                if do_promote:
                    promote(e, os.path.join(src, "cow_%s.c" % e), rec, st, changes)
                stats["gold"] += 1
                stats["by_station"][st] = stats["by_station"].get(st, 0) + 1
                del pending[e]
            elif rec is not None and rec.get("verdict") == "pass":
                # It agrees with the original on every state the judge compared, and the judge did not get
                # far enough to call it proven (too few clean states, or instruction sites it never reached).
                # That is a limit of the judge's reach on this function, not something another draft can
                # change - so no more model time is spent on it. A draft is KEPT, with its true tier (silver
                # or weak, never `pass`): it counts for nothing today, and when the judge learns to reach
                # further it is re-judged for free. A rewrite of an already-gold unit is simply dropped.
                # ... BUT NOT AT THE PRICE OF THE UNIT ALREADY THERE. A function admitted from `weak`
                # has a file on disk, and that text is what aim's site lists, shed memory, known-dead
                # memory and stall memo are keyed to. So the kept draft must rank higher, or rank equal
                # and reach more block starts; anything else leaves the existing unit alone. The attempt
                # is still counted, which is what retires the function at the cap.
                if pending[e]["station"] == "draft" and do_promote:
                    _was = pending[e].get("state")
                    prior = {} if _was in (None, "none") else (load_proof().get(e) or {})
                    if keep_draft_over_existing(rec, prior):
                        promote(e, os.path.join(src, "cow_%s.c" % e), rec, "draft", changes)
                        stats["unproven"] += 1
                    else:
                        stats["draft_dropped"] += 1
                del pending[e]
            elif tier == "noisy":
                if do_promote:
                    park(e, "noisy: the harness disagrees with itself on this function (%s)" % rec.get("self"),
                         "%s/%s" % (jid, PROMPT_VERSION))
                    stats["parked"] += 1
                del pending[e]
            elif (rec or {}).get("why") == "no clean state":
                # The ORIGINAL did not complete on one generated input (it calls or reads through a pointer
                # the generator cannot make valid), so the judge had nothing to compare this draft with -
                # and will have nothing to compare the next draft with. That is a fact about the function
                # under this judge, not about the draft: two more rounds would buy two more copies of the
                # same sentence. Parked at once; a new judge makes it eligible again.
                if do_promote:
                    park(e, "no clean state: the original completes on no generated input (afault=%s) - beyond "
                            "this judge, whatever the unit" % rec.get("afault"), "%s/%s" % (jid, PROMPT_VERSION))
                    stats["parked"] += 1
                stats["beyond"] += 1
                del pending[e]
            elif tier == "error" or rec is None:
                del pending[e]          # the machinery did not answer; not an attempt against the unit
        if changes:
            ledger_update(changes)     # only our entries: a baseline may be writing the others
        log("%s round %d: gold so far %d, kept unproven %d, still pending %d%s"
            % (tag, rnd + 1, stats["gold"], stats["unproven"], len(pending),
               "" if not stats["draft_dropped"] else ", %d dropped (not better than the unit there)"
               % stats["draft_dropped"]))
    if do_promote and not os.path.isfile(STOPFILE):
        for e in list(pending):
            r = last.get(e, {})
            if r.get("tier") in NON_ANSWER:
                # We never got a whole unit back, so we never got an answer: that is a fact about the
                # REQUEST, not about the function, and it must not retire it. It becomes a fact about the
                # model only when the same thing keeps happening - then it is true that this unit does not
                # fit into one reply, and the line says so instead of asking forever.
                cut = [a for a in attempts_of(e) if attempt_is_non_answer(a) and a.get("judge") == jid]
                if len(cut) >= int(c["cut_off_park"]):
                    park(e, "cut off every time: the model cannot fit this unit into one reply",
                         "%s/%s" % (jid, PROMPT_VERSION))
                    stats["parked"] += 1
                continue
            if len(history[e]) >= int(c["rounds"]):       # had every round and none was gold
                why = str(r.get("why", ""))[:100]
                if r.get("verdict") == "pass":
                    why = "agrees with the original, but only %s clean state(s) and coverage %s" % (
                        r.get("clean"), r.get("blocks"))
                park(e, "%s: %s" % (r.get("tier", "?"), why), "%s/%s" % (jid, PROMPT_VERSION))
                stats["parked"] += 1
    return stats


# ------------------------------------------------------------------------------------ the scoreboard

def load_guess():
    """The rows closed by BEST GUESS rather than by the judge.

    A row is `guess` only while it is NOT gold: gold is always checked first, so if one of these is ever proved
    it moves to proven C on its own and the guess count falls. It is deliberately read from its own file and
    never from ledger/functions.csv, which tools/cow/ledger.py regenerates from meta/ and resets.
    """
    try:
        with open(os.path.join(CONV, "guess_rows.json"), encoding="utf-8") as fh:
            return set((json.load(fh).get("rows") or {}).keys())
    except (OSError, ValueError):
        return set()


def scoreboard(write=True):
    funcs = load_functions()
    proof, jid = load_proof(), judge2.judge_id(ROOT)
    parked = load_parked()
    guess = load_guess()
    total_n, total_b = len(funcs), sum(f["size"] for f in funcs)
    rows = {}

    def add(k, f):
        r = rows.setdefault(k, [0, 0])
        r[0] += 1
        r[1] += f["size"]

    clean_n = clean_b = 0
    for f in funcs:
        e = f["entry"]
        st = state_of(e, proof, jid)
        # GUESS IS NOT PROOF. A row the judge has not proved, closed by best guess, is counted in its own line
        # and never in PROVEN C - and it is checked before the hand branch so the hand row in the set lands
        # here too. Gold wins outright: prove one of these and it leaves this bucket by itself.
        if st != "gold" and e in guess:
            add("guess", f)
            continue
        if f["hand"] and st != "gold":
            add("hand" if f["done"] else "hand unit in progress", f)
            continue
        # A HAND UNIT THE JUDGE CALLS GOLD IS PROVEN C. It was counted in the universe and never as proven:
        # 972 hand units (6.2 KB, 0.198% of the code) had valid gold records under the judge on disk and sat
        # in their own row. Who wrote the C does not change what the judge proved. The conveyor still never
        # picks a hand unit (load_functions' `hand`); only the count changes.
        if st == "gold":
            add("gold", f)
            if OWNER_MARK in (unit_text(e) or ""):
                clean_n += 1
                clean_b += f["size"]
        elif st == "none":
            add("parked (no unit)" if e in parked else "no unit yet", f)
        else:
            add(st, f)
    g = rows.get("gold", [0, 0])
    h = rows.get("hand", [0, 0])
    gs = rows.get("guess", [0, 0])
    L = ["# Scoreboard", "",
         "<!-- written by tools/cow/conveyor.py status - do not edit -->", "",
         "Judge `%s`. Universe: %d functions, %d bytes of original code (non-thunk, at most %d bytes each)."
         % (jid, total_n, total_b, FUNC_SIZE_CAP), "",
         "| line | functions | % | code bytes | % |", "| --- | ---: | ---: | ---: | ---: |",
         "| **PROVEN C** (gold under judge v2) | %d | %.2f%% | %d | **%.2f%%** |"
         % (g[0], 100.0 * g[0] / max(1, total_n), g[1], 100.0 * g[1] / max(1, total_b)),
         "| of which CLEAN C (model-written, no machine residue) | %d | %.2f%% | %d | %.2f%% |"
         % (clean_n, 100.0 * clean_n / max(1, total_n), clean_b, 100.0 * clean_b / max(1, total_b)),
         "| hand units and table rows not gold under this judge | %d | %.2f%% | %d | %.2f%% |"
         % (h[0], 100.0 * h[0] / max(1, total_n), h[1], 100.0 * h[1] / max(1, total_b)),
         # The closed-by-guess line is kept OUT of PROVEN C on purpose. Read the two numbers as what they are:
         # one is what the differential judge proved, the other is what we believe and did not prove.
         "| **GUESS** (closed by best guess, NOT proven by the judge) | %d | %.2f%% | %d | %.2f%% |"
         % (gs[0], 100.0 * gs[0] / max(1, total_n), gs[1], 100.0 * gs[1] / max(1, total_b)),
         "| **gold + guess** (every byte accounted for, by proof or by best guess) | %d | %.2f%% | %d | %.2f%% |"
         % (g[0] + gs[0], 100.0 * (g[0] + gs[0]) / max(1, total_n), g[1] + gs[1],
            100.0 * (g[1] + gs[1]) / max(1, total_b)), "",
         "Everything else, by what the judge last said:", "",
         "| state | functions | code bytes | meaning |", "| --- | ---: | ---: | --- |"]
    meaning = {"silver": "passes; not enough clean states or coverage to call it proven",
               "weak": "passes where it ran; it barely ran", "fail": "a real mismatch",
               "noisy": "the harness disagrees with itself here", "nocompile": "does not compile",
               "hang": "does not return", "timeout": "ran out of its time budget",
               "stale": "has a unit, not yet judged by THIS judge (run the baseline)",
               "error": "the machinery did not answer", "no unit yet": "nothing written yet",
               "guess": "closed by best guess; the judge has NOT proven it and it is not counted as proven C",
               "parked (no unit)": "three attempts failed; waiting for a better prompt or judge"}
    meaning["hand unit in progress"] = "a hand unit that is not finished; the conveyor leaves it alone"
    for k in ("silver", "weak", "fail", "noisy", "nocompile", "hang", "timeout", "error", "stale",
              "hand unit in progress", "parked (no unit)", "no unit yet", "guess"):
        if k in rows:
            L.append("| %s | %d | %d | %s |" % (k, rows[k][0], rows[k][1], meaning.get(k, "")))
    # the day's line, so tomorrow's delta is a subtraction and not a memory
    os.makedirs(CONV, exist_ok=True)
    days = {}
    if os.path.isfile(DAILY):
        with open(DAILY, encoding="utf-8") as fh:
            for line in fh:
                f = line.rstrip("\n").split("\t")
                if len(f) >= 5 and not line.startswith("#"):
                    days[f[0]] = f[1:]
    days[today()] = [str(g[0]), str(g[1]), "%.3f" % (100.0 * g[1] / max(1, total_b)), str(clean_n), jid]
    if write:
        tmp = _tmp_for(DAILY)
        with open(tmp, "w", encoding="utf-8", newline="\n") as fh:
            fh.write("# date\tgold functions\tgold bytes\tgold % of bytes\tclean functions\tjudge\n")
            for d in sorted(days):
                fh.write(d + "\t" + "\t".join(days[d]) + "\n")
        _replace_into(tmp, DAILY, "daily row")     # the next daily() writes today's row again if this one is held
    L += ["", "## Day by day", "", "| date | proven functions | proven bytes | % of bytes | change | judge |",
          "| --- | ---: | ---: | ---: | ---: | --- |"]
    prev = None
    for d in sorted(days)[-21:]:
        v = days[d]
        # a judge's first day starts from nothing proven: every record of the judge before it is void
        delta = "%+.3f" % (float(v[2]) - (float(prev[2]) if prev is not None and prev[4] == v[4] else 0.0))
        L.append("| %s | %s | %s | %s%% | %s | %s |" % (d, v[0], v[1], v[2], delta, v[4]))
        prev = v
    chk = None
    try:
        with open(os.path.join(CONV, "checks.json"), encoding="utf-8") as fh:
            chk = json.load(fh)
    except (OSError, ValueError):
        pass
    if chk:
        L += ["", "## Is the judge still a judge", "",
              "Checked %s (a sample of gold re-proven; gold units broken on purpose - docs/cow/SYSTEM2.md, 8.4):"
              % chk.get("when"), "", "- %s" % chk.get("recheck"), "- %s" % chk.get("audit")]
    text = "\n".join(L) + "\n"
    if write:
        os.makedirs(os.path.dirname(SCOREBOARD), exist_ok=True)
        with open(SCOREBOARD, "w", encoding="utf-8", newline="\n") as fh:
            fh.write(text)
    return text, {"gold_n": g[0], "gold_b": g[1], "pct": 100.0 * g[1] / max(1, total_b), "rows": rows}


# ------------------------------------------------------------------------------------ the audit
#
# WHAT CHANGED IN SYSTEM 2.1, AND WHY. The first audit broke gold units in four ways and called the judge
# weak when a broken unit still passed: 29 of 37 killed, 78%, and the line stood still for a day. But the
# judge deliberately does not compare what no caller can see (docs/cow/SYSTEM2.md, section 9), and the
# mutations took no notice of that: a result bumped by one in a function whose callers never read eax, a
# store removed from the unit's own dead frame, a comparison flipped inside a comment. Such a mutant is
# not a bug, the judge is right to pass it, and counting it against the judge measured the mutations.
#
# So there are two kinds of mutant now, and they answer two different questions.
#
#   MUST-KILL   wrong on EVERY input, in something the judge always compares: a store into the caller's
#               frame, a stack pointer that comes back 4 too high, the low bit of a result that a caller
#               reads. These are added to the ADAPTER, so they run whenever the unit runs. One of them
#               passing means the judge is not comparing - that is the stop event, and the only one.
#   LOGIC       one deliberate bug in the unit's own code (a comparison, a constant, a store, a returned
#               value), placed with the contract in mind. Killed: good. Passed: the mutant is looked at
#               again with every state run and another seed. Killed there = MISSED (a real bug the standard
#               depth let through: that is the judge's measured weakness, and it is the kill rate). Passed
#               again = UNRESOLVED (the change makes no difference a caller can see, or none these inputs
#               reach); listed with the changed line for a reader, counted, and not held against anybody.

AUDIT_MUST = ("stray-store", "pop-more", "ret-flip")
AUDIT_LOGIC = ("flip-compare", "bump-constant", "drop-store", "bump-return")
_EAX_BLIND = ("void", "f32", "f64")          # contracts under which no bit of eax is compared
_CAST_RE = re.compile(r"\(\s*(?:const\s+)?(?:unsigned\s+|signed\s+)?(?:u?int(?:8|16|32|64)_t|CowU(?:8|16|32|64)|"
                      r"CowAddr|int|long|char|short|unsigned|double|float)\s*\)$")


def mask_code(text):
    """`text` with every comment and every string or character literal blanked, character for character
    (newlines stay): a search in the result finds CODE, and its offsets are valid in `text`."""
    out = list(text)
    i, n = 0, len(text)
    while i < n:
        two = text[i:i + 2]
        if two == "/*":
            j = text.find("*/", i + 2)
            j = n if j < 0 else j + 2
        elif two == "//":
            j = text.find("\n", i)
            j = n if j < 0 else j
        elif text[i] in "\"'":
            q, j = text[i], i + 1
            while j < n and text[j] != q and text[j] != "\n":
                j += 2 if text[j] == "\\" else 1
            j = min(n, j + 1)
        else:
            i += 1
            continue
        for k in range(i, j):
            if out[k] != "\n":
                out[k] = " "
        i = j
    return "".join(out)


def _close_of(masked, open_idx, pair="{}"):
    depth = 0
    for i in range(open_idx, len(masked)):
        if masked[i] == pair[0]:
            depth += 1
        elif masked[i] == pair[1]:
            depth -= 1
            if depth == 0:
                return i
    return -1


def fn_span(masked, name):
    """(index of the opening brace, index of the closing brace) of the DEFINITION of `name`, or None.
    A prototype ends in `;` and a call sits inside some other function's braces: neither is a definition."""
    for m in re.finditer(r"\b%s\s*\(" % re.escape(name), masked):
        if masked.count("{", 0, m.start()) != masked.count("}", 0, m.start()):
            continue
        close = _close_of(masked, m.end() - 1, "()")
        if close < 0:
            continue
        j = close + 1
        while j < len(masked) and masked[j] in " \t\r\n":
            j += 1
        if j < len(masked) and masked[j] == "{":
            end = _close_of(masked, j)
            if end > j:
                return j, end
    return None


def _first_arg(args):
    depth = 0
    for i, ch in enumerate(args):
        if ch in "([":
            depth += 1
        elif ch in ")]":
            depth -= 1
        elif ch == "," and depth == 0:
            return args[:i]
    return args


def _result_used(adapter_code, entry):
    """Does the adapter do anything with what the unit's function RETURNS? (A lifted adapter often calls it
    as a statement and reads g->eax instead; a changed return value is then no change at all.)"""
    for m in re.finditer(r"\bcow_(?:fn|lift)_%s\s*\(" % entry, adapter_code):
        before = adapter_code[:m.start()].rstrip()
        if not before:
            continue
        if before[-1] in "=,(?:+-|&^!~<>*/%" or re.search(r"\breturn$", before):
            return True
        if before[-1] == ")" and _CAST_RE.search(before):
            return True
    return False


def contract_label(entry, text):
    """What the judge compares of eax for this unit file, as a word for mutate(): the contract's label when
    the low bit of eax is compared, `void` when it is not.

    The label alone is NOT that answer (the first audit of 2.1 stopped the line on it): a function that
    returns nothing but whose caller reads edx is labelled `strict` - edx is compared - while every bit of
    eax stays ignored. What decides is the mask the harness is given, so the mask is what is read here
    (the same call tools/cow/ghidra/lift_proof.py makes).
    """
    eax_dead, _edx, _sargs, label, _why = judge2.effective_contract(text, judge2.load_retuse(ROOT).get(entry), True)
    return "void" if (int(eax_dead) & 1) else label


def mutate(text, kind, entry=None, label="strict"):
    """`text` with one deliberate bug of this kind, or None when the kind does not apply to this unit.

    entry   the unit's entry (read off its adapter when not given)
    label   the contract the judge uses for it (contract_label): a mutation that only changes something
            this contract does not compare is not made at all
    """
    masked = mask_code(text)
    if entry is None:
        m = re.search(r"\bcow_adapter_([0-9a-f]{8})\b", masked)
        if not m:
            return None
        entry = m.group(1)
    ad = fn_span(masked, "cow_adapter_%s" % entry)
    if kind in AUDIT_MUST:
        if ad is None:
            return None
        a0, a1 = ad
        if kind == "stray-store":
            # 0x200 above the entry's esp is the CALLER's frame under every state layout (cowdiff.c,
            # state_sp), far above any argument slot: live memory, compared on every clean state
            return (text[:a0 + 1] + "\n    { const uint32_t cow_audit_sp = g->esp; wr32(cow_audit_sp + 0x200u, "
                    "rd32(cow_audit_sp + 0x200u) ^ 0x1u); }   /* AUDIT MUTANT: a store into the caller's frame */"
                    + text[a0 + 1:])
        if re.search(r"\breturn\b", masked[a0:a1]):
            return None                        # an early return could step round a line added at the end
        if kind == "pop-more":
            ins = "    g->esp += 4u;   /* AUDIT MUTANT: the stack pointer comes back 4 too high */\n"
        else:
            if label in _EAX_BLIND:
                return None                    # no caller reads eax: not a bug, so not a mutant
            ins = "    g->eax ^= 0x1u;   /* AUDIT MUTANT: the low bit of the result is wrong */\n"
        return text[:a1] + ins + text[a1:]
    fn = fn_span(masked, "cow_fn_%s" % entry) or fn_span(masked, "cow_lift_%s" % entry)
    if fn is None:
        return None
    f0, f1 = fn
    code = masked[f0:f1]
    if kind == "flip-compare":
        flips = {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}
        m = re.search(r" (==|!=|<=|>=|<|>) ", code)
        if not m:
            return None
        return text[:f0 + m.start(1)] + flips[m.group(1)] + text[f0 + m.end(1):]
    if kind == "bump-constant":
        frame = re.compile(r"\b(?:esp|ebp|sp0)\b|cow_frame")
        for m in re.finditer(r"(?<![\w.])(0[xX][0-9a-fA-F]+|[1-9]\d*)([uU]?)(?![\w.])", code):
            ls = code.rfind("\n", 0, m.start()) + 1
            le = code.find("\n", m.end())
            line = code[ls:le if le >= 0 else len(code)]
            if frame.search(line) or line.lstrip().startswith("#") or re.match(r"\s*case\b", line):
                continue                       # frame plumbing is dead after the return; a case label is not a value
            return (text[:f0 + m.start()] + "0x%x%s" % (int(m.group(1), 0) + 1, m.group(2))
                    + text[f0 + m.end():])
        return None
    if kind == "drop-store":
        frames = set(re.findall(r"\b(\w+)\s*=\s*cow_frame\s*\(", code)) | {"esp", "ebp", "sp0"}
        for m in re.finditer(r"^[ \t]*wr(?:8|16|32|f32|f64)\((.*)\);[ \t]*$", code, flags=re.M):
            addr = _first_arg(m.group(1))
            if "cow_frame" in addr or any(re.search(r"\b%s\b" % re.escape(w), addr) for w in frames):
                continue                       # a store into the unit's own frame: dead below the returned esp
            return (text[:f0 + m.start()] + "    (void)0;   /* AUDIT MUTANT: a store removed */"
                    + text[f0 + m.end():])
        return None
    if kind == "bump-return":
        if label in _EAX_BLIND or ad is None:
            return None                        # no caller reads eax: a different result is not a bug
        m = re.search(r"\breturn\s+([^;]+);", code)
        if m and _result_used(masked[ad[0]:ad[1]], entry):
            expr = text[f0 + m.start(1):f0 + m.end(1)]
            return text[:f0 + m.start()] + "return (uint32_t)(%s) + 1u;" % expr + text[f0 + m.end():]
        # a machine lift is `void` and leaves its result in g->eax itself
        m = re.search(r"\bg->eax\s*=\s*([^;=][^;]*);", code)
        if m:
            expr = text[f0 + m.start(1):f0 + m.end(1)]
            return text[:f0 + m.start(1)] + "(uint32_t)(%s) + 1u" % expr + text[f0 + m.end(1):]
        return None
    return None


def _changed_line(before, after):
    a, b = before.split("\n"), after.split("\n")
    for i, ln in enumerate(b):
        if i >= len(a) or a[i] != ln:
            return ln.strip()[:200]
    return ""


def line_is_busy():
    """True while a conveyor loop is alive in another process (its heartbeat is fresh and not `stopped`)."""
    try:
        with open(HEARTBEAT, encoding="utf-8") as fh:
            hb = json.load(fh)
    except (OSError, ValueError):
        return False
    return (time.time() - float(hb.get("when", 0)) < HEARTBEAT_STALE and hb.get("pid") != os.getpid()
            and not str(hb.get("phase", "")).startswith("stopped"))


def audit(n, seed=None):
    """Break gold units on purpose and require the judge to notice. Returns (code, the one-line result).

    code 0  OK       every must-kill mutant died at once, and 90% or more of the resolved logic mutants died
         1  LOW      the standard depth let real bugs through (the MISSED ones). Reported; the line runs on.
         3  BLIND    a mutant that is wrong on every input passed, twice. The judge is not comparing. STOP.
    """
    proof, jid = load_proof(), judge2.judge_id(ROOT)
    gold = sorted(e for e in proof if os.path.isfile(unit_path(e)) and state_of(e, proof, jid) == "gold")
    rng = random.Random(seed if seed is not None else today())
    rng.shuffle(gold)
    sample = gold[:n]
    if not sample:
        print("AUDIT: no gold units to break")
        return 0, "AUDIT: no gold units to break"
    texts = {e: unit_text(e) for e in sample}
    labels = {e: contract_label(e, texts[e]) for e in sample}

    def batch(tag, kinds):
        """One mutant per sampled unit, the kinds taken in turn so every kind gets its share of the sample."""
        bdir = os.path.join(WORK, "audit_" + tag)
        src = os.path.join(bdir, "src")
        shutil.rmtree(bdir, ignore_errors=True)
        os.makedirs(src, exist_ok=True)
        made = {}
        for i, e in enumerate(sample):
            for k in range(len(kinds)):
                kind = kinds[(i + k) % len(kinds)]
                m = mutate(texts[e], kind, e, labels[e])
                if m is not None and m != texts[e]:
                    with open(os.path.join(src, "cow_%s.c" % e), "w", encoding="utf-8", newline="\n") as fh:
                        fh.write(m)
                    made[e] = {"entry": e, "kind": kind, "contract": labels[e], "line": _changed_line(texts[e], m)}
                    break
        res = prove(sorted(made), src, os.path.join(bdir, "proof.json"), os.path.join(bdir, "prove.log")) if made else {}
        killed, survived = [], []
        for e in sorted(made):
            r = res.get(e) or {}
            if r.get("tier") in ("nocompile", "error", "none", None):
                continue                       # not a valid mutant: says nothing either way
            item = dict(made[e], tier=r.get("tier"), why=str(r.get("why") or "")[:60], blocks=r.get("blocks"))
            (survived if r.get("verdict") == "pass" else killed).append(item)
        return bdir, src, killed, survived

    def second_look(tag, src, survivors):
        """The survivors again: every state run, another seed. {entry: True when it passed again}."""
        if not survivors:
            return {}
        bdir = os.path.join(WORK, "audit_" + tag)
        ents = sorted(s["entry"] for s in survivors)
        res = prove(ents, src, os.path.join(bdir, "proof_deep.json"), os.path.join(bdir, "prove.log"),
                    extra=["--deep", "--seed", "777"])
        out = {}
        for e in ents:
            r = res.get(e) or {}
            if r.get("tier") in ("nocompile", "error", "none", None):
                continue
            out[e] = r.get("verdict") == "pass"
        return out

    _bd, src_m, must_killed, must_surv = batch("must", AUDIT_MUST)
    again = second_look("must", src_m, must_surv)
    # blind only when it passed TWICE; a second look that killed it, or gave no answer, is not blindness
    blind = [s for s in must_surv if again.get(s["entry"]) is True]
    must_late = [s for s in must_surv if again.get(s["entry"]) is False]
    must_open = [s for s in must_surv if again.get(s["entry"]) is None]
    _bd, src_l, killed, surv = batch("logic", AUDIT_LOGIC)
    again = second_look("logic", src_l, surv)
    logic_missed = [s for s in surv if again.get(s["entry"]) is False]
    missed = must_late + logic_missed
    unresolved = must_open + [s for s in surv if again.get(s["entry"]) is not False]
    by_kind = {}
    for name, items in (("killed", must_killed + killed), ("missed", missed), ("unresolved", unresolved),
                        ("blind", blind)):
        for s in items:
            by_kind.setdefault(s["kind"], {"killed": 0, "missed": 0, "unresolved": 0, "blind": 0})[name] += 1
    # the rate is the LOGIC mutants' alone: the must-kill ones die by construction and would only flatter it
    resolved = len(killed) + len(logic_missed)
    rate = round(100.0 * len(killed) / resolved, 1) if resolved else 100.0
    n_must = len(must_killed) + len(must_surv)
    if blind:
        code, word = 3, "BLIND"
    elif not must_killed or must_late or rate < 90.0:
        # also: no mutant got a verdict at all (nothing was shown), and a mutant that is wrong on every
        # input and still passed the standard depth once (it should have died on its first clean state)
        code, word = 1, "LOW"
    else:
        code, word = 0, "OK"
    line = ("AUDIT %s: must-kill %d of %d died at once; logic %d killed; %d missed at the standard depth; "
            "%d unresolved; logic kill rate %.1f%% of %d resolved; %d unit(s) sampled"
            % (word, len(must_killed), n_must, len(killed), len(missed), len(unresolved), rate, resolved,
               len(sample)))
    report = {"when": now(), "judge": jid, "units": len(sample), "result": word, "line": line,
              "must": {"made": n_must, "died": len(must_killed), "blind": blind},
              "logic": {"made": len(killed) + len(surv), "killed": len(killed), "missed": missed,
                        "unresolved": unresolved},
              "kill_rate": rate, "kinds": by_kind,
              "reading": "blind: wrong on every input and it passed twice - the judge is not comparing. "
                         "missed: passed the standard depth, failed with every state run - a real bug the "
                         "judge let through. unresolved: passed both - no difference a caller can see, or "
                         "none these inputs reach; `line` is the changed line."}
    os.makedirs(CONV, exist_ok=True)
    judge2.write_json(os.path.join(CONV, "audit.json"), report)
    print(line + " -> cow/conveyor/audit.json")
    for s in blind:
        print("  BLIND 0x%s %s: %s" % (s["entry"], s["kind"], s["line"]))
    for s in missed:
        print("  missed 0x%s %s: %s" % (s["entry"], s["kind"], s["line"]))
    return code, line


def recheck(n, seed=None):
    """Prove a random sample of gold units AGAIN, from the committed files, and compare with the record.
    Returns (code, the one-line result): 0 OK, 3 JUDGE UNSTABLE.

    The judge is deterministic: the same file under the same judge must get the same verdict. So any gold
    unit that is not gold the second time is not a conversion problem, it is the judge failing to repeat
    itself - the one event that makes every number on the scoreboard suspect. The unit's record is replaced
    by the new verdict either way (the record is whatever the judge says now), and more than 2% of the
    sample changing is reported as JUDGE UNSTABLE.

    SYSTEM 2.1: a row that ran out of time (`timeout`, `hang`) has not been given a different ANSWER; on a
    loaded machine it has been given none. It is reported, its record stays as it was, and it does not
    count toward UNSTABLE - only a verdict of the comparison itself does. And a unit that is not gold in
    the batch is asked again alone before anything is concluded from it.
    """
    proof, jid = load_proof(), judge2.judge_id(ROOT)
    # a record with a `depth` was made with more states than this check gives a row (the cycle's grind and
    # regold): judging it at the judge's own count is another question, not the same one asked twice, and
    # it took such gold back as if the judge had changed its mind (2026-11-25: 3 units, 90.935% to 90.645%).
    # The cycle settles those records to the judge's own count (cycle.py _settle); until one is, it is not
    # in this sample.
    gold = sorted(e for e in proof if os.path.isfile(unit_path(e)) and state_of(e, proof, jid) == "gold"
                  and not proof[e].get("depth"))
    rng = random.Random(seed if seed is not None else "recheck" + today())
    rng.shuffle(gold)
    sample = gold[:n]
    if not sample:
        print("RECHECK: no gold units to check")
        return 0, "RECHECK: no gold units to check"
    bdir = os.path.join(WORK, "recheck")
    src = os.path.join(bdir, "src")
    shutil.rmtree(bdir, ignore_errors=True)
    os.makedirs(src, exist_ok=True)
    for e in sample:
        shutil.copyfile(unit_path(e), os.path.join(src, "cow_%s.c" % e))
    res = prove(sample, src, os.path.join(bdir, "proof.json"), os.path.join(bdir, "prove.log"))
    # A unit that is not gold in the batch is asked again ALONE, in a process of its own: that is the
    # reference (one unit, one fresh world), and it is what separates "this judge gives two answers for one
    # file" from "this row is disturbed by the rows that ran before it in the same process".
    doubt = [e for e in sample if res.get(e) and res[e].get("tier") not in ("gold", "error", "none", None)]
    alone = prove(doubt, src, os.path.join(bdir, "proof_alone.json"), os.path.join(bdir, "prove.log"),
                  extra=["--solo"]) if doubt else {}
    changed, slow, crowd, changes, answered = [], [], [], {}, 0
    for e in sample:
        r = res.get(e)
        if not r or r.get("tier") in ("error", "none", None):
            continue                     # the machinery did not answer: says nothing about the unit
        answered += 1
        if r.get("tier") == "gold":
            continue
        s = alone.get(e)
        if s and s.get("tier") == "gold":
            crowd.append((e, r.get("tier"), r.get("why")))       # gold alone: the record stands
            continue
        if s and s.get("tier") not in ("error", "none", None):
            r = s                                                # the verdict it gets alone is the record
        if r.get("tier") in ("timeout", "hang"):
            slow.append((e, r.get("tier"), r.get("why")))        # no answer in time is no new answer: the
            continue                                             # record stays, and tomorrow asks again
        changed.append((e, r.get("tier"), r.get("why")))
        keep = {k: proof[e][k] for k in ("owner", "station") if k in proof[e]}
        changes[e] = dict(r, when=today(), **keep)
    if changes:
        ledger_update(changes)
    rate = 100.0 * len(changed) / max(1, answered)
    for e, tier, why in changed[:20]:
        print("  0x%s is no longer gold: %s (%s)" % (e, tier, why))
    for e, tier, why in slow[:10]:
        print("  0x%s did not answer in time (%s); its record stays" % (e, tier))
    for e, tier, why in crowd[:20]:
        print("  0x%s is gold alone and %s (%s) in the batch: disturbed by the rows before it" % (e, tier, why))
    unstable = rate > 2.0 and len(changed) >= 2
    line = ("RECHECK %s: %d of %d re-proven gold unit(s) changed verdict (%.1f%%)%s%s"
            % ("JUDGE UNSTABLE" if unstable else "OK", len(changed), answered, rate,
               "; %d more ran out of time" % len(slow) if slow else "",
               "; %d gold alone but not in a batch" % len(crowd) if crowd else ""))
    print(line)
    return (3 if unstable else 0), line


def door_rows(proof=None, jid=None):
    """Gold rows that are gold ONLY through the never-returns door (judge 20).

    The plain door needs a hundred states in which the ORIGINAL completed. The judge-20 door needs none - a
    never-returning entry completes in no state - and asks instead that every state stopped alike on both
    sides (`samecrash == states >= GOLD_CLEAN`, `clean == 0`, coverage complete). That is a fair rule, but it
    interacts with the run's own stop rule: `cowdiff.c` breaks the state loop once `row_progress()` reaches
    the clean target, and for a `noret` row `row_progress()` counts the SAME CRASHES. So such a row stops at
    exactly the number of agreeing states the door requires, and the states that would have falsified it are
    never drawn.

    That is not hypothetical. `0x100d8520` (1,256 B) passes with `states=100 samecrash=100 noret=1` and fails
    with `states=230 samecrash=166` - the same executable, the same seed. Which of those two is the booked
    verdict depends only on whether the run was allowed to keep going.

    These rows therefore need their own station: they are the gold on the board whose evidence is thinnest,
    and no other check looks at them (recheck re-asks the same standard question, and so is answered by the
    same stop).
    """
    proof = load_proof() if proof is None else proof
    if isinstance(proof, tuple):
        proof = proof[0]
    jid = judge2.judge_id(ROOT) if jid is None else jid
    out = []
    for e, rec in sorted(proof.items()):
        if not isinstance(rec, dict) or rec.get("tier") != "gold":
            continue
        blocks = (rec.get("blocks") or "").split("/")
        cov_full = (len(blocks) == 2 and all(x.isdigit() for x in blocks)
                    and blocks[0] == blocks[1] and blocks[1] != "0")
        if not cov_full or (rec.get("clean") or 0) >= judge2.GOLD_CLEAN:
            continue                                   # the plain door: it had real clean states
        if (rec.get("noret") and (rec.get("clean") or 0) == 0
                and (rec.get("samecrash") or 0) >= judge2.GOLD_CLEAN
                and rec.get("samecrash") == rec.get("states")):
            if os.path.isfile(unit_src(e) or ""):
                out.append(e)
    return out


def door_check(n=None):
    """Ask the never-returns rows the question their own stop rule prevents them from answering.

    Re-proves each door-certified gold unit with `--deep` - every state, no early stop - one row per chunk,
    solo. A row that is still gold under it is genuinely never-returning: the run looked at thousands of
    inputs and every one of them stopped alike. A row that is NOT is gold on a certification that stopped at
    its own threshold, and is reported as THIN.

    Code 0 = every door row holds; 1 = some are thin. Like `audit`'s LOW, this reports and does not stop the
    line: a thin certification is a defect in the *gate*, and the gate is a hashed file (`cowdiff.c`) - the
    station's job is to make the number of rows that depend on it impossible to lose track of. Nothing here
    writes a verdict: it proves into a scratch tree only.
    """
    rows = door_rows()
    if not rows:
        return 0, "DOOR: no gold rows book through the never-returns door"
    if n is not None:
        rows = rows[:n]
    bdir = os.path.join(WORK, "door")
    src = os.path.join(bdir, "src")
    shutil.rmtree(bdir, ignore_errors=True)
    os.makedirs(src, exist_ok=True)
    for e in rows:
        shutil.copyfile(unit_src(e), os.path.join(src, "cow_%s.c" % e))
    res = prove(rows, src, os.path.join(bdir, "proof_deep.json"), os.path.join(bdir, "prove.log"),
                extra=["--solo", "--deep"])
    thin, held, silent = [], [], []
    for e in rows:
        r = res.get(e) or {}
        if r.get("tier") in (None, "error", "none"):
            silent.append(e)                           # the machinery did not answer: not a verdict
        elif r.get("tier") == "gold":
            held.append(e)
        else:
            thin.append((e, r.get("tier"), r.get("why") or "", r.get("states"), r.get("samecrash")))
    code = 1 if thin else 0
    judge2.write_json(os.path.join(bdir, "result.json"),
                      {"date": today(), "when": now(), "judge": judge2.judge_id(ROOT), "code": code,
                       "rows": rows, "held": held, "thin": thin, "unanswered": silent})
    line = ("DOOR %s: %d gold row(s) book through the never-returns door; %d hold under --deep, %d did not%s%s"
            % ("OK" if code == 0 else "THIN", len(rows), len(held), len(thin),
               (": " + ", ".join("%s(%s%s)" % (e, t, ("/" + w) if w else "")
                                 for e, t, w, _s, _c in thin)) if thin else "",
               (", %d unanswered" % len(silent)) if silent else ""))
    print(line)
    if thin:
        # The word "thin" must not be read as "these units are wrong". What --deep shows is that a row stopped
        # being certifiable once it was made to look at more states, and the reasons are known to be of two
        # kinds, neither of them a disagreement: a state cut short by a budget (which same_crash rejects on
        # principle), and a state that ended by EXITING, which records no fault address and so can never
        # satisfy `samecrash == states`. Counted per reason - with the two kept separate, because a single
        # counter over `a != b || b == 0xFFFFFFFF` conflates a real disagreement with an exit - that is
        # build/patch_sc_why.py, and it found zero genuine disagreements in the population as of 2026-12-09
        # (worklog 404). What this station legitimately reports is a certification-depth problem in the gate,
        # which lives in a hashed file; it is not evidence against a unit.
        print("     (a THIN row is a complaint about the gate's stop rule, not about the unit: --deep adds "
              "states that are capped or ended by exiting, and same_crash counts neither. Ask Y.)")
    return code, line


def thin_frame(proof=None, jid=None, cap=1.0):
    """Gold rows certified on FEWER STATES THAN THEY HAD SITES TO COVER - where a thin proof can hide.

    The first version of this frame ranked by the raw state count and selected 16,915 rows, which is the whole
    board: `clean == GOLD_CLEAN` is the shape of 19,361 of the 21,429 gold records (the state loop stops at the
    target, so landing on it exactly is normal, not suspicious), and only 2 of the 40 rows that frame sent to
    the deep run were rows a per-site measure would have picked. Coverage is the denominator that matters. A
    hundred states over three sites is thick proof; a hundred over 1,712 sites means most of those sites were
    credited by fall-through from a neighbour that did execute, and a PASS line with the two numbers equal is
    not evidence that each one ran. Same shape `door_check` found on the never-returns rows, where the
    certification held for 100 states and the 101st disagreed.
    """
    proof = load_proof() if proof is None else proof
    if isinstance(proof, tuple):
        proof = proof[0]
    jid = judge2.judge_id(ROOT) if jid is None else jid
    out = []
    for e, rec in sorted(proof.items()):
        if not isinstance(rec, dict) or rec.get("tier") != "gold" or rec.get("judge") != jid:
            continue
        if rec.get("depth"):
            continue                                      # deliberately graded deeper elsewhere; not comparable
        blocks = (rec.get("blocks") or "").split("/")
        if not (len(blocks) == 2 and all(x.isdigit() for x in blocks)
                and blocks[0] == blocks[1] and blocks[1] != "0"):
            continue
        sites, states = int(blocks[1]), rec.get("states") or 0
        if states <= 0 or states > cap * sites:
            continue                                      # enough drawn to have visited every site
        if os.path.isfile(unit_src(e) or ""):
            out.append((states / float(sites), e))
    out.sort()                                            # thinnest evidence first: the best value per minute
    return [e for _r, e in out]


def no_answer():
    """The reasons that mean the MACHINERY DID NOT ANSWER, read from the one file that defines them.

    This is deliberately imported, not copied. lift_proof's `--retry-why` used to hand-copy that list, drifted
    to five of the eight, and rows whose verdict was `no_adapter` - what the prover books when it cannot see
    the unit - were treated as final and skipped forever. A station that re-implements a list is a station that
    silently disagrees with it.
    """
    try:
        sys.path.insert(0, os.path.join(HERE, "ghidra"))
        import lift_proof as _lp                        # noqa: E402
        return frozenset(_lp.NO_ANSWER)
    except Exception:                                   # noqa: BLE001
        return frozenset()


W4_UNINIT = ("4700", "4701", "4703")
_W4_WARN_RE = re.compile(r"^(.+?\.(?:c|h))\((\d+)\)\s*:\s*warning C(\d{4})\s*:\s*(.*)$", re.M)
W4_CONTROL = os.path.join("src", "lifted", "cow_10056160.c")     # its `d5` C4701 is the known answer


def _cl_w4(srcs, listfile, runfile):
    """Compile a batch of units at /W4 with the production defines. Returns (output, rc); rc -1 = no compiler.

    The command goes into a .cmd FILE and cmd is pointed at that file. Passing `call "C:\\Program Files\\..." &&
    cl ...` as one string to `cmd /c` does not work: cmd's quote-stripping rule eats the quoting around the
    vcvars path, cl is never found, and the invocation returns rc=1 with NO output at all - which a scanner that
    counts warning lines reports as a spotless tree that never compiled anything. Two earlier versions of this
    check answered "clean" that way, which is why `w4check` refuses to trust anything without its control.
    """
    vcvars = r"C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvars64.bat"
    if not os.path.isfile(vcvars):
        return "", -1
    os.makedirs(WORK, exist_ok=True)
    with open(os.path.join(WORK, listfile), "w", encoding="utf-8") as fh:
        fh.write("\n".join(srcs) + "\n")
    bat = ("@echo off\r\ncall \"%s\" >nul 2>&1\r\ncl /c /nologo /O2 /MT /W4 /std:c11 /bigobj /MP "
           "/DRT_GUEST_WINDOW /DCOW_TICK_MEMORY /DCOW_BLOCK_ENTRY "
           "/I runtime /I runtime\\portable /I layout @build\\conveyor\\%s /Fobuild\\conveyor\\\r\n"
           % (vcvars, listfile))
    with open(os.path.join(WORK, runfile), "w", encoding="utf-8") as fh:
        fh.write(bat)
    p = subprocess.run(["cmd", "/c", os.path.join(WORK, runfile)], cwd=ROOT,
                       capture_output=True, text=True, encoding="utf-8", errors="replace", **NO_WINDOW)
    return ((p.stdout or "") + "\n" + (p.stderr or "")), p.returncode


def w4_scan(srcs, listfile="w4list.txt", runfile="w4run.cmd"):
    """{unit basename: [(line, class, text)]} for the uninitialized-use classes, from one cl invocation."""
    out, _rc = _cl_w4(srcs, listfile, runfile)
    got = {}
    for m in _W4_WARN_RE.finditer(out):
        if m.group(3) in W4_UNINIT:
            got.setdefault(os.path.basename(m.group(1)), []).append((m.group(2), m.group(3), m.group(4)[:110]))
    return got


def w4_baseline():
    """The units already known to read a possibly-uninitialized local, so the station flags NEW ones only."""
    try:
        with open(os.path.join(CONV, "w4_baseline.json"), encoding="utf-8") as fh:
            return set(json.load(fh).get("units") or [])
    except (OSError, ValueError):
        return set()


def w4check(n=600):
    """Compile installed units at /W4 and fail if a NEW one reads a local the compiler cannot prove assigned.

    Why this belongs on the line: `lift_proof._cl` compiles units at **/W3**, and C4700/C4701 are /W4
    diagnostics. A unit that reads an unset `double` or `CowU32` compiles, links, runs, and the judge sees only
    whatever the C stack happened to hold - undefined behaviour inside a row the board calls GOLD, invisible to
    the only gate that exists. The first full-tree run (worklog 408) found **20 such units, 13,703 B of booked
    gold**, all already gold, and none among the not-gold rows: so this is not a route to more gold, it is what
    stops the gold that is there from rotting quietly. A NEW one is a fresh defect in shipped product code.

    `n` is a sample because a full scan is every unit through the compiler; pass 0 for the whole tree.
    """
    if not os.path.isfile(os.path.join(ROOT, W4_CONTROL)):
        return 2, "W4 NOT ANSWERED: the control unit is missing, so a clean result could not be trusted"
    ctrl = w4_scan([W4_CONTROL.replace("\\", "/")], "w4ctl_list.txt", "w4ctl_run.cmd")
    if not ctrl:
        out, rc = _cl_w4([W4_CONTROL.replace("\\", "/")], "w4ctl_list.txt", "w4ctl_run.cmd")
        why = "cl did not run (no MSVC environment)" if rc == -1 else "the known C4701 on d5 was not reported"
        return 2, "W4 NOT ANSWERED: control failed - %s; output began %r" % (why, out[:90])
    rows = sorted(f for f in os.listdir(LIFTED) if f.startswith("cow_") and f.endswith(".c"))
    if not rows:
        return 0, "W4: no installed units to scan"
    sample = rows if (not n or n >= len(rows)) else random.Random(today()).sample(rows, n)
    got = w4_scan(["src/lifted/%s" % f for f in sample])
    found, known = set(got), w4_baseline()
    fresh = sorted(found - known)
    code = 1 if fresh else 0
    os.makedirs(os.path.join(WORK, "w4"), exist_ok=True)
    judge2.write_json(os.path.join(WORK, "w4", "result.json"),
                      {"date": today(), "when": now(), "judge": judge2.judge_id(ROOT), "code": code,
                       "scanned": len(sample), "of": len(rows), "found": sorted(found), "fresh": fresh,
                       "detail": {k: got[k] for k in sorted(found)}})
    line = ("W4 %s: %d of %d installed unit(s) at /W4; %d read a local the compiler cannot prove assigned "
            "(%d known, %d NEW)%s"
            % ("OK" if code == 0 else "NEW", len(sample), len(rows), len(found), len(found & known),
               len(fresh), (": " + ", ".join(fresh)) if fresh else ""))
    print(line)
    if fresh:
        print("     (an undefined read in shipped code is a latent defect: the judge only saw the value the C "
              "stack happened to hold. Find where the machine gets it - do NOT zero-init to silence cl.)")
    return code, line


def deepcheck(n=12):
    """Re-prove the thinnest-looking gold rows with every state, and report any that no longer hold.

    Companion to `door_check`, and the reason it exists: the never-returns audit found rows that were gold on a
    hundred states and failed on the next thousand, so a thin proof is a signal, not a curiosity. This takes the
    frame `thin_frame` selects (gold, coverage complete, fewer states than sites) and asks each row the question
    the booking run did not: does it still hold when the state loop is not allowed to stop early?

    `n` is small on purpose. A deep run has no early stop, so a thin row costs its whole state loop, and the
    twelve thinnest are the twelve most likely to be slow: 40 of them took over an hour. Raise it by hand for a
    sweep, not from the daily line.

    Code 0 = every row that ANSWERED holds; 1 = some do not (a complaint about the GATE - `--deep` draws states
    the booking run never tried - and not by itself a verdict on the unit). A row that never printed a verdict is
    reported separately as `did not answer` and does not move the code: under --deep the state loop runs to its
    ceiling, and a row whose corpus needs 2,800 states to settle is slow, not guilty. Proves into a scratch tree
    only: no verdict and no record is written here.
    """
    rows = thin_frame()
    if not rows:
        return 0, "DEEPCHECK: no gold row was certified on fewer states than it had sites to cover"
    sample = rows[:n]
    bdir = os.path.join(WORK, "deepcheck")
    src = os.path.join(bdir, "src")
    shutil.rmtree(bdir, ignore_errors=True)
    os.makedirs(src, exist_ok=True)
    for e in sample:
        shutil.copyfile(unit_src(e), os.path.join(src, "cow_%s.c" % e))
    # A row that is merely SLOW must not be reported as a complaint. With the default budget the harness is cut
    # off mid-row, lift_proof reads the truncated output as a crash, and the station calls a gold row LOST:
    # 101c4d80 and 10159ff0 came back `fail/crash` one run and `no_row_output` the next on identical inputs.
    # Give the loop the same room a booking run gets, and a row that still never prints a verdict is honestly
    # `did not answer` rather than falsely `did not hold`.
    saved = {k: os.environ.get(k) for k in ("COWDIFF_ROW_CPU_SECS", "COWDIFF_ROW_WALL_SECS")}
    os.environ["COWDIFF_ROW_CPU_SECS"] = "600"
    os.environ["COWDIFF_ROW_WALL_SECS"] = "900"
    try:
        res = prove(sample, src, os.path.join(bdir, "proof_deep.json"), os.path.join(bdir, "prove.log"),
                    extra=["--solo", "--deep"], reask=False)
    finally:
        for k, v in saved.items():
            if v is None:
                os.environ.pop(k, None)
            else:
                os.environ[k] = v
    unanswered = no_answer()
    held, lost, silent = [], [], []
    for e in sample:
        r = res.get(e) or {}
        tier, why = r.get("tier"), (r.get("why") or "").strip()
        if tier in (None, "", "error", "none", "timeout") or why in unanswered:
            silent.append((e, tier or "none", why))        # the machinery did not answer: NOT a verdict
        elif tier == "gold":
            held.append(e)
        else:
            lost.append((e, tier, why, r.get("clean"), r.get("states")))
    code = 1 if lost else 0
    proof = load_proof()
    if isinstance(proof, tuple):
        proof = proof[0]
    evidence = {e: (proof[e].get("states"), (proof[e].get("blocks") or "").split("/")[1])
                for e in sample if isinstance(proof.get(e), dict)}
    judge2.write_json(os.path.join(bdir, "result.json"),
                      {"date": today(), "when": now(), "judge": judge2.judge_id(ROOT), "code": code,
                       "frame": len(rows), "cap": 1.0, "sampled": sample, "evidence": evidence,
                       "held": held, "lost": lost, "unanswered": silent})
    line = ("DEEPCHECK %s: %d of %d thin gold row(s) sampled, %d answered; %d hold under --deep, %d do not%s"
            % ("OK" if code == 0 else "LOST", len(sample), len(rows), len(held) + len(lost),
               len(held), len(lost),
               (": " + ", ".join("%s(%s%s)" % (e, t, ("/" + w) if w else "")
                                 for e, t, w, _c, _s in lost)) if lost else ""))
    print(line)
    if silent:
        print("     %d did NOT ANSWER and are not counted either way: %s"
              % (len(silent), ", ".join("%s(%s%s)" % (e, t, ("/" + w) if w else "")
                                        for e, t, w in silent)))
    if lost:
        print("     (a LOST row was certified on the run that stopped at the clean target; --deep draws more "
              "states. Read the reason per state with build/patch_sc_why.py before calling it a unit defect.)")
    return code, line


def daily_check(n_recheck=200, n_audit=30):
    """recheck + audit + door + deepcheck + w4check, recorded in cow/conveyor/checks.json."""
    c1, l1 = recheck(n_recheck)
    c2, l2 = audit(n_audit)
    c3, l3 = door_check()
    c4, l4 = deepcheck()
    c5, l5 = w4check()
    code = max(c1, c2, c3, c4, c5)
    judge2.write_json(os.path.join(CONV, "checks.json"),
                      {"date": today(), "when": now(), "judge": judge2.judge_id(ROOT), "code": code,
                       "recheck": l1, "audit": l2, "door": l3, "deepcheck": l4, "w4": l5})
    return code, [l1, l2, l3, l4, l5]


def checks_done_today():
    try:
        with open(os.path.join(CONV, "checks.json"), encoding="utf-8") as fh:
            d = json.load(fh)
    except (OSError, ValueError):
        return False
    return d.get("date") == today() and d.get("judge") == judge2.judge_id(ROOT)


# ------------------------------------------------------------------------------------ the loop

def commit(subject):
    # The subject deliberately does not say "N proven": tools/cow/commit.py reads that phrase as a hand-loop
    # claim and answers it with the LEGACY re-verify, which compares dead stack and scratch registers and
    # would reject every contract-grade unit. What guards these commits instead is commit.py's System 2
    # check: every unit file committed has a record of the current judge for that exact file.
    p = subprocess.run([sys.executable, COMMIT, "--subject", subject], cwd=ROOT, capture_output=True, text=True,
                       encoding="utf-8", errors="replace")
    tail = ((p.stdout or "") + (p.stderr or "")).strip().splitlines()[-3:]
    log("commit rc=%d  %s" % (p.returncode, " | ".join(tail)))
    return p.returncode == 0


def git_out(*args):
    try:
        p = subprocess.run(["git"] + list(args), cwd=ROOT, capture_output=True, text=True, encoding="utf-8",
                           errors="replace", timeout=60)
        return p.stdout.strip() if p.returncode == 0 else ""
    except Exception:
        return ""


def published_gold():
    """(gold functions, gold % of bytes) on the scoreboard of the last commit that was PUSHED - what GitHub
    shows - or None when that cannot be read. origin/main is the local record of the last push or fetch."""
    for ref in ("origin/main", "HEAD"):
        text = git_out("show", "%s:cow/conveyor/daily.tsv" % ref)
        rows = [ln.split("\t") for ln in text.splitlines() if ln.strip() and not ln.startswith("#")]
        rows = [r for r in rows if len(r) >= 4]
        if rows:
            try:
                return int(rows[-1][1]), float(rows[-1][3])
            except ValueError:
                return None
    return None


def unpublished(sb):
    """True when the tree holds proven work GitHub does not show: commits not pushed, or gold not committed."""
    if git_out("rev-list", "--count", "origin/main..HEAD") not in ("", "0"):
        return True
    pub = published_gold()
    return pub is None or pub[0] != sb["gold_n"]


def publish(reason=""):
    """Write the scoreboard, commit it with everything proven so far, and push (tools/cow/commit.py: one
    branch, fast-forward only). The baseline run and a stopped line produce gold that nobody commits
    otherwise - that is how a day's work sat on one machine with GitHub twelve hours behind."""
    _text, sb = scoreboard()
    ok = commit("cow: scoreboard - %d gold in all, %.3f%% of code bytes%s"
                % (sb["gold_n"], sb["pct"], (" (%s)" % reason) if reason else ""))
    _note_json(os.path.join(WORK, "published.json"), {"when": time.time(), "at": now(), "gold": sb["gold_n"], "ok": ok})
    return ok, sb


def _note_json(path, data):
    try:
        os.makedirs(os.path.dirname(path), exist_ok=True)
        judge2.write_json(path, data)
    except OSError:
        pass


def _read_json(path, default=None):
    try:
        with open(path, encoding="utf-8") as fh:
            return json.load(fh)
    except (OSError, ValueError):
        return default


def next_size(c):
    """Move size_max to the next step and write it to cow/conveyor/config.json. False at the last step.
    (Section 8.2's rule for this knob is mechanical - `pick` returns fewer than a batch - so the line
    applies it by itself instead of ending and waiting for somebody to notice.)"""
    cur = int(c["size_max"])
    bigger = [s for s in SIZE_STEPS if s > cur]
    if not bigger:
        return False
    conf = _read_json(CONFIG, {}) or {}
    conf["size_max"] = bigger[0]
    os.makedirs(CONV, exist_ok=True)
    judge2.write_json(CONFIG, conf)
    log("size_max %d -> %d: fewer than a full batch was left at %d (cow/conveyor/config.json)"
        % (cur, bigger[0], cur))
    return True


def run(hours, c, max_batches=0, force=False):
    os.makedirs(WORK, exist_ok=True)
    if not force and line_is_busy():
        hb = _read_json(HEARTBEAT, {})
        print("another conveyor is running (pid %s, phase %s, %s). `conveyor.py stop` ends it; "
              "--force starts anyway." % (hb.get("pid"), hb.get("phase"), hb.get("at")))
        return 2
    if os.path.isfile(STOPFILE):
        os.remove(STOPFILE)
    beat("starting")
    start_beat_thread()
    deadline = time.time() + hours * 3600.0
    last_commit = time.time()
    since_commit = 0
    total = {"gold": 0, "unproven": 0, "attempts": 0, "parked": 0, "batches": 0}
    gold_since_commit = 0
    dead_batches = 0
    crashes = 0
    end = "hours used up"
    try:
        log("conveyor start: model %s, judge %s, size<=%s, batch %s, rounds %s, clean share %s"
            % (llm_model(), judge2.judge_id(ROOT), c["size_max"], c["batch"], c["rounds"], c["clean_share"]))
        while time.time() < deadline:
            if os.path.isfile(STOPFILE):
                end = "on request"
                break
            c = cfg()                                    # the config may be edited while the line runs
            if c.get("daily_check", True) and not max_batches and not checks_done_today():
                # Once a day, between two batches: is the judge still a judge (section 8.4). The line does
                # it itself, so nobody has to stop it, remember to start it again, or interpret the result.
                beat("daily check")
                log("daily check: re-proving %d gold units, then breaking %d on purpose"
                    % (int(c["recheck_n"]), int(c["audit_n"])))
                code, lines = daily_check(int(c["recheck_n"]), int(c["audit_n"]))
                for ln in lines:
                    log(ln)
                if code >= 3:
                    log("JUDGE CHECK FAILED: the line is stopping. `python tools/cow/conveyor.py report` "
                        "writes what the brief's author needs; do not start the line again.")
                    scoreboard()
                    commit("cow: line stopped by its judge check")
                    beat("stopped: judge check failed", **total)
                    return 4
                last_commit = 0.0                        # the result is news: publish it with the next batch
                since_commit += 1
            beat("picking")
            items = pick(int(c["batch"]), c=c)
            if len(items) < int(c["batch"]) and next_size(c):
                continue                                 # pick again at the next size
            if not items:
                log("nothing left to pick at size<=%s, the last step" % c["size_max"])
                end = "nothing left to pick"
                break
            tag = "b" + datetime.datetime.now().strftime("%m%d_%H%M%S")
            try:
                st = run_batch(items, c, tag)
            except KeyboardInterrupt:
                raise
            except Exception:
                # One batch blowing up is not a reason to end the line. The two deaths this loop used to die
                # by were both here (build/conveyor/run.out, 2026-11-27): a PermissionError from a heartbeat
                # write while the panel read the file, once per batch, with 18 drafts unproved each time and
                # nobody working for the rest of the day. Say what broke, keep the traceback, and try again -
                # but do not spin on a breakage that repeats, or the queue's attempts go to the wall.
                log("%s died mid-batch: %s | the line carries on; the trace is in build/conveyor/run.out"
                    % (tag, (traceback.format_exc(limit=0).strip().splitlines() or ["?"])[-1][:200]))
                log("---- trace of the batch that died ----\n" + traceback.format_exc()[-3000:])
                beat("batch died", batch=tag)
                crashes += 1
                if crashes >= 3:
                    log("THREE BATCHES IN A ROW DIED. The line is stopping so the trace gets read instead of "
                        "buried; see build/conveyor/run.out.")
                    beat("stopped: batches dying", batch=tag, **total)
                    return 5
                time.sleep(20)
                continue
            crashes = 0
            total["batches"] += 1
            # The prover answered for NOBODY: that is a broken build or a broken harness, not forty bad
            # drafts, and carrying on would spend the whole queue's attempts on it. Stop and say so.
            dead_batches = dead_batches + 1 if (st["sent"] >= 5 and st["verdicts"] == 0) else 0
            if dead_batches >= 2:
                log("PROVER BROKEN: two batches in a row came back without a single verdict. See "
                    "build/conveyor/%s/prove.log and build/lift_conveyor/compile_*.log. The line is stopping." % tag)
                beat("stopped: prover broken", batch=tag, **total)
                return 3
            for k in ("gold", "unproven", "attempts", "parked"):
                total[k] += st[k]
            gold_since_commit += st["gold"]
            since_commit += st["gold"] + st["unproven"]
            _text, sb = scoreboard()
            calls, secs = _LLM.get("calls", 0), _LLM.get("secs", 0.0)
            log("%s done: +%d gold of %d picked (%s), %d kept unproven, %d parked, %d beyond the judge"
                "%s | the line: "
                "%d gold in all, %.3f%% of bytes | model: %.0fs per reply"
                % (tag, st["gold"], st["picked"],
                   ", ".join("%s %d" % kv for kv in sorted(st["by_station"].items())) or "-",
                   st["unproven"], st["parked"], st.get("beyond", 0),
                   (", %d reply(ies) cut off mid-unit, asked again without the thinking" % st["cut_off"])
                   if st.get("cut_off") else "",
                   sb["gold_n"], sb["pct"], secs / max(1, calls)))
            mins = float(c["commit_minutes"])
            # gold that somebody else proved (a baseline run) is published too: the scoreboard is the
            # whole tree's, and nothing else commits it while the line is up
            if mins > 0 and time.time() - last_commit >= mins * 60.0 and (since_commit > 0 or unpublished(sb)):
                beat("committing")
                if commit("cow: conveyor +%d gold (%d gold in all, %.3f%% of code bytes)"
                          % (gold_since_commit, sb["gold_n"], sb["pct"])):
                    since_commit = gold_since_commit = 0
                last_commit = time.time()
            shutil.rmtree(os.path.join(WORK, tag, "src"), ignore_errors=True)   # the logs stay; the copies go
            if max_batches and total["batches"] >= max_batches:
                end = "batches done"
                break
    except KeyboardInterrupt:
        end = "on request"
        log("stopped on request")
    if since_commit > 0 and float(c["commit_minutes"]) > 0:
        _text, sb = scoreboard()
        commit("cow: conveyor +%d gold (%d gold in all, %.3f%% of code bytes)"
               % (gold_since_commit, sb["gold_n"], sb["pct"]))
    beat("stopped: " + end, **total)
    log("conveyor end (%s): %d batch(es), +%d gold, %d kept unproven, %d attempts, %d parked"
        % (end, total["batches"], total["gold"], total["unproven"], total["attempts"], total["parked"]))
    return 0


# ------------------------------------------------------------------------------------ the supervisor
#
# SYSTEM 2.1. The agent's part of an ordinary day used to be a list of things to remember: look at four
# numbers, start the line outside its own process tree, stop it for the daily check and start it again,
# commit the baseline when it lands. Each of them is a place to get stuck, and one of them (a stop that
# waited for a ruling) cost a day. `watch` is all of them in one command that also says what to do next.

def pid_alive(pid):
    try:
        pid = int(pid)
    except (TypeError, ValueError):
        return False
    if pid <= 0:
        return False
    if os.name == "nt":
        import ctypes
        k = ctypes.windll.kernel32
        h = k.OpenProcess(0x1000, False, pid)            # PROCESS_QUERY_LIMITED_INFORMATION
        if not h:
            return False
        code = ctypes.c_ulong(0)
        ok = k.GetExitCodeProcess(h, ctypes.byref(code))
        k.CloseHandle(h)
        return bool(ok) and code.value == 259            # STILL_ACTIVE
    try:
        os.kill(pid, 0)
        return True
    except OSError:
        return False


# A run with no console of its own would otherwise get a black window on the desktop for every
# prover it starts. CREATE_NO_WINDOW keeps it off screen; CREATE_NEW_PROCESS_GROUP keeps a Ctrl-C
# in the parent from landing on the children.
NO_WINDOW = {"creationflags": 0x08000000 | 0x00000200} if os.name == "nt" else {}


def spawn_detached(argv, out_path):
    """Start a process that outlives this one and the shell that ran it. Returns its pid.

    On Windows it gets a console of its own with no window: a Ctrl-C in the launching shell cannot reach
    it, and the compilers it runs do not flash windows on the desktop. Output is appended to out_path."""
    os.makedirs(os.path.dirname(out_path), exist_ok=True)
    with open(out_path, "ab") as out:
        kw = {"cwd": ROOT, "stdin": subprocess.DEVNULL, "stdout": out, "stderr": subprocess.STDOUT,
              "env": dict(os.environ, PYTHONUNBUFFERED="1")}
        if os.name == "nt":
            base = 0x08000000 | 0x00000200               # CREATE_NO_WINDOW | CREATE_NEW_PROCESS_GROUP
            try:                                         # out of the caller's job, where the job allows it
                return subprocess.Popen(argv, creationflags=base | 0x01000000, **kw).pid
            except OSError:
                return subprocess.Popen(argv, creationflags=base, **kw).pid
        return subprocess.Popen(argv, start_new_session=True, **kw).pid


def _is_look(hb):
    """Is this heartbeat a LOOK (`conveyor.py one 0x...` - one unit, a report, no ledger) rather than the line?

    `run_batch` beats the heartbeat for whoever calls it, and `one` calls it, so a five-minute look at a single
    unit used to arrive in the panel as "LINE RUNNING: drafting", and afterwards as "LINE DOWN ... last phase
    drafting" - a line that never existed, in a window where the cycle had deliberately stopped the line. The
    batch tag names the difference: the line's batches are `b<date>_<time>`, a look's is `one_<entry>`. A look
    still counts as busy (it proves, and two processes proving in one build directory is what the guard is for);
    it is only not allowed to be reported as the line."""
    return str((hb or {}).get("batch", "")).startswith("one_")


def line_state():
    """('running' | 'stopped' | 'down' | 'never', phase, seconds since the heartbeat, the heartbeat)."""
    hb = _read_json(HEARTBEAT)
    if not hb:
        return "never", "", 0.0, {}
    age = time.time() - float(hb.get("when", 0))
    phase = str(hb.get("phase", ""))
    if phase.startswith("stopped"):
        return "stopped", phase, age, hb
    if _is_look(hb):
        # not the line: whatever the line was doing before, this file is somebody's look at one unit now
        return "down", "a look, not the line (%s)" % hb.get("batch"), age, hb
    return ("running" if age < HEARTBEAT_STALE else "down"), phase, age, hb


def line_banner():
    """ONE line that cannot lie about the line: what it is doing, and since when. Anything that shows the line's
    state (the panel, `status`, REPORT.md, a person at a terminal) reads this rather than deciding for itself,
    because a drop's console log left on disk by a process that died 28 hours ago says "running" to anything that
    only looks at the log. The heartbeat is the line's own voice: it beats every 30 s while the loop lives
    (`beat`), so a heartbeat older than HEARTBEAT_STALE is a process that is gone, and `line_state` already calls
    that `down`, never `running`. A stop names its reason and the moment it happened."""
    state, phase, age, hb = line_state()
    why = phase.split(":", 1)[1].strip() if ":" in phase else ""
    at = hb.get("at") or "?"
    if state == "stopped":
        return "LINE STOPPED: %s, since %s" % (why or "no reason given", at)
    if state == "running":
        return "LINE RUNNING: %s, heartbeat %ds ago (pid %s)" % (phase or "?", int(age), hb.get("pid"))
    if state == "down":
        return ("LINE DOWN: no heartbeat since %s (%d min ago, pid %s gone), last phase %s"
                % (at, int(age / 60), hb.get("pid"), phase or "?"))
    return "LINE NEVER STARTED on this checkout"


def _recent_starts(kind, window=1800.0):
    d = _read_json(STARTS, {}) or {}
    return [t for t in d.get(kind, []) if time.time() - float(t) < window]


def _note_start(kind):
    d = _read_json(STARTS, {}) or {}
    d[kind] = ([t for t in d.get(kind, []) if time.time() - float(t) < 86400.0] + [time.time()])[-20:]
    _note_json(STARTS, d)


def start_line(hours=100000.0, quiet=False):
    """Start the loop as a process of its own and wait until its heartbeat shows. Returns True when it is up."""
    if line_is_busy():
        if not quiet:
            print("the line is already running (%s)" % (_read_json(HEARTBEAT, {}) or {}).get("at"))
        return True
    t0 = time.time()
    _note_start("line")
    pid = spawn_detached([sys.executable, os.path.abspath(__file__), "run", "--hours", str(hours)],
                         os.path.join(WORK, "run.out"))
    for _ in range(40):
        time.sleep(1)
        hb = _read_json(HEARTBEAT, {}) or {}
        if float(hb.get("when", 0)) >= t0 - 1 and not str(hb.get("phase", "")).startswith("stopped"):
            if not quiet:
                print("LINE STARTED (pid %s): build/conveyor/conveyor.log is its log" % hb.get("pid", pid))
            return True
    if not quiet:
        print("THE LINE DID NOT COME UP in 40s: build/conveyor/run.out has what it printed")
    return False


BASELINE_RETRY = "harness_timeout,compile_blocked,build_exception,link_error,no_row_output,hang,timeout,wall timeout"


def _tail(path, start=0, size=6000):
    try:
        with open(path, "rb") as fh:
            fh.seek(0, 2)
            end = fh.tell()
            fh.seek(max(start, end - size))
            return fh.read().decode("utf-8", errors="replace")
    except OSError:
        return ""


def baseline_state():
    """('running' | 'finished' | 'down' | 'never', the last line of its log, seconds since the log moved)."""
    st = _read_json(BASELINE_STATE)
    if not os.path.isfile(BASELINE_OUT):
        return "never", "", 0.0
    age = time.time() - os.path.getmtime(BASELINE_OUT)
    tail = _tail(BASELINE_OUT, int((st or {}).get("offset", 0)), 20000)
    lines = [ln.strip() for ln in tail.splitlines() if ln.strip()]
    # the run's last word is `LIFT PROOF n/N pass ...`, followed by up to forty lines of failure groups
    done = [ln for ln in lines if ln.startswith("LIFT PROOF ")]
    last = (done[-1] if done else lines[-1] if lines else "")[:110]
    if st:
        if pid_alive(st.get("pid")) and not done:
            return "running", last, age
        return ("finished" if done else "down"), last, age
    # a run somebody started by hand (the brief's section 6): the log is all there is to go on
    if done:
        return "finished", last, age
    return ("running" if age < 900 else "down"), last, age


def start_baseline(quiet=False, force=False):
    """Judge every unit in src/lifted that has no verdict of THIS judge for the file as it is (and give the
    rows a killed or timed-out run left without an answer another go). Resumable: it skips what is graded.
    force: start even though a run looks alive - for the caller who has just ended that run (two baseline
    runs at once write over each other's verdicts, so never otherwise)."""
    state = baseline_state()[0]
    if state == "running" and not force:
        if not quiet:
            print("a baseline is already running: build/baseline.out (--force only if you have ended it)")
        return True
    offset = os.path.getsize(BASELINE_OUT) if os.path.isfile(BASELINE_OUT) else 0
    _note_start("baseline")
    pid = spawn_detached([sys.executable, LIFT_PROOF, "--out", PROOF, "--retry-why", BASELINE_RETRY], BASELINE_OUT)
    _note_json(BASELINE_STATE, {"pid": pid, "when": time.time(), "at": now(), "offset": offset})
    if not quiet:
        print("BASELINE STARTED (pid %s): build/baseline.out is its log" % pid)
    return True


def _last_batches(n=5):
    """(gold, units the judge could judge) of the last n finished batches, oldest first, from the log. A unit
    whose ORIGINAL the judge cannot run is no evidence about the prompt, so it is not counted as tried."""
    out = []
    for ln in _tail(os.path.join(WORK, "conveyor.log"), 0, 60000).splitlines():
        m = re.search(r" done: \+(\d+) gold of (\d+) picked", ln)
        if m:
            b = re.search(r", (\d+) beyond the judge", ln)
            out.append((int(m.group(1)), int(m.group(2)) - (int(b.group(1)) if b else 0)))
        elif "conveyor start:" in ln:
            out = []                                     # a restart: earlier batches ran under other conditions
    return out[-n:]


def write_report(note=""):
    """cow/conveyor/REPORT.md: everything the brief's author needs to see why the line is where it is.
    The reader is not at this machine. The file is committed and pushed; nobody is asked to choose anything."""
    state, phase, age, hb = line_state()
    text, sb = scoreboard()
    L = ["# Line report", "", "Written by `python tools/cow/conveyor.py report`, %s. Judge `%s`, prompt `%s`."
         % (now(), judge2.judge_id(ROOT), PROMPT_VERSION), ""]
    if note:
        L += [note.strip(), ""]
    L += ["## State", "", "- line: %s (heartbeat %d s old)" % (line_banner(), age),
          "- baseline: %s | %s" % baseline_state()[:2],
          "- proven: %d functions, %d bytes, %.3f%% of the code" % (sb["gold_n"], sb["gold_b"], sb["pct"]), ""]
    chk = _read_json(os.path.join(CONV, "checks.json"))
    if chk:
        L += ["## Last judge check (%s)" % chk.get("when"), "", "- " + str(chk.get("recheck")),
              "- " + str(chk.get("audit")), ""]
    aud = _read_json(os.path.join(CONV, "audit.json")) or {}
    rows = [("BLIND", s) for s in (aud.get("must") or {}).get("blind", [])]
    rows += [("missed", s) for s in (aud.get("logic") or {}).get("missed", [])]
    rows += [("unresolved", s) for s in (aud.get("logic") or {}).get("unresolved", [])]
    if rows:
        L += ["## Audit mutants that passed", "", "| what | entry | kind | contract | the changed line |",
              "| --- | --- | --- | --- | --- |"]
        L += ["| %s | 0x%s | %s | %s | `%s` |" % (w, s.get("entry"), s.get("kind"), s.get("contract"),
                                                 str(s.get("line", "")).replace("|", "\\|")) for w, s in rows[:40]]
        L.append("")
    reasons = {}
    for e, p in load_parked().items():
        k = p["reason"].split(":")[0][:40]
        reasons[k] = reasons.get(k, 0) + 1
    if reasons:
        L += ["## Parked, by reason", ""] + ["- %d  %s" % (v, k) for k, v in
                                             sorted(reasons.items(), key=lambda kv: -kv[1])[:12]] + [""]
    logt = _tail(os.path.join(WORK, "conveyor.log"), 0, 5000).splitlines()[-40:]
    L += ["## The line's log, last lines", "", "```"] + logt + ["```", ""]
    tag = hb.get("batch") or ""
    plog = os.path.join(WORK, tag, "prove.log") if tag else ""
    if not (plog and os.path.isfile(plog)):
        cands = [os.path.join(WORK, d, "prove.log") for d in sorted(os.listdir(WORK)) if d.startswith(("b", "audit", "recheck"))] \
            if os.path.isdir(WORK) else []
        cands = [p for p in cands if os.path.isfile(p)]
        plog = max(cands, key=os.path.getmtime) if cands else ""
    if plog:
        L += ["## %s, last lines" % os.path.relpath(plog, ROOT).replace("\\", "/"), "", "```"]
        L += _tail(plog, 0, 5000).splitlines()[-50:] + ["```", ""]
    os.makedirs(CONV, exist_ok=True)
    with open(os.path.join(CONV, "REPORT.md"), "w", encoding="utf-8", newline="\n") as fh:
        fh.write("\n".join(L) + "\n")
    ok = commit("cow: line report - %s" % (phase or state))
    print("REPORT %s: cow/conveyor/REPORT.md (%s)" % ("PUSHED" if ok else "WRITTEN, NOT PUSHED - see the commit line "
                                                       "in build/conveyor/conveyor.log", phase or state))
    return 0 if ok else 1


def cycle_running():
    """The pid of a live cycle.py, or None.

    A CYCLE OWNS THE LINE. Step 1 stops it so nothing proves in the same build directory as the line, and
    step 10 starts it again; for the whole middle of a cycle the line is down ON PURPOSE. Asked of the
    process table and not of a marker file, because a marker a crashed cycle left behind would keep the line
    down forever - and a line quietly down for a day is the exact failure this supervisor exists to prevent.
    A pid either answers to its name now or it does not (the same rule the panel's RUNNING truth uses).
    """
    try:
        import par_prove
        procs = par_prove.processes()
    except Exception:
        return None                              # cannot ask: fall back to what watch did before this
    if not procs:
        return None
    me = os.getpid()
    for pid, cl in procs:
        low = (cl or "").lower()
        if pid != me and "cycle.py" in low:
            return pid
    return None


def watch(minutes=10.0, act=True):
    """Wait, then say where everything is and what to do about it. The agent's whole routine is this command.

    It also DOES the mechanical part itself (act=True): a line that died is started again, a baseline that
    died is resumed while units are still unjudged, and proven work that GitHub does not show is committed
    and pushed when nothing else is going to. What is left for a reader is the NEXT line.
    """
    t_end = time.time() + max(0.0, float(minutes)) * 60.0
    first = line_state()[0]
    while time.time() < t_end:
        time.sleep(min(5.0, max(0.1, t_end - time.time())))
        if line_state()[0] != first:
            break                                        # something happened: say so now, not in ten minutes
    did = []
    state, phase, age, hb = line_state()
    _text, sb = scoreboard()
    stale = sb["rows"].get("stale", [0, 0])[0]
    bstate, blast, bage = baseline_state()
    nxt = ""
    if phase == "stopped: on request":
        nxt = ("The line was stopped on request. If that was for a prompt change, finish it and "
               "`python tools/cow/conveyor.py start`. Nothing else is a reason to leave it down.")
    elif phase == "stopped: prover broken":
        nxt = ("PROVER BROKEN. Read the last 30 lines of build/conveyor/%s/prove.log. A full disk, a file "
               "something holds open, a compiler that is not found: fix that and `python tools/cow/conveyor.py "
               "start`. Anything else: `python tools/cow/conveyor.py report`, one line to the USER, and keep "
               "running watch." % (hb.get("batch") or "<the last batch>"))
    elif phase == "stopped: judge check failed":
        nxt = ("The line stopped itself: its daily judge check failed (cow/conveyor/checks.json). Do NOT start "
               "it. `python tools/cow/conveyor.py report` once, one line to the USER (`line stopped by its judge "
               "check, report pushed`), then keep running watch. Do not investigate the judge.")
    elif phase == "stopped: nothing left to pick":
        nxt = "Every size has been picked through. `python tools/cow/conveyor.py report`, one line to the USER."
    elif state != "running":
        # gone without a reason of its own: a reboot, a crash, its hours used up, a line of an older version
        #
        # BUT NOT a cycle: a cycle stops the line at step 1 and starts it again at step 10, so for the whole
        # middle of a cycle the line is down ON PURPOSE. Starting it here would put the line and the cycle's
        # provers in one build directory - which conveyor itself refuses elsewhere, and lift_proof says
        # corrupts each other. Measured before writing this: with a cycle running, `watch` printed
        # `NEXT The line is not running: conveyor.py start`, and with act=True it would have done it.
        cpid = cycle_running()
        if cpid:
            did.append("left the line down: cycle.py (pid %d) owns it - it stopped the line at step 1 and "
                       "starts it again at step 10" % cpid)
        elif _is_look(hb) and age < HEARTBEAT_STALE:
            # somebody is looking at one unit right now (`one 0x...`), and a look proves in the same build
            # directory the line would use. Say what is there instead of starting something on top of it.
            did.append("left the line down: a look at one unit (pid %s, %s) is using the build directory"
                       % (hb.get("pid"), hb.get("batch")))
        elif len(_recent_starts("line")) >= 3:
            nxt = ("The line has died three times within 30 minutes of being started. Do not start it again. "
                   "Read the end of build/conveyor/run.out, then `python tools/cow/conveyor.py report`.")
        elif act:
            up = start_line(quiet=True)
            did.append("started the line" if up else "tried to start the line; it did not come up "
                                                      "(build/conveyor/run.out)")
            state, phase, age, hb = line_state()
        else:
            nxt = "The line is not running: `python tools/cow/conveyor.py start`."
    if stale and bstate in ("down", "never") and act:
        if len(_recent_starts("baseline", 3600.0)) >= 2:
            nxt = nxt or ("The baseline has ended twice within the hour without finishing (%d units still "
                          "unjudged). Do not start it again. The end of build/baseline.out says why: a full "
                          "disk or a missing compiler is yours to fix, then `python tools/cow/conveyor.py "
                          "baseline`. Anything else: `python tools/cow/conveyor.py report`." % stale)
        else:
            ended = (" (the run before ended on: %s)" % blast[:80]) if bstate == "down" and blast else ""
            start_baseline(quiet=True)
            did.append("started the baseline: %d units unjudged%s" % (stale, ended))
            bstate, blast, bage = baseline_state()
    line_up = state == "running"
    if act and not line_up and unpublished(sb):
        pub = _read_json(os.path.join(WORK, "published.json"), {}) or {}
        if bstate != "running" or time.time() - float(pub.get("when", 0)) >= 1800.0:
            ok, sb = publish()
            did.append("published the scoreboard" if ok else "tried to publish; the commit was refused")
            if not ok:
                nxt = nxt or ("The scoreboard could not be committed. The last `commit rc=` line of "
                              "build/conveyor/conveyor.log says why. `COMMIT BLOCKED: dirty outside the loop's "
                              "areas` names files you left outside src, layout, cow, ledger, docs/cow and "
                              "tools/cow: delete your scratch files there. A push that failed is tried again by "
                              "the next watch.")
    batches = _last_batches()
    if not nxt and line_up and len(batches) >= 5 and all(g < 4 and tried >= 20 for g, tried in batches):
        nxt = ("Gold per batch has been under 4 for five batches (%s). Read ten verdicts in the last batch's "
               "log\\<hex>.rN.txt, find the largest group, and fix that one thing in the prompt (section 8.3; "
               "two prompt changes a day at most)." % " ".join("+%d" % g for g, _t in batches))
    if not nxt:
        nxt = "Nothing to do. Run this command again."
    pub = published_gold()
    days = [ln.split("\t") for ln in (open(DAILY, encoding="utf-8").read().splitlines() if os.path.isfile(DAILY) else [])
            if ln.strip() and not ln.startswith("#")]
    jid = judge2.judge_id(ROOT)
    prev = [d for d in days if len(d) >= 6 and d[0] < today() and d[5] == jid]
    since = sb["pct"] - (float(prev[-1][3]) if prev else 0.0)
    print("WATCH %s" % now())
    print("  line      %-8s %s%s" % (state, phase or "-", ("   heartbeat %ds ago" % age) if state != "never" else ""))
    if batches:
        print("            last batches: %s gold (of %s the judge could judge)"
              % (" ".join("+%d" % g for g, _t in batches), " ".join(str(t) for _g, t in batches)))
    print("  baseline  %-8s %s%s" % (bstate, blast or "-", ("   log moved %ds ago" % bage) if bstate == "running" else ""))
    # Is a cycle up? It is the only thing that re-lifts, aims and grinds, so "nothing is running" has to be
    # visible HERE rather than something the reader has to think to ask: the day the line sat stopped for
    # over a day was a day nothing in the report said that no one was working. Says nothing more when a
    # cycle is up, and only points at the re-lift when the tools really did change since the last one.
    cpid = cycle_running()
    if cpid:
        print("  cycle     running (pid %d) - it owns the line until step 10" % cpid)
    else:
        try:
            import cycle as _c
            due = _c.state().get("rise_stamp") != _c.rise_stamp()
        except Exception:
            due = False
        print("  cycle     NOT running%s" % ("  <- a re-lift is queued: rise changed since the last cycle,"
                                             " so the units its rules would fix are still unbuilt"
                                             if due else ""))
    print("  proven    %d functions, %d bytes, %.3f%% of the code   today %+.3f   unjudged units: %d"
          % (sb["gold_n"], sb["gold_b"], sb["pct"], since, stale))
    print("  github    %s" % ("up to date" if not unpublished(sb) else
                             "BEHIND: shows %s; %s commit(s) not pushed"
                             % (("%.3f%%" % pub[1]) if pub else "?", git_out("rev-list", "--count", "origin/main..HEAD") or "?")))
    chk = _read_json(os.path.join(CONV, "checks.json"))
    if chk:
        print("  checks    %s | %s" % (str(chk.get("recheck"))[:70], str(chk.get("audit"))[:90]))
    for d in did:
        print("  did       " + d)
    print("  NEXT      " + nxt)
    return 0


# ------------------------------------------------------------------------------------ selftest

def _selftest():
    ok = [0, 0]

    def check(cond, what):
        ok[0 if cond else 1] += 1
        if not cond:
            print("SELFTEST FAIL: " + what)

    good = ("Here you go.\n```c\n#include <stdio.h>\n/* SUMMARY: adds one\n   to the counter. */\n"
            "/* COW_CONTRACT ret=void stack_args=1 */\nvoid cow_fn_10001000(Guest* g, uint32_t p)\n{\n"
            "    (void)g;\n    if (p == 0u) { return; }\n    wr32(p + 4u, rd32(p + 4u) + 1u);\n}\n\n"
            "void cow_adapter_10001000(Guest* g)\n{\n    const uint32_t sp0 = g->esp;\n"
            "    cow_fn_10001000(g, rd32(sp0 + 4u));\n    g->esp = sp0;\n    rt_return(g, g->eax, 0u);\n}\n```\n")
    code, summary, problem = extract_unit(good, "10001000")
    check(not problem and "#include" not in code, "a good reply is accepted, its #include dropped: %r" % problem)
    check(summary == "adds one to the counter.", "summary: %r" % summary)
    check("COW_ADAPTER BEGIN" in code and code.rstrip().endswith("/* COW_ADAPTER END */"), "adapter markers added")
    check("SUMMARY" not in code, "the summary moves to the header")
    # a stray markdown backtick in CODE position is `C2018: unknown character 0x60`, which cost 0x1016e930
    # (1,967 B) three rounds and a nocompile park - the unit was fine, the fence leaked into the source. A
    # backtick inside a string literal is data, and the mask is what tells the two apart.
    ticked = good.replace("wr32(p + 4u,", "`wr32`(p + 4u,")
    tcode, _, tprob = extract_unit(ticked, "10001000")
    check(not tprob and "`" not in (tcode or ""),
          "a code-position markdown backtick is removed rather than parked: %r" % tprob)
    strung = good.replace("(void)g;", '(void)"a`b";')
    scode, _, sprob = extract_unit(strung, "10001000")
    check(not sprob and '"a`b"' in (scode or ""), "a backtick inside a string literal is data and stays")
    # the SSE vocabulary: hidden unless the function has lanes, named when it does, and it names the spelling
    # the model invented wrongly (cow_rsqrtss) as NOT a name. 0x102fb770 died on exactly that C4013.
    check("sse_rsqrtss" not in helpers_menu(), "no SSE vocabulary for a function that has no lanes")
    _sm = helpers_menu(sse=True)
    check("sse_rsqrtss" in _sm and "cow_rsqrtss" in _sm and "g->xmm" in _sm,
          "the SSE block names the lane spellings and rules out the invented one")
    check(bool(facts("102fb770").get("sse")), "facts() flags the rsqrtss function as SSE")
    check(not facts("1000add0").get("sse") and bool(facts("1000add0").get("x87")),
          "the SSE flag does not leak onto an x87-only function")
    _xm = helpers_menu(x87=True)
    check("cow_fdiv_m" in _xm and "fr(g, a / rdf32(addr))" in _xm,
          "the x87 block says division is the plain expression under fr(), not a helper to invent")
    full = assemble("10001000", "draft", 1, code, summary)
    check(OWNER_MARK in full and '#include "cow_call.h"' in full and judge2.parse_contract(full), "assembled file")
    check(extract_unit("```c\nint x;\n```", "10001000")[2].startswith("the reply has no `void cow_adapter"), "no adapter")
    check("COW_CONTRACT" in extract_unit(good.replace("COW_CONTRACT", "CONTRACT"), "10001000")[2], "no contract")
    check("may not use" in extract_unit(good.replace("(void)g;", "system(\"x\");"), "10001000")[2], "forbidden call")
    # a word in the model's own prose is not a call the unit makes: the network functions are named in
    # the sentences that describe them, and the rule is about the code
    check(not extract_unit(good.replace("/* SUMMARY: adds one to the counter. */",
                                        "/* SUMMARY: a thread that manages socket connections, calls connect() "
                                        "and later free()s the buffer. */"), "10001000")[2],
          "a forbidden word in a COMMENT is prose, not a use")
    check(not extract_unit(good.replace("(void)g;", "/* it frees: free( x ); */ (void)g;"), "10001000")[2],
          "a call written inside a comment is still only a comment")
    check("may not use" in extract_unit(good.replace("(void)g;", "(void)GUEST_PTR(p);"), "10001000")[2], "GUEST_PTR")
    check(extract_unit("", "10001000")[2] == "the reply had no code in it", "empty reply")
    # ---- the x87 helper menu: every name it tells the model to use has to exist in the headers the unit is
    # compiled against. A menu that rots is worse than no menu: the replies that made this exist invented their
    # own FPU API (build/aid_ab2/prove.log: C4013 'fpush_abs', 'fcom_st1'; C2065 'x87_top', 'x87_cw', 'x87_s0').
    def _shown(menu):
        """the prototypes the menu actually shows: a line that is nothing but `ret name(args)`. Read this way
        rather than by grepping words, or the header labels ("layout/cow_rise.h") count as helper names."""
        return [ln.strip() for ln in menu.splitlines()
                if "`" not in ln and re.match(r"^[A-Za-z_][\w \*]* \w+\([^()]*\)$", ln.strip())]
    _menu = x87_menu()
    _hdrs = ""
    for _p in ("runtime/guest.h", "layout/x87.h", "layout/cow_rise.h", "layout/cow_call.h"):
        try:
            with open(os.path.join(ROOT, *_p.split("/")), encoding="utf-8", errors="replace") as _fh:
                _hdrs += _fh.read()
        except OSError:
            pass
    _names = sorted({re.match(r"[\w \*]+ (\w+)\(", p).group(1) for p in _shown(_menu)})
    _bad = [n for n in _names if not re.search(r"\b%s\s*\(" % n, _hdrs)]
    check(len(_names) >= 8 and not _bad,
          "the x87 menu names only helpers the headers actually define (%d names, unknown: %s)"
          % (len(_names), _bad))
    # THE MENU MUST BE A CONTRACT, NOT A NAME DROPPING. Two ways it can rot, both measured on the batch of
    # 2026-11-28 09:48 (b1128_083841, 12 nocompile of 23): a name the headers do not have, and - worse - a
    # name the headers DO have whose shape the model had to guess, because the harness mixes the conventions:
    # `rd32(a)` takes no Guest* and `cow_divu(g, n, d)` takes one. So the menu prints prototypes parsed from
    # the headers, and these checks hold it to that. The third check is the one that was missing entirely: a
    # helper the prompt names but the unit cannot see, because assemble() did not include the header it is
    # declared in - every model that used the menu correctly was punished for it with a C4013.
    _hmenu = helpers_menu(x87=True)
    _hp = _shown(_hmenu)
    _hn = sorted({re.match(r"[\w \*]+ (\w+)\(", p).group(1) for p in _hp})
    _hbad = [n for n in _hn if not re.search(r"\b%s\s*\(" % n, _hdrs)]
    check(len(_hn) >= 24 and not _hbad,
          "the helper menu names only helpers the headers actually define (%d names, unknown: %s)"
          % (len(_hn), _hbad))
    check("cow_divs" in _hmenu and "cow_muls" in _hmenu and "cow_bswap32" in _hmenu,
          "the integer arithmetic the originals need is offered to every unit, not only to x87 ones")
    _with_g, _no_g = [], []
    for _proto in re.findall(r"^\s+([\w \*]+ \w+\([^)]*\))$", _hmenu, re.M):
        _n = re.match(r"[\w \*]+ (\w+)\(", _proto).group(1)
        (_with_g if _proto.split("(", 1)[1].startswith("Guest*") else _no_g).append(_n)
    check("cow_divu" in _with_g and "cow_fsw" in _with_g and "rd32" in _no_g and "cow_x87_quiet" in _no_g,
          "the menu shows both argument shapes as the headers declare them, so the SYSTEM line about Guest* "
          "is true (g-taking: %s; taking none: %s)" % (len(_with_g), len(_no_g)))
    _unit_head = assemble("10001000", "draft", 1, "uint32_t cow_fn_10001000(Guest* g) { return 0u; }", "s")
    for _h in ("cow.h", "cow_call.h", "cow_rise.h"):
        check('#include "%s"' % _h in _unit_head,
              "the scaffold includes %s, so a helper the prompt names is one the unit can compile" % _h)
    check("fpush" in _menu and "fr" in _menu and "cow_take_float" in _menu,
          "and it names the three the x87 replies kept inventing a way around: %r" % _menu[:80])
    # a complete unit the model chose to hand over in two fences must not be refused for `no adapter`
    split = ("```c\n/* COW_CONTRACT ret=u32 stack_args=0 */\nuint32_t cow_fn_10001000(Guest* g, uint32_t p)\n"
             "{\n    return p + 1u;\n}\n```\nand the adapter:\n```c\n/* COW_ADAPTER BEGIN */\n"
             "void cow_adapter_10001000(Guest* g)\n{\n    const uint32_t sp0 = g->esp;\n"
             "    g->eax = cow_fn_10001000(g, rd32(sp0 + 4u));\n    g->esp = sp0;\n"
             "    rt_return(g, g->eax, 0u);\n}\n/* COW_ADAPTER END */\n```\n")
    scode, _, sprob = extract_unit(split, "10001000")
    check(not sprob and "uint32_t cow_fn_10001000" in scode and "void cow_adapter_10001000" in scode,
          "a unit split over two code fences is the unit, not a formatting failure: %r" % sprob)
    check(extract_unit(split.replace("cow_adapter_10001000", "cow_adapter_99999999"), "10001000")[2]
          .startswith("the reply has no `void cow_adapter"),
          "and widening does not invent an adapter that is genuinely absent")
    helper = good.replace("void cow_fn_10001000(Guest* g, uint32_t p)\n{",
                          "uint32_t bump(uint32_t v)\n{\n    return v + 1u;\n}\n\nstatic int keep(void) { return 0; }\n\n"
                          "void cow_fn_10001000(Guest* g, uint32_t p)\n{")
    hc = extract_unit(helper, "10001000")[0]
    check("static uint32_t bump(uint32_t v)" in hc and "static static" not in hc
          and "\nvoid cow_fn_10001000(" in hc and "\nvoid cow_adapter_10001000(" in hc
          and "static void cow_" not in hc and "    static " not in hc,
          "a helper becomes static; the two entry points and the statements inside bodies do not:\n" + hc)
    # ... and a brace in the model's PROSE must not move the depth counter off the code: the helper after it
    # would stay external and fail the link of all forty units in the batch
    prose = helper.replace("uint32_t bump(uint32_t v)",
                           "/* the table holds the { character, so the copy loop is careful */\nuint32_t bump(uint32_t v)")
    pc = extract_unit(prose, "10001000")[0]
    check("static uint32_t bump(uint32_t v)" in pc,
          "an unbalanced brace in a comment does not hide a helper from static:\n" + pc)
    inside = helper.replace("    (void)g;", '    { const char* s = "a { in a string"; (void)s; }\n    (void)g;')
    ic = extract_unit(inside, "10001000")[0]
    check("\n    static " not in ic and 'const char* s = "a { in a string"' in ic,
          "a brace inside a STRING does not paste `static` into the middle of a body (today _DEF_RE's leading"
          " `\\s` rule makes this impossible on its own; this says so if that rule ever moves):\n" + ic)
    # mutations
    for kind, want in (("flip-compare", "p != 0u"), ("bump-constant", "0x5u"), ("drop-store", "store removed"),
                       ("bump-return", None)):
        m = mutate(full, kind)
        if want is None:
            check(m is None, "bump-return does not apply to a void function")
        else:
            check(m is not None and want in m and m.count("cow_adapter_10001000") == full.count("cow_adapter_10001000")
                  and m[m.find("COW_ADAPTER BEGIN"):] == full[full.find("COW_ADAPTER BEGIN"):],
                  "mutation %s changes the body and leaves the adapter alone" % kind)
    # verdict words
    rec = {"tier": "fail", "verdict": "fail", "why": "esp",
           "raw": "1 mismatch(es), first at state 0 (esp) fault 0/0 @00000000 00000000/00000000 x0 - store=missing "
                  "A:0/00000000 B:0/00000000 reg=esp 001937ec/001937e8 esp=001937ec/001937e8 clean=0 afault=0 asym=0 "
                  "judge=2 call=0:00000000/00000000 in=eax:1,ecx:2,edx:3,ebx:4,esi:5,edi:6,ebp:7,esp:001937e4 args=1,2,3,4"}
    w = verdict_words("10001000", rec)
    check("STACK POINTER" in w and "001937ec" in w, "esp verdict in words:\n" + w)
    check("DOES NOT COMPILE" in verdict_words("1", {"tier": "nocompile", "why": "compile:C2065", "detail": "C2065: x"}),
          "compile verdict")
    check("incomplete" in verdict_words("1", {"tier": "weak", "verdict": "pass", "clean": 3, "blocks": "2/9"}), "weak verdict")
    check(hex8("0x1001CFA0") == "1001cfa0" and hex8("1070") == "00001070", "hex8")
    fl = ("COWDIFF FAIL 10010350 1 mismatch(es), first at state 3 (eax) fault 0/0 @00000000 00000000/00000000 x0 - "
          "store=missing A:0/00000000 B:0/00000000 reg=eax 1003e807/00000007 esp=001937e4/001937e4 clean=2 "
          "afault=1 asym=0 judge=2 call=0:00000000/00000000 in=eax:1003e8aa,ecx:00000000,edx:001829a4,"
          "ebx:07070707,esi:0018edac,edi:10001234,ebp:00000000,esp:001937e4 args=000001f4,00000000,00000001,ffffffff")
    ex = explain_failure(judge2.parse_line(fl))
    check("eax=0x1003e807" in ex and "eax=0x00000007" in ex and "0x000001f4" in ex and "eax=0x1003e8aa" in ex,
          "explain names both values and the inputs:\n" + ex)
    check("low byte (al) AGREES" in ex and "FFFFFF00u" in ex, "explain spots a leftover in the upper bytes:\n" + ex)
    m = judge2.parse_line("COWDIFF FAIL 1 2 mismatch(es), first at state 0 (memory) fault 0/0 @1001fa60 00000001/"
                          "00000002 x1 image store=missing A:1/00000001 B:0/00000000 reg=- 00000000/00000000 "
                          "esp=001937e4/001937e4 clean=1")
    ex = explain_failure(m)
    check("0x1001fa60" in ex and "(image)" in ex and "never stores there" in ex, "explain memory:\n" + ex)
    c4 = judge2.parse_line("COWDIFF FAIL 1 1 mismatch(es), first at state 0 (call args) fault 0/0 @00000001 00000010/"
                           "00000020 x2 - store=missing A:0/00000000 B:0/00000000 reg=- 00000000/00000000 "
                           "esp=001937e4/001937e4 clean=0 afault=0 asym=0 judge=2 call=1:fff00010/fff00010 in=eax:0 args=0")
    ex = explain_failure(c4)
    check("call #1" in ex and "argument 2 is 0x00000010" in ex and "0x00000020" in ex, "explain call args:\n" + ex)
    line, text = contract_for("1fffffff")
    check(line == "/* COW_CONTRACT ret=strict stack_args=0 */" and "ALL of eax and edx" in text,
          "a function with no retuse row is judged in full: %r" % line)
    check(judge2.parse_contract(line) == {"ret": "strict", "stack_args": 0}, "the given line parses")
    # the pool admits a `weak` unit only when the judge looked and the unit fell short
    check(unit_defect_record({"tier": "weak", "clean": 1000, "blocks": "2423/3678"}),
          "0x1004a980's shape - 1000 clean states, 66%% of the original's blocks on the SAME pinned states -"
          " is the unit diverging, which only a rewrite can fix")
    check(not unit_defect_record({"tier": "weak", "clean": 4, "blocks": "10/300"}),
          "a weak unit with almost no clean states is the judge not looking: aim's job, not a redraft's")
    check(not unit_defect_record({"tier": "weak", "clean": 500, "blocks": "0/0"}),
          "blocks 0/0 is no verdict at all - every timeout on the board today reads like this")
    check(not unit_defect_record({"tier": "weak", "clean": 500, "blocks": "200/200"}),
          "full coverage parity is not a coverage defect; that unit is short of clean states, again aim's")
    check(not unit_defect_record(None), "no record admits nothing")
    check(unit_defect_record({"tier": "weak", "clean": 664, "cov": [119, 328]}),
          "the list spelling of cov is read too (the ledger writes the string, the harness the pair)")
    # and a kept draft must never make the function worse than the unit aim is working
    check(keep_draft_over_existing({"tier": "weak", "blocks": "50/100"}, {}),
          "a function with no unit yet always keeps its first draft")
    check(keep_draft_over_existing({"tier": "silver", "blocks": "80/100"},
                                   {"tier": "weak", "blocks": "50/100"}),
          "a higher tier may replace the unit on disk")
    check(keep_draft_over_existing({"tier": "weak", "blocks": "70/100"},
                                   {"tier": "weak", "blocks": "50/100"}),
          "same tier reaching more block starts is progress and may replace it")
    check(not keep_draft_over_existing({"tier": "weak", "blocks": "40/100"},
                                       {"tier": "weak", "blocks": "50/100"}),
          "a WORSE draft must not destroy the text aim's states and memories are keyed to")
    check(not keep_draft_over_existing({"tier": "weak", "blocks": "50/100"},
                                       {"tier": "weak", "blocks": "50/100"}),
          "equal and no further is a pure loss: the existing unit stays")
    check(not keep_draft_over_existing({"tier": "silver", "blocks": "90/100"},
                                       {"tier": "gold", "blocks": "100/100"}),
          "a rewrite of a gold unit is still dropped")
    check(keep_draft_over_existing({"tier": "weak", "blocks": "50/100"}, {"tier": "nocompile"}),
          "a file that does not compile has no rank to lose")
    _selftest_21(check)
    print("conveyor selftest: %d passed, %d failed" % (ok[0], ok[1]))
    return 1 if ok[1] else 0


def _selftest_21(check):
    """SYSTEM 2.1: the contract-aware mutations, the audit's three verdicts, and the supervisor's reading of
    a heartbeat - all without a build (the prover is stood in for)."""
    import contextlib
    import io
    import tempfile
    global LIFTED, WORK, CONV, PROOF, HEARTBEAT, STOPFILE, CONFIG, PARKED, ATTEMPTS, prove, contract_label
    global load_functions, facts, llm

    def quiet(fn, *args, **kw):
        with contextlib.redirect_stdout(io.StringIO()):
            return fn(*args, **kw)
    # ---- masking and spans
    src = ('/* a == b { */ int f(int x) // return 1;\n{\n    const char* s = "} != {";\n    return x == 1 ? \'}\' : 0;\n}\n')
    m = mask_code(src)
    check(len(m) == len(src) and "==" in m and m.count("==") == 1 and "!=" not in m and m.count("{") == 1,
          "mask_code blanks comments and literals and keeps the code: %r" % m)
    check(fn_span(m, "f") == (src.index("\n{") + 1, len(src) - 2), "fn_span finds the body of a definition")
    check(fn_span(mask_code("int f(int x);\nint g(void) { return f(1); }\n"), "f") is None,
          "a prototype and a call are not a definition")
    lift = ("/* f_0x10001000 - MACHINE-LIFTED */\n#include \"cow.h\"\n\nvoid cow_lift_10001000(Guest* g, CowU32 param_1)\n{\n"
            "/* COW_LIFTED BEGIN - a comment that says x == y and 5u */\n\n    wr32((uint32_t)(g->esp - 4), g->ebp);\n"
            "    if (param_1 < 0x1f4) {\n      wr32((uint32_t)(param_1 + 8), 7);\n      g->eax = (CowU32)(param_1 + 3); return;\n    }\n"
            "    g->eax = (CowU32)(0x1f4); return;\n/* COW_LIFTED END */\n}\n\n/* COW_ADAPTER BEGIN - machine-lifted */\n"
            "void cow_adapter_10001000(Guest* g)\n{\n    uint32_t sp0 = g->esp; /* the caller's esp */\n"
            "    CowU32 param_1 = rd32((uint32_t)(sp0 + 4u + 0x0u));\n    cow_lift_10001000(g, param_1);\n\n"
            "    g->esp = sp0;\n    rt_return(g, g->eax, 0u);\n}\n/* COW_ADAPTER END */\n")
    e = "10001000"
    cut = lift.index("COW_ADAPTER BEGIN")
    for kind, want, where in (("stray-store", "cow_audit_sp + 0x200u", "adapter"), ("pop-more", "g->esp += 4u;", "adapter"),
                              ("ret-flip", "g->eax ^= 0x1u;", "adapter"), ("flip-compare", "param_1 >= 0x1f4", "body"),
                              ("bump-constant", "param_1 < 0x1f5", "body"),
                              ("drop-store", "(void)0;   /* AUDIT MUTANT: a store removed */\n      g->eax", "body"),
                              ("bump-return", "g->eax = (uint32_t)((CowU32)(param_1 + 3)) + 1u;", "body")):
        mt = mutate(lift, kind, e, "strict")
        ok = mt is not None and want in mt and ((mt[:cut] == lift[:cut]) if where == "adapter" else
                                                (mt[mt.index("COW_ADAPTER BEGIN"):] == lift[cut:]))
        check(ok, "mutation %s lands in the %s: %r" % (kind, where, mt and _changed_line(lift, mt)))
    check("g->esp - 4" in (mutate(lift, "drop-store", e, "strict") or ""),
          "drop-store leaves a store into the unit's own frame alone and takes the next one")
    check(mutate(lift, "ret-flip", e, "void") is None and mutate(lift, "bump-return", e, "void") is None
          and mutate(lift, "ret-flip", e, "f64") is None and mutate(lift, "ret-flip", e, "u8") is not None,
          "no mutant is made of a result that no caller reads")
    check(mutate(lift.replace("    g->esp = sp0;", "    if (g->eax) { return; }\n    g->esp = sp0;"), "pop-more", e) is None,
          "an adapter with an early return gets no line added at its end")
    conv = ("/* f_0x10002000 - CONVEYOR UNIT. COW_OWNER: conveyor */\n#include \"cow.h\"\n/* COW_CONTRACT ret=u32 stack_args=1 */\n"
            "static uint32_t helper(uint32_t v)\n{\n    return v + 9u;\n}\n\nuint32_t cow_fn_10002000(Guest* g, uint32_t p)\n{\n"
            "    (void)g;\n    return rd32(p + 4u);\n}\n\n/* COW_ADAPTER BEGIN */\nvoid cow_adapter_10002000(Guest* g)\n{\n"
            "    const uint32_t sp0 = g->esp;\n    const uint32_t result = cow_fn_10002000(g, rd32(sp0 + 4u));\n"
            "    g->esp = sp0;\n    rt_return(g, result, 0u);\n}\n/* COW_ADAPTER END */\n")
    mt = mutate(conv, "bump-return", "10002000", "u32")
    check(mt is not None and "return (uint32_t)(rd32(p + 4u)) + 1u;" in mt and "return v + 9u;" in mt,
          "bump-return changes the unit's own function, not a helper above it")
    check(mutate(conv.replace("const uint32_t result = cow_fn_10002000(", "cow_fn_10002000(").replace("result, 0u", "g->eax, 0u"),
                 "bump-return", "10002000", "u32") is None, "a returned value the adapter does not use is not mutated")
    # ---- the audit's verdicts, with the prover stood in for
    saved = (LIFTED, WORK, CONV, PROOF, HEARTBEAT, STOPFILE, CONFIG, PARKED, ATTEMPTS, prove, contract_label,
             load_functions, facts, llm)
    d = tempfile.mkdtemp(prefix="cow_conveyor_selftest_")
    try:
        LIFTED, WORK, CONV = os.path.join(d, "lifted"), os.path.join(d, "work"), os.path.join(d, "conv")
        PROOF, HEARTBEAT, STOPFILE = os.path.join(d, "proof.json"), os.path.join(WORK, "heartbeat.json"), os.path.join(WORK, "STOP")
        CONFIG, PARKED, ATTEMPTS = os.path.join(CONV, "config.json"), os.path.join(CONV, "parked.tsv"), os.path.join(CONV, "attempts")
        for x in (LIFTED, WORK, CONV):
            os.makedirs(x)
        # ---- A READER OF THE HEARTBEAT MUST NEVER BE ABLE TO END THE LINE. On Windows os.replace fails with
        # PermissionError while another process holds the destination open (Python's open shares read and write,
        # not delete), and the panel polls this file: build/conveyor/run.out holds the two batches the line lost
        # on 2026-11-27, both at `beat("proving")` inside _prove_once, one with WinError 32 and one with WinError
        # 5, 18 drafted units unproved each time, because run() caught only KeyboardInterrupt.
        real_replace, held_n = os.replace, [0]

        def held(src_, dst_, *_a, **_k):
            held_n[0] += 1
            if held_n[0] <= 3:
                raise PermissionError(32, "The process cannot access the file because it is being used by "
                                          "another process", dst_)
            return real_replace(src_, dst_, *_a, **_k)

        def always_denied(src_, dst_, *_a, **_k):
            raise PermissionError(5, "Access is denied", dst_)

        os.replace = held
        try:
            beat("proving", entries=18)
        finally:
            os.replace = real_replace
        check((_read_json(HEARTBEAT, {}) or {}).get("phase") == "proving",
              "a heartbeat write the reader refuses three times still lands: %r" % (_read_json(HEARTBEAT, {}),))
        os.replace = always_denied
        died = None
        try:
            beat("proving", entries=18)          # this is the call that used to end the process
        except Exception as exc:
            died = exc
        finally:
            os.replace = real_replace
        check(died is None, "beat never raises, whatever a reader is doing to the file: %r" % (died,))
        check(not [f for f in os.listdir(WORK) if f.endswith(".tmp")],
              "the write it gave up on leaves no half file behind: %s" % os.listdir(WORK))
        beat("proving", entries=18)
        check((_read_json(HEARTBEAT, {}) or {}).get("phase") == "proving",
              "and the next beat lands, which is the whole point")
        # and put the sandbox back the way the line_state checks below expect it: no heartbeat at all
        for _f in os.listdir(WORK):
            if _f.startswith("heartbeat") or _f.endswith(".tmp"):
                os.remove(os.path.join(WORK, _f))
        jid, ledger = judge2.judge_id(ROOT), {}
        for i in range(12):
            en = "100%05x" % (0x10000 + 16 * i)
            text = (lift if i % 2 == 0 else conv).replace("10001000", en).replace("10002000", en)
            with open(unit_path(en), "w", encoding="utf-8", newline="\n") as fh:
                fh.write(text)
            ledger[en] = {"pass": True, "tier": "gold", "verdict": "pass", "src": judge2.file_sha(unit_path(en)), "judge": jid}
        judge2.write_json(PROOF, ledger)
        contract_label = lambda entry, text: "strict"
        calls = []

        def fake(rule):
            def run(entries, src_dir, out_json, logfile, extra=None):
                out = {}
                deep = bool(extra) and "--deep" in extra
                calls.append((os.path.basename(os.path.dirname(src_dir)), deep, len(entries)))
                for en in entries:
                    with open(os.path.join(src_dir, "cow_%s.c" % en), encoding="utf-8") as fh:
                        text = fh.read()
                    must = "AUDIT MUTANT: a store into" in text or "comes back 4 too high" in text or "low bit of the result" in text
                    passes = rule(en, must, deep)
                    out[en] = {"tier": "gold" if passes else "fail", "verdict": "pass" if passes else "fail",
                               "why": "" if passes else "eax", "blocks": "3/3"}
                return out
            return run

        prove = fake(lambda en, must, deep: False)
        code, line = quiet(audit, 12, seed=1)
        rep = _read_json(os.path.join(CONV, "audit.json"))
        check(code == 0 and line.startswith("AUDIT OK: must-kill 12 of 12 died at once; logic 12 killed; 0 missed")
              and rep["result"] == "OK" and set(rep["kinds"]) >= set(AUDIT_MUST), "every mutant killed: %s" % line)
        check(len(calls) == 2 and not calls[0][1], "nothing survived, so nothing is looked at twice: %r" % calls)
        prove = fake(lambda en, must, deep: not must)                 # logic mutants pass at both depths
        code, line = quiet(audit, 12, seed=1)
        rep = _read_json(os.path.join(CONV, "audit.json"))
        check(code == 0 and "12 unresolved" in line and len(rep["logic"]["unresolved"]) == 12
              and rep["logic"]["unresolved"][0]["line"], "a mutant that passes twice is unresolved, not a failure: %s" % line)
        prove = fake(lambda en, must, deep: not must and not deep and en.endswith(("00", "20", "40")))
        code, line = quiet(audit, 12, seed=1)                               # three real bugs passed the standard depth
        check(code == 1 and line.startswith("AUDIT LOW") and "3 missed" in line and "kill rate 75.0% of 12" in line,
              "bugs that only every-state finds are MISSED and lower the rate: %s" % line)
        prove = fake(lambda en, must, deep: must and en.endswith("10"))   # wrong on every input, passes twice
        code, line = quiet(audit, 12, seed=1)
        rep = _read_json(os.path.join(CONV, "audit.json"))
        check(code == 3 and line.startswith("AUDIT BLIND") and len(rep["must"]["blind"]) == 1, "blind: %s" % line)
        prove = fake(lambda en, must, deep: must and not deep and en.endswith("10"))
        code, line = quiet(audit, 12, seed=1)
        check(code == 1 and "BLIND" not in line and "1 missed" in line, "a must-kill that only dies when looked at twice is LOW: %s" % line)
        # ---- recheck
        prove = lambda entries, src_dir, out_json, logfile, extra=None: {
            en: ({"tier": "gold", "verdict": "pass"} if i > 1 else {"tier": "timeout", "verdict": "fail", "why": "timeout"})
            for i, en in enumerate(sorted(entries))}
        code, line = quiet(recheck, 12, seed=1)
        check(code == 0 and "0 of 12" in line and "2 more ran out of time" in line
              and all(r.get("tier") == "gold" for r in load_proof().values()),
              "a row that ran out of time is not instability, and keeps its record: %s" % line)
        judge2.write_json(PROOF, ledger)
        prove = lambda entries, src_dir, out_json, logfile, extra=None: {
            en: ({"tier": "gold", "verdict": "pass"} if i > 2 else {"tier": "fail", "verdict": "fail", "why": "eax", "src": "x", "judge": jid})
            for i, en in enumerate(sorted(entries))}
        code, line = quiet(recheck, 12, seed=1)
        check(code == 3 and "JUDGE UNSTABLE" in line and "3 of 12" in line, "three changed verdicts of twelve: %s" % line)
        judge2.write_json(PROOF, ledger)
        prove = lambda entries, src_dir, out_json, logfile, extra=None: {
            en: ({"tier": "gold", "verdict": "pass"} if (extra and "--solo" in extra) or i > 3
                 else {"tier": "fail", "verdict": "fail", "why": "memory"}) for i, en in enumerate(sorted(entries))}
        code, line = quiet(recheck, 12, seed=1)
        check(code == 0 and "0 of 12" in line and "4 gold alone but not in a batch" in line
              and all(r.get("tier") == "gold" for r in load_proof().values()),
              "a unit that is gold alone keeps its record whatever the batch said: %s" % line)
        # ---- the supervisor's reading
        check(line_state()[0] == "never" and not line_is_busy(), "no heartbeat: never started")
        check(line_banner().startswith("LINE NEVER STARTED"), "no heartbeat: the banner says never: %s" % line_banner())
        beat("proving", batch="b1")
        hb = _read_json(HEARTBEAT)
        check(line_state()[:2] == ("running", "proving") and not line_is_busy(), "our own heartbeat: running, but not `another` line")
        check(line_banner().startswith("LINE RUNNING: proving"), "a fresh heartbeat is running: %s" % line_banner())
        judge2.write_json(HEARTBEAT, dict(hb, pid=1, when=time.time() - 20))
        check(line_is_busy(), "another process's fresh heartbeat: busy")
        judge2.write_json(HEARTBEAT, dict(hb, pid=1, when=time.time() - 1000))
        check(line_state()[0] == "down" and not line_is_busy(), "a heartbeat 1000 s old: the loop is gone")
        check(line_banner().startswith("LINE DOWN"), "a heartbeat 1000 s old is never shown as running: %s" % line_banner())
        judge2.write_json(HEARTBEAT, dict(hb, pid=1, when=time.time() - 1000, at="2026-11-21 00:19:41",
                                          phase="stopped: prover broken"))
        check(line_state()[:2] == ("stopped", "stopped: prover broken"), "a stop the loop announced is not `down`")
        check(line_banner() == "LINE STOPPED: prover broken, since 2026-11-21 00:19:41",
              "a stop names its reason and the moment it happened: %s" % line_banner())
        # ---- a LOOK at one unit (`one 0x...`) beats the same heartbeat; it is not the line
        judge2.write_json(HEARTBEAT, {"pid": 1, "when": time.time() - 20, "at": "2026-11-27 15:14:30",
                                      "phase": "drafting", "batch": "one_1026be74"})
        check(line_state()[0] == "down" and "look" in line_state()[1],
              "a look at one unit is never reported as the line: %r" % (line_state()[:2],))
        check(line_banner().startswith("LINE DOWN"), "a look never makes the banner say running: %s" % line_banner())
        check(line_is_busy(), "but a fresh look still counts as busy: it proves in the line's build directory")
        with open(os.path.join(WORK, "conveyor.log"), "w", encoding="utf-8") as fh:
            fh.write("t  b1 done: +9 gold of 40 picked (draft 9), 0 kept unproven, 3 parked\nt  conveyor start: model m\n"
                     "t  b2 done: +3 gold of 40 picked\nt  b3 round 1: 40 drafted\n"
                     "t  b3 done: +0 gold of 40 picked (-), 0 kept unproven, 14 parked, 12 beyond the judge | the line\n")
        check(_last_batches() == [(3, 40), (0, 28)], "gold per batch is read from the log, since the last start: %r" % _last_batches())
        c = dict(DEFAULTS)
        check(quiet(next_size, c) and _read_json(CONFIG) == {"size_max": 256} and not next_size(dict(DEFAULTS, size_max=32768)),
              "size_max moves one step and stops at the last")
        check(pid_alive(os.getpid()) and not pid_alive(0) and not pid_alive("x"), "pid_alive")
        # ---- a verdict no draft can change is not drafted again
        import inspect
        check("no clean state" in inspect.getsource(run_batch) and "daily_check" in inspect.getsource(run),
              "run_batch parks `no clean state` at once; run does the daily check itself")
        first, second = sorted(ledger)[:2]
        led2 = dict(ledger)
        led2[first] = dict(ledger[first], tier="fail", verdict="fail", why="no clean state", afault=2000)
        led2[second] = dict(ledger[second], tier="fail", verdict="fail", why="eax")
        led2[first]["pass"] = led2[second]["pass"] = False
        judge2.write_json(PROOF, led2)
        load_functions = lambda: [{"entry": en, "size": 10, "done": False, "hand": False} for en in sorted(led2)]
        facts = lambda en: {"ins": [], "lines": 0, "rets": [0], "calls": [], "x87": False, "slots": []}
        picked = pick(5, c=dict(DEFAULTS))
        check([it["entry"] for it in picked] == [second] and "no clean state" in load_parked().get(first, {}).get("reason", ""),
              "pick parks a function the judge could not run, and drafts the one that merely failed: %r" % picked)
        # ---- half the batch goes to the biggest functions still without a unit (a reply costs the same
        # whatever the function is: the whole draftable pool today is 89.2% in its 40 biggest and 2.2% in its
        # 40 smallest - build/line_economics.py), and big_share=0 brings the old smallest-only order back.
        led3 = {en: ledger[en] for en in sorted(ledger)[:3]}          # a few gold: not draftable
        judge2.write_json(PROOF, led3)
        wide = ["1000%04x" % (0x10 * i) for i in range(1, 13)]
        load_functions = (lambda: [{"entry": en, "size": 10, "done": False, "hand": False} for en in sorted(led3)]
                          + [{"entry": en, "size": 6 + 50 * i, "done": False, "hand": False}
                             for i, en in enumerate(wide)])
        # The sizes here are 6+50*i for i in 0..11 (enumerate starts at 0): 6, 56, ... 506, 556. So wide[-2]
        # is 506 B - the biggest one inside the cap - and wide[-1] is 556 B, in the band build/gold_by_size.py
        # measured at 63 asks and NO gold.
        half = pick(6, c=dict(DEFAULTS, big_share=0.5, size_max=4096, big_size_max=512))
        none_ = pick(6, c=dict(DEFAULTS, big_share=0.0, size_max=4096))
        unc = pick(6, c=dict(DEFAULTS, big_share=0.5, size_max=4096, big_size_max=32768))
        got = {it["entry"] for it in half}
        check(wide[-2] in got,
              "the big half takes the biggest function within the size the line has ever won at: %r"
              % sorted(i["size"] for i in half))
        check(wide[-1] not in got,
              "and takes nothing from the band that has never come back gold (63 asks, 0 gold): %r"
              % sorted(i["size"] for i in half))
        check(wide[-1] in {it["entry"] for it in unc},
              "raising big_size_max in the config asks the big functions again, so the cap is a setting and "
              "not a verdict: %r" % sorted(i["size"] for i in unc))
        dflt = pick(6, c=dict(DEFAULTS, big_share=0.5, size_max=4096))
        check(int(DEFAULTS["big_size_max"]) == 256,
              "the default ceiling is the band the never-asked queue is actually in (42 of its 66 functions in "
              "64-255 B at 22.5 gold, 6 in 256-511 B at 2.9): " + str(DEFAULTS["big_size_max"]))
        check(all(i["size"] <= 256 for i in dflt),
              "and with the default, no slot of a batch goes above 256 B at all: %r"
              % sorted(i["size"] for i in dflt))
        check(all(it["entry"] not in wide[-3:] for it in none_),
              "big_share=0 is the old behaviour, smallest first: %r" % sorted(i["size"] for i in none_))
        check(sum(i["size"] for i in half) > 1.4 * sum(i["size"] for i in none_),
              "and the half-big batch still addresses substantially more code per reply of the model: "
              "%d B vs %d B" % (sum(i["size"] for i in half), sum(i["size"] for i in none_)))
        load_functions = lambda: [{"entry": en, "size": 10, "done": False, "hand": False} for en in sorted(led2)]
        judge2.write_json(PROOF, led2)             # the checks below expect the ledger this block was set up with
        # ---- a reply the server stopped mid-unit is OUR accident, not the unit's answer
        seen = {"calls": []}

        def cut_llm(system, user, round_index, cc, wait_forever=True, max_tokens=None, meta=None, effort=None):
            seen["calls"].append(effort)
            if meta is not None:
                meta["finish"], meta["tokens"] = "length", 999
            # an unfinished unit: the fence never closes, so there is no adapter to find
            return ("```c\n/* COW_CONTRACT ret=u32 stack_args=0 */\nuint32_t cow_fn_%s(Guest* g)\n"
                    "{\n    uint32_t eax = 0u;\n" % second)

        llm = cut_llm
        item = [{"entry": second, "size": 10, "station": "draft", "state": "?"}]
        st = run_batch(item, dict(DEFAULTS), "bcut1")
        check(st["cut_off"] == int(DEFAULTS["rounds"]) and st["bad_reply"] == 0 and st["parked"] == 0
              and second not in load_parked(),
              "a reply cut off mid-unit is never called a bad reply and never parks the function: %r" % st)
        check(seen["calls"][0] is None and seen["calls"][1] == "" and len(seen["calls"]) == 2 * int(DEFAULTS["rounds"]),
              "the re-ask after a cut-off turns the reasoning off, once per round: %r" % seen["calls"])
        check(all(a.get("tier") == "cut_off" for a in attempts_of(second)),
              "the attempts say what happened to the request: %r" % attempts_of(second)[-3:])
        for i in range(int(DEFAULTS["cut_off_park"])):
            run_batch(item, dict(DEFAULTS), "bcut%d" % (i + 2))
        check(second in load_parked() and "one reply" in load_parked()[second]["reason"],
              "asked and cut off enough times, it is honestly the model that cannot fit the unit: %r"
              % load_parked().get(second))
        check(unpark(is_cut_off) == 1 and second not in load_parked(),
              "unpark --cut-offs forgives exactly that class of park")
        park(second, "no clean state: the original completes on no generated input (afault=2000)", "x/y")
        check(unpark(is_cut_off) == 0 and second in load_parked(),
              "and it leaves a park the machinery earned alone")
        # ---- A PARK MUST BE FILED UNDER WHAT IT BLAMED. `no clean state` and `noisy` are the judge's words
        # about the function (the original completes on no generated input; the harness disagrees with itself),
        # so a new prompt cannot change them and bumping PROMPT_VERSION must not queue 1,267 of them up again -
        # which is what p2 -> p3 did on 2026-11-28 until park_holds() existed. `nocompile` is the prompt's
        # business and must come back, and a park under a judge that no longer exists must never hold.
        _k = "%s/%s" % (jid, PROMPT_VERSION)
        check(park_holds({"reason": "no clean state: the original completes on no generated input",
                          "key": "%s/p1" % jid}, _k)
              and park_holds({"reason": "noisy: the harness disagrees with itself on this function",
                              "key": "%s/p2" % jid}, _k),
              "a park the judge earned keeps a function out across a prompt bump")
        check(not park_holds({"reason": "nocompile: compile:C4013 'cow_fsw' undefined",
                              "key": "%s/p2" % jid}, _k),
              "a park the prompt caused is reopened by a prompt bump: that is what the bump is for")
        check(not park_holds({"reason": "no clean state: the original completes on no generated input",
                              "key": "deadbeef0000/p1"}, _k),
              "a park under a judge that is gone does not hold anything out")
        park(second, "no clean state: the original completes on no generated input (afault=2000)",
             "%s/p0" % jid)
        check(second not in {it["entry"] for it in pick(10, c=dict(DEFAULTS))},
              "pick() keeps a prompt-independent park out of the batch even under a new prompt key")
        park(second, "nocompile: compile:C4013 'cow_fsw' undefined", "%s/p0" % jid)
        check(second in {it["entry"] for it in pick(10, c=dict(DEFAULTS))},
              "and pick() does put the ones the prompt change was made for back in")
        # ---- and the attempt ceiling must not count them either: `usable` says "a ceiling on REAL verdicts"
        _write_parked({})                                  # clear the ledger of this test's parks
        for i in range(3 * int(DEFAULTS["rounds"])):
            add_attempt(second, {"when": now(), "station": "draft", "round": 1, "tier": "cut_off",
                                 "why": "cut off at 10640 tokens", "judge": jid, "prompt": PROMPT_VERSION})
        check(second in {it["entry"] for it in pick(10, c=dict(DEFAULTS))} and second not in load_parked(),
              "nine replies that never finished spend nothing against the attempt cap")
        # the same accident as it was written BEFORE the line could read finish=length
        judge2.write_json(os.path.join(ATTEMPTS, second + ".json"), [])
        for i in range(3 * int(DEFAULTS["rounds"])):
            add_attempt(second, {"when": now(), "station": "draft", "round": 1, "tier": "badreply",
                                 "why": "the reply has no `void cow_adapter_%s(Guest* g)`" % second,
                                 "judge": jid, "prompt": PROMPT_VERSION})
        check(second in {it["entry"] for it in pick(10, c=dict(DEFAULTS))} and second not in load_parked(),
              "and neither do the old rows that called a cut-off a missing adapter")
        for i in range(3 * int(DEFAULTS["rounds"])):
            add_attempt(second, {"when": now(), "station": "draft", "round": 1, "tier": "fail",
                                 "why": "eax", "judge": jid, "prompt": PROMPT_VERSION})
        pick(10, c=dict(DEFAULTS))
        check(second in load_parked() and "attempt cap" in load_parked()[second]["reason"],
              "the verdicts the machinery DID give still spend the cap: %r" % load_parked().get(second))
    finally:
        (LIFTED, WORK, CONV, PROOF, HEARTBEAT, STOPFILE, CONFIG, PARKED, ATTEMPTS, prove, contract_label,
         load_functions, facts, llm) = saved
        shutil.rmtree(d, ignore_errors=True)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", nargs="?", choices=("llm-check", "status", "pick", "one", "run", "stop", "audit",
                                               "recheck", "door", "deepcheck", "w4", "check", "watch", "start",
                                               "baseline", "publish", "report", "unpark"))
    ap.add_argument("entry", nargs="?")
    ap.add_argument("--selftest", action="store_true")
    ap.add_argument("--cut-offs", action="store_true",
                    help="unpark: forget the functions parked because a reply never finished")
    ap.add_argument("--n", type=int, default=20)
    ap.add_argument("--hours", type=float, default=8.0)
    ap.add_argument("--batches", type=int, default=0, help="run: stop after this many batches (0 = until --hours)")
    ap.add_argument("--station", choices=("draft", "clean"))
    ap.add_argument("--show", action="store_true", help="one: print the prompt, the reply and the verdict")
    ap.add_argument("--promote", action="store_true", help="one: keep the unit if it is gold (default: only report)")
    ap.add_argument("--size-max", type=int, default=0, help="override config size_max for this invocation")
    ap.add_argument("--force", action="store_true", help="run: start even if a heartbeat looks alive. "
                                                         "baseline: start although a run looks alive")
    ap.add_argument("--minutes", type=float, default=10.0, help="watch: how long to wait before reporting")
    ap.add_argument("--look", action="store_true", help="watch: report only; start and publish nothing")
    a = ap.parse_args()
    if a.selftest:
        return _selftest()
    c = cfg()
    if a.size_max:
        c["size_max"] = a.size_max
    if a.cmd == "llm-check":
        t0 = time.time()
        try:
            model = llm_model(wait=False)
            text = llm("You answer with one word.", "Say READY.", 0, c, wait_forever=False)
        except RuntimeError as exc:
            print("LLM NOT REACHABLE at %s: %s" % (llm_base(), exc))
            return 1
        dt = time.time() - t0
        print("LLM OK: model %s answered %r in %.1fs (%d output tokens reported), key %s"
              % (model, text.strip()[:40], dt, _LLM.get("out_tokens", 0), "sent" if _LLM.get("key") else "NOT FOUND"))
        return 0
    if a.cmd == "unpark":
        if not a.cut_offs:
            raise SystemExit("unpark needs --cut-offs (the only thing it knows how to forgive)")
        n = unpark(is_cut_off)
        print("%d function(s) unparked: they were filed as a model failure, but the reply that "
              "condemned them never finished" % n)
        return 0
    if a.cmd == "status":
        print(line_banner())                # the panel's first line: running, or stopped with its reason
        text, _sb = scoreboard()
        print(text)
        return 0
    if a.cmd == "pick":
        items = pick(a.n, a.station, c)
        for it in items:
            print("0x%s  %-5s  %4d bytes  (%s)" % (it["entry"], it["station"], it["size"], it["state"]))
        print("%d picked at size<=%s" % (len(items), c["size_max"]))
        return 0
    if a.cmd == "one":
        if not a.entry:
            raise SystemExit("one needs an entry: conveyor.py one 0x1001cfa0 --show")
        e = hex8(a.entry)
        proof, jid = load_proof(), judge2.judge_id(ROOT)
        st = a.station or ("clean" if state_of(e, proof, jid) == "gold" else "draft")
        if facts(e) is None:
            raise SystemExit("no generated body for 0x%s" % e)
        stats = run_batch([{"entry": e, "station": st, "size": 0, "state": "?"}], c, "one_" + e, show=a.show,
                          do_promote=a.promote)
        print("\nONE 0x%s: %s after %d attempt(s)%s"
              % (e, "GOLD" if stats["gold"] else "not gold", stats["attempts"],
                 "" if a.promote else "   (nothing was kept: pass --promote to keep a result)"))
        return 0 if stats["gold"] else 1
    if a.cmd == "run":
        return run(a.hours, c, a.batches, a.force)
    if a.cmd == "stop":
        os.makedirs(WORK, exist_ok=True)
        with open(STOPFILE, "w") as fh:
            fh.write(now())
        print("stop requested: the loop ends after the step it is in (`conveyor.py start` starts it again)")
        return 0
    if a.cmd == "start":
        return 0 if start_line() else 1
    if a.cmd == "baseline":
        return 0 if start_baseline(force=a.force) else 1
    if a.cmd == "watch":
        return watch(a.minutes, act=not a.look)
    if a.cmd == "publish":
        ok, sb = publish()
        print("PUBLISH %s: %d gold, %.3f%% of code bytes" % ("OK" if ok else "FAILED (build/conveyor/conveyor.log "
                                                              "has the commit line)", sb["gold_n"], sb["pct"]))
        return 0 if ok else 1
    if a.cmd == "report":
        return write_report()
    if a.cmd in ("audit", "recheck", "door", "deepcheck", "w4", "check"):
        if line_is_busy():
            # one build directory (build/lift_conveyor) for everything the conveyor proves: two provers in
            # it corrupt each other. The loop runs this check itself once a day.
            print("the line is running and proves in the same build directory. It runs this check itself once "
                  "a day (cow/conveyor/checks.json); to run it by hand, `conveyor.py stop` first.")
            return 2
        if a.cmd == "check":
            code, lines = daily_check(int(c["recheck_n"]), int(c["audit_n"]))
            return code
        if a.cmd == "door":
            return door_check(a.n if a.n and a.n != 20 else None)[0]
        if a.cmd == "deepcheck":
            # no literal default here: `--n` is shared by the subcommands and means 20 elsewhere, so only pass
            # it through when the caller really gave one and let deepcheck() own its own default
            return deepcheck(**({} if not a.n or a.n == 20 else {"n": a.n}))[0]
        if a.cmd == "w4":
            # 0 means the whole tree, and --n defaults to 20 for the other subcommands, so treat 20 as "not given"
            return w4check(0 if a.n == 0 else (None if not a.n or a.n == 20 else a.n))[0]
        return (audit(a.n) if a.cmd == "audit" else recheck(a.n))[0]
    ap.print_help()
    return 2


if __name__ == "__main__":
    sys.exit(main())
