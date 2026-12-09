"""List the not-gold rows that ALREADY PASS, ranked by how few sites they are missing.

Why this exists: build/neargold.py prints only the FAILING rows (it filters on verdict), so the single biggest
bucket in the remaining set - rows whose verdict is `pass` and whose only gap is coverage - is invisible to the
tool I reach for by reflex. Verified on the store: 16 rows / 11,927 B sit in `coverage-shortfall (PASSES)`.

Those are the only rows that can become gold without a user decision: the model already agrees on every state the
judge ran, so a pinned state that reaches the missing blocks can close the row - the recipe that booked golds in
earlier legs (forest.py generation, then hand-authored tail states).

Sort is by missing blocks (closest first), then bytes, because a row 2 sites from gold is worth more than a big
row 400 sites away. `seed` says whether anyone has ever authored states for it.

  python tools/cow/cow_pass_gap.py
  python tools/cow/cow_pass_gap.py --top 20
"""
import json
import os
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C                                       # noqa: E402
import judge2                                              # noqa: E402

TOP = int(sys.argv[sys.argv.index('--top') + 1]) if '--top' in sys.argv else 20

d = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
recs = d.get('records', d) or {}
sizes = {}
for f in C.load_functions():
    e = f['entry'] if isinstance(f['entry'], str) else '%08x' % f['entry']
    sizes[e.lower().replace('0x', '')[-8:]] = f['size'] or 0
proof, jid = C.load_proof(), judge2.judge_id(REPO)

rows = []
for e, r in recs.items():
    if not isinstance(r, dict) or r.get('tier') == 'gold':
        continue
    if r.get('verdict') != 'pass':
        continue                                     # only rows the model already agrees on
    b = str(r.get('blocks') or '0/0').split('/')
    try:
        a, t = int(b[0]), int(b[1])
    except ValueError:
        a, t = 0, 0
    if t == 0:
        continue                                     # no site list: nothing to rank against
    st = C.state_of(e, proof, jid)
    if st == 'stale':
        continue                                     # the tier describes a file that no longer exists
    rows.append((t - a, sizes.get(e, 0), e, a, t, r.get('clean'), st))

rows.sort(key=lambda x: (x[0], -x[1]))
print('PASSING rows short of coverage, closest first  (total %d rows, %d B)' % (
    len(rows), sum(x[1] for x in rows)))
print('  %-9s %6s %5s %-9s %6s %s' % ('entry', 'bytes', 'miss', 'blocks', 'clean', 'state'))
for miss, sz, e, a, t, clean, st in rows[:TOP]:
    seed = os.path.exists(os.path.join('cow', 'seeds', e + '.json'))
    print('  %-9s %6d %5d %-9s %6s %-6s %s' % (e, sz, miss, '%d/%d' % (a, t), clean, st,
                                                'seed' if seed else 'NO-SEED(ever fuzz-only)'))
