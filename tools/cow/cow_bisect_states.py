"""Find the smallest number of states on which the row hangs.

The row's own exe, run at --states N for N = 1, 2, 4, 8, ... with a short clock
each: the first N that goes silent names the state that spins (the states run in
order, so everything before it completed). Prints the state inputs the judge
records for a mismatching/afault state so the spin can be reproduced by hand.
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

entry = sys.argv[1].lower().replace('0x', '')
cap = int(sys.argv[2]) if len(sys.argv) > 2 else 40
exe = R._exe()
last_ok = 0
for n in [1, 2, 3, 4, 6, 8, 12, 16, 24, 32, 48, 64, 96, 128, 192, 256, 384, 512]:
    args = [exe, R.DLL, R.GAME, '--table', '--rows', entry, '--states', str(n),
            '--seed', '12345', '--args', '8'] + [f for f in judge2.judge_flags() if f != '--quiet']
    t0 = time.time()
    try:
        r = subprocess.run(args, capture_output=True, text=True, env=R._env(), errors='replace', timeout=cap)
        out = (r.stdout or '') + (r.stderr or '')
        line = [l for l in out.split('\n') if 'COWDIFF TABLE' in l or 'COWDIFF FAIL' in l]
        last_ok = n
        print('states=%-4d ok  %.0fs  %s' % (n, time.time() - t0, (line[-1][:200] if line else '-')))
    except subprocess.TimeoutExpired:
        print('states=%-4d HANG after %ds   -> the spinner is state %d (0-based, the states run in order)'
              % (n, cap, last_ok))
        break
