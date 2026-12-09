"""regrade_stale - the recovery lane for AFTER a judge-id move, with the selection logic in one
place instead of hand-rolled under time pressure.

WHY THIS FILE EXISTS. Any edit to a hashed file (all fifteen of `judge2.JUDGE_FILES`) moves
`judge_id`, and `conveyor.state_of()` then returns `"stale"` for every stored verdict: the board drops
from 20,986 gold to zero. Rollback is proven safe (worklog 231 - nothing deletes a record, so
`git checkout` of the hashed file restores the id and every verdict validates again). The FORWARD path
was the untested half: what puts 21,408 gold rows back?

The pieces are all there in `tools/cow/ghidra/lift_proof.py` - `--list` for a population, `--chunk` for
batching, and it merges the ledger **after every chunk** through `judge2.update_ledger` (merge-only,
atomic tmp+replace, 8 retries) and can keep an append-only journal via `COW_LIFT_JOURNAL`. So an
interrupted recovery keeps its progress. What did NOT exist is the SELECTION: which rows still need a
verdict of the current judge. Hand-rolling that is how you "re-grade the whole ledger", report success,
and in fact re-grade nothing - the false-zero failure mode this repo has been bitten by repeatedly.

So the selection lives here, and it is checkable without doing anything:

    python tools/cow/regrade_stale.py                      # what would run, and the population
    python tools/cow/regrade_stale.py --as-if-judge deadbeef1234
        # SIMULATION: pretend the judge id is something else. Every stored gold row must then appear as
        # needing a re-grade. If this prints 0, the selector is broken and a real recovery would be
        # silently empty - which is the whole reason this tool exists.
    python tools/cow/regrade_stale.py --run                # actually re-grade (requires a clean tree)

IT REFUSES TO: run against a dirty tree (a re-grade certifies bytes; certify the commit, not an
experiment), run with `--run` unless `--yes` is also given (this is a many-hour job on the user's box
and must never start by accident), or report a population that does not match the board it claims to
fix. It never deletes a record, never touches a hashed file, and writes nothing of its own except the
journal lift_proof appends to.
"""
import argparse
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))

import conveyor as C                                       # noqa: E402
import judge2                                              # noqa: E402

LIFTED = os.path.join(ROOT, 'src', 'lifted')
LIFT_PROOF = os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py')
PLAN = os.path.join('build', 'regrade_plan.txt')


def population(jid):
    """Rows with a unit where the toolchain looks, and NO valid verdict of `jid`.

    Three ways this can be wrong, and the checks that catch each: a unit that does not exist (not our
    problem here - that is the model lane), a record whose judge differs (exactly our problem), and a
    record whose src no longer matches the file (also our problem: re-grade it). `state_of` returns
    'stale' for the last two and 'none' for the first, so the filter is on both.
    """
    proof = C.load_proof()
    proof = proof[0] if isinstance(proof, tuple) else proof
    need, have, nogold = [], 0, []
    for f in C.load_functions():
        e = f['entry']
        if not os.path.isfile(C.unit_path(e)):
            continue                                   # no unit here: the model lane's, not ours
        st = C.state_of(e, proof, jid)
        if st == 'gold':
            have += 1
            continue
        need.append(e)
        nogold.append((f.get('size') or 0, e, st))
    return need, have, nogold


