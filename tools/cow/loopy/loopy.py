"""loopy - the harness that owns the conversion loop, so the model only writes conversions.

    python tools/cow/loopy/loopy.py next
    python tools/cow/loopy/loopy.py submit 0x1012ac40 --name unk_return_noop --confidence placeholder \
        --file src/unsorted/cow_1012ac40_ret.c --oracle 'generated/all: single ret'
    python tools/cow/loopy/loopy.py checkpoint 0x1012ac40 --note 'reading the body'
    python tools/cow/loopy/loopy.py status

It is the same code as the MCP server (server.py) so the loop can be driven either as tools or as a
CLI. What it takes off the model's hands: picking the unit, marking in_progress, running the gate,
writing the ledger row, regenerating wraps and the status docs, one commit per unit, fetch and
fast-forward push, the attempt counter, the fail bookkeeping, the halt conditions, and the next unit in
the same result - so "this unit is done" is always a tool call and a summary cannot end the loop.

State it owns (all in the repo): ledger/functions.csv, cow/wraps.json, runtime/cow/cow_wraps.c,
cow/names.csv, cow/wip/<hex>/, cow/loop_state.json, loop.log, README progress block, docs/cow/*.
"""
import argparse
import json
import os
import subprocess
import sys
import time
from datetime import datetime, timezone

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(HERE)))
sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
LEDGER = os.path.join(ROOT, 'ledger', 'functions.csv')
STATE = os.path.join(ROOT, 'cow', 'loop_state.json')
WIP = os.path.join(ROOT, 'cow', 'wip')
# Per-unit history of what was TRIED, not just how many times. loop_state.json counts attempts, which is why
# a retry can walk straight into the same dead end: the count survives, the content does not. Kept in its own
# directory precisely because it must outlive the unit - cow/wip/<hex> is deleted when a unit finally fails,
# and the whole point is that the reason for a failure is the thing a later pass most needs.
# cow/attempts/ is gitignored (it already was, for the old scratch meaning of "attempts"), so this history is
# machine-local rather than shared. That is deliberate for now: a tracked file written on every FAIL would
# make the tree dirty and trip job()'s own "unexpectedly dirty" precheck, which would halt the loop on its
# own bookkeeping. If this ever needs to cross machines, that precheck has to be taught to ignore it first.
ATTEMPTS = os.path.join(ROOT, 'cow', 'attempts')
ATTEMPTS_KEPT = 3
# Independent re-verify cadence (tools/cow/reverify.py). The loop judges its own work, so this is the check
# that trusts none of it; these are the two triggers the brief sets, whichever comes first.
REVERIFY = os.path.join(ROOT, 'cow', 'reverify.json')
REVERIFY_MAX_AGE_H = 24
REVERIFY_EVERY_NEW_PROVEN = 500
REVERIFY_TOOL = os.path.join(ROOT, 'tools', 'cow', 'reverify.py')
STOP = os.path.join(ROOT, 'STOP')
HALT = os.path.join(ROOT, 'docs', 'cow', 'LOOP_HALT.md')
LOG = os.path.join(ROOT, 'loop.log')
MAX_ATTEMPTS = 3
# Below this many units a "pattern" is not worth a turn over hand work - it is an accident with a
# prefix. Tuned against the current census, whose real families are all in the hundreds or thousands.
MIN_PATTERN_COUNT = 50
FAIL_STREAK_HALT = 10
TRIVIAL_MAX_BYTES = 8   # <= this, and the row is a stub, not a conversion: see trivial()
REAL_MIN_BYTES = 12     # the queue prefers rows at least this big ...
REAL_MIN_CALLEES = 1    # ... that reach at least one other function: see real_logic()
FORBIDDEN = ('generated/', 'build/', '.dll', '.dat', '.exe', '.unpacked.')
STYLE_HINT = ('one user function + a COW_ADAPTER block; no 0x10xxxxxx outside layout/; no rd*/wr* with '
              'numeric offsets; no goto; no f_<hex>/rt_orig_ in user code; names go in cow/names.csv '
              'with evidence; see docs/cow/STYLE.md. '
              # The one line that makes attempt memory do its job: the history is only worth carrying if the
              # reader is told to read it before writing anything.
              'Read previous_attempts first; do not repeat an approach that already failed.')


def sh(cmd, capture=True):
    p = subprocess.run(cmd, cwd=ROOT, capture_output=capture, text=True,
                       encoding='utf-8', errors='replace')
    out = ((p.stdout or '') + (p.stderr or '')) if capture else ''
    return p.returncode, out


def now_utc():
    return datetime.now(timezone.utc).strftime('%Y-%m-%dT%H:%M:%SZ')


def load_state():
    if os.path.isfile(STATE):
        try:
            with open(STATE, encoding='utf-8') as fh:
                return json.load(fh)
        except (ValueError, OSError):
            pass
    return {'attempts': {}, 'fail_streak': 0, 'halted': None, 'done_since_review': 0}


def save_state(s):
    os.makedirs(os.path.dirname(STATE), exist_ok=True)
    with open(STATE, 'w', encoding='utf-8', newline='\n') as fh:
        json.dump(s, fh, indent=1, sort_keys=True)
        fh.write('\n')


def rows():
    import csv
    with open(LEDGER, newline='', encoding='utf-8') as fh:
        return list(csv.DictReader(fh))


