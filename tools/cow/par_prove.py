"""Judge everything that has no verdict yet, on many cores at once.

    python "$HOME\\Downloads\\CowPar\\par_prove.py"

The prover (tools/cow/ghidra/lift_proof.py) judges one chunk at a time on one core. It already supports
several copies side by side, each in its own build directory (COW_LIFT_BUILD / COW_LIFT_TAG), sharing the
compiled image and merging into the one ledger under a lock. This script is only the fan-out:

    1. ends a running single-core baseline (its verdicts are on disk; nothing is lost);
    2. lists every unit in src/lifted that has no verdict of the CURRENT judge for the file as it is now;
    3. deals them out to N provers and runs them together, 40 units to a chunk, so a unit that kills its
       chunk costs 39 neighbours a retry and not 399;
    4. runs what still has no answer once more, 6 to a chunk;
    5. publishes (tools/cow/conveyor.py publish: one branch, fast-forward only).

No judge file, no unit and no tool is changed. It prints a line a minute while it runs.

    --repo PATH      the repository (default: the current directory if it is the repository, else
                     D:\\Projects\\ffxi_disassembly\\Cow_kuluu_xi_anything)
    --workers N      provers at once (default: one per four logical processors, so 8 on 32 threads)
    --no-publish     judge only
"""
import argparse
import hashlib
import json
import os
import subprocess
import sys
import time

DEFAULT_REPO = r"D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything"
LEDGER = "cow/lift_proof_all.json"
# no usable verdict came back. A timeout counts: under a heavy run it is the machine's load talking, not the
# unit (24 provers at once turned 129 timeouts into 1,334), so it is judged again rather than kept.
UNANSWERED = ("error", "none", "timeout")
PY = sys.executable
RUN_STAMP = time.strftime("%m%d_%H%M%S")

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")


# A run with no console of its own would otherwise get a black window on the desktop for every
# prover it starts. CREATE_NO_WINDOW keeps it off screen; CREATE_NEW_PROCESS_GROUP keeps a Ctrl-C
# in the parent from landing on the children.
NO_WINDOW = {"creationflags": 0x08000000 | 0x00000200} if os.name == "nt" else {}


def run(argv, cwd, timeout=3600):
    try:
        p = subprocess.run(argv, cwd=cwd, capture_output=True, text=True, encoding="utf-8", errors="replace",
                           timeout=timeout, **NO_WINDOW)
        return p.returncode, ((p.stdout or "") + (p.stderr or "")).splitlines()
    except (OSError, subprocess.TimeoutExpired) as exc:
        return 99, ["%s: %s" % (type(exc).__name__, exc)]


def processes():
    out = []
    if os.name == "nt":
        cmd = ("Get-CimInstance Win32_Process -Filter 'Name like ''python%''' | "
               "Select-Object ProcessId, CommandLine | ConvertTo-Json -Compress")
        rc, lines = run(["powershell", "-NoProfile", "-NonInteractive", "-Command", cmd], None, 120)
        text = "\n".join(ln for ln in lines if ln.strip()).strip()
        if rc:
            return None
        try:
            data = json.loads(text) if text else []
        except ValueError:
            return None
        for d in ([data] if isinstance(data, dict) else data):
            out.append((int(d.get("ProcessId") or 0), str(d.get("CommandLine") or "")))
        return out
    rc, lines = run(["ps", "-eo", "pid=,args="], None, 60)
    if rc:
        return None
    for ln in lines:
        f = ln.strip().split(None, 1)
        if len(f) == 2 and f[0].isdigit() and os.path.basename(f[1].split()[0]).startswith("python"):
            out.append((int(f[0]), f[1]))
    return out


def kill(pid):
    if os.name == "nt":
        run(["taskkill", "/PID", str(pid), "/T", "/F"], None, 60)
    else:
        try:
            os.kill(pid, 9)
        except OSError:
            pass


def file_sha(path):
    with open(path, "rb") as fh:
        return hashlib.sha1(fh.read().replace(b"\r\n", b"\n")).hexdigest()


