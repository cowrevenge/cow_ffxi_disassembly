"""For a parked hang/timeout row: does the MACHINE leave the states, or only our unit?

`--self` (cowdiff.c:4688) sets g_side_b = g_side_a - the instrumented original runs against ITSELF and
any FAIL is noise. It needs no unit of ours to be correct, only for the row to be in the batch, so a
fresh scratch unit is copied in, the chunk is built, and the row is run both ways with a clock:

    --self finishes, plain hangs   -> the loop that never ends is OURS (a rise unit defect)
    --self hangs too               -> the states cannot be left by the machine either, so the row is
                                      structurally unclosable by states and should be recorded, not ground

The unit is copied back out in a finally (git checkout / remove), and nothing is booked from here.

  python build/self_parked.py 101c4d80 10247960
"""
import os
import shutil
import subprocess
import sys
import time

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import cow_row_state as R                                       # noqa: E402
import judge2                                                   # noqa: E402

SRC = 'build/rise_pk2'
LIMIT = int(os.environ.get('SELF_LIMIT', '240'))

for entry in sys.argv[1:]:
    entry = entry.lower().replace('0x', '')
    unit = os.path.join('src', 'lifted', 'cow_%s.c' % entry)
    cand = os.path.join(SRC, 'cow_%s.c' % entry)
    if not os.path.isfile(cand):
        print('%s: no scratch unit in %s' % (entry, SRC))
        continue
    had = os.path.isfile(unit)
    shutil.copyfile(cand, unit)
    print('\n=== %s  (scratch unit staged%s)' % (entry, ', was already present' if had else ''))
    try:
        R.drop_stale_chunk(entry)
        R.cmd_grade(entry)                                  # build the chunk from this unit
        for extra in ([], ['--self']):
            args = [R._exe(entry), R.DLL, R.GAME, '--table', '--rows', entry, '--states', '2005',
                    '--seed', '12345', '--args', '8'] + \
                   [f for f in judge2.judge_flags() if f != '--quiet'] + extra
            t0 = time.time()
            try:
                r = subprocess.run(args, capture_output=True, text=True, env=R._env(),
                                   errors='replace', timeout=LIMIT)
                out = (r.stdout or '') + (r.stderr or '')
                tail = [l for l in out.split('\n') if 'COWDIFF' in l][-2:]
                print('  %-7s finished %4.0fs' % ('--self' if extra else 'plain', time.time() - t0))
                for l in tail:
                    print('     ', l.strip()[:220])
            except subprocess.TimeoutExpired:
                print('  %-7s STILL RUNNING after %ds' % ('--self' if extra else 'plain', LIMIT))
    finally:
        if had:
            subprocess.run(['git', 'checkout', '--', unit], cwd=REPO)
        elif os.path.isfile(unit):
            os.remove(unit)
        print('  unit removed/restored')
print('\ntree:', subprocess.run(['git', 'status', '--porcelain'], capture_output=True,
                                text=True).stdout.strip() or 'CLEAN')
