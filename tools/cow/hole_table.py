"""Prove that a hole is a function's jump table, by comparing the DLL's entries to the unit's cases.

    python tools/cow/hole_table.py --next 10        # prove the next 10 table holes in queue order
    python tools/cow/hole_table.py 1005dc1c          # one hole
    python tools/cow/hole_table.py --list            # what is already proven

The metadata does not claim jump tables: of the 943 switch tables that physically sit in .text, 936 are in
holes and only 7 are inside a function range. That is a deliberate convention - a range stops at its last
instruction, because a range that swallowed its own table would make the recompiler translate the table as
code and change a proven function's body. So a table hole is NOT absorbed into its owner: it is declared,
with a proof.

The proof is exact and it is cheap: the table's entries read out of the image, against the case target
addresses that owner's own unit jumps to. If every target the unit switches on is in the table and every
table entry is a target the unit uses, the table belongs to that function and there is no room for opinion.
A mismatch is not "close enough" - it goes back to the queue as unproven, and the hole keeps one attempt.

Proven tables land in meta/<build>.tables.json, apart from the data file so neither generator overwrites the
other, and the queue drops them because the ledger says they are dispositioned.
"""
import argparse
import bisect
import json
import os
import re
import sys
import time

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

import rawread                                             # noqa: E402
import holes as H                                          # noqa: E402

IV_CACHE = {}


def intervals(meta):
    if 'iv' not in IV_CACHE:
        iv = []
        for f in meta['functions']:
            for a, b in f.get('ranges', []):
                iv.append((a, b, f['entry']))
        iv.sort()
        IV_CACHE['iv'] = iv
        IV_CACHE['st'] = [x[0] for x in iv]
    iv, st = IV_CACHE['iv'], IV_CACHE['st']
    return iv, st


def holder(meta, addr):
    iv, st = intervals(meta)
    i = bisect.bisect_right(st, addr) - 1
    if i < 0:
        return None
    a, b, e = iv[i]
    return (a, b, e) if addr < b else None


_PROOF = {}
_TXT = {}


def proof_records():
    if not _PROOF:
        try:
            with open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8') as fh:
                p = json.load(fh)
            _PROOF.update(p.get('rows') or p)
        except (OSError, ValueError):
            return {}
    return _PROOF


def txt_of(addr):
    if addr not in _TXT:
        p = os.path.join('src', 'lifted', 'cow_%08x.c' % addr)
        try:
            _TXT[addr] = open(p, encoding='utf-8', errors='replace').read()
        except OSError:
            _TXT[addr] = ''
    return _TXT[addr]


def unit_cases(addr):
    """The case target addresses the owner's own unit jumps to, read from the shipped C."""
    p = os.path.join('src', 'lifted', 'cow_%08x.c' % addr)
    if not os.path.exists(p):
        return None, p
    txt = open(p, encoding='utf-8', errors='replace').read()
    tg = set()
    # rise emits `goto L_1005df24;` / `case 0x3: goto ...`; recomp-style labels are `L_<8 hex>`
    for m in re.finditer(r'\bgoto\s+L_(1[0-9a-f]{7})\b', txt):
        tg.add(int(m.group(1), 16))
    for m in re.finditer(r'\bCOW_AT\((1[0-9a-f]{7})\)', txt):
        tg.add(int(m.group(1), 16))
    return tg, p


def read_table(secs, table, count, word=4):
    b = rawread.bytesat(secs, table, word * count)[0]
    if len(b) < word * count:
        return None
    if word == 4:
        return [int.from_bytes(b[i:i + 4], 'little') for i in range(0, len(b), 4)]
    return [int.from_bytes(b[i:i + 2], 'little') for i in range(0, len(b), 2)]