def read_ledger(repo):
    for _try in range(20):
        try:
            with open(os.path.join(repo, LEDGER), encoding="utf-8") as fh:
                return json.load(fh)
        except (OSError, ValueError):
            time.sleep(0.5)          # a prover is writing it right now
    return {}


def units(repo):
    d = os.path.join(repo, "src", "lifted")
    out = {}
    for f in sorted(os.listdir(d)):
        if f.startswith("cow_") and f.endswith(".c") and len(f) == 14:
            out[f[4:12]] = file_sha(os.path.join(d, f))
    return out


def answered(rec, sha, jid):
    return bool(rec) and rec.get("judge") == jid and rec.get("src") == sha and (rec.get("tier") or "none") not in UNANSWERED


NO_CLEAN_STATE = "no clean state"


def not_compared(rec):
    """Is this FAIL a statement about the STATES rather than about the unit?

    `no clean state` means the ORIGINAL completed on no generated input (`clean=0, afault=2000`): the two sides
    were never compared, so the row says nothing about the lift - judge2's own words are "not wrong, just never
    looked at". Every lane that collects FAILs to hand to the LIFTER must ask this first, because they all used
    to test `tier == "fail"` alone. Measured on `build/aim/fails.txt` the afternoon of 2026-11-27: **56 of the
    69 lines the cycle announced as "real differences, for the lifter" were these** - 13 were the whole lifter
    work, and 56 units would have been hunted for a bug that had never been observed.

    It lives here rather than in judge2 because judge2.py is one of `JUDGE_FILES`: a reporting change in it
    would move the judge id and void every recorded proof."""
    return (rec or {}).get("why") == NO_CLEAN_STATE


def tiers(led, shas, jid, among, since=None):
    """tier -> units. With `since` (the records as they were when the pass started), a unit whose record
    has not changed since then is still "waiting": an old timeout is not this pass's answer."""
    c = {}
    for e in among:
        rec = led.get(e) or {}
        t = (rec.get("tier") or "none") if (rec.get("judge") == jid and rec.get("src") == shas[e]) else "waiting"
        if since is not None and rec == since.get(e):
            t = "waiting"
        c[t] = c.get(t, 0) + 1
    return c


def P_copy(rec):
    return json.loads(json.dumps(rec)) if rec is not None else None


RUN_WALL_SECS = float(os.environ.get("COWPAR_RUN_WALL_SECS") or 20 * 60)   # the least any one fan-out is given,
BUILD_SECS = float(os.environ.get("COWPAR_BUILD_SECS") or 90)   # a chunk's compile+link, allowed per unit on top
PROVER_ROWS = float(os.environ.get("COWPAR_PROVER_ROWS") or 4)  # rows one unit is allowed to need (a chunk that
                                                          # times out is requeued, then run solo: 3-4 attempts
                                                          # are normal, so a per-unit bound must count them)
PROVER_GRACE_SECS = float(os.environ.get("COWPAR_PROVER_GRACE_SECS") or 60)  # after a prover has WRITTEN its
                                                          # result, how long it is allowed to take to exit. This
                                                          # is the case that started it: the json was on disk and
                                                          # the process was waiting on a child that never came
                                                          # back, so nothing was being lost by ending it.


