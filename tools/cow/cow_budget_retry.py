"""Grade a parked hang/timeout row with the ROW CLOCK raised - an env knob, not a judge edit.

lift_proof.py sets the per-row budget with env.setdefault, so a value already in the environment WINS:

    COWDIFF_ROW_CPU_SECS / COWDIFF_ROW_WALL_SECS

That matters because 101c4d80 (2,689 B, the largest not-gold row in the ledger) was booked `hang` with
NO unit, and with a fresh scratch unit it does not hang at all: plain and `--self` both finish in 80 s
reporting `1 mismatch, first at state 1 (wall timeout)` - the ORIGINAL itself needs more clock than the
default on that state. A `timeout`/`wall timeout` row is a budget question, not a proof question, and
this is the only way to ask it without editing a judge file.

Stages the scratch unit, grades with the clock raised, prints the record, removes the unit again.

  SELF_LIMIT=300 python build/budget_retry.py 101c4d80 102480e0 100d8520
"""
import os
import shutil
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

secs = os.environ.get('SELF_LIMIT', '300')
os.environ['COWDIFF_ROW_CPU_SECS'] = secs
os.environ['COWDIFF_ROW_WALL_SECS'] = secs
import cow_row_state as R                                       # noqa: E402

SRC = 'build/rise_pk2'
for entry in sys.argv[1:]:
    entry = entry.lower().replace('0x', '')
    unit = os.path.join('src', 'lifted', 'cow_%s.c' % entry)
    cand = os.path.join(SRC, 'cow_%s.c' % entry)
    if not os.path.isfile(cand):
        print('%s: no scratch unit' % entry)
        continue
    had = os.path.isfile(unit)
    shutil.copyfile(cand, unit)
    print('\n=== %s   row clock = %s s' % (entry, secs))
    try:
        R.drop_stale_chunk(entry)
        # the same committed prover, with the two clocks that are KNOBS rather than verdicts:
        #   COWDIFF_ROW_{CPU,WALL}_SECS  (env, honoured because _row_budget_env uses setdefault)
        #   --idle-secs                  (the watchdog's silence fuse, a CLI option)
        # A row booked `hang` by a 135 s fuse that finishes in 80 s on the same exe is a fuse question.
        out = os.path.join('build', 'scratch_%s.json' % entry)
        if os.path.isfile(out):
            os.remove(out)
        env = dict(os.environ)
        env['PYTHONIOENCODING'] = 'utf-8'
        r = subprocess.run([sys.executable, os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py'),
                            '--entries', entry, '--out', out, '--rerun', '--json',
                            '--idle-secs', os.environ.get('IDLE_SECS', '600')],
                           capture_output=True, text=True, env=env, errors='replace', timeout=2400)
        for line in ((r.stdout or '') + (r.stderr or '')).split('\n'):
            if any(k in line for k in ('pinned=', 'do not parse', 'bad --', 'idle')):
                print(' !', line.strip()[:200])
        if os.path.isfile(out):
            import json as _json
            store = _json.load(open(out, encoding='utf-8')) or {}
            recs = store.get('records', store) or {}
            rec = recs.get('0x' + entry) or recs.get(entry) or {}
            print('RECORD', {k: rec.get(k) for k in R.KEYS})
            print('  detail:', str(rec.get('detail'))[:300])
        else:
            print('NO STORE WRITTEN (exit %d)' % r.returncode)
    finally:
        if had:
            subprocess.run(['git', 'checkout', '--', unit], cwd=REPO)
        elif os.path.isfile(unit):
            os.remove(unit)
        print('  unit removed/restored')
print('\ntree:', subprocess.run(['git', 'status', '--porcelain'], capture_output=True,
                                text=True).stdout.strip() or 'CLEAN')
