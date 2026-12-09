"""One row's recompiler facts: the metadata's ranges for its entry, whether another entry genuinely
OVERLAPS them, and whether a range ends flush against another entry (the fall-through case). Its ledger
record comes along for context.

THE CLASS THIS TOOL WAS WRITTEN TO PIN DOES NOT EXIST. The first version tested `oa <= b < ob`, but ranges
are [lo, hi) EXCLUSIVE, so that predicate is also true for two perfectly ADJACENT functions - which is the
normal shape of compiled code. It reported 3,155 rows as owning each other's bytes and inventories like
"198 B of orphans" came out of it; the correct test (build/ranges_scan.py) finds **0 overlapping rows in all
21,761 meta functions**. Anything priced off this tool's old output - the range-boundary fall-through class,
103246d8 -> 0x10324970 "owned by" 0x10324742, the 198 B of worklog 283 - is withdrawn. See worklog 298.
"""
import json
import os
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C
import judge2
import rawread

meta_path = os.path.join('meta', 'FFXiMain.%s.meta.json' %
                         json.load(open(os.path.join('generated', 'build.json')))['build'])
meta = json.load(open(meta_path, encoding='utf-8'))
funcs = {int(f['entry']): f for f in meta['functions']}
size = {f['entry']: f['size'] for f in C.load_functions()}
proof = C.load_proof()

print('meta:', meta_path, 'sha256:', str(meta.get('sha256'))[:24], 'text:', meta.get('text'))

for e in sys.argv[1:]:
    va = int(e, 16)
    f = funcs.get(va)
    print('\n=== entry 0x%08x' % va)
    print('  meta ranges:', [[hex(a), hex(b), b - a] for a, b in (f['ranges'] if f else [])] or 'NOT IN META')
    print('  ledger size:', size.get(e), '  record:', {k: (proof.get(e) or {}).get(k)
                                                       for k in ('tier', 'verdict', 'why', 'blocks', 'clean')})
    # who owns the byte right after each range end (the fall-through the original cannot take)
    for a, b in (f['ranges'] if f else []):
        for other, of in funcs.items():
            if other == va:
                continue
            for oa, ob in of.get('ranges') or []:
                overlap = min(b, ob) - max(a, oa)
                if overlap > 0:
                    print('  range 0x%08x..0x%08x genuinely OVERLAPS entry 0x%08x range 0x%08x..0x%08x '
                          'by %d B - two rows graded over the same bytes'
                          % (a, b, other, oa, ob, overlap))
                elif oa == b:
                    print('  range 0x%08x..0x%08x ends exactly where entry 0x%08x begins: ADJACENT, 0 B '
                          'orphan. A fall-through past this end lands in that entry, and that entry owns '
                          'the bytes - which is metadata saying so, not a defect.'
                          % (a, b, other))
                elif ob == a:
                    print('  range 0x%08x..0x%08x begins exactly where entry 0x%08x ends: ADJACENT, 0 B'
                          % (a, b, other))

