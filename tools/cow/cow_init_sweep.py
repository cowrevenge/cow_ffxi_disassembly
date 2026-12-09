"""Does initializing every local convert a not-gold row? A batch over a class.

For each entry given: copy src/lifted/cow_<e>.c into a scratch tree, write it back with every bare
`uint32_t NAME;` initialized to 0u, grade it through lift_proof (the committed path - it rebuilds the
chunk from the file on disk, so no ghost exe), print before/after, and restore the unit with git
checkout. Nothing is booked here: build/ship_spin_fix.py is what ships one, and only on 3/3 gold.

The row that motivated it (102bb630) is demonstrably UB-sensitive - adding one static probe function
to its TU moved its first mismatch from state 117 to state 7 and turned 522 clean states into 0,
which is what a unit that reads a local no path assigned does when the compiler's stack debris moves.

  python build/init_sweep.py --class fail --limit 8
  python build/init_sweep.py 102bb630 102d2440
"""
import argparse
import json
import os
import re
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C                                            # noqa: E402
import judge2                                                   # noqa: E402
import cow_row_state as R                                       # noqa: E402

ap = argparse.ArgumentParser()
ap.add_argument('entries', nargs='*')
ap.add_argument('--class', dest='cls', default='')
ap.add_argument('--limit', type=int, default=8)
a = ap.parse_args()

proof, jid = C.load_proof(), judge2.judge_id(REPO)
sizes = {f['entry']: f['size'] for f in C.load_functions()}
records = proof.get('records', proof) or {}

entries = [x.lower().replace('0x', '')[-8:] for x in a.entries]
if a.cls:
    cands = []
    for e, rec in records.items():
        e = e.lower().replace('0x', '')[-8:]
        if (rec or {}).get('tier') != a.cls:
            continue
        if not os.path.isfile(os.path.join('src', 'lifted', 'cow_%s.c' % e)):
            continue
        cands.append((sizes.get(e, 0), e))
    cands.sort(reverse=True)
    entries += [e for _s, e in cands][:a.limit]

DECLE = re.compile(r'^([ \t]+uint32_t )(\w+);', re.M)


def grade(entry):
    R.drop_stale_chunk(entry)
    out = os.path.join('build', 'scratch_%s.json' % entry)
    if os.path.isfile(out):
        os.remove(out)
    R.cmd_grade(entry)
    if not os.path.isfile(out):
        return {}
    d = json.load(open(out, encoding='utf-8')) or {}
    recs = d.get('records', d) or {}
    return recs.get('0x' + entry) or recs.get(entry) or {}


KEYS = ('tier', 'verdict', 'why', 'blocks', 'clean', 'afault')
for entry in entries:
    path = os.path.join('src', 'lifted', 'cow_%s.c' % entry)
    if not os.path.isfile(path):
        print('%s: no unit' % entry)
        continue
    text = open(path, encoding='utf-8', errors='replace').read()
    n = [0]

    def zero(m):
        n[0] += 1
        return '%s%s = 0u;' % (m.group(1), m.group(2))

    patched = DECLE.sub(zero, text)
    if not n[0]:
        print('%s: no bare locals (nothing to try)' % entry)
        continue
    before = (records.get(entry) or records.get('0x' + entry) or {})
    print('\n=== %s  (%d B, %d locals initialized)  before: %s'
          % (entry, sizes.get(entry, 0), n[0], {k: before.get(k) for k in KEYS}))
    tmp = path + '.initsweep'
    try:
        with open(tmp, 'w', encoding='utf-8', newline='') as fh:
            fh.write(patched)
        os.replace(tmp, path)
        after = grade(entry)
        print('   after :', {k: after.get(k) for k in KEYS})
        if after.get('tier') == 'gold':
            print('   *** GOLD with initialized locals - ship it with build/ship_spin_fix.py style 3x confirm')
    finally:
        subprocess.run(['git', 'checkout', '--', path], cwd=REPO)
        if os.path.isfile(tmp):
            os.remove(tmp)
        if os.path.getsize(path) == 0:
            raise SystemExit('%s came back EMPTY - git checkout failed' % path)
print('\nrestored; tree:', subprocess.run(['git', 'status', '--porcelain'], capture_output=True,
                                          text=True).stdout.strip() or 'CLEAN')