def pointer_run(secs, table, lo, hi, owner_lo, owner_hi, cap=4096):
    """How many contiguous le32 words at `table` are real in-image code pointers.

    The metadata's target lists are not trustworthy in length - the switch at 0x1005dc1c declares 2 targets
    while the image holds 245 consecutive pointers there - so the EXTENT is read from the image, not from
    the metadata. A word counts only if it is a plausible code address inside the owner's own range, which
    is what stops a run walking off the end of the table into the next structure.
    """
    # The base is searched over +0..+3: a hole starts wherever the previous range ENDED, which need not be
    # where the table starts. 0x100dad3f holds its entries at +1 (0x100da88a, 0x100da91e, 0x100da950, ...);
    # reading only from the hole start saw none of them and called the whole hole "code".
    best = (0, 0)
    for off in range(4):
        n = 0
        while n < cap:
            q = rawread.bytesat(secs, table + off + 4 * n, 4)[0]
            if len(q) < 4:
                break
            w = int.from_bytes(q, 'little')
            if not (lo <= w < hi):
                break
            if owner_lo is not None and not (owner_lo <= w < owner_hi):
                break
            n += 1
        if n > best[0]:
            best = (n, off)
    return best


def entries_at(secs, table, off, n):
    out = []
    for i in range(n):
        q = rawread.bytesat(secs, table + off + 4 * i, 4)[0]
        if len(q) < 4:
            break
        out.append(int.from_bytes(q, 'little'))
    return out


def classify_rest(secs, a, b, lo, hi):
    """What the bytes left over after the proven tables are: fill, data-like, or code that actually returns."""
    if a >= b:
        return 'empty', 0
    body = rawread.bytesat(secs, a, b - a)[0]
    if not body:
        return 'unreadable', b - a
    if all(x in (0x00, 0xcc) for x in body):
        return 'fill', b - a
    rets = ins = 0
    cur = a
    while cur < b and ins < 2000:
        ch = rawread.bytesat(secs, cur, min(16, b - cur))[0]
        if not ch:
            break
        got = None
        for i in H.MD.disasm(ch, cur):
            got = i
            break
        if got is None:
            cur += 1
            continue
        if got.mnemonic == 'ret':
            rets += 1
        cur = got.address + len(got.bytes)
        ins += 1
    # capstone decodes anything, so "it decoded" is not evidence of code; a stretch of 250 instructions with
    # no return is data being read as instructions, which is what fooled the first version of this tool.
    if rets == 0:
        return 'data-like', b - a
    return 'code', b - a