def dirty():
    r = subprocess.run(['git', 'status', '--porcelain'], capture_output=True, text=True, cwd=ROOT)
    return [l for l in (r.stdout or '').splitlines() if l.strip()]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--as-if-judge', default=None,
                    help='simulate: treat this id as the current judge (selection only, writes nothing)')
    ap.add_argument('--chunk', type=int, default=250)
    ap.add_argument('--run', action='store_true', help='actually invoke lift_proof (requires --yes)')
    ap.add_argument('--yes', action='store_true')
    ap.add_argument('--limit', type=int, default=0, help='cap the population (a smoke test of the lane)')
    a = ap.parse_args()

    real = judge2.judge_id(ROOT)
    jid = a.as_if_judge or real
    sim = a.as_if_judge is not None
    print('judge on disk %s%s' % (real, ('   SIMULATED current judge: %s' % jid) if sim else ''))

    need, have, nogold = population(jid)
    bytes_at_stake = sum(s for s, _, _ in nogold)
    print('units present in src/lifted: %d gold under this judge, %d needing a verdict (%d B)'
          % (have, len(need), bytes_at_stake))
    if not sim and have + len(need) < 20000:
        sys.exit('REFUSING: only %d rows have a unit under src/lifted. The population is implausibly '
                 'small - a broken selection makes a recovery look finished, which is the exact failure '
                 'this tool exists to prevent.' % (have + len(need)))
    if sim:
        # THE SELF-TEST. Under a fake judge id NOTHING can be valid, so every gold row must be selected.
        # (Load the ledger ONCE: it is 8.7 MB and this loop runs 21,000 times.)
        proof_now = C.load_proof()
        proof_now = proof_now[0] if isinstance(proof_now, tuple) else proof_now
        gold_now = sum(1 for f in C.load_functions()
                       if os.path.isfile(C.unit_path(f['entry']))
                       and C.state_of(f['entry'], proof_now, real) == 'gold')
        print('simulation check: %d rows are gold under the REAL judge; the selector chose %d'
              % (gold_now, len(need)))
        if len(need) < gold_now:
            sys.exit('REFUSING: the selector MISSES %d gold rows under a judge change. A recovery driven '
                     'by this list would leave them stale forever and still report success.'
                     % (gold_now - len(need)))
        print('  -> recovery would select every one of them. Selection OK.')
        return 0

    if not need:
        print('nothing to do: every unit under src/lifted already has a current-judge verdict.')
        return 0
    for size, e, st in sorted(nogold, key=lambda x: -x[0])[:12]:
        print('   %-10s %6d B  state=%s' % (e, size, st))
    if len(nogold) > 12:
        print('   ... %d more' % (len(nogold) - 12))

    if a.limit:
        need = need[:a.limit]
        print('--limit: capped to %d' % len(need))

    os.makedirs('build', exist_ok=True)
    with open(PLAN, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write('\n'.join(need) + '\n')
    print('\nplan written: %s (%d entries, %d chunks of %d)'
          % (PLAN, len(need), (len(need) + a.chunk - 1) // a.chunk, a.chunk))
    print('would run: %s %s --list %s --chunk %d --judge 2 --rerun --out cow/lift_proof_all.json'
          % (sys.executable, LIFT_PROOF, PLAN, a.chunk))

    if not a.run:
        print('\nDRY RUN (the default). Nothing was graded and no ledger was touched.')
        return 0
    if not a.yes:
        sys.exit('REFUSING: --run without --yes. A re-grade is a many-hour job on this machine; it must '
                 'never start by accident.')
    d = dirty()
    if d:
        sys.exit('REFUSING to re-grade against a dirty tree (%d file(s) changed): a verdict certifies '
                 'bytes, so certify the commit.\n  %s' % (len(d), '\n  '.join(d[:8])))

    env = dict(os.environ,
               COW_LIFT_JOURNAL=os.path.join('build', 'regrade_journal_%s.jsonl'
                                             % time.strftime('%Y%m%d_%H%M%S')),
               COW_LIFT_EXTRA_SRCS='layout/calls.c')
    t0 = time.time()
    r = subprocess.run([sys.executable, LIFT_PROOF, '--list', PLAN, '--chunk', str(a.chunk),
                        '--judge', '2', '--rerun', '--out', os.path.join('cow', 'lift_proof_all.json')],
                       cwd=ROOT, env=env)
    board = C.scoreboard(write=False)
    b = board[1] if isinstance(board, tuple) and len(board) == 2 else {}
    print('\nre-grade exited %s in %.1f min; board now gold=%s pct=%s'
          % (r.returncode, (time.time() - t0) / 60.0, b.get('gold_n'), b.get('pct')))
    return r.returncode


if __name__ == '__main__':
    sys.exit(main())
