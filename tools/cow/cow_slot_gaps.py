"""Which PASSING-but-short-of-coverage rows have a block state that reads a callee-saved register
from a stack slot nobody pinned?

Why (verified on 10245db0 today): cow_entry_fix takes the pushed esi/edi/ebx of a block-start state
FROM THE STACK, not from the state's `regs` - `case 0x10245dd9u: ... in_ebx = rd32(sp0 - 0xcu);
in_edi = rd32(sp0 - 8u); in_esi = rd32(sp0 - 4u)`. So a seed whose `regs` say esi=heap+0x2000 but
which never pins frame+0xffc (= sp0-4, because `frame` bases at sp0-0x1000, cowdiff.c:2300) hands the
block a garbage esi, and the state dies at its first `[esi]`. The block then contributes zero sites
and the row sits in `coverage-shortfall` forever. forest.py pins some slots (the duplicate
frame/0xff4 entries on 10245db0 are that fingerprint) and misses the others.

Read-only. Prints, per row, each block case whose esi/edi/ebx come from a stack slot, and whether the
matching state pins that frame word. `regs:` marks a case that reads the value from g->reg instead
(that one needs no pin).

  python tools/cow/cow_slot_gaps.py            # the whole coverage-shortfall pool
  python tools/cow/cow_slot_gaps.py 10245db0   # just these rows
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

CASE_RE = re.compile(r'case 0x([0-9a-f]{8})u:(.*?)(?=case 0x[0-9a-f]{8}u:|default:)', re.S)
SLOT_RE = re.compile(r'in_(e[a-z]{2})\s*=\s*rd32\(\s*sp0\s*-\s*(0x[0-9a-f]+|\d+)u?\s*\)')
REG_RE = re.compile(r'in_(e[a-z]{2})\s*=\s*g->')
FRAME_BASE = 0x1000          # `frame` resolves to state_sp(...) - 0x1000


def needed_slots(unit_txt):
    """case address -> {reg: sp0-offset} for the callee-saved values a block state reads from the stack."""
    i = unit_txt.find('cow_entry_fix_')
    body = unit_txt[i:] if i >= 0 else ''
    out = {}
    for m in CASE_RE.finditer(body):
        addr, line = m.group(1), m.group(2).replace('\n', ' ')
        slots = {r.lower(): int(v, 0) for r, v in SLOT_RE.findall(line)}
        if slots:
            out[addr] = (slots, [r for r in REG_RE.findall(line)])
    return out


def pinned_frame(state):
    """the sp0-relative word offsets this state pins via `frame`."""
    got = set()
    for m in (state.get('mem') or []):
        if str(m.get('where')) == 'frame':
            try:
                off = int(str(m.get('off')), 16)
            except ValueError:
                continue
            got.add(FRAME_BASE - off)
    return got


def rows_of_interest():
    d = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
    recs = d.get('records', d) or {}
    proof, jid = C.load_proof(), judge2.judge_id(REPO)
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
        yield e, t - a


want = [a.lower() for a in sys.argv[1:]]
found = []
for e, miss in rows_of_interest():
    if want and e not in want:
        continue
    p = os.path.join('src', 'lifted', 'cow_%s.c' % e)
    if not os.path.isfile(p):
        continue
    need = needed_slots(open(p, encoding='utf-8', errors='replace').read())
    if not need:
        continue
    sp = os.path.join('cow', 'seeds', '%s.json' % e)
    states = []
    if os.path.isfile(sp):
        try:
            d = json.load(open(sp, encoding='utf-8'))
            states = d['states'] if isinstance(d, dict) and 'states' in d else d
        except Exception as exc:                                     # noqa: BLE001
            print('%s: seed unreadable (%s)' % (e, exc))
    by_entry = {str(s.get('entry') or '').lower().replace('0x', ''): s for s in states}
    gaps = []
    for addr, (slots, regs_read) in sorted(need.items()):
        st = by_entry.get(addr)
        if st is None:
            gaps.append('0x%s NO-STATE needs %s' % (addr, ','.join('%s@sp0-0x%x' % (k, v)
                                                                    for k, v in sorted(slots.items()))))
            continue
        have = pinned_frame(st)
        bad = ['%s@sp0-0x%x' % (k, v) for k, v in sorted(slots.items()) if v not in have]
        if bad:
            gaps.append('0x%s unpinned %s%s' % (addr, ','.join(bad),
                                                ' (regs-read: %s)' % ','.join(regs_read) if regs_read else ''))
    if gaps:
        found.append((miss, e, gaps))

found.sort(key=lambda x: (x[0], x[1]))
print('rows whose block states read a callee-saved word nobody pinned: %d' % len(found))
for miss, e, gaps in found[:40]:
    print('  %s  miss=%d' % (e, miss))
    for g in gaps:
        print('        %s' % g)
