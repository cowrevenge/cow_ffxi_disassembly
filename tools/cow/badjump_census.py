"""How much gold is sitting behind RT_BADJUMP?

Discovered on 103246d8 (silver, 888 B, 273/275 sites, grade=exact): the last two sites are

    1032496e: /* push 9 */            ->  { uint32_t v = 0x9u; esp -= 4; wr32(esp, v); }
            : RT_BADJUMP(0x10324970u)   <-- the recompiler stopped decoding here

and the bytes at 0x10324970 are ordinary instructions - 4F `dec edi`, 58 `pop eax`,
E9 B8 FD FF FF `jmp 0x10300260`. So a state that reaches the block runs into RT_BADJUMP on BOTH sides, the
two sides agree, the run never finishes, the state is not clean, and the site never counts. No seed can fix
that: the gap is in the translation of the original itself.

This counts the population - which generated bodies contain RT_BADJUMP, how many are units that are not
gold, and the bytes that one recompiler rule would put back in play. That is the number that decides whether
the change is worth moving the judge id for.
"""
import csv
import glob
import json
import os
import re
import sys

sys.path.insert(0, os.path.join('tools', 'cow'))
import judge2            # noqa: E402

JID = judge2.judge_id(os.getcwd())
proof = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
sizes = {}
for row in csv.DictReader(open(os.path.join('ledger', 'functions.csv'), encoding='utf-8')):
    sizes[(row.get('entry') or '').lower().replace('0x', '')] = int(row.get('size') or 0)

BADJUMP = re.compile(r'RT_BADJUMP\(\s*(0x[0-9a-fA-F]{6,8})[uU]?\s*\)')
BODIES = {}
for p in glob.glob(os.path.join('generated', '**', '*.c'), recursive=True):
    txt = open(p, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'\n(?:static )?void f_([0-9a-f]{8})\(Guest\* g\)(.*?)\n\}\n', txt, re.S):
        BODIES[m.group(1)] = BADJUMP.findall(m.group(2))
print('%d generated bodies; %d contain RT_BADJUMP'
      % (len(BODIES), sum(1 for v in BODIES.values() if v)))
if sum(1 for v in BODIES.values() if v) == 0:
    sys.exit('CONTROL FAILED: no RT_BADJUMP found anywhere, yet 103246d8 has one - the reader is wrong')
assert '103246d8' in BODIES and BODIES['103246d8'], 'control: 103246d8 must show its RT_BADJUMP'
print('control passed: 103246d8 -> RT_BADJUMP(%s)' % BODIES['103246d8'])

# which of those functions are not gold, and what does the scoreboard say about them
rows = []
for e, stops in BODIES.items():
    if not stops:
        continue
    if e not in sizes:
        continue
    rec = proof.get(e) or {}
    tier = rec.get('tier') if rec.get('judge') == JID else None
    rows.append((e, sizes[e], tier or 'no verdict', len(stops), sorted({s.lower() for s in stops})))

notgold = [r for r in rows if r[2] != 'gold']
print('\nfunctions with RT_BADJUMP in their translation: %d (%d B)' % (len(rows), sum(r[1] for r in rows)))
print('of those NOT gold                               : %d (%d B)' % (len(notgold), sum(r[1] for r in notgold)))

import collections
print('\nby scoreboard tier:')
for k, v in collections.Counter(r[2] for r in rows).most_common():
    b = sum(r[1] for r in rows if r[2] == k)
    print('   %-12s %4d fn %8d B' % (k, v, b))

print('\nthe twenty biggest not-gold ones (what one recompiler rule is worth):')
for e, b, tier, n, stops in sorted(notgold, key=lambda r: -r[1])[:20]:
    rec = proof.get(e) or {}
    print('   0x%-9s %6d B  %-11s blocks=%-9s clean=%-5s %d trap(s) e.g. %s'
          % (e, b, tier, rec.get('blocks'), rec.get('clean'), n, stops[0] if stops else '-'))
