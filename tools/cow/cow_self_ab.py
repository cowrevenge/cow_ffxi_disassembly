"""Which side hangs? Run the row's exe with --self (side B = side A, the
instrumented original against itself) and with it off, and say which one goes
silent.

A lifted unit is compiled WITHOUT any cow_tick of its own (grep COW_AT in the
unit: 0), so a spin inside our side is invisible to COWDIFF_ROW_*_SECS and the
row is booked `hang` - while a spin in the original always trips the budget,
because every site in the instrumented body ticks. `--self` removes our unit
from the comparison (cowdiff.c:4688 g_side_b = g_side_a), so:

    --self finishes, plain hangs   -> the loop that never ends is OURS (fixable)
    --self hangs too               -> the original itself spins on that state
"""
import os
import subprocess
import sys
import time

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import cow_row_state as R
import judge2

DLL = R.DLL
GAME = R.GAME
entry = (sys.argv[1] if len(sys.argv) > 1 else '10306a9d').lower().replace('0x', '')
limit = int(sys.argv[2]) if len(sys.argv) > 2 else 120

exe = R._exe()
for extra in ([], ['--self']):
    args = [exe, DLL, GAME, '--table', '--rows', entry, '--states', '2005',
            '--seed', '12345', '--args', '8'] + [f for f in judge2.judge_flags() if f != '--quiet'] + extra
    t0 = time.time()
    try:
        r = subprocess.run(args, capture_output=True, text=True, env=R._env(), errors='replace',
                           timeout=limit)
        out = (r.stdout or '') + (r.stderr or '')
        tail = [l for l in out.split('\n') if 'COWDIFF' in l][-3:]
        print('%-8s finished in %.0fs rc=%d' % ('--self' if extra else 'plain', time.time() - t0, r.returncode))
        for l in tail:
            print('   ', l[:300])
    except subprocess.TimeoutExpired:
        print('%-8s STILL RUNNING after %ds  -> that side hangs' % ('--self' if extra else 'plain', limit))