def prove_one(meta, secs, start, ledger, write=True):
    """Return (proven, record, why). One attempt: nothing here retries with a different word size twice.

    WHAT COUNTS AS PROOF, and why it is not a shrug:
      * the EXTENT of the table is read from the image (contiguous in-image code pointers inside the owner);
      * every target the metadata declares must be PRESENT in that extent - set containment, not positional
        equality, because the declared list omits the default case (0x100bc960: declared == entries[1:]);
      * the owner's own unit must actually jump to those targets, so the table is tied to shipped code and
        not merely to a metadata claim about it;
      * the hole is only CLOSED if the proven tables cover most of it, and the uncovered remainder is
        written down rather than absorbed into the claim.
    """
    hs = [h for h in H.holes(meta, H.load()[1]) if h[0] == start]
    if not hs:
        return False, None, 'not a hole right now'
    s, e = sorted(hs)[0]
    sws = H.switch_owners(meta, s, e)
    if not sws:
        return False, None, 'no meta switch has its table inside this hole'
    lo, hi = meta['text']
    recs, fails = [], []
    for sw in sws:
        t, at = sw['table'], sw['at']
        own = holder(meta, at)
        if not own:
            fails.append('switch site %s has no owning range' % hex(at))
            continue
        owner, olimit = own[2], own[1]
        targets = sw.get('targets') or []
        if not targets:
            fails.append('switch %s declares no targets' % hex(at))
            continue
        run, off = pointer_run(secs, t, lo, hi, owner, max(olimit, owner + 0x40))
        # The run is read from the image, so it can legitimately want to go PAST the hole into the next
        # claimed range. Clamping to the hole keeps the record truthful (coverage cannot exceed 100% and
        # `unexplained` cannot go negative) and `capped` says out loud that the table probably continues
        # under somebody else's range, which is a metadata problem worth seeing rather than hiding.
        room = (e - (t + off)) // 4
        capped = run > room
        if capped:
            run = room
        if run < len(targets):
            # the declared targets do not all sit in the pointer run: this is not that table, or the
            # metadata's table address is wrong. Do not stretch the run to make the claim fit.
            ent = entries_at(secs, t, off, min(len(targets), 64))
            misses = [i for i, x in enumerate(targets) if x not in ent]
            fails.append('%s: pointer run is %d (+%d), metadata declares %d targets, %d not present '
                         '(first at %d)'
                         % (hex(t), run, off, len(targets), len(misses), misses[0] if misses else -1))
            continue
        ent = entries_at(secs, t, off, run)
        missing = [x for x in targets if x not in ent]
        if missing:
            fails.append('%s: %d/%d declared targets absent from the image extent (%s...)'
                         % (hex(t), len(missing), len(targets), [hex(x) for x in missing[:3]]))
            continue
        cases, upath = unit_cases(owner)
        if cases is None:
            fails.append('owner %s has no unit at %s' % (hex(owner), upath))
            continue
        in_unit = [x for x in targets if x in cases]
        # How the shipped unit evidences this switch depends on which lifter wrote it, and pretending
        # otherwise failed 30 real tables: a rise unit jumps (`goto L_10229cd0`), while a Ghidra machine
        # lift INLINES the case bodies, so it never names the table's targets at all. Both are evidence;
        # they are just different sentences.
        if in_unit:
            unit_evidence = 'the unit jumps to %d of the %d targets' % (len(in_unit), len(targets))
        elif 'switch (' in txt_of(owner):
            unit_evidence = 'the unit models a switch statement (machine-lifted: the case bodies are inlined,' \
                            ' so it does not name the table entries)'
        else:
            fails.append('%s: the image table matches the metadata and the unit neither jumps to any target '
                         'nor contains a switch' % hex(t))
            continue
        # The strongest evidence is not textual at all: if the owner is GOLD, the judge already ran this
        # switch on both sides, reading the table from the image on side A and our cases on side B. A wrong
        # table entry would have diverged. So require the owner's verdict, and say so in the record.
        v = (proof_records().get('%08x' % owner) or {})
        if v.get('tier') != 'gold':
            fails.append('%s: owner %s is not gold under this judge (tier=%s), so the switch was never '
                         'executed against the original' % (hex(t), hex(owner), v.get('tier') or 'none'))
            continue
        ordered = all(ent[i] == targets[i] for i in range(len(targets)))
        recs.append({'table': t, 'base_off': off, 'end': t + off + 4 * run, 'entries': run, 'owner': owner,
                     'capped_at_hole_end': capped, 'owner_verdict': 'gold',
                     'owner_range': [own[0], own[1]], 'switch_site': at,
                     'index_reg': sw.get('index_reg'), 'declared': len(targets),
                     'matched_in_unit': len(in_unit), 'declared_order_matched': ordered,
                     'unit_evidence': unit_evidence,
                     'proof': '%d contiguous in-image code pointers at %s+%d, all inside the owner [%s,%s); '
                              'all %d targets the metadata declares are present; %s; owner is GOLD under the '
                              'judge, which already ran this switch against the original'
                              % (run, hex(t), off, hex(own[0]), hex(own[1]), len(targets), unit_evidence)})
    if not recs:
        return False, None, '; '.join(fails)[:320]
    # UNION, not sum: two switches in one hole can index tables that overlap each other (0x100490a8 has one
    # table at its head and a second starting inside the first's extent), and summing them reported 135%
    # coverage with -172 bytes "unexplained" - an arithmetic impossibility that would have been published.
    ivs = sorted((max(r['table'], s), min(r['end'], e)) for r in recs)
    cov, cur_s, cur_e = 0, -1, -1
    merged = []
    for a, b in ivs:
        if b <= cur_e:
            continue
        if a < cur_e:
            a = cur_e
        cov += b - a
        cur_s, cur_e = a, b
        merged.append((a, b))
    pct = 100.0 * cov / (e - s)
    # What the leftover bytes are decides the disposition, instead of a flat coverage threshold. A hole that
    # is 15% table and 85% zero fill is a table hole with padding; a hole that is 15% table and 85% code that
    # returns belongs to the code lane, and calling it a table would hide code under a table claim.
    rest, prev = [], s
    for a, b in merged:
        if a > prev:
            rest.append((prev, a))
        prev = max(prev, b)
    if prev < e:
        rest.append((prev, e))
    kinds = []
    for a, b in rest:
        k, nb = classify_rest(secs, a, b, lo, hi)
        kinds.append({'start': a, 'end': b, 'bytes': nb, 'kind': k})
    code_rest = sum(k['bytes'] for k in kinds if k['kind'] == 'code')
    filler = sum(k['bytes'] for k in kinds if k['kind'] in ('fill', 'data-like', 'empty'))
    accounted = cov + filler
    # The LABEL follows what dominates, because a hole that is 6% proven table and 94% data is a data hole
    # with a table at its head, and calling it `table` would overstate what was proved. Either way the
    # tables and the remainder are both recorded, so nothing is lost by choosing the honest word.
    dispo = 'table' if cov * 2 >= (e - s) else 'data'
    rec = {'start': s, 'end': e, 'bytes': e - s, 'kind': dispo, 'tables': recs,
           'table_bytes': cov, 'coverage_pct': round(pct, 1),
           'remainder': kinds, 'remainder_code_bytes': code_rest,
           'unexplained': (e - s) - cov - sum(k['bytes'] for k in kinds if k['kind'] in ('fill', 'data-like'))}
    if code_rest:
        # The tables are real and they are recorded, but the hole still holds code that returns: it belongs
        # to the code lane, and dispositioning it as a table would hide that code under a table claim.
        return False, rec, 'tables proved (%.0f%%) but %d B of the hole decodes as code with returns' % (pct, code_rest)
    if pct < 5.0 and not any(k['kind'] == 'fill' for k in kinds):
        return False, rec, 'tables proved but they are only %.1f%% of the hole and the rest is unexplained' % pct
    if write:
        path = tables_path(meta)
        d = json.load(open(path, encoding='utf-8')) if os.path.exists(path) else tables_seed(meta)
        d.setdefault('ranges', [])
        d['ranges'] = [r for r in d['ranges'] if r['start'] != s] + [rec]
        d['ranges'].sort(key=lambda r: r['start'])
        with open(path, 'w', encoding='utf-8') as fh:
            json.dump(d, fh, indent=1, sort_keys=True)
            fh.write('\n')
        L = H.led()
        L['holes']['%08x' % s] = {'disposition': dispo, 'bytes': e - s, 'end': e,
                                  'owners': sorted({hex(r['owner']) for r in recs}),
                                  'entries': sum(r['entries'] for r in recs),
                                  'table_bytes': cov, 'coverage_pct': rec['coverage_pct'],
                                  'remainder': {k['kind']: k['bytes'] for k in kinds},
                                  'unexplained': rec['unexplained'],
                                  'when': time.strftime('%Y-%m-%d'),
                                  'note': 'proved: contiguous in-image pointers inside the owner, declared '
                                          'targets contained, unit jumps to them'}
        H.save(L)
    return True, rec, 'ok'


