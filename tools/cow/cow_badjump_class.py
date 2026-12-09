"""Price the RANGE-BOUNDARY FALL-THROUGH class.

Found reading 103246d8 (silver 273/275, 888 B): the instrumented ORIGINAL of a
function ends where the metadata's ranges for its entry end, and the bytes that
follow - which the real machine simply falls into - belong to a DIFFERENT entry.
recomp/x86c.py:272 then emits `RT_BADJUMP(<next>)`: the original faults, so no
state can be clean there, and the sites are unreachable forever. 103246d8's last
two sites sit exactly there: 0x10324970..0x10324977 (`pop eax / dec edi / jmp
0x1032472f`) is owned by entry 0x10324742.

This scans every instrumented body in generated/all/funcs_*.c for a RT_BADJUMP
whose target is the address the previous instruction would have fallen through
to (not a switch-table default, which names its own site), and reports the rows
it caps, with their ledger tier and size. Read-only.
"""
import json
import os
import re
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

import conveyor as C
import judge2

BADJ = re.compile(r'RT_BADJUMP\((0x[0-9a-f]{8})u?\)')
FN = re.compile(r'^(?:static\s+)?(?:__declspec\([^)]*\)\s+)?void\s+[A-Za-z0-9_]*f_([0-9a-f]{8})[A-Za-z0-9_]*\s*\(\s*Guest\s*\*\s*g\s*\)')
SITE = re.compile(r'/\* ([0-9a-f]{8}): ')

funcs = C.load_functions()
size = {f['entry']: f['size'] for f in funcs}
proof = C.load_proof()
jid = judge2.judge_id(REPO)
parked = C.load_parked()

hits = {}          # entry -> {target: count}
seen = 0
for name in sorted(os.listdir(os.path.join('generated', 'all'))):
    if not name.startswith('funcs_') or not name.endswith('.c'):
        continue
    path = os.path.join('generated', 'all', name)
    cur = None
    last_site = None
    with open(path, encoding='utf-8', errors='replace') as fh:
        for line in fh:
            m = FN.match(line.strip())
            if m:
                cur = m.group(1)
                last_site = None
                seen += 1
                continue
            if cur is None:
                continue
            s = SITE.search(line)
            if s:
                last_site = int(s.group(1), 16)
                continue
            b = BADJ.search(line)
            if b:
                tgt = int(b.group(1), 16)
                # a switch-table default names the SITE of the jump, not the next byte;
                # a fall-through names exactly what the last instruction's end would be
                if last_site is not None and tgt > last_site and 'default' not in line:
                    hits.setdefault(cur, {}).setdefault(tgt, 0)
                    hits[cur] [tgt] += 1

print('%d instrumented bodies seen; %d have a fall-through RT_BADJUMP' % (seen, len(hits)))

rows = []
for e, tgts in hits.items():
    try:
        st = C.state_of(e, proof, jid)
    except Exception:
        st = '?'
    if st == 'gold':
        continue
    rec = proof.get(e) or proof.get('0x' + e) or {}
    rows.append((size.get(e, 0), e, st, rec.get('tier'), rec.get('why'),
                 sorted('0x%08x' % t for t in tgts)))
rows.sort(reverse=True)
tot = sum(r[0] for r in rows)
print('NOT GOLD rows capped by a fall-through RT_BADJUMP: %d rows, %d B' % (len(rows), tot))
for r in rows[:45]:
    print('  %7d  %s  %-8s %-8s %-22s -> %s' % (r[0], r[1], r[2] or '', r[3] or '', str(r[4])[:22],
                                                 ' '.join(r[5][:3])))
json.dump([{'entry': r[1], 'bytes': r[0], 'tier': r[3], 'why': r[4], 'targets': r[5]} for r in rows],
          open(os.path.join('build', 'badjump_rows.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/badjump_rows.json')