def _end_tree(p):
    """End a prover AND everything under it.

    The thing that hangs is not the python: it is the harness executable the prover started (lift_p02c000.exe),
    and killing only the parent leaves that wedged, holding a core, a build directory and the ledger lock. On
    Windows that means `taskkill /T /F`, which takes the tree; POSIX has the signal."""
    try:
        if os.name == "nt":
            subprocess.call(["taskkill", "/T", "/F", "/PID", str(p.pid)],
                            stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        else:
            p.terminate()
    except OSError:
        pass
    try:
        p.wait(timeout=30)
    except Exception:                                       # noqa: BLE001 - it is being killed, not trusted
        pass


def read_outs(outs):
    """the records of a scratch-tree run: one result file per prover"""
    led = {}
    for o in outs:
        for _try in range(10):
            try:
                with open(o, encoding="utf-8") as fh:
                    led.update(json.load(fh))
                break
            except FileNotFoundError:
                break
            except (OSError, ValueError):
                time.sleep(0.3)
    return led


_FOLDED = {}     # journal path -> bytes already folded into the ledger


def _ledger_write(repo, changes):
    """The ledger's ONE writer. A reader (the panel, git staging) can hold the file for a moment and Windows
    then refuses the rename: wait it out, it always lets go."""
    if not changes:
        return
    if os.path.join(repo, "tools", "cow") not in sys.path:
        sys.path.insert(0, os.path.join(repo, "tools", "cow"))
    import judge2 as J
    t0 = time.time()
    while True:
        try:
            J.update_ledger(os.path.join(repo, LEDGER), changes)
            return
        except PermissionError:
            if time.time() - t0 > 300:
                raise
            time.sleep(0.2)


def fold_journals(repo, paths, final=False):
    """Fold what the provers appended since the last fold into the ledger. A torn last line (a prover killed
    mid-write) is left for the next fold, or dropped at the end. Returns the number of verdicts folded."""
    changes = {}
    for p in paths:
        try:
            with open(p, "rb") as fh:
                fh.seek(_FOLDED.get(p, 0))
                data = fh.read()
        except OSError:
            continue
        end = data.rfind(b"\n") + 1
        for ln in data[:end].splitlines():
            try:
                d = json.loads(ln.decode("utf-8", "replace"))
                changes[d["entry"]] = d["rec"]
            except (ValueError, KeyError):
                pass
        _FOLDED[p] = _FOLDED.get(p, 0) + end
    _ledger_write(repo, changes)
    if final:
        for p in paths:
            try:
                os.replace(p, p + ".merged")
            except OSError:
                pass
    return len(changes)


def fold_leftovers(repo):
    """Journals a stopped or crashed run never folded: their verdicts are real work, fold them first."""
    work = os.path.join(repo, "build", "lift_par")
    try:
        left = [os.path.join(work, f) for f in os.listdir(work) if f.endswith(".jsonl")]
    except OSError:
        return 0
    n = fold_journals(repo, left, final=True) if left else 0
    if n:
        print("folded %d verdict(s) a stopped run left in its journals" % n)
    return n


def fan_out(repo, todo, shas, jid, workers, chunk, name, src=None, budget=1):
    """Judge `todo` on several provers at once. src=None: the units in src/lifted, into the ledger.
    src=<dir>: the units in that scratch tree (COW_LIFT_SRC), into one result file per prover - nothing
    in the ledger is touched; the merged records are returned."""
    work = os.path.join(repo, "build", "lift_par")
    os.makedirs(work, exist_ok=True)
    # EVERY PROVER WORKS. The provers used to be ceil(units / chunk): 67 units at 12 to a chunk started 6 of 24
    # provers, and the grind sat at "0/67 judged" for 100 minutes while 18 cores waited. Now there are as many
    # provers as there are units, up to `workers`, and the chunk shrinks to what each one has.
    n = max(1, min(workers, len(todo)))
    chunk = max(1, min(chunk, (len(todo) + n - 1) // n))
    procs, outs, logs, journals, builds, dones = [], [], [], [], [], []
    for w in range(n):
        mine = todo[w::n]                                   # dealt out, so the slow kinds are spread
        lst = os.path.join(work, "%s_w%02d.lst" % (name, w))
        with open(lst, "w", encoding="utf-8", newline="\n") as fh:
            fh.write("\n".join(mine) + "\n")
        env = dict(os.environ)
        env.pop("COW_LIFT_SRC", None)
        out = LEDGER
        if src:
            env["COW_LIFT_SRC"] = src
            out = os.path.join("build", "lift_par", "%s_w%02d.json" % (name, w))
            if os.path.isfile(os.path.join(repo, out)):
                os.remove(os.path.join(repo, out))
        outs.append(os.path.join(repo, out))
        if not src:
            # verdicts go to this prover's own journal; the parent is the only writer of the ledger
            jp = os.path.join(work, "%s_%s_w%02d.jsonl" % (name, RUN_STAMP, w))
            env["COW_LIFT_JOURNAL"] = jp
            journals.append(jp)
        # THE BUILD DIRECTORY IS NAMED BY THE RUN, NOT BY THE WORKER'S NUMBER. It used to be
        # build/lift_par/w%02d, so any two fan_out calls alive at the same moment - a cycle killed while its
        # provers were still up and the next cycle started a minute later, a `one 0x...` look, a check run by
        # hand - put two provers compiling cow_*.c, cow_a.obj and the harness exe into ONE directory. Each
        # overwrites the other's objects between the other's link and run, and what comes out is not a verdict
        # about the unit: rows come back fail with 0/0 reached, `no clean state`, or a timeout, and those
        # verdicts are what retires a unit (the line parks on them, aim books `stopped moving` on them).
        # Measured 2026-11-27: two cycles' provers (c1a_1127_2031xx and c1a_1127_2035xx) both on w00..w23, and
        # the census that ran under it reported 76 of 118 units FAIL for units the ledger holds silver.
        env["COW_LIFT_BUILD"] = os.path.join("build", "lift_par", "%s_%s_w%02d" % (name, RUN_STAMP, w))
        builds.append(os.path.join(repo, env["COW_LIFT_BUILD"]))
        env["COW_LIFT_TAG"] = "p%02d" % w
        extra = []
        if budget > 1:
            # THE LAST TRY FOR A TIMEOUT: more time, fewer neighbours. A timeout is not a verdict - on Windows
            # both of the judge's budgets are wall clock (MSVC's clock() is elapsed time), so a unit that
            # ran out of time under load says nothing about the unit. The budget reaches the judge through
            # the environment (lift_proof.py only sets it when it is not set), so this changes no judge file
            # and no judge id; the chunk watchdogs are raised with it, or they would kill the chunk that is
            # sitting on exactly the slow unit this pass exists for.
            if os.path.join(repo, "tools", "cow") not in sys.path:
                sys.path.insert(0, os.path.join(repo, "tools", "cow"))
            import judge2 as J                       # the repository's own budgets
            env["COWDIFF_ROW_CPU_SECS"] = str(int(J.ROW_CPU_SECS * float(budget)))
            env["COWDIFF_ROW_WALL_SECS"] = str(int(J.ROW_WALL_SECS * float(budget)))
            wall = int(J.ROW_WALL_SECS * float(budget))
            # INTEGERS, because the prover takes them with argparse `type=int`: a caller that passes a float
            # budget (an env override, or arithmetic that stopped being int()) got
            #     lift_proof.py: error: argument --idle-secs: invalid int value: '1950.0'
            # and the prover died at the door - so the run came back with NO records at all and the caller
            # read that as "these units time out", which is how a timeout remedy silently becomes a no-op.
            # Measured 2026-11-28 in build/timeout_budget_ab.py, where budget=8.0 killed the whole arm.
            extra = ["--idle-secs", str(2 * wall + 30), "--solo-idle-secs", str(wall + 15),
                     "--requeue-idle-secs", str(wall + 15)]
        # one log per prover PER RUN: a later run reusing p1_w03.log is how the logs of CowV4's dead provers
        # were lost before anyone read them
        logp = os.path.join(work, "%s_%s_w%02d.log" % (name, RUN_STAMP, w))
        logs.append(logp)
        log = open(logp, "w", encoding="utf-8", errors="replace")
        prover = os.environ.get("COWPAR_PROVER") or os.path.join("tools", "cow", "ghidra", "lift_proof.py")
        # THE MARKER IS THIS PROVER'S OWN. Every prover of a ledger pass writes the same --out (the ledger itself),
        # so a marker beside it is the first finisher's, and it started the clock on every prover at once
        # (2026-12-02, the first run of this: 15 of 24 ended 60 s after prover 0 finished, 540 units unjudged).
        dones.append(os.path.join(work, "%s_%s_w%02d.done" % (name, RUN_STAMP, w)))
        env["COWPAR_DONE"] = dones[-1]
        try:
            os.remove(dones[-1])
        except OSError:
            pass
        procs.append((subprocess.Popen([PY, prover, "--list", lst, "--out", out, "--rerun", "--chunk", str(chunk)] + extra,
                                       cwd=repo, env=env, stdout=log, stderr=subprocess.STDOUT), log))
    print("%d provers started on %d units, %d to a chunk (their logs: build/lift_par/%s_%s_w*.log)"
          % (n, len(todo), chunk, name, RUN_STAMP), flush=True)
    t0 = last = time.time()
    # THE WAIT HAS TO HAVE A CLOCK, OR A WEDGED HARNESS EXE HOLDS THE STAGE FOREVER. This loop used to be
    # `while any(p.poll() is None)` with nothing on it but sleep(5), and on 2026-11-28 at 21:37 the a1.afa row
    # printed `LIFT PROOF 0/1 pass in 57s`, wrote its json, and was still counted "1 provers still running"
    # eight minutes later - a lift_p02c000.exe child of that prover was wedged and the parent was not allowed to
    # say so. Two clocks now, because the two cases are different:
    #   1. a prover whose RESULT FILE is on disk has finished its work and is waiting on something that will
    #      never come back; PROVER_GRACE_SECS is all the polite time it gets, and ending it loses no verdict;
    #   2. a prover still working is given per unit x (PROVER_ROWS rows + a build), x2 slack, with a floor - a
    #      chunk that times out is requeued and then run solo, so four rows for one unit is normal life and a
    #      bound that counts one row would be cutting real work, which is the one thing this must never do.
    # Either way the units come back with no record, which is the answer every caller already knows how to book
    # (`P.answered`, `not_compared`, the no_row helper, aim's _HUNG). A hang is not a verdict; until now it could
    # not even become an ending.
    try:
        if os.path.join(repo, "tools", "cow") not in sys.path:
            sys.path.insert(0, os.path.join(repo, "tools", "cow"))
        import judge2 as _J
        row_wall = float(_J.ROW_WALL_SECS) * max(1.0, float(budget))
    except Exception:                                       # noqa: BLE001 - a default is enough for a watchdog
        row_wall = 120.0 * max(1.0, float(budget))
    per = (len(todo) + n - 1) // max(1, n)
    deadline = t0 + max(RUN_WALL_SECS, 2 * per * (PROVER_ROWS * row_wall + BUILD_SECS))
    wrote = {}                       # prover number -> when its result file first appeared, if it ever did
    told = set()
    since = None if src else {e: P_copy(read_ledger(repo).get(e)) for e in todo}
    while any(p.poll() is None for p, _l in procs):
        time.sleep(5)
        for w, (p, _l) in enumerate(procs):
            if w not in told and p.poll() is not None and (p.returncode not in (0, 1) or _crashed(logs[w])):
                told.add(w)
                print("  prover %d ENDED with exit code %s after %.0f min; the end of its log (%s):"
                      % (w, p.returncode, (time.time() - t0) / 60, logs[w]), flush=True)
                try:
                    with open(logs[w], encoding="utf-8", errors="replace") as fh:
                        for ln in fh.readlines()[-8:]:
                            print("     " + ln.rstrip()[:200])
                except OSError:
                    pass
        if time.time() - last >= 60:
            last = time.time()
            if journals:
                fold_journals(repo, journals)
            c = tiers(read_outs(outs) if src else read_ledger(repo), shas, jid, todo, since)
            done = len(todo) - c.get("waiting", 0)
            print("  %3d min  %d/%d judged  gold %d  silver %d  weak %d  fail %d  (%d provers still running)"
                  % ((last - t0) / 60, done, len(todo), c.get("gold", 0), c.get("silver", 0), c.get("weak", 0),
                     c.get("fail", 0), sum(1 for p, _l in procs if p.poll() is None)), flush=True)
        # CLOCK 1: a prover that has written its result has nothing left to do but exit. Wait long enough for a
        # process that is merely slow to finish, and no longer for one that is waiting on a child that died.
        for w, (p, _l) in enumerate(procs):
            if p.poll() is not None:
                continue
            if w not in wrote:
                # ONLY THE PROVER SAYING IT IS DONE starts the clock (lift_proof writes $COWPAR_DONE after its
                # last result). The result file itself is rewritten after every chunk, so a file that parses is
                # no sign of the end: the clock used to start there and ended provers in the middle of their
                # next chunk (2026-12-02: 13 of 24 at 22 minutes, 978 units left with no verdict). A prover that
                # writes no marker is ended only by the run's own bound below.
                if os.path.isfile(dones[w]):
                    wrote[w] = time.time()
                continue
            elif time.time() - wrote[w] > PROVER_GRACE_SECS:
                print("  %.0f min: prover %d wrote %s %.0f s ago and still has not ended: ending it and its tree."
                      " Its verdicts are on disk; what it was waiting on was not a verdict."
                      % ((time.time() - t0) / 60, w, os.path.basename(outs[w]),
                         time.time() - wrote[w]), flush=True)
                _end_tree(p)
        # CLOCK 2: the bound on work that never reported at all.
        if time.time() > deadline:
            stuck = [w for w, (p, _l) in enumerate(procs) if p.poll() is None]
            if not stuck:
                break
            print("  %.0f min: the run's clock (%.0f min for %d unit(s) at %g rows of %gs plus %gs a build) is"
                  " spent and prover(s) %s are still up: ending them and their trees. Their units have no record,"
                  " which is a no answer, not a verdict."
                  % ((time.time() - t0) / 60, (deadline - t0) / 60, per, PROVER_ROWS, row_wall, BUILD_SECS,
                     ",".join(str(w) for w in stuck)), flush=True)
            for w in stuck:
                try:
                    with open(logs[w], encoding="utf-8", errors="replace") as fh:
                        for ln in fh.readlines()[-3:]:
                            print("     " + ln.rstrip()[:180], flush=True)
                except OSError:
                    pass
                _end_tree(procs[w][0])
            break
    for _p, log in procs:
        log.close()
    if journals:
        fold_journals(repo, journals, final=True)
    # A PROVER'S BUILD DIRECTORY IS SCRATCH ONCE THE PASS IS OVER, AND IT WAS NEVER TAKEN AWAY. Each holds the
    # chunks' exes, their objects and pdbs, the bridges' object and the generated C: one re-judge of 21,000
    # units left 1.47 TB of them under build/lift_par and filled the drive (2026-12-01). The verdicts are in the
    # journal and the result file, beside these directories, not in them. What a reader may still want is
    # the logs: they stay.
    for d in builds:
        sweep_build(d)
    print("that pass took %.0f minutes" % ((time.time() - t0) / 60), flush=True)
    return read_outs(outs) if src else None


KEEP_IN_BUILD = (".log", ".json", ".jsonl", ".txt")


def sweep_build(d):
    """Remove what a finished prover built in its own directory, keeping its logs. Returns the bytes freed."""
    n = 0
    for dp, _dn, fn in os.walk(d, topdown=False):
        for f in fn:
            if f.lower().endswith(KEEP_IN_BUILD):
                continue
            p = os.path.join(dp, f)
            try:
                n += os.path.getsize(p)
                os.remove(p)
            except OSError:
                pass
        try:
            os.rmdir(dp)                # only when nothing is left in it
        except OSError:
            pass
    return n


def _crashed(path):
    """A prover that ended on a Python exception (exit code 1, the same as "some unit did not pass")."""
    try:
        with open(path, encoding="utf-8", errors="replace") as fh:
            return "Traceback (most recent call last)" in fh.read()[-20000:]
    except OSError:
        return False


def book_silent_crashes(repo, jid, shas, twice):
    """A row that never came back, in BOTH passes, is not a verdict waiting to happen.

    `no_row_output` means the process came back without ever reporting the row: the unit took the prover down
    with it (the ExitThread / unbounded recursion shape tools/cow/ghidra/lift_proof.py:1441 describes), so a
    third pass buys the same silence at the same price. Those rows used to be left with no tier at all, which
    `answered()` calls "no verdict", so every later step of every cycle picked the same handful up again
    (0x1031b860 and four others: five provers, nine minutes a pass). Book them the way the conveyor books its own
    silent row, `fail` with `why=crash`, under the judge and the text they were tried with, so this cycle stops
    asking; and write the list where the lifter reads it, build/lift_par/crashed.txt. It is a lifter's list, not
    a mismatch: the judge never saw the row."""
    led = read_ledger(repo)
    # "no_row_output" and "hang" are the same event seen from two places - the row never came back - and both
    # records are written WITHOUT a tier, judge or src (tools/cow/ghidra/lift_proof.py:1494 books the hang
    # case with a bare {"pass": False, "why": "hang"}). That made them fall between the two nets this module
    # has: `settled` in judge_rest matches only tier == "timeout", and this function matched only
    # "no_row_output". So a hung row was never settled and never booked, and `answered()` - which needs
    # judge, src AND a tier - called it "no verdict" for ever. Measured 2026-11-27: 0x10109180 and 0x10306a9d
    # (854 B, both hang inside a bridged callee) were picked up by step 3 of every cycle, ~135 s of prover
    # each per pass and two passes apiece, and they sit in front of step 6, which is what re-lifts the whole
    # not-gold fleet. Booking them is also what KEEPS them re-askable: this write carries the current judge
    # and src, so the day the lifter emits a different text for one of them, answered() is false again and it
    # is judged like new work - which the settled-by-why alternative would not have done.
    deaf = [e for e in twice if (led.get(e) or {}).get("why") in ("no_row_output", "hang")]
    if not deaf:
        return []
    _ledger_write(repo, {e: {"pass": False, "tier": "fail", "verdict": "fail", "why": "crash",
                             "judge": jid, "src": shas[e],
                             "detail": "the chunk process returned without ever reporting this row, in both"
                                       " passes (p1 and p2): it takes the prover down with it"}
                         for e in deaf})
    d = os.path.join(repo, "build", "lift_par")
    os.makedirs(d, exist_ok=True)
    with open(os.path.join(d, "crashed.txt"), "w", encoding="utf-8", newline="\n") as fh:
        fh.write("\n".join(sorted(deaf)) + "\n")
    print("%d unit(s) answered in neither pass (no row, or a row that spins): booked crash for this cycle,"
          " listed for the lifter in build/lift_par/crashed.txt: %s" % (len(deaf), " ".join(sorted(deaf))), flush=True)
    return sorted(deaf)


def judge_rest(repo, jid, workers):
    """Everything in src/lifted that has no verdict of this judge: 40 to a chunk, then what came back with no
    answer 6 to a chunk. No third pass: three times the time never once turned a timeout into an answer."""
    fold_leftovers(repo)
    # a judge change that names its scope carries the verdicts it cannot change (judge2.carry_forward)
    if os.path.join(repo, "tools", "cow") not in sys.path:
        sys.path.insert(0, os.path.join(repo, "tools", "cow"))
    import judge2 as J
    if hasattr(J, "carry_forward"):
        carried, again = J.carry_forward(repo, jid)
        if carried or again:
            print("judge %s: %d verdicts of judge %s carried (%s cannot change them), %d asked again"
                  % (jid, carried, J.CARRY_FROM, J.CARRY_FOR, again))
    shas = units(repo)
    led = read_ledger(repo)
    # A timeout of THIS judge for THIS text that is already in the ledger came out of an earlier run, which
    # gave it its retries (6 to a chunk, then three times the time). Judging it again is the same hour for
    # the same answer: it is settled. Only a timeout made in this run is retried below.
    settled = [e for e in sorted(shas) if (led.get(e) or {}).get("tier") == "timeout"
               and (led.get(e) or {}).get("judge") == jid and (led.get(e) or {}).get("src") == shas[e]]
    todo = [e for e in sorted(shas) if not answered(led.get(e), shas[e], jid) and e not in set(settled)]
    print("judge %s: %d units, %d already have a verdict, %d settled timeouts, %d to judge, %d provers"
          % (jid, len(shas), len(shas) - len(todo) - len(settled), len(settled), len(todo), workers))
    if todo:
        fan_out(repo, todo, shas, jid, workers, 40, "p1")
        led = read_ledger(repo)
        left = [e for e in todo if not answered(led.get(e), shas[e], jid)]
        if left:
            print("%d came back with no answer: once more, 6 to a chunk" % len(left))
            fan_out(repo, left, shas, jid, workers, 6, "p2")
            # whatever printed nothing in THIS pass too has now been silent twice: book it and move on
            book_silent_crashes(repo, jid, shas, left)
    led = read_ledger(repo)
    c = tiers(led, shas, jid, sorted(shas))
    print("\nALL UNITS under judge %s: %s" % (jid, "  ".join("%s %d" % kv for kv in sorted(c.items(), key=lambda kv: -kv[1]))))


def default_workers():
    """One prover per two logical processors: 16 on 32 threads. It was one per four, because every state
    copied the whole 17 MB guest world four times and the box ran out of memory bandwidth at 8 provers. The
    judge now handles only the pages a state touched (tools/cow/cowdiff.c, snap_restore), so the CPU is the
    limit again. COWPAR_WORKERS overrides."""
    if os.environ.get("COWPAR_WORKERS", "").isdigit():
        return max(1, int(os.environ["COWPAR_WORKERS"]))
    # three provers per four logical processors: 24 on 32 threads. The judge's budget is CPU time now, so
    # sharing a core makes a row slower, never a timeout; a quarter of the threads stay for the compiles.
    return max(2, min(48, (os.cpu_count() or 8) * 3 // 4))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--repo", default="")
    ap.add_argument("--workers", type=int, default=0)
    ap.add_argument("--no-publish", action="store_true")
    ap.add_argument("--book-crashes", action="store_true",
                    help="only the tail of step 3: book the units silent in both passes as crash, and exit")
    a = ap.parse_args()
    repo = a.repo or (os.getcwd() if os.path.isfile(os.path.join(os.getcwd(), "tools", "cow", "conveyor.py"))
                      else DEFAULT_REPO)
    repo = os.path.abspath(repo)
    if not os.path.isfile(os.path.join(repo, "tools", "cow", "conveyor.py")):
        print("STOPPED: no repository at %s (pass --repo <path>)" % repo)
        return 1
    rc, out = run([PY, "tools/cow/judge2.py", "--judge-id"], repo)
    jid = (out or [""])[-1].strip()
    if rc or len(jid) != 12:
        print("STOPPED: tools/cow/judge2.py --judge-id did not answer")
        return 1
    procs = processes()
    if a.book_crashes:
        # only the tail of a step 3 that has already run its two passes (a cycle started before this rule existed):
        # no prover is started, so nothing else on the box needs to be waited for or ended
        shas = units(repo)
        led = read_ledger(repo)
        twice = [e for e in sorted(shas) if not answered(led.get(e), shas[e], jid)]
        print("BOOKED %d" % len(book_silent_crashes(repo, jid, shas, twice)))
        return 0
    if procs is None:
        print("STOPPED: the process list cannot be read, so a running prover cannot be ruled out")
        return 1
    me = os.getpid()
    busy = [(pid, cl) for pid, cl in procs if pid != me and "install_cowv3" in cl.lower()]
    if busy:
        print("STOPPED: the CowV3 installer is still running (pid %d). Let it finish first: it is comparing "
              "old and new unit text and must not be judged over." % busy[0][0])
        return 1
    for pid, cl in procs:
        low = cl.lower().replace("\\", "/")
        if pid != me and "lift_proof.py" in low and "lift_proof_all" in low and "lift_par" not in low \
                and "lift_conveyor" not in low:
            print("ending the single-core baseline (pid %d): its verdicts are on disk" % pid)
            kill(pid)
    workers = a.workers or default_workers()
    judge_rest(repo, jid, workers)
    if not a.no_publish:
        rc, out = run([PY, "tools/cow/conveyor.py", "publish"], repo)
        pub = [ln for ln in out if ln.startswith("PUBLISH ")][-1:]
        print(pub[0] if pub else "PUBLISH: no result line")
    print("DONE")
    return 0


if __name__ == "__main__":
    sys.exit(main())