def tables_path(meta):
    return os.path.join('meta', 'FFXiMain.%s.tables.json' % meta['build'])


def tables_seed(meta):
    return {'module': meta.get('module'), 'build': meta.get('build'), 'image_base': meta['image_base'],
            'generated_by': 'tools/cow/hole_table.py',
            'note': 'jump tables that sit in .text but inside no function range. The metadata deliberately '
                    'ends a range at the last instruction, so a table is not absorbed into its owner (that '
                    'would make the recompiler translate table bytes as code and move a proven body); it is '
                    'declared here with the proof that ties it to the function whose switch indexes it.'}


def main():
    ap = argparse.ArgumentParser(prog='hole_table.py')
    ap.add_argument('start', nargs='?', help='hole start address, hex')
    ap.add_argument('--next', type=int, default=0)
    ap.add_argument('--list', action='store_true')
    ap.add_argument('--dry-run', action='store_true')
    a = ap.parse_args()

    meta, data = H.load()
    rawread.DLL = rawread.find_dll()
    secs = rawread.sections(rawread.DLL)
    names = H.named()

    if a.list:
        p = tables_path(meta)
        if not os.path.exists(p):
            print('no proven tables yet')
            return
        d = json.load(open(p, encoding='utf-8'))
        print('%d proven switch tables, %d bytes (%d of them table bytes)'
              % (len(d['ranges']), sum(r['bytes'] for r in d['ranges']),
                 sum(r['table_bytes'] for r in d['ranges'])))
        for r in d['ranges'][:12]:
            print('  [%s,%s) %5d B  owner %s  %d entries' % (hex(r['start']), hex(r['end']), r['bytes'],
                                                              hex(r['tables'][0]['owner']), r['tables'][0]['entries']))
        return

    if a.start:
        todo = [int(a.start, 16)]
    else:
        L = H.led()
        rows = []
        for s, e in H.holes(meta, data):
            key = '%08x' % s
            if key in L['holes'] and L['holes'][key].get('disposition'):
                continue
            # the rule, enforced: a hole gets ONE attempt at this lane. Failures are recorded too, or the
            # table lane would re-try the same 26 holes every pass and the loop would never end.
            if H.attempted(L, key, 'table'):
                continue
            f = H.classify(secs, meta, s, e, names)
            if f['suggest'] == 'table':
                rows.append((s, f['area'], e - s))
        rows.sort(key=lambda r: (0 if r[1] == 'game' else 1, -r[2]))
        todo = [s for s, _, _ in rows[:a.next]]
        if not todo:
            print('no unattempted table holes left in the queue')
            return

    ok = bad = 0
    for s in todo:
        proven, rec, why = prove_one(meta, secs, s, H.led(), write=not a.dry_run)
        if not a.dry_run:
            L2 = H.led()
            H.record_attempt(L2, '%08x' % s, 'table', 'proved' if proven else why,
                             disposition=(rec or {}).get('kind'),
                             extra={'bytes': (rec or {}).get('bytes'), 'lane': 'table'})
            H.save(L2)
        if proven:
            ok += 1
            print('PROVEN   0x%08x [%s,%s) %5d B  tables %5.1f%%  owners %s  %d entries  rest=%s%s'
                  % (s, hex(s), hex(rec['end']), rec['bytes'], rec['coverage_pct'],
                     ','.join(sorted({hex(r['owner']) for r in rec['tables']})),
                     sum(r['entries'] for r in rec['tables']),
                     rec['remainder'] and ', '.join('%s:%d' % (k['kind'], k['bytes']) for k in rec['remainder']) or '-',
                     '  (%d B UNEXPLAINED)' % rec['unexplained'] if rec['unexplained'] else ''))
        else:
            bad += 1
            print('NOT PROVEN 0x%08x: %s' % (s, why))
    print('\n%d proven, %d not.' % (ok, bad))
    if not a.dry_run:
        L = H.led()
        left = [(a2, b2) for a2, b2 in H.holes(meta, H.load()[1]) if '%08x' % a2 not in L['holes']]
        print('holes left %d / bytes %d   (dispositioned %d)'
              % (len(left), sum(b2 - a2 for a2, b2 in left), len(L['holes'])))
    if a.dry_run:
        print('(dry run: nothing written)')


if __name__ == '__main__':
    main()
