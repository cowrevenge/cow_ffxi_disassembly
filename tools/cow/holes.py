"""The hole queue: every byte of .text no function claims, ranked, dispositioned, and accounted for.

    python tools/cow/holes.py                 # what is left, biggest first (game before library)
    python tools/cow/holes.py --next 5        # the next 5 to work, with the evidence for each
    python tools/cow/holes.py --set 102d320f code "lifts, judged gold"
    python tools/cow/holes.py --left          # just the running numbers

A HOLE is a run of .text that no meta function range claims and no declared data range covers. The metadata
only has a word for "function" ({entry, ranges, thunk}) and a sibling file for "table", so without this queue
the leftover bytes are nobody's: not proven, not named, not even counted.

Each hole takes exactly one of four dispositions, and the ledger REFUSES a second attempt at a hole it has
already seen - the rule that keeps this a grind rather than a way to quietly retry something until it passes.

  table    a meta `switches` entry has its table address inside this hole: it belongs to a function's switch,
           and the proof is exact - the entries read out of the DLL against the case targets in that unit
  code     decodes, returns, no table link: bound from bytes, guarded, lifted, judged once
  data     zero density or a table shape with no returns (the rules in data_ranges.py)
  padding  short alignment filler between functions

Ranking is "biggest first, game before library" as the owner asked. "Library" is NOT an address threshold -
the byte-matched library names are scattered from 0x1000f5a0 to 0x10328173, with 1,706 of them in the 0x1020
megabyte alone - so it is decided from evidence: a hole is library when the named functions around it are
mostly `Library match` vendors. The neighbour names that decided it are printed, so the label can be argued.
"""
import argparse
import json
import os
import re
import sys

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
if hasattr(sys.stdout, 'reconfigure'):
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')

import rawread                                             # noqa: E402
from capstone import Cs, CS_ARCH_X86, CS_MODE_32           # noqa: E402

MIN_BYTES = 64
LEDGER = os.path.join('cow', 'conveyor', 'holes_ledger.json')
TABLE = os.path.join('names', 'name_table', 'names_lookup.csv')
DISPOSITIONS = ('table', 'code', 'data', 'padding')
MD = Cs(CS_ARCH_X86, CS_MODE_32)


def meta_name():
    build = json.load(open(os.path.join('generated', 'build.json'), encoding='utf-8')).get('build')
    return 'FFXiMain.%s.meta.json' % build


def load():
    name = meta_name()
    meta = json.load(open(os.path.join('meta', name), encoding='utf-8'))
    data = []
    dpath = os.path.join('meta', name.replace('.meta.json', '.data.json'))
    if os.path.exists(dpath):
        doc = json.load(open(dpath, encoding='utf-8'))
        data = [(r['start'], r['end']) for r in doc.get('ranges', [])]
        # padding must be subtracted too. It is stored as compact [start, length] pairs rather than as
        # `ranges` entries, and forgetting it here meant 144,839 B of declared filler was still counted as
        # gap space - so the bulk data closer happily re-declared 600 padding runs as new data, and the
        # queue refused to shrink no matter how much was closed. One source of truth, two readers.
        data += [(r[0], r[0] + r[1]) for r in doc.get('padding', [])]
    return meta, data


def holes(meta, data, min_bytes=None):
    floor = MIN_BYTES if min_bytes is None else min_bytes
    lo, hi = meta['text']
    claimed = sorted(set([(r[0], r[1]) for f in meta['functions'] for r in f.get('ranges', [])]) | set(data))
    out, cur = [], lo
    for s, e in claimed:
        if s > cur:
            out.append((cur, min(s, hi)))
        cur = max(cur, e)
    if cur < hi:
        out.append((cur, hi))
    return [(s, e) for s, e in out if e - s >= floor and e > s]


def led():
    try:
        with open(LEDGER, encoding='utf-8') as fh:
            d = json.load(fh)
    except (OSError, ValueError):
        d = {}
    d.setdefault('note', 'hole dispositions. one attempt per lane per hole; the tool refuses a second.')
    d.setdefault('holes', {})
    for v in d['holes'].values():
        v.setdefault('attempts', {})
    return d


def save(d):
    os.makedirs(os.path.dirname(LEDGER), exist_ok=True)
    with open(LEDGER, 'w', encoding='utf-8') as fh:
        json.dump(d, fh, indent=1, sort_keys=True)
        fh.write('\n')


