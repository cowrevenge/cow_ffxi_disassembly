"""Can a row that has a judge record but no unit on disk be RECOVERED? (Answer, measured: no.)

conveyor.state_of() counts a row as having no state unless the record's `src` equals the file on disk, so 36
of the 62 parked rows lost their standing when their unit file disappeared - they still carry a tier of
hang/timeout/fail/error from a run whose source is gone. If those files were in git, the hang and timeout
rows in particular would be worth trying again (those are BUDGET verdicts, not fidelity verdicts).

This asks history directly: for each such row, has src/lifted/cow_<entry>.c ever existed in a commit, and is
there a cow/wip/<entry>/ directory holding its attempt text.

Read-only. Writes build/missing_units.json.

    python tools/cow/cow_missing_units.py
"""
import json
import os
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C                                       # noqa: E402
import judge2                                              # noqa: E402


def main():
    proof, jid = C.load_proof(), judge2.judge_id(REPO)
    recs = proof.get('records', proof) or {}
    wip = set()
    if os.path.isdir('cow/wip'):
        wip = {d for d in os.listdir('cow/wip') if not d.startswith('__')}
    rows = []
    for f in C.load_functions():
        e = f['entry']
        if f['hand'] or C.state_of(e, proof, jid) != 'none':
            continue
        p = os.path.join('src', 'lifted', 'cow_%s.c' % e)
        r = recs.get(e) or recs.get('0x' + e) or {}
        log = subprocess.run(['git', 'log', '--oneline', '--', p], capture_output=True,
                             text=True).stdout.strip().splitlines()
        size = ''
        if log:
            shown = subprocess.run(['git', 'show', '%s:%s' % (log[0].split()[0], p.replace('\\', '/'))],
                                   capture_output=True, text=True)
            size = '%d bytes' % len(shown.stdout) if shown.returncode == 0 else 'gone'
        rows.append({'entry': e, 'size': f['size'], 'tier': r.get('tier'), 'why': r.get('why'),
                     'in_git': bool(log), 'git': (log[0][:50] if log else ''), 'git_size': size,
                     'in_wip': e in wip})
    rows.sort(key=lambda r: -r['size'])
    in_git = [r for r in rows if r['in_git']]
    in_wip = [r for r in rows if r['in_wip']]
    print('%d rows have no state and no unit on disk: %d B' % (len(rows), sum(r['size'] for r in rows)))
    print('  with a unit anywhere in git history : %d rows, %d B'
          % (len(in_git), sum(r['size'] for r in in_git)))
    print('  with a cow/wip attempt directory    : %d rows, %d B'
          % (len(in_wip), sum(r['size'] for r in in_wip)))
    by = {}
    for r in rows:
        k = str(r['tier'])
        b = by.setdefault(k, [0, 0, 0])
        b[0] += 1
        b[1] += r['size']
        if r['in_git']:
            b[2] += r['size']
    print('\n%-10s %5s %9s %9s   meaning' % ('tier', 'rows', 'bytes', 'in-git'))
    MEAN = {'hang': 'budget verdict - the row ran out of clock, not out of correctness',
            'timeout': 'budget verdict', 'error': 'the prover produced no row for it',
            'fail': 'fidelity verdict - a real mismatch (the store-logging ask)',
            'None': 'never lifted at all (the lifter refused: see cow_model_queue)'}
    for k, (n, b, g) in sorted(by.items(), key=lambda kv: -kv[1][1]):
        print('%-10s %5d %9d %9d   %s' % (k, n, b, g, MEAN.get(k, '')))
    print('\nso recovery is %s - these rows need a unit WRITTEN:' %
          ('possible for %d rows' % len(in_git) if in_git else 'NOT possible, none has ever had a unit'))
    print('  python tools/cow/cow_model_queue.py    # rank them by tractability')
    json.dump(rows, open(os.path.join('build', 'missing_units.json'), 'w'), indent=1)
    print('wrote build/missing_units.json')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
