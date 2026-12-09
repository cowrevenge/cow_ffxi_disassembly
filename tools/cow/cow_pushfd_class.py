"""Price the pushfd/popfd ID-probe class.

The recompiler models EFLAGS as nine separate C variables (cf, pf, af, zf, sf, df, of) - see the generated
`pushfd` in build/lift/lift_target_*.c: `{ uint32_t f = cf | 2u | (pf<<2) | (af<<4) | (zf<<6) | (sf<<7) |
(df<<10) | (of<<11); ... }`. A bit the model does not have cannot survive a round trip, so the standard
CPUID-availability probe
    pushfd / pop eax / mov ebx,eax / xor eax,0x200000 / push eax / popfd / pushfd / pop eax / cmp eax,ebx / je
always finds the ID bit UNWRITABLE, and the block below it is unreachable in every state - 0 of 2000, not a
seed problem. This lists the rows that contain such a probe and are not gold.

  python tools/cow/cow_pushfd_class.py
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

GEN = os.path.join(REPO, 'generated', 'all')
# the probe, in the machine's own words: a pushfd, an xor of the ID bit, a popfd, and a compare back
XOR_ID = re.compile(r'/\*\s*[0-9a-f]{8}:\s*xor\s+\w+,\s*0x200000\s*\*/')

sites_dir = os.path.join(REPO, 'build', 'lift')
proof, jid = C.load_proof(), judge2.judge_id(REPO)
recs = proof.get('records', proof) or {}
funcs = C.load_functions()
sizes = {f['entry']: f['size'] for f in funcs}
gold = {f['entry'] for f in funcs if C.state_of(f['entry'], proof, jid) == 'gold'}

# which entries have a pushfd -> xor 0x200000 -> popfd in their generated body
hits = {}
pat_push = re.compile(r'/\*\s*([0-9a-f]{8}):\s*pushfd\s*\*/')
pat_pop = re.compile(r'/\*\s*([0-9a-f]{8}):\s*popfd\s*\*/')
for fn in sorted(os.listdir(GEN)):
    if not fn.endswith('.c'):
        continue
    text = open(os.path.join(GEN, fn), encoding='utf-8', errors='replace').read()
    for m in XOR_ID.finditer(text):
        lo = max(0, m.start() - 1200)
        window = text[lo:m.start() + 1200]
        a = pat_push.search(window)
        b = pat_pop.search(window)
        if a and b:
            # the entry that owns this body: the nearest preceding `void f_<hex>(Guest* g)`
            head = text.rfind('\nvoid f_', 0, m.start())
            mm = re.search(r'void f_([0-9a-f]{8})', text[head:head + 60]) if head >= 0 else None
            if mm:
                hits.setdefault(mm.group(1), []).append((a.group(1), b.group(1)))

nongold = [(sizes.get(e, 0), e, hits[e]) for e in hits if e not in gold]
nongold.sort(reverse=True)
print('%d entries contain a pushfd/xor 0x200000/popfd ID probe; %d of them are NOT gold: %d B'
      % (len(hits), len(nongold), sum(r[0] for r in nongold)))
print('(the flags are nine C variables in recomp/x86c.py - a bit the model has no name for cannot '
      'survive pushfd/popfd, so the je below the probe is taken in EVERY state)')
for s, e, pr in nongold[:25]:
    r = recs.get(e) or recs.get('0x' + e) or {}
    print('  %6d %s tier=%-8s %-22s %-10s probe pushfd@%s popfd@%s'
          % (s, e, r.get('tier') or C.state_of(e, proof, jid) or '',
             str(r.get('why'))[:22], r.get('blocks'), pr[0][0], pr[0][1]))
json.dump({e: v for e, v in hits.items()}, open(os.path.join('build', 'pushfd_rows.json'), 'w'),
          indent=1, sort_keys=True)
print('\nwrote build/pushfd_rows.json')