def attempted(d, key, lane):
    """Has this hole already had its one attempt at this lane? (the rule, enforced rather than remembered)"""
    return bool((d['holes'].get(key) or {}).get('attempts', {}).get(lane))


def record_attempt(d, key, lane, why, disposition=None, extra=None, entries=None):
    """One attempt per lane per hole. A FAILURE is recorded too - otherwise a hole that failed the table
    proof gets retried by the table lane forever, which breaks both the rule and the loop's termination."""
    import time
    e = d['holes'].setdefault(key, {'bytes': None})
    e.setdefault('attempts', {})[lane] = {'when': time.strftime('%Y-%m-%d'), 'why': (why or '')[:400]}
    if disposition:
        e['disposition'] = disposition
    if entries:
        # functions derived from this hole: attempts are keyed by HOLE, ledger rows by FUNCTION, and
        # conflating the two is what let a split hole's segments fall out of every bucket
        e['entries'] = sorted(set((e.get('entries') or []) + list(entries)))
    if extra:
        e.update(extra)
    return e


def named():
    """[(addr, vendor)] from the name table, for the game/library call and for context."""
    import csv
    try:
        rows = list(csv.DictReader(open(TABLE, encoding='utf-8')))
    except OSError:
        return []
    return sorted((int(r['address'], 16), r.get('vendor') or '') for r in rows if len(r['address']) == 10)


def area(start, names):
    """game or library, from the vendors of the named functions either side of the hole."""
    if not names:
        return 'game', []
    addrs = [a for a, _ in names]
    import bisect
    i = bisect.bisect_left(addrs, start)
    near = names[max(0, i - 3):i + 3]
    ven = [v for _, v in near]
    lib = sum(1 for v in ven if v.startswith('Library match'))
    return ('library' if ven and lib * 2 > len(ven) else 'game'), ven


def nop_only(secs, start, end):
    """Is every byte of this run architecturally inert? (0x00/0xcc, or instructions that are nops)

    Alignment padding between functions on this compiler is `int3`/`nop` runs, and the multi-byte nop
    encodings decode as `nop`, so the test is "nothing here changes state", not "the bytes are 0x90":
    decoding all 18,549 sub-64-byte gaps showed 32,556 `nop` instructions against 369 `int3` and a tail of
    mis-decoded remnants. Anything with a ret/call/jump is not padding and does not get swept in here.
    """
    if start >= end:
        return True
    b = rawread.bytesat(secs, start, end - start)[0]
    if not b or len(b) < end - start:
        return False
    if all(x in (0x00, 0xcc) for x in b):
        return True
    cur, saw = start, False
    while cur < end:
        ch = rawread.bytesat(secs, cur, min(16, end - cur))[0]
        if not ch:
            return False
        got = None
        for i in MD.disasm(ch, cur):
            got = i
            break
        if got is None:
            return False
        if got.mnemonic not in ('nop', 'int3', 'xchg'):
            return False
        saw = True
        cur = got.address + len(got.bytes)
    return saw


def facts(secs, start, end):
    n = end - start
    b = rawread.bytesat(secs, start, n)[0]
    if not b or len(b) < n:
        return {'bytes': n, 'readable': False}
    words = [int.from_bytes(b[i:i + 4], 'little') for i in range(0, len(b) - 3, 4)]
    zeros = b.count(0)
    rets = insns = bad = 0
    cur = start
    while cur < end and insns < 4000:
        chunk = rawread.bytesat(secs, cur, min(16, end - cur))[0]
        if not chunk:
            break
        got = None
        for ins in MD.disasm(chunk, cur):
            got = ins
            break
        if got is None:
            bad += 1
            cur += 1
            continue
        if got.mnemonic == 'ret':
            rets += 1
        cur = got.address + len(got.bytes)
        insns += 1
    pure = all(x in (0x00, 0xcc) for x in b)
    nops = nop_only(secs, start, end)
    return {'bytes': n, 'readable': True, 'zero_pct': round(100.0 * zeros / n, 1), 'insns': insns,
            'rets': rets, 'undecodable': bad, 'pure_fill': pure, 'nop_only': nops,
            'head': b[:16].hex()}


def switch_owners(meta, start, end):
    """meta `switches` entries whose TABLE sits inside this hole: the provable link for a `table` hole."""
    out = []
    for sw in meta.get('switches') or []:
        t = sw.get('table')
        if t is not None and start <= t < end:
            out.append({'table': t, 'at': sw.get('at'), 'index_reg': sw.get('index_reg'),
                        'targets': list(sw.get('targets') or []), 'n_targets': len(sw.get('targets') or [])})
    return out


