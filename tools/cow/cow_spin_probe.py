"""Which back edge in the unit spins? A temporary, self-reverting diagnostic.

A lifted unit carries no cow_tick of its own (layout/cow_rise.h gives COW_AT a tick only under
COW_TICK_MEMORY, which lift_proof defines for the cached image objects and nothing else), so a loop
of ours that touches no memory trips no budget and the row can only be booked `hang` with nothing to
read. This patches EVERY `goto L_xxxxxxxx;` in the unit to bump a per-edge counter and rt_fatal past
a visit cap, rebuilds the chunk through lift_proof (build/, then run the exe that belongs to THIS
row - _exe(entry) now refuses a ghost), prints which edge blew its cap, and restores the unit.

  python build/spin_probe2.py 10306a9d 16
"""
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
import cow_row_state as R                                       # noqa: E402

entry = sys.argv[1].lower().replace('0x', '')
states = sys.argv[2] if len(sys.argv) > 2 else '16'
CAP = '20000000u'
path = os.path.join('src', 'lifted', 'cow_%s.c' % entry)
text = open(path, encoding='utf-8', errors='replace').read()
nl = '\r\n' if '\r\n' in text else '\n'

edges = []
GOTO = re.compile(r'goto L_([0-9a-f]{8});')


def mark(m):
    k = len(edges)
    if k >= 192:
        raise SystemExit('too many back edges')
    edges.append((k, m.group(1)))
    return ('if (++cow_spin_hits[%d] > %s) { rt_fatal(g, COW_IMG(0x%su), "UNIT SPIN edge %d to %s"); } '
            % (k, CAP, m.group(1), k, m.group(1))) + m.group(0)


patched = GOTO.sub(mark, text)
anchor = re.search(r'^(?:static\s+)?void cow_fn_%s\(Guest\* g\)' % entry, text, re.M)
if not anchor:
    raise SystemExit('cannot find the unit function to anchor the diagnostic')
head = patched.split(anchor.group(0))[0]
patched = head + 'static unsigned cow_spin_hits[192];' + nl + nl + patched[len(head):]
tmp = path + '.spinprobe'
with open(tmp, 'w', encoding='utf-8', newline='') as fh:
    fh.write(patched)
os.replace(tmp, path)
print('patched %d back edges; rebuilding the chunk through lift_proof' % len(edges))

try:
    R.cmd_grade(entry)                                    # builds the chunk from THIS unit
    out = R._run(entry, states)                           # the row's own exe, not a ghost
    hits = [l.strip()[:300] for l in out.split('\n')
            if any(k in l for k in ('UNIT SPIN', 'COWDIFF TABLE', 'COWDIFF FAIL', 'FATAL', 'rror'))]
    for line in hits[:14]:
        print('  ', line)
    if not hits:
        print('  nothing printed at all - it hung even with the caps in')
    store = os.path.join('build', 'scratch_%s.json' % entry)
    if os.path.isfile(store):
        d = json.load(open(store, encoding='utf-8')) or {}
        recs = d.get('records', d) or {}
        rec = recs.get('0x' + entry) or recs.get(entry) or {}
        print('RECORD', {k: rec.get(k) for k in R.KEYS})
finally:
    subprocess.run(['git', 'checkout', '--', path], cwd=REPO)
    if os.path.isfile(tmp):
        os.remove(tmp)
    print('unit restored:', os.path.basename(path), os.path.getsize(path), 'bytes')
