"""Which rows are gated on the guest model's CPUID/ID flag? Generated from the units, not recalled.

  python tools/cow/cow_cpuid_class.py
"""
import glob
import json
import os
import re
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

import conveyor as C                                    # noqa: E402

store = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
recs = store.get('records', store) or {}
SIZES = {f['entry']: f['size'] for f in C.load_functions()}

hits = []
for path in glob.glob(os.path.join('src', 'lifted', 'cow_*.c')):
    text = open(path, encoding='utf-8', errors='replace').read()
    if 'cpuid' not in text.lower():
        continue
    entry = re.search(r'cow_([0-9a-fA-F]+)\.c', path).group(1).lower()
    rec = recs.get('0x' + entry) or recs.get(entry) or {}
    # the sites the unit's own text says are unreachable, quoted once
    why = ''
    m = re.search(r'[^\n]*CPUID[^\n]*', text)
    if m:
        why = m.group(0).strip()
    hits.append((entry, rec.get('tier'), rec.get('verdict'), rec.get('blocks'),
                 rec.get('clean'), SIZES.get(entry, 0), why[:120]))

print('%d units mention cpuid' % len(hits))
print('%-10s %-7s %-7s %-9s %-6s %-6s %s'
      % ('entry', 'tier', 'verdict', 'blocks', 'clean', 'bytes', 'what the unit says'))
blocked = 0
for h in sorted(hits, key=lambda x: (x[1] == 'gold', str(x[1]))):
    print('%-10s %-7s %-7s %-9s %-6s %-6s %s' % h)
    if h[1] != 'gold':
        blocked += h[5]
print('CPUID-gated bytes still to gold: %d B across %d rows'
      % (blocked, sum(1 for h in hits if h[1] != 'gold')))
