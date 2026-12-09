"""Apply the candidate states for a row, print side A's site trace for them, restore.

cow_try_seed.py restores the tracked seed when the blocks count does not move, which is right for
booking but leaves nothing to look at afterwards. This is the "why did my new pinned state fault"
pass: same merge, then COWDIFF_TRACE=1 over exactly the pinned states (the harness prints the last
sites side A ran for each PINNED state), then git checkout.

  python build/trace_pins.py 10323f62
"""
import json
import os
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import cow_row_state as R                                       # noqa: E402

entry = sys.argv[1].lower().replace('0x', '')
src = os.path.join('build', 'seeds_near', entry + '.json')
seed = os.path.join('cow', 'seeds', entry + '.json')

doc = json.load(open(seed, encoding='utf-8'))
cand = json.load(open(src, encoding='utf-8'))['states']
have = {json.dumps(s, sort_keys=True) for s in doc.get('states', [])}
added = [s for s in cand if json.dumps(s, sort_keys=True) not in have]
doc['states'] = doc.get('states', []) + added
n = len(doc['states'])
tmp = seed + '.tracepins'
with open(tmp, 'w', encoding='utf-8', newline='') as fh:
    json.dump(doc, fh, indent=1)
os.replace(tmp, seed)
print('seed now %d states (+%d); tracing the pinned ones' % (n, len(added)))
try:
    R.drop_stale_chunk(entry)
    R.cmd_grade(entry)                                    # rebuild the chunk from the current seed
    out = R._run(entry, str(n), COWDIFF_TRACE=1, COWDIFF_TRACE_STATE=0)
    open(os.path.join('build', 'tracepins_%s.txt' % entry), 'w', encoding='utf-8').write(out)
    keep = [l.strip() for l in out.split('\n')
            if any(k in l for k in ('trace:', 'TRACESTATE', 'COWDIFF FAIL', 'COWDIFF PASS', 'FATAL'))]
    for l in keep[-70:]:
        print('  ', l[:200])
finally:
    subprocess.run(['git', 'checkout', '--', seed], cwd=REPO)
    if os.path.isfile(tmp):
        os.remove(tmp)
    print('seed restored;', os.path.basename(seed))