def halt(reason):
    s = load_state()
    s['halted'] = reason
    save_state(s)
    os.makedirs(os.path.dirname(HALT), exist_ok=True)
    with open(HALT, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write('# Loop halted\n\n%s\n\nRecorded %s\n' % (reason, now_utc()))
    sh([sys.executable, os.path.join('tools', 'cow', 'status.py'), '--describe', 'cow: halted'])
    return 'STOP: %s - end your turn now' % reason


def _pid_alive(pid):
    """Liveness WITHOUT the possibility of killing the thing you are asking about.

    The unix idiom `os.kill(pid, 0)` is a trap on Windows, where os.kill routes anything that is not
    CTRL_C_EVENT/CTRL_BREAK_EVENT through TerminateProcess. Measured on this machine, on the two pids that
    matter: it raised OSError for the live re-verify process (a false "dead", which made `loopy next`
    re-offer an audit that was already running and stall the grind on it), and handed os.getpid() of the
    caller it took that process down mid-test. OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION) only asks.

    If the query itself cannot run, the answer is "alive": suppressing one audit cycle costs a stale
    heartbeat's worth of patience, whereas a wrong "dead" re-offers a 13-hour run on every turn.
    """
    try:
        pid = int(pid)
    except (TypeError, ValueError):
        return False
    if os.name == 'nt':
        try:
            import ctypes
            k32 = ctypes.windll.kernel32
            handle = k32.OpenProcess(0x1000, False, pid)      # PROCESS_QUERY_LIMITED_INFORMATION
            if handle:
                k32.CloseHandle(handle)
                return True
            return False
        except Exception:                                     # noqa: BLE001
            return True
    try:
        os.kill(pid, 0)
        return True
    except OSError:
        return False


def reverify_inflight():
    """True if a full re-verify is running right now.

    The audit and the grind share one machine, and a full pass measured ~13 h with both running. `loopy next`
    must not answer that with "go run the audit" over and over - the conversions would stop for half a day on
    a check that is already being performed. So a run writes build/reverify.inflight (pid + heartbeat) and the
    due-check stands down while that heartbeat is warm AND the pid still exists. Both conditions matter: a
    killed run leaves the file behind, and a dead pid with no file is the normal case.
    """
    p = os.path.join(ROOT, 'build', 'reverify.inflight')
    if not os.path.isfile(p):
        return False
    try:
        with open(p, encoding='utf-8') as fh:
            d = json.load(fh)
        pid, beat = int(d['pid']), d['beat']
    except (OSError, ValueError, KeyError, TypeError):
        return False
    if not _pid_alive(pid):
        return False
    try:
        then = datetime.strptime(beat, '%Y-%m-%dT%H:%M:%SZ').replace(tzinfo=timezone.utc)
    except (ValueError, TypeError):
        return False
    return (datetime.now(timezone.utc) - then).total_seconds() < 90 * 60


def read_reverify():
    """cow/reverify.json, or None. Never fatal: an absent file means "never verified", which is its own state."""
    try:
        with open(REVERIFY, encoding='utf-8') as fh:
            return json.load(fh)
    except (OSError, ValueError):
        return None


def reverify_units(hexes, jobs=1):
    """Run the independent check over specific units. Returns (ok, first_failing_lines).

    Used as a gate on a commit that is about to CLAIM units, so the claim is made against a check that ran
    after the file was written rather than against the verdict the writer already believed. It reads the
    proof ledgers from HEAD, so a unit this commit has not yet committed is judged on its working-tree source
    only via cowdiff and will be reported by the HEAD-fidelity guard - which is the correct behaviour for a
    pre-commit probe and worth stating, because it looks like a false failure until you read why.
    """
    if not hexes:
        return True, []
    cmd = [sys.executable, REVERIFY_TOOL, '--units', ','.join(hexes), '--jobs', str(jobs), '--no-write']
    code, out = sh(cmd)
    lines = [l.strip() for l in (out or '').splitlines() if 'FAIL' in l or 'VERDICT' in l]
    return code == 0, lines[:6]


def reverify_due():
    """(halt_reason, due_task) - the two states the loop must not be able to ignore.

    A FAILED full run is a halt, not a warning: the whole reason this check exists is that a verdict can say
    PASS while the unit does not pass, and once that has been demonstrated on the current population, every
    number the loop is publishing is suspect until it is explained. Carrying on would be re-basing a day of
    commits on a witness that has already contradicted the records.

    A run that is merely overdue is handed back as a task rather than run inline: a full pass costs roughly
    an hour of cowdiff, and blocking `loopy next` on it would look like a hang and burn the turn budget.
    """
    rv = read_reverify()
    # A run in flight answers the question, so no task is handed out for it - but a run that already came
    # back FAILED still halts below, in flight or not. Standing down is for work being done, never for a
    # verdict already contradicted.
    running = reverify_inflight()
    if rv is None:
        return None, (None if running else
                      'never run - every proven verdict currently published was produced by the loop '
                      'itself')
    failed = rv.get('failed') or []
    if failed or rv.get('passed') != rv.get('checked') or not rv.get('checked'):
        names = ', '.join(str(f.get('unit')) for f in failed[:8])
        return ('independent re-verify FAILED at %s: %d of %d claimed-proven unit(s) do not pass cowdiff'
                '%s - see cow/reverify.json' % (
                    (rv.get('commit') or '?')[:10], len(failed), rv.get('checked', 0),
                    (': ' + names) if names else '')), None
    try:
        then = datetime.strptime(rv['when'], '%Y-%m-%dT%H:%M:%SZ').replace(tzinfo=timezone.utc)
        age_h = (datetime.now(timezone.utc) - then).total_seconds() / 3600.0
    except (KeyError, TypeError, ValueError):
        return None, (None if running else 'the recorded run has no usable timestamp')
    if age_h > REVERIFY_MAX_AGE_H:
        return None, (None if running else
                      '%.0f h old (the limit is %d h)' % (age_h, REVERIFY_MAX_AGE_H))
    # "Newly proven" measured against what the inputs claimed when that run happened, not against a counter
    # the harness would have to remember to bump on every route that books a pass.
    claimed_now = None
    try:
        sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
        import reverify as _rv
        _units, counts, _problems = _rv.claimed()
        claimed_now = len(_units)
    except Exception:                                          # noqa: BLE001
        claimed_now = None
    if claimed_now is not None:
        prev = (rv.get('claimed') or {}).get('total')
        if prev is not None and claimed_now - prev >= REVERIFY_EVERY_NEW_PROVEN:
            return None, (None if running else
                          '%d units have been booked proven since that run (the limit is %d)'
                          % (claimed_now - prev, REVERIFY_EVERY_NEW_PROVEN))
    return None, None


def precheck():
    """Halt conditions the harness can see before handing out work."""
    if os.path.isfile(STOP):
        return 'STOP file in the repo root'
    if load_state().get('halted'):
        return 'already halted: %s' % load_state()['halted']
    if load_state().get('fail_streak', 0) >= FAIL_STREAK_HALT:
        return '%d consecutive failures' % load_state()['fail_streak']
    code, out = sh(['git', 'status', '--porcelain'])
    # The loop dirties its own state on purpose: it just marked a unit in_progress, and the unit's own
    # file is being written. Only dirt OUTSIDE our area is unexpected.
    ours = ('ledger/', 'cow/', 'docs/cow/', 'src/', 'layout/', 'runtime/cow/', 'README.md',
            'tools/cow/', 'loop.log', 'STOP')
    dirty = [l[3:].strip().strip('"').replace('\\', '/') for l in out.splitlines() if l.strip()]
    surprise = [p for p in dirty if not p.startswith(ours)]
    if surprise:
        return 'unexpectedly dirty tree: %s' % ', '.join(surprise[:5])
    code, out = sh(['git', 'rev-parse', 'HEAD'])
    code2, out2 = sh(['git', 'rev-parse', 'origin/main'])
    if out.strip() != out2.strip():
        # Being AHEAD is the loop's own doing - it died between a commit and its push. That is not a
        # halt condition, it is bookkeeping the harness owns: push and carry on. Divergence is.
        code3, _ = sh(['git', 'merge-base', '--is-ancestor', out2.strip(), out.strip()])
        if code3 == 0:
            sh(['git', 'fetch', 'origin', 'main'])
            code4, push_out = sh(['git', 'push', 'origin', 'main'])
            if code4 == 0:
                return None
            # GitHub has outage windows where every push returns 'Internal Server Error' or
            # 'fatal error in commit_refs'. The commits are made and a fast-forward was verified, so the
            # work is safe locally and the next submit retries: that is not a reason to halt the loop for
            # hours. Only an unfamiliar rejection halts.
            text = push_out or ''
            if any(k in text for k in ('Internal Server Error', 'commit_refs', 'Could not read from the',
                                       'The requested URL returned error: 5', 'timed out', 'early EOF',
                                       'RPC failed', 'unable to access')):
                return None
            return 'push of the loop\'s own commits failed: %s' % text.strip()[-200:]
        return 'HEAD is not origin/main (%s vs %s)' % (out.strip()[:7], out2.strip()[:7])
    return None


def skip_list():
    """Entries the loop has parked (cow/skip.txt): a body that has to be written by hand, or one the
    proof has not accepted yet. They are OUT of the queue - both the resume path and the new-unit path -
    or the loop hands the same parked unit out forever and never moves.
    """
    path = os.path.join(ROOT, 'cow', 'skip.txt')
    if not os.path.isfile(path):
        return set()
    with open(path, encoding='utf-8', errors='replace') as fh:
        return {l.strip().lower() for l in fh if l.strip() and not l.startswith('#')}


def trivial(r):
    """Is this row one of the <=8-byte stubs the queue is not supposed to hand out any more?

    The 2026-11-05 audit: of 944 booked units 943 were bodies of 1-6 bytes (`ret`, `mov eax, imm`,
    `mov al, [global]`). Those are not conversions, they are ROWS - they belong in src/tables/ against
    one shared adapter, and every turn the loop spends writing another 12-line file for `mov eax, 1` is
    a turn not spent on the game. So the queue skips them; docs/cow/LOOP.md's "a noop is a stub" rule
    says the same thing from the other end. Set COW_LOOPY_TRIVIAL=1 to hand them out again (the table
    migration in the rework plan will, and only that, book them in bulk).
    """
    if os.environ.get('COW_LOOPY_TRIVIAL') == '1':
        return False
    try:
        return int(r['size']) <= TRIVIAL_MAX_BYTES
    except (TypeError, ValueError, KeyError):
        return False


def real_logic(r):
    """Does this row look like a function with control flow and a call, rather than another accessor?

    The queue prefers these. A unit with no callee is almost always one of the accessor shapes the
    generators already do better (and the 2026-11-05 audit was 943 of 944 booked units being exactly
    that), so the loop spends its turns on bodies that have something to read. When the real-logic
    queue is drained the caller falls back to the plain order, so the loop never lies about being out
    of work.
    """
    try:
        return int(r['size']) >= REAL_MIN_BYTES and int(r['callees']) >= REAL_MIN_CALLEES
    except (TypeError, ValueError, KeyError):
        return False


def pattern_task():
    """The ranked LIFT PATTERN to work now, or None when the queue has nothing to say.

    This is priority (a) of docs/cow/LOOP.md made structural. Before it, `next` only knew how to hand
    out a ledger unit, so the loop's default activity was hand conversion - and it duly spent a turn on
    a 771-line switch/goto oracle that belongs in the lifter. A turn spent writing by hand a body the
    lifter could be taught to emit is a turn not spent on the thousands of units refused for one shared
    reason, which is where the volume is.

    Falls through to the ledger (hand work, priority (c)) when: the queue will not import, every pattern
    is parked (cow/skip_patterns.txt - an unfixable top pattern must not starve the loop forever), the
    top pattern is below MIN_PATTERN_COUNT, or COW_LOOPY_PATTERNS=0 / COW_LOOPY_HAND_FIRST=1.

    An unusable queue is itself a task, not a silence: if nobody has asked the CURRENT lifter what it
    refuses, the biggest pattern is unmeasured, and the right instruction is to go measure it.
    """
    if os.environ.get('COW_LOOPY_PATTERNS') == '0' or os.environ.get('COW_LOOPY_HAND_FIRST') == '1':
        return None
    try:
        sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
        import patterns as _patterns
        d = _patterns.patterns(limit=10)
    except Exception as exc:
        # A broken queue used to be a SILENCE: `return None` fell through to the ledger, so a SyntaxError in
        # patterns.py (one I shipped myself, in a queue-action edit, on 2026-11-07) had the loop handing hand
        # units for an hour while the population said four patterns of 1,200+ units each were live. The
        # priority order at the top of docs/cow/LOOP.md is the whole point of this file, and degrading it
        # quietly is worse than stopping: the loop did the LOWEST-value work while believing it was doing the
        # highest. So name the breakage as the job. The escape hatches above still mean silence, because
        # those are a choice; this one is a fault.
        return {"kind": "lift-pattern", "pattern": "pattern-queue-broken", "count": 0,
                "queue": "broken", "sample": None,
                "action": "tools/cow/loopy/patterns.py will not import or run: %r. Fix it - until it runs, "
                          "the loop cannot rank anything and must not fall through to hand work." % (exc,),
                "next": "fix the queue, then loopy next again"}
    parked = set()
    pp = os.path.join(ROOT, 'cow', 'skip_patterns.txt')
    if os.path.isfile(pp):
        with open(pp, encoding='utf-8', errors='replace') as fh:
            parked = {l.strip().lower() for l in fh if l.strip() and not l.startswith('#')}
    if not d.get('usable'):
        b = d.get('blocker')
        if not b:
            return None
        b = dict(b)
        b['kind'] = 'lift-pattern'
        b['queue'] = 'needs-measurement'
        b['next'] = 'run the command in "action", then loopy next again'
        return b
    live = [p for p in (d.get('patterns') or []) if p['pattern'].lower() not in parked]
    if not live or live[0]['count'] < MIN_PATTERN_COUNT:
        return None
    p = dict(live[0])
    p['kind'] = 'lift-pattern'
    p['population'] = '%d of %d lifted proven; refusal snapshot %s; %d parked pattern(s)' % (
        d['lifted_proven'], d['lifted_total'], d['refusals'], len(parked))
    p['ranked'] = [(q['pattern'], q['count']) for q in live[:6]]
    p['next'] = ('fix this PATTERN in tools/cow/ghidra (lift.py / gen_model.py / ghidra_c.py / the '
                 'bridges), MEASURE it on a sample of its own units before any full run, rerun the lift, '
                 'prove, and commit what newly passes. Hand units are priority (c) - only for an address '
                 'the lift refuses AND no pattern fix is in reach.')
    return p


def live_unit():
    """The in-flight hand unit to resume, or None.

    Split out of pick() so `next` can ask this BEFORE the pattern queue. Started hand work has to be
    finished or parked - it cannot be left `in_progress` behind an endless stream of patterns, which is
    what the first version of the ordering did (patterns were consulted before pick()'s resume path, so
    a claimed unit with notes in cow/wip/ was simply never handed back).
    """
    try:
        rs = rows()
        skip = skip_list()
    except Exception:
        return None
    live = [r for r in rs if r['status'] == 'in_progress' and r['entry'].lower() not in skip
            and not trivial(r)]
    return sorted(live, key=lambda r: r['entry'])[0] if live else None


def pick():
    """Resume an in_progress unit, else the lowest leaf_rank then smallest size. Parked and trivial
    (<=8-byte stub) entries are skipped - see trivial(). Owned entries are preferred over ones nothing
    in the image enters - see owner_index.py."""
    rs = rows()
    skip = skip_list()
    r = live_unit()
    if r is not None:
        return r, 'resume'
    todo = [r for r in rs if r['status'] == 'todo' and r['thunk'].lower() != 'true'
            and r['entry'].lower() not in skip and not trivial(r)]
    if not todo:
        return None, 'none'
    refs = {}
    try:
        sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
        import owner_index                       # noqa: E402  cache only; never scans mid-loop
        refs = owner_index.load(build_if_stale=False) or {}
    except Exception:
        refs = {}                                # no index: queue runs as it did before, no filter
    order = lambda rows_: sorted(
        rows_, key=lambda r: (0 if refs.get(r['entry'].lower().replace('0x', ''), 0) else 1,
                              int(r['leaf_rank']), int(r['size']), r['entry']))
    real = [r for r in todo if real_logic(r)]
    r = order(real)[0] if real else order(todo)[0]
    return r, 'new'


def body_location(hex8):
    code, out = sh([sys.executable, os.path.join('tools', 'cow', 'cowdiff.py'), '0x' + hex8, '--count'])
    if code == 0 and 'SITES=' in out:
        line = [l for l in out.splitlines() if 'SITES=' in l][0]
        return line.strip()
    return 'SITES=? (generated/all/funcs_*.c)'


def callee_report(hex8):
    rs = {r['entry'].lower(): r for r in rows()}
    code, out = sh([sys.executable, os.path.join('tools', 'cow', 'callers_of.py'), '0x' + hex8])
    del rs, out, code
    return ''


def _file_sha(path):
    """What version of the source this attempt was made against, so a replay can be ruled out."""
    import hashlib
    p = path if os.path.isabs(path) else os.path.join(ROOT, path)
    try:
        with open(p, 'rb') as fh:
            return hashlib.sha256(fh.read()).hexdigest()[:16]
    except OSError:
        return ''


def attempt_path(hex8):
    return os.path.join(ATTEMPTS, hex8.lower().replace('0x', '') + '.json')


def append_attempt(hex8, approach, gate_lines, fpath):
    """Record what this attempt did, so the next one does not repeat it.

    Appends and never truncates, and is deliberately NOT removed when a unit is finally booked failed: the
    deletion of cow/wip/<hex> on final failure is what used to throw this away, and the reason a unit died is
    the single most useful thing a later pass can be handed.
    """
    hex8 = hex8.lower().replace('0x', '')
    os.makedirs(ATTEMPTS, exist_ok=True)
    p = attempt_path(hex8)
    history = []
    if os.path.isfile(p):
        try:
            with open(p, encoding='utf-8') as fh:
                history = json.load(fh)
        except (ValueError, OSError):
            history = []
    if not isinstance(history, list):
        history = []
    history.append({'when': now_utc(),
                    'approach': (approach or '').strip()[:400],
                    'gate_fail_lines': [l[:300] for l in list(gate_lines)[:5]],
                    'file_sha': _file_sha(fpath) if fpath else ''})
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        json.dump(history, fh, indent=1)
        fh.write('\n')
    return p


def read_attempts(hex8, limit=ATTEMPTS_KEPT):
    """The last `limit` attempts, NEWEST FIRST - the order a reader wants them in."""
    try:
        with open(attempt_path(hex8), encoding='utf-8') as fh:
            history = json.load(fh)
    except (ValueError, OSError):
        return []
    if not isinstance(history, list):
        return []
    return list(reversed(history))[:limit]


def record_lift_kill(pattern, addrs, reason):
    """Say why a lift pattern was parked or killed, on every unit it strands.

    LOOP.md priority (a) kills more patterns than it ships, and until now the killing was recorded only in
    loop-notes and the queue - which a later pass working a specific ADDRESS never sees, so the same dead end
    gets re-walked. Writing it per unit makes the knowledge meet the unit where it is read.
    """
    n = 0
    for a in addrs:
        hex8 = str(a).lower().replace('0x', '')
        if len(hex8) != 8:
            continue
        append_attempt(hex8, 'lift: %s' % pattern, [reason], '')
        n += 1
    return n


def mark_in_progress(hex8, note):
    sh([sys.executable, os.path.join('tools', 'cow', 'setstatus.py'), '0x' + hex8,
        '--status', 'in_progress', '--note', note])

    # The cluster's clock starts when the work is handed out, not when the model remembers to
    # start it: three clusters lost their phase boundaries to marks made in batches after the fact.
    sh([sys.executable, os.path.join('tools', 'cow', 'phase.py'), 'mark', 'start',
        '--cluster', '0x' + hex8, '--note', 'handed out'])


def job(entry=''):
    bad = precheck()
    if bad:
        # A dirty tree or an unpushed commit is transient (the loop itself causes it): say STOP for
        # this turn but do not write LOOP_HALT.md, or the next turn would be locked out by a condition
        # that fixes itself on the next submit.
        transient = bad.startswith('unexpectedly dirty') or bad.startswith('HEAD is not origin/main')
        if transient:
            return 'STOP: %s - end your turn now' % bad
        return halt(bad)
    # The independent witness, consulted before any work is handed out. A failed full run halts; a stale or
    # never-taken one becomes the task, ahead of the pattern queue, because every number the queue ranks is
    # produced by the machinery this check exists to distrust.
    rv_halt, rv_due = reverify_due()
    if rv_halt:
        return halt(rv_halt)
    if rv_due and not entry:
        return {'kind': 'reverify', 'pattern': 'independent-reverify', 'count': 0,
                'reason': rv_due,
                'action': ('run `python tools/cow/reverify.py --jobs 8` - a full independent re-verify: it '
                           're-runs cowdiff on every unit cow/lift_proof_all.json, cow/table_proof.json and '
                           'the ledger claim is proven, from a check that reads no verdict, cache or log the '
                           'loop produced. Roughly an hour of cowdiff.'),
                'on_failure': ('report the failing units. Do NOT make the run green by editing a proof '
                               'record - that is the exact quiet un-proving this tool exists to catch'),
                'next': 'run the command, then loopy next again'}
    if entry:
        hex8 = entry.lower().replace('0x', '')
        found = [r for r in rows() if r['entry'].lower().replace('0x', '') == hex8]
        if not found:
            # Deliberately NOT halt(). Both real callers build their entries out of the ledger, so a phantom
            # entry can only be a caller's mistake - and halt() stops the grind until a human runs `clear`,
            # which is exactly what happened on 2026-11-10 when an ad-hoc probe passed a made-up hex. An
            # unknown argument is a rejected call, not a corrupted loop. Typed and loud instead.
            print('no ledger row for %s - nothing handed out' % entry)
            return {'entry': hex8, 'verdict': 'UNKNOWN_ENTRY',
                    'why': 'no ledger row for %s; entries come from the ledger, check the hex' % entry}
        r = found[0]
        if r['status'] == 'done':
            return halt('%s is already done' % entry)
        kind = 'resume' if r['status'] == 'in_progress' else 'new'
    else:
        # Priority (a) of LOOP.md: the lift pattern queue comes before the ledger. In-flight hand work
        # still comes before THAT - a claimed unit with notes in cow/wip/ must come back, not sit
        # stranded behind an endless stream of patterns. An explicit --entry still means "work this
        # address" (that is how cluster-driven loops drive it).
        if live_unit() is None:
            task = pattern_task()
            if task is not None:
                return task
        r, kind = pick()
        if r is None:
            return halt('nothing left to convert')
        hex8 = r['entry'].lower().replace('0x', '')
    if kind == 'new':
        mark_in_progress(hex8, 'loopy handed out %s' % now_utc())
    # Handing work out changes the state the docs publish (the unit in progress), so refresh them here.
    # Otherwise the next gate run sees docs that predate its own unit and fails on "stale" - which is
    # exactly what happened after a FINISH commit: the docs were correct for HEAD, then `next` marked a
    # new in_progress unit and made them out of date through no fault of the unit being gated.
    sh([sys.executable, os.path.join('tools', 'cow', 'status.py'), '--describe',
        'cow: %s in progress' % ('0x' + hex8)])
    return packet_for(hex8, r, kind)


def packet_for(hex8, r, kind):
    """Build the job packet for a row.

    Split out of job() so it can be exercised without the hand-out: job() runs precheck, marks the unit
    in_progress and regenerates the docs, none of which is what a caller wanting to know "what does the
    model see for this unit" needs. The smoke test uses this directly, which keeps a test of the packet's
    CONTENT from mutating the ledger it is meant to be read-only about.
    """
    attempts = load_state()['attempts'].get(hex8, 0)
    callees = sh([sys.executable, os.path.join('tools', 'cow', 'refs_to.py'), '0x' + hex8])[1].strip()
    return {
        'entry': '0x' + hex8, 'size': r['size'],
        'leaf_rank': r['leaf_rank'], 'cycle': r['cycle'],
        'callees': r['callees'], 'kind': kind, 'attempts_used': attempts,
        'attempts_left': max(0, MAX_ATTEMPTS - attempts),
        # Newest first, so the thing that went wrong last is the first thing read. `attempts_used` says how
        # many times the loop has burned this unit; this says what those attempts DID, which is the half that
        # stops a retry repeating a dead end.
        'previous_attempts': read_attempts(hex8),
        'generated': body_location(hex8),
        'calls_in_from': (callees.splitlines() or [''])[0][:120],
        'style': STYLE_HINT,
        'next': 'write the conversion, then call loopy_submit(%s)' % ('0x' + hex8),
    }


def dirty_paths():
    code, out = sh(['git', 'status', '--porcelain'])
    return [l[3:].strip().strip('"').replace('\\', '/') for l in out.splitlines() if l.strip()]


def assert_clean_to_commit(paths):
    for p in paths:
        low = p.lower()
        for bad in FORBIDDEN:
            if low.startswith(bad.rstrip('/')) or low.endswith(bad):
                if not (low.startswith('build/') or low.startswith('generated/')):
                    continue
                return 'refusing to commit %r (game data / machine output)' % p
    return None


def commit_and_push(message, extra=(), stage_only=None):
    # Stage exactly the loop's own paths - never `git add -A`, which swept unrelated edits into a
    # unit's commit and made "one commit per unit" a lie about what the commit contained.
    #
    # "the loop's own paths" means every path a unit is ALLOWED to change (LOOP.md): the unit source,
    # the layout it needs, the names it registers, its seeds and mutations, the wraps and status docs
    # its booking produces. A unit that touched layout/addresses.h and whose commit carried only the
    # .c file left HEAD not building, and the fix had to come as a second "machinery" commit - which
    # is how 0x103165a8 ended up merged from its unit and its layout in two places. One unit, one
    # commit, and the commit is the whole unit.
    # `stage_only` is the escape hatch commit.py should have had from the start: when a caller says
    # exactly which paths this commit may contain, the hardcoded list below is not consulted. Without it,
    # a `--machinery` commit - whose whole purpose is to carry ONLY harness/tool changes - still staged
    # 'src', 'layout' and the derived progress docs, so tool commits went out carrying thousands of
    # generated lifted files and a README line that claimed progress the tool change had nothing to do
    # with. commit.py had already worked out the right set and printed a note saying the rest was left
    # unstaged; the note was false, because staging happened here.
    if stage_only is not None:
        # A DELETION has to survive this filter. `os.path.exists` is the wrong test for a path the caller
        # is telling us about: the file it names is gone by design, and dropping it meant a machinery
        # commit that carried four edits and one removal reported `staged: 5` and shipped 4 - the deleted
        # file stayed in HEAD, and nothing said so. The directory branch below never had this bug because
        # `git add -A <dir>` picks up deletions inside a directory on its own; only a caller that names
        # individual files (tools/cow/commit.py) can hit it. So: keep a path if it exists, or if git still
        # tracks it. Neither, and it is a typo - drop it, which is what the old filter was for.
        named = list(dict.fromkeys(stage_only))
        tracked = set(x for x in sh(['git', 'ls-files', '--'] + named)[1].splitlines() if x.strip())
        paths = [p for p in named
                 if os.path.exists(os.path.join(ROOT, p)) or p in tracked]
        if not paths:
            return False, 'nothing to stage'
        return _stage_commit_push(paths, message)
    paths = ['ledger/functions.csv', 'cow/names.csv', 'cow/wraps.json', 'cow/loop_state.json',
             'runtime/cow/cow_wraps.c', 'loop.log', 'README.md', 'docs/cow/STATUS.md',
             'docs/cow/NAMES_TODO.md']
    paths += [p for p in extra if p]
    # whole directories, so a deletion inside them (cow/wip/<hex>/ removed on finish, a stale
    # cow/unreached/<hex>.txt, or a stub file the table collapse deleted) is staged too -
    # `git add <missing path>` would just error
    paths += [d for d in ('cow/wip', 'cow/unreached', 'cow/seeds', 'cow/mutations',
                          'layout', 'src', 'docs/cow')
              if os.path.isdir(os.path.join(ROOT, d))]
    paths = [p for p in dict.fromkeys(paths) if os.path.exists(os.path.join(ROOT, p))]
    return _stage_commit_push(paths, message)


def _stage_commit_push(paths, message):
    """Add exactly these paths, verify a fast-forward, commit and push.

    Split out of commit_and_push so a caller that has already decided what its commit contains (the
    `stage_only` path) goes through the SAME safety checks - nothing stages straight to a push.
    """
    if not paths:
        return False, 'nothing to stage'
    # two kinds of change, two commands: `git add -A` refuses to take a path that is not there, and
    # `git rm` is how a removal that already happened on disk gets into the index
    present = [p for p in paths if os.path.exists(os.path.join(ROOT, p))]
    gone = [p for p in paths if p not in present]
    if present:
        # Ask git which of these it would refuse, and drop exactly those. A named path that .gitignore
        # ignores makes `git add` stage everything else and still exit 1, and the loop's list has always
        # named `loop.log`, which is ignored and never tracked. Tracked paths are exempt: ignore rules do
        # not apply to a file already in the index, and silently dropping one of those is the very failure
        # mode this stager was rewritten to stop.
        tracked = {x for x in sh(['git', 'ls-files', '--'] + present)[1].splitlines() if x.strip()}
        probe = [p for p in present if p not in tracked]
        ignored = set()
        if probe:
            r = subprocess.run(['git', 'check-ignore', '--stdin'], cwd=ROOT,
                               input='\n'.join(probe) + '\n', capture_output=True, text=True,
                               encoding='utf-8', errors='replace')
            ignored = {x.strip() for x in (r.stdout or '').splitlines() if x.strip()}
        add_list = [p for p in present if p not in ignored]
        if not add_list:
            return False, 'nothing to stage'
        code, out = sh(['git', 'add', '-A', '--'] + add_list)
        if code:
            return False, 'git add failed: %s' % (out or '').strip()[-300:]
    if gone:
        code, out = sh(['git', 'rm', '-r', '-q', '--'] + gone)
        if code:
            return False, 'git rm failed for %s: %s' % (', '.join(gone[:3]), (out or '').strip()[-300:])
    staged = dirty_paths()
    problem = assert_clean_to_commit(staged)
    if problem:
        return False, problem
    # Commit the list we staged, not the index. `git commit -m` takes whatever the index holds, and the
    # index is shared with anything that staged before us (git mv, git checkout <commit> -- path, a hand
    # git add): a machinery commit naming one tool file once shipped 16, unit files and all, which is
    # exactly the mode-crossing this function's docstring forbids. A pathspec commit records these paths
    # and leaves the rest of the index for the commit that owns it.
    code, out = sh(['git', 'commit', '-q', '-m', message, '--'] + paths)
    if code:
        # a pathspec commit refuses when nothing in the list actually changed; say so as an empty commit,
        # not as a git failure, which is the difference between "the tool is broken" and "nothing to do"
        if 'no changes added' in out or 'nothing to commit' in out:
            return False, 'nothing to stage'
        return False, 'git commit failed: %s' % out.strip()[-300:]
    sh(['git', 'fetch', 'origin'])
    code, _ = sh(['git', 'merge-base', '--is-ancestor', 'origin/main', 'HEAD'])
    if code:
        return False, 'push would not be a fast-forward'
    code, out = sh(['git', 'push', 'origin', 'main'])
    if code:
        # GitHub fails a push transiently ("fatal error in commit_refs", timeouts). The commit is already
        # made and a fast-forward was verified, so retry a few times before treating it as a halt - the
        # loop dying here for 2 hours was exactly this error once.
        import time
        for attempt in range(3):
            time.sleep(5 * (attempt + 1))
            sh(['git', 'fetch', 'origin', 'main'])
            code_a, _ = sh(['git', 'merge-base', '--is-ancestor', 'origin/main', 'HEAD'])
            if code_a:
                # Another writer (a human, or me fixing a tool) landed a commit on main while this unit
                # was being gated. The unit's commit is real and ours is a fast-forward away from it once
                # we take theirs in: a merge commit, never a rebase, never a force.
                code_m, merge_out = sh(['git', 'pull', '--no-rebase', '--no-edit', 'origin', 'main'])
                if code_m:
                    return False, 'push retry: merge of origin/main failed: %s' % merge_out.strip()[-200:]
                sh(['git', 'fetch', 'origin', 'main'])
                code_a2, _ = sh(['git', 'merge-base', '--is-ancestor', 'origin/main', 'HEAD'])
                if code_a2:
                    return False, 'push retry: still not a fast-forward after merging'
            code, out = sh(['git', 'push', 'origin', 'main'])
            if code == 0:
                break
    if code:
        text = out or ''
        if any(k in text for k in ('Internal Server Error', 'commit_refs', 'Could not read from the',
                                   'The requested URL returned error: 5', 'timed out', 'early EOF',
                                   'RPC failed', 'unable to access')):
            # The unit is committed and the fast-forward was verified; GitHub is having a bad minute.
            # Keep the loop moving - the next submit, and precheck, both retry the push.
            return True, 'push pending (GitHub transient): ' + text.strip().splitlines()[-1][:120]
        return False, 'push rejected: %s' % out.strip()[-300:]
    return True, out.strip().splitlines()[-1] if out.strip() else 'pushed'


def gate(hex8, full=False):
    cmd = ['pwsh', '-NoProfile', '-File', os.path.join(ROOT, 'tools', 'cow', 'gate.ps1'), '0x' + hex8]
    if not full:
        cmd += ['-SkipBuild']
    code, out = sh(cmd)
    lines = [l for l in out.splitlines() if l.startswith('GATE ')]
    return code, lines


def bookkeep_done(hex8, name, confidence, fpath, oracle, verified):
    sh([sys.executable, os.path.join('tools', 'cow', 'setstatus.py'), '0x' + hex8, '--status', 'done',
        '--name', name, '--file', fpath, '--oracle', oracle, '--verified', 'true' if verified else 'false'])
    with open(os.path.join(ROOT, 'cow', 'names.csv'), 'a', encoding='utf-8', newline='\n') as fh:
        fh.write('function,0x%s,%s,%s,"%s",%s\n' % (hex8, name, confidence,
                                                    oracle.replace('"', "'"),
                                                    sh(['git', 'rev-parse', '--short', 'HEAD'])[1].strip()))
    sh([sys.executable, os.path.join('tools', 'cow', 'genwraps.py')])
    with open(LOG, 'a', encoding='utf-8', newline='\n') as fh:
        fh.write('%s 0x%s %s %s done 0.8\n' % (now_utc(), hex8, name, confidence))
    s = load_state()
    s['attempts'].pop('0x' + hex8, None)
    s['fail_streak'] = 0
    s['done_since_review'] = s.get('done_since_review', 0) + 1
    save_state(s)
    for d in (os.path.join(WIP, hex8), os.path.join(WIP, '0x' + hex8)):
        if os.path.isdir(d):
            import shutil
            shutil.rmtree(d)


def submit(hex8, name, confidence, fpath, oracle, full=False, verified=True, approach=''):
    """Book an attempt at a unit.

    `approach` is one or two sentences on what THIS try did differently, and it is not optional in practice:
    the same argument is what makes the next attempt's packet tell the model that the last one tried X and
    died on Y. It is recorded on every FAIL, before the cheap pre-checks can return one, so a submit that
    failed because the file was never written still leaves a trace of what was intended.
    """
    hex8 = hex8.lower().replace('0x', '')
    s = load_state()
    key = '0x' + hex8
    row = [r for r in rows() if r['entry'].lower() == key]
    if row and row[0]['status'] == 'done':
        return {'entry': key, 'verdict': 'ALREADY-DONE',
                'why': 'the ledger says this unit is done; refusing to double-submit',
                'next_unit': job()}
    if not os.path.isfile(os.path.join(ROOT, fpath)):
        # Recorded like any other failure: an attempt that never produced a file still consumed an attempt and
        # still said what it was going to do, and the next pass needs both.
        append_attempt(hex8, approach, ['the file you named does not exist: %s' % fpath], fpath)
        return {'entry': key, 'verdict': 'FAIL', 'why': 'the file you named does not exist: %s' % fpath,
                'attempts_left': s['attempts'].get(key, 0)}
    # Pre-gate, in code: the gate reads the ledger row (it must name an existing file) and refuses to
    # pass while the generated docs are stale - both of which the model used to have to remember. So
    # point the row at the file you wrote, then regenerate the status docs, then let the gate judge.
    sh([sys.executable, os.path.join('tools', 'cow', 'setstatus.py'), '0x' + hex8,
        '--status', 'in_progress', '--name', name, '--file', fpath,
        '--oracle', oracle or '', '--note', 'submitted, gating'])
    sh([sys.executable, os.path.join('tools', 'cow', 'status.py'), '--describe',
        'cow: %s %s [%s]' % ('0x' + hex8, name, confidence)])
    code, lines = gate(hex8, full=full)
    if code == 0:
        # The gate said PASS. Before anything is BOOKED as done, the independent check re-runs cowdiff in a
        # fresh process and forces the unit's own source to recompile - the case that found 0x100dc1f0, which
        # the gate passed all day on a stale .obj. Ordered before bookkeep_done on purpose: booking first and
        # rejecting after would leave the ledger saying done, and submit's own ALREADY-DONE guard would then
        # refuse to look at the unit again.
        ok_r, rlines = reverify_units([hex8])
        if not ok_r:
            append_attempt(hex8, approach,
                           ['independent re-verify rejected this unit after the gate passed'] + rlines, fpath)
            s['attempts'][key] = s['attempts'].get(key, 0) + 1
            save_state(s)
            return {'entry': key, 'verdict': 'FAIL',
                    'why': 'gate PASS but reverify FAIL - the two checks disagree',
                    'reverify': rlines,
                    'attempts_left': max(0, MAX_ATTEMPTS - s['attempts'][key]),
                    'next': ('trust reverify until it is shown wrong: it re-ran cowdiff in a fresh process '
                             'and forced a recompile of %s. Fix the source and submit again; do not book it '
                             'by hand.' % fpath)}
        bookkeep_done(hex8, name, confidence, fpath, oracle, verified)
        sh([sys.executable, os.path.join('tools', 'cow', 'status.py'), '--describe',
            'cow: %s %s [%s]' % (key, name, confidence)])
        ok, note = commit_and_push('cow: %s %s [%s]' % (key, name, confidence),
                                   extra=[fpath, os.path.join('cow', 'wip', hex8),
                                          os.path.join('cow', 'unreached', hex8 + '.txt')])
        if not ok:
            return {'entry': key, 'verdict': 'HALT', 'why': note}
        nxt = job()
        return {'entry': key, 'verdict': 'DONE', 'pushed': note, 'gate': lines[-1], 'next_unit': nxt}
    # One record per failed attempt, written BEFORE the exhausted-attempts branch, because that branch
    # deletes cow/wip/<hex> and a reason stored only there would be destroyed on the way out.
    append_attempt(hex8, approach, [l for l in lines if 'FAIL' in l] or lines[-1:], fpath)
    s['attempts'][key] = s['attempts'].get(key, 0) + 1
    save_state(s)
    left = max(0, MAX_ATTEMPTS - s['attempts'][key])
    if left == 0:
        sh([sys.executable, os.path.join('tools', 'cow', 'setstatus.py'), key, '--status', 'failed',
            '--note', 'gate: ' + '; '.join(l for l in lines if 'FAIL' in l)[:180]])
        s['fail_streak'] = s.get('fail_streak', 0) + 1
        s['attempts'].pop(key, None)
        save_state(s)
        with open(LOG, 'a', encoding='utf-8', newline='\n') as fh:
            fh.write('%s %s %s %s failed 0.8\n' % (now_utc(), key, name, confidence))
        for d in (os.path.join(WIP, hex8),):
            if os.path.isdir(d):
                import shutil
                shutil.rmtree(d)
        ok, note = commit_and_push('cow: %s failed: gate' % key)
        return {'entry': key, 'verdict': 'FAILED', 'pushed': note, 'gate': [l for l in lines if 'FAIL' in l],
                'next_unit': job()}
    return {'entry': key, 'verdict': 'FAIL', 'attempts_left': left,
            'gate': [l for l in lines if 'FAIL' in l] or lines[-1:],
            'next': 'fix and call loopy_submit(%s) again, or loopy_checkpoint' % key}


def checkpoint(hex8, note):
    hex8 = hex8.lower().replace('0x', '')
    dst = os.path.join(WIP, hex8)
    os.makedirs(dst, exist_ok=True)
    row = [r for r in rows() if r['entry'].lower() == '0x' + hex8]
    src = row[0]['file'] if row and row[0]['file'] else ''
    if src and os.path.isfile(os.path.join(ROOT, src)):
        import shutil
        shutil.copyfile(os.path.join(ROOT, src), os.path.join(dst, os.path.basename(src)))
    with open(os.path.join(dst, 'NOTE.md'), 'w', encoding='utf-8', newline='\n') as fh:
        fh.write('# wip %s\n\n%s\n\n%s\n' % (hex8, note, now_utc()))
    sh([sys.executable, os.path.join('tools', 'cow', 'setstatus.py'), '0x' + hex8,
        '--status', 'in_progress', '--note', note[:180]])
    sh([sys.executable, os.path.join('tools', 'cow', 'status.py'), '--describe',
        'cow: checkpoint 0x%s: %s' % (hex8, note)])
    ok, note2 = commit_and_push('cow: checkpoint 0x%s: %s' % (hex8, note))
    return {'entry': '0x' + hex8, 'verdict': 'CHECKPOINTED' if ok else 'HALT', 'pushed': note2}


def main():
    if hasattr(sys.stdout, 'reconfigure'):
        sys.stdout.reconfigure(encoding='utf-8', errors='replace')
    ap = argparse.ArgumentParser(prog='loopy')
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('next')
    p.add_argument('--entry', default='',
                   help='claim this entry instead of the queue pick (cluster-driven loop)')
    p = sub.add_parser('submit')
    p.add_argument('entry')
    p.add_argument('--name', required=True)
    p.add_argument('--confidence', default='guess', choices=('confirmed', 'guess', 'placeholder'))
    p.add_argument('--file', required=True)
    p.add_argument('--oracle', default='')
    p.add_argument('--full-build', action='store_true')
    p.add_argument('--unverified', action='store_true')
    p.add_argument('--approach', default='',
                   help='one or two sentences on what this attempt did differently; recorded on FAIL and '
                        'handed back as previous_attempts so a retry does not repeat the dead end')
    p = sub.add_parser('checkpoint')
    p = sub.add_parser('lift-kill',
                       help='record why a lift pattern was parked or killed, on every unit it strands')
    p.add_argument('--pattern', required=True)
    p.add_argument('--reason', required=True)
    p.add_argument('--units', required=True, help='comma-separated entries the pattern was killed for')
    p.add_argument('entry')
    p.add_argument('--note', required=True)
    sub.add_parser('status')
    cl = sub.add_parser('clear')
    cl.add_argument('--because', default='operator cleared the halt')

    a = ap.parse_args()
    if a.cmd == 'clear':
        s = load_state()
        s['halted'] = None
        s['fail_streak'] = 0
        save_state(s)
        if os.path.isfile(HALT):
            os.remove(HALT)
        print(json.dumps({'cleared': a.because}))
        return 0
    if a.cmd == 'next':
        out = job(getattr(a, 'entry', ''))
    elif a.cmd == 'submit':
        out = submit(a.entry, a.name, a.confidence, a.file, a.oracle, full=a.full_build,
                     verified=not a.unverified, approach=a.approach)
    elif a.cmd == 'checkpoint':
        out = checkpoint(a.entry, a.note)
    elif a.cmd == 'lift-kill':
        addrs = [u.strip() for u in a.units.split(',') if u.strip()]
        out = {'pattern': a.pattern, 'recorded_for': record_lift_kill(a.pattern, addrs, a.reason),
               'where': os.path.relpath(ATTEMPTS, ROOT).replace('\\', '/')}
    else:
        s = load_state()
        rs = rows()
        out = {'halted': s.get('halted'), 'fail_streak': s.get('fail_streak', 0),
               'in_progress': [r['entry'] for r in rs if r['status'] == 'in_progress'],
               'counts': {k: sum(1 for r in rs if r['status'] == k)
                          for k in ('todo', 'in_progress', 'done', 'failed', 'thunk')}}
    print(json.dumps(out, indent=1, ensure_ascii=False))
    return 0


if __name__ == '__main__':
    sys.exit(main())