def owner_of(meta, at):
    """The function whose range contains `at` - the function a table in this hole belongs to."""
    best = None
    for f in meta['functions']:
        for lo, hi in f.get('ranges', []):
            if lo <= at < hi:
                if best is None or (at - lo) < (at - best[1]):
                    best = (f['entry'], lo, hi)
    return best


def classify(secs, meta, start, end, names):
    f = facts(secs, start, end)
    sw = switch_owners(meta, start, end)
    ar, ven = area(start, names)
    if sw:
        kind = 'table'
    elif not f.get('readable'):
        kind = 'unknown'
    elif f['pure_fill'] or f.get('nop_only'):
        kind = 'padding'
    elif (f['zero_pct'] > 15.0 or _shape(f)) and f['rets'] == 0:
        kind = 'data'
    elif f['rets'] or f['insns'] >= 8:
        kind = 'code'
    else:
        kind = 'unknown'
    f.update({'area': ar, 'suggest': kind, 'switches': sw, 'vendors': ven[:6]})
    return f


def _shape(f):
    return False     # data_ranges.py owns the table-shape test; this tool defers to it for DATA


def data_paths(meta):
    return os.path.join('meta', 'FFXiMain.%s.data.json' % meta['build'])


def H_attempted(d, key, lane):
    return attempted(d, key, lane)


