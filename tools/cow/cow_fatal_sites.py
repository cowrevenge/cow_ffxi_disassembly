"""Split the coverage-shortfall pool into rows whose unreached sites are rt_fatal traps (NOT closeable by
states) and rows whose gap is genuine coverage (the state lane).

Found on 103246d8 (888 B, silver 273/275): the two unreached sites are 10324962 and 1032496e, and the unit says
why (src/lifted/cow_103246d8.c:750-755) -

    COW_AT(10324962)
L_1032496e: ;
    COW_AT(1032496e)
    wr32(sp0 - 0x70u, 9u);
    rt_fatal(g, COW_IMG(0x1032496eu), "no way on");
    return 0;

rise proved the code there is unreachable and lowered it to the harness's deliberate-fatal. A state that starts
at that block REACHES the sites, but `rt_fatal` ends the state as a fatal, and the gold gate counts a site only
when it is reached in a CLEAN state. So no seed, however good, closes a row whose last sites are fatal traps -
and the cycle burns its row budget trying.

The trap's own address is the site address (`COW_IMG(0x1032496e)`), so this needs no judging: it reads the
store for the passing-but-short rows and greps their units. Read-only, and it never claims a row is closed -
`fatal >= missing` means "look here first", `fatal == 0` means "the state lane can take this".

  python tools/cow/cow_fatal_sites.py
"""
import json
import os
import re
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C                                       # noqa: E402
import judge2                                              # noqa: E402

FATAL_RE = re.compile(r'rt_fatal\(\s*g\s*,\s*COW_IMG\(\s*0x([0-9a-f]{7,8})u?\s*\)\s*,\s*"([^"]*)"')
AT_RE = re.compile(r'COW_AT\(([0-9a-f]{8})\)')

d = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
recs = d.get('records', d) or {}
sizes = {}
for f in C.load_functions():
    e = f['entry'] if isinstance(f['entry'], str) else '%08x' % f['entry']
    sizes[e.lower().replace('0x', '')[-8:]] = f['size'] or 0
proof, jid = C.load_proof(), judge2.judge_id(REPO)

rows = []
for e, r in recs.items():
    if not isinstance(r, dict) or r.get('tier') == 'gold' or r.get('verdict') != 'pass':
        continue
    b = str(r.get('blocks') or '0/0').split('/')
    try:
        a, t = int(b[0]), int(b[1])
    except ValueError:
        continue
    if t == 0 or a >= t:
        continue
    if C.state_of(e, proof, jid) == 'stale':
        continue
    p = os.path.join('src', 'lifted', 'cow_%s.c' % e)
    if not os.path.isfile(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    fatals = FATAL_RE.findall(txt)
    at = {m.group(1) for m in AT_RE.finditer(txt)}
    # a trap only matters if its own address is a site the lift emits an instruction for
    live = [(a_, why_) for a_, why_ in fatals if a_ in at]
    seed = os.path.exists(os.path.join('cow', 'seeds', e + '.json'))
    rows.append((t - a, sizes.get(e, 0), e, a, t, len(live), len({a_ for a_, _ in live}),
                 sorted({w for _, w in live})[:3], seed))

rows.sort(key=lambda x: (x[0], -x[1]))
tot_b = sum(x[1] for x in rows)
blocked = [x for x in rows if x[5]]
open_ = [x for x in rows if not x[5]]
print('coverage-shortfall rows: %d / %d B   (judge %s)' % (len(rows), tot_b, jid[:12]))
print('  with rt_fatal traps : %d rows / %d B   <- sites that CANNOT be reached clean; not the state lane'
      % (len(blocked), sum(x[1] for x in blocked)))
print('  no traps at all     : %d rows / %d B   <- the state lane, if a state can enter the block'
      % (len(open_), sum(x[1] for x in open_)))
print('  %-9s %6s %4s %-8s %6s %s' % ('entry', 'bytes', 'miss', 'blocks', 'fatal', 'notes'))
for miss, sz, e, a, t, nlive, nuniq, whats, seed in rows[:30]:
    print('  %-9s %6d %4d %-8s %6d %s%s' % (e, sz, miss, '%d/%d' % (a, t), nuniq,
                                             ('fatal: ' + ','.join(whats)) if nlive else 'clean-lane',
                                             '' if seed else '  [NO-SEED]'))