def close_data(start, note_extra=''):
    """Disposition a hole as DATA, with the evidence, appending to the data file without losing what is there.

    These are runs with no return anywhere and no switch table that ties them to a function: the machine does
    not return from them and nothing jumps through them, so calling them code would invent a function. The
    evidence (zero density, instruction count, returns) is written with the range so the claim can be checked.
    """
    meta, data = load()
    d = led()
    rawread.DLL = rawread.find_dll()
    secs = rawread.sections(rawread.DLL)
    key = '%08x' % start
    ent = d['holes'].get(key) or {}
    if ent.get('disposition'):
        sys.exit('REFUSING: 0x%s is already dispositioned as %s' % (key, ent['disposition']))
    hs = [h for h in holes(meta, data, 1) if h[0] == start]
    if not hs:
        sys.exit('REFUSING: 0x%s is not an open hole' % key)
    s, e = sorted(hs)[0]
    f = facts(secs, s, e)
    if f.get('rets'):
        sys.exit('REFUSING: 0x%s has %d returns; that is not plainly data, it belongs to the code lane'
                 % (key, f['rets']))
    # never declare what the padding list already declares: the same bytes in two places with two different
    # evidence sentences is how a data file becomes untrustworthy (588 nop runs were once "closed" as data
    # while already declared as padding, because the gap computation had not been told about the padding key)
    try:
        _p = json.load(open(data_paths(meta), encoding='utf-8')).get('padding', [])
        if any(a <= s < a + ln for a, ln in _p):
            sys.exit('REFUSING: 0x%s is already declared as padding' % key)
    except OSError:
        pass
    sws = switch_owners(meta, s, e)
    note_extra = note_extra or ('a switch table at %s was attempted and not proved, so these bytes are '
                                'declared data rather than left unowned' % hex(sws[0]['table'])
                                if sws else '')
    path = data_paths(meta)
    doc = json.load(open(path, encoding='utf-8')) if os.path.exists(path) else {
        'module': meta.get('module'), 'build': meta.get('build'), 'image_base': meta['image_base'],
        'text': meta['text'], 'generated_by': 'tools/cow/holes.py close_data',
        'note': 'ranges of .text that are data, not code'}
    doc.setdefault('ranges', [])
    doc['ranges'] = [r for r in doc['ranges'] if r['start'] != s] + [{
        'start': s, 'end': e, 'bytes': e - s, 'kind': 'data', 'source': 'hole grind',
        'evidence': '%.1f%% zero bytes, %d instructions decode, %d returns%s'
                    % (f.get('zero_pct', 0), f.get('insns', 0), f.get('rets', 0),
                       '; ' + note_extra if note_extra else '')}]
    doc['ranges'].sort(key=lambda r: r['start'])
    json.dump(doc, open(path, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    open(path, 'a', encoding='utf-8').write('\n')
    record_attempt(d, key, 'data', 'closed as data', disposition='data',
                   extra={'bytes': e - s, 'end': e,
                          'facts': {k: f.get(k) for k in ('zero_pct', 'insns', 'rets')}})
    save(d)
    return s, e, f


def close_padding():
    """Bulk-close every architecturally-inert gap as PADDING, in the data file, in one pass.

    18,021 gaps / 159,921 B were hiding behind the queue's 64-byte floor. They are alignment filler: nothing
    in them changes state, so they are neither functions nor tables, and leaving them undeclared is what let
    "0 holes" be reported while 160 KB of the client belonged to nobody. Stored as compact [start, length]
    pairs because 18,000 dict rows would be pure noise, with the count and total written next to them.
    """
    meta, data = load()
    rawread.DLL = rawread.find_dll()
    secs = rawread.sections(rawread.DLL)
    path = data_paths(meta)
    doc = json.load(open(path, encoding='utf-8')) if os.path.exists(path) else {
        'module': meta.get('module'), 'build': meta.get('build'), 'image_base': meta['image_base'],
        'text': meta['text'], 'generated_by': 'tools/cow/holes.py close_padding',
        'note': 'ranges of .text that are data, not code'}
    doc.setdefault('ranges', [])
    doc.setdefault('padding', [])
    have = {r[0] for r in doc['padding']}
    added, byt = 0, 0
    for s, e in holes(meta, data, 1):
        if s in have:
            continue
        if not nop_only(secs, s, e):
            continue
        doc['padding'].append([s, e - s])
        added += 1
        byt += e - s
    doc['padding'].sort()
    doc['padding_note'] = ('architecturally inert alignment filler between functions (nop/int3 runs); '
                           'each was decoded instruction by instruction, nothing here changes state')
    json.dump(doc, open(path, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    open(path, 'a', encoding='utf-8').write('\n')
    print('padding: +%d ranges (%s B); file now holds %d padding ranges / %s B'
          % (added, '{:,}'.format(byt), len(doc['padding']), '{:,}'.format(sum(r[1] for r in doc['padding']))))
    return added, byt


def main():
    ap = argparse.ArgumentParser(prog='holes.py')
    ap.add_argument('--next', type=int, default=0, metavar='N')
    ap.add_argument('--left', action='store_true')
    ap.add_argument('--set', nargs=3, metavar=('START', 'DISPOSITION', 'NOTE'))
    ap.add_argument('--json', action='store_true')
    ap.add_argument('--min', type=int, default=MIN_BYTES)
    ap.add_argument('--close-data', nargs='+', metavar='START', help='disposition these holes as data')
    ap.add_argument('--close-data-all', type=int, default=0,
                    metavar='N', help='close the N largest holes that have no returns and no table')
    ap.add_argument('--close-padding', action='store_true',
                    help='bulk-close architecturally inert gaps as padding, at any size')
    a = ap.parse_args()

    if a.close_padding:
        close_padding()
        return

    if a.close_data or a.close_data_all:
        meta, data = load()
        rawread.DLL = rawread.find_dll()
        secs = rawread.sections(rawread.DLL)
        d = led()
        cand = []
        for s, e in holes(meta, data, 1):        # floor 1: this closer exists precisely to sweep the small
                                                  # gaps the queue's 64-byte lens was hiding
            k = '%08x' % s
            if (d['holes'].get(k) or {}).get('disposition'):
                continue
            f = facts(secs, s, e)
            if f.get('rets'):
                continue
            sws = switch_owners(meta, s, e)
            if sws and not H_attempted(d, k, 'table'):
                continue                       # the table lane still owns this one
            cand.append((s, e, f))
        cand.sort(key=lambda r: (0 if area(r[0], named())[0] == 'game' else 1, -(r[1] - r[0])))
        picks = [int(x, 16) for x in a.close_data] if a.close_data else [c[0] for c in cand[:a.close_data_all]]
        n = 0
        tot = 0
        for st in picks:
            s, e, f = close_data(st)
            n += 1
            tot += e - s
        print('closed %d holes as data, %d bytes' % (n, tot))
        return

    meta, data = load()
    d = led()
    rawread.DLL = rawread.find_dll()
    secs = rawread.sections(rawread.DLL)
    names = named()

    if a.set:
        start_s, dispo, note = a.set
        start = int(start_s, 16) if not start_s.startswith('0x') else int(start_s, 16)
        key = '%08x' % start
        if dispo not in DISPOSITIONS:
            sys.exit('disposition must be one of %s' % (DISPOSITIONS,))
        if key in d['holes']:
            sys.exit('REFUSING: 0x%s was already dispositioned as %r on %s (%s). One attempt per hole.'
                     % (key, d['holes'][key].get('disposition'), d['holes'][key].get('when'),
                        d['holes'][key].get('note')))
        hs = {h for h in holes(meta, data) if h[0] == start
              and (d['holes'].get('%08x' % start) or {}).get('disposition') is None}
        if not hs:
            sys.exit('REFUSING: 0x%s is not an open hole right now (already claimed, already dispositioned, '
                     'covered by a data range, or below the %d byte floor)' % (key, a.min))
        s, e = sorted(hs)[0]
        f = classify(secs, meta, s, e, names)
        d['holes'][key] = {'disposition': dispo, 'note': note, 'bytes': e - s, 'end': e,
                           'suggested': f['suggest'], 'area': f['area'], 'when': __import__('time').strftime('%Y-%m-%d'),
                           'facts': {k: f[k] for k in ('zero_pct', 'insns', 'rets') if k in f}}
        save(d)
        print('0x%s [%s,%s) %d B -> %s%s' % (key, hex(s), hex(e), e - s, dispo,
                                             '' if dispo == f['suggest'] else
                                             '  (tool suggested %s - recorded anyway, your call is the record)'
                                             % f['suggest']))
        return

    # A hole is only CLOSED by a disposition. A failed attempt without one still leaves the bytes unclaimed,
    # so it counts as left - filtering on the ledger's presence instead of its disposition would quietly
    # shrink the queue and let the loop declare victory on holes nobody resolved.
    # Padding is declared in the data file rather than the ledger: there are 18k of them and a ledger key per
    # byte-run would be noise, but leaving them counted as "left" would be the opposite lie.
    pads = set()
    try:
        dp = data_paths(meta)
        if os.path.exists(dp):
            pads = {r[0] for r in json.load(open(dp, encoding='utf-8')).get('padding', [])}
    except (OSError, ValueError):
        pass
    hs = [h for h in holes(meta, data, a.min)
          if (d['holes'].get('%08x' % h[0]) or {}).get('disposition') is None and h[0] not in pads]
    rows = []
    for s, e in hs:
        f = classify(secs, meta, s, e, names)
        rows.append((s, e, f))
    # game before library, biggest first inside each
    rows.sort(key=lambda r: (0 if r[2]['area'] == 'game' else 1, -(r[1] - r[0])))
    left_b = sum(e - s for s, e, _ in rows)
    done = len(d['holes'])

    if a.left:
        pads = set()
        try:
            dp = data_paths(meta)
            if os.path.exists(dp):
                pads = {r[0] for r in json.load(open(dp, encoding='utf-8')).get('padding', [])}
        except (OSError, ValueError):
            pass
        hs = [h for h in holes(meta, data, a.min)
              if (d['holes'].get('%08x' % h[0]) or {}).get('disposition') is None and h[0] not in pads]
        print('holes left %d / bytes %d   (dispositioned %d, padding declared %d)'
              % (len(hs), sum(b - s for s, b in hs), len(d['holes']), len(pads)))
        return
    if a.json:
        print(json.dumps([{'start': hex(s), 'end': hex(e), 'bytes': e - s, **f} for s, e, f in rows[:a.next or 40]]))
        return

    print('holes left: %d   bytes: %s   already dispositioned: %d' % (len(rows), '{:,}'.format(left_b), done))
    print('%-12s %-12s %7s %-8s %-6s %5s %5s %-7s %s'
          % ('start', 'end', 'bytes', 'area', 'zero%', 'rets', 'insns', 'suggest', 'switch tables inside'))
    for s, e, f in rows[:max(10, a.next)]:
        print('%-12s %-12s %7d %-8s %6.1f %5d %5d %-7s %s'
              % (hex(s), hex(e), e - s, f['area'], f.get('zero_pct', 0), f.get('rets', 0),
                 f.get('insns', 0), f['suggest'],
                 ', '.join('owner=%s@%s' % (hex(o['table']), hex(owner_of(meta, o['at'])[0]) if owner_of(meta, o['at']) else '?')
                           for o in f['switches'][:2]) or '-'))
    if a.next:
        print('\nnext %d to work, in order.' % min(a.next, len(rows)))


if __name__ == '__main__':
    main()
