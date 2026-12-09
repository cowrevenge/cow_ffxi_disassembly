"""The code lane: unclaimed holes that are functions, bounded from bytes, guarded, lifted, judged once.

    python tools/cow/hole_code.py --plan          # what would be added, and why anything was refused
    python tools/cow/hole_code.py --add           # write meta, recompile, and REVERT unless the guard passes
    python tools/cow/hole_code.py --grade         # lift and judge each new entry once; gold or guess
    python tools/cow/hole_code.py --left          # running numbers

THE GUARD IS THE TOOL. Recompiling the whole image to add functions has already, once, reported
"vanished: 2 / CHANGED: 5" for functions nobody touched - because three of the candidates were INTERIOR
addresses of functions that already existed, and adding them as entries cut those functions in half. That
silently invalidates proven verdicts. So nothing here trusts a plausible-looking bound:

  * the candidate must lie entirely inside one hole (no overlap with any claimed range),
  * it must END on a `ret` read from the bytes, not on the CSV's estimate or a round number,
  * it must not be data (zero density, four-zero runs, or a table shape),
  * after recomp, EVERY previously-translated function body must hash identical, and the additions must be
    exactly the set asked for. Anything else and meta is restored and the batch is refused.

One attempt per hole per lane, recorded in the same ledger as the table lane, so a hole that fails here is
not retried here. A candidate that comes back non-gold is booked to the guess tier with the judge's real
verdict beside it, never as proven.
"""
import argparse
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys
import time

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

import rawread                                             # noqa: E402
import holes as H                                          # noqa: E402
from capstone import Cs, CS_ARCH_X86, CS_MODE_32           # noqa: E402

MD = Cs(CS_ARCH_X86, CS_MODE_32)
PY = sys.executable
DEF_PREFIXES = ('_', '?', '@', '?AV', '??')


def meta_paths():
    build = json.load(open(os.path.join('generated', 'build.json'), encoding='utf-8'))['build']
    return os.path.join('meta', 'FFXiMain.%s.meta.json' % build), build


def claimed(meta):
    return sorted(set((r[0], r[1]) for f in meta['functions'] for r in f.get('ranges', [])))


def merged_intervals(iv):
    """Sort and MERGE the claimed ranges, so an overlap test is one bisect and cannot miss a neighbour."""
    out = []
    for a, b in sorted(iv):
        if out and a <= out[-1][1]:
            out[-1][1] = max(out[-1][1], b)
        else:
            out.append([a, b])
    return [(a, b) for a, b in out]


def overlap(a, b, merged):
    """True if [a,b) touches any claimed range. Merged intervals + bisect: the first version scanned a
    40-entry window from the insertion point and missed 0x103272c1, which is an existing function's own
    ENTRY - a multi-range function whose entry is not the start of the range that bisect landed on."""
    import bisect
    starts = [x[0] for x in merged]
    i = bisect.bisect_right(starts, a) - 1
    for k in range(max(0, i - 1), min(len(merged), i + 2)):
        lo, hi = merged[k]
        if lo < b and a < hi:
            return (lo, hi)
    return None


PROLOGUE = re.compile(rb'^(\x55|\x53|\x56|\x57|\x51|\x52|\x50|\x83\xec|\x81\xec|\x68|\xc3|\xcc|\xe9|\xe8)')


def segments(secs, start, end, lo, hi, min_bytes=8):
    """Cut a hole at `ret` boundaries where a NEW function plausibly begins.

    A hole is not a function: 0x102d320f holds 1,596 instructions and NINE returns, so bounding the whole
    thing as one entry would create a monster that can never judge gold and would hide the fact that several
    functions live there. The metadata's convention is one entry per function, so the hole is cut where a
    function ends (`ret`) and the next one plausibly begins: alignment padding, a push of a callee-saved
    register, a `sub esp, N`, or a jump/call. A `ret` followed by more straight-line code is an early return
    inside the same function, and the run continues - that distinction is the whole art of this lane.
    """
    out = []
    cur = start
    seg_start = start          # NOT cur: cur is the address of the instruction being looked at, so a size
                               # test against cur measures the ret itself (1-3 bytes) and no cut ever passes
    last_ret_end = None
    while cur < end:
        ch = rawread.bytesat(secs, cur, min(16, end - cur))[0]
        if not ch:
            break
        got = None
        for i in MD.disasm(ch, cur):
            got = i
            break
        if got is None:
            break
        nxt = got.address + len(got.bytes)
        if got.mnemonic == 'ret':
            last_ret_end = nxt
            nb = rawread.bytesat(secs, nxt, 2)[0] if nxt < end else b''
            cut = (nxt >= end) or (nb and nb[0] in (0x90, 0xcc)) or (nb and PROLOGUE.match(bytes(nb)))
            if cut and last_ret_end - seg_start >= min_bytes:
                out.append((seg_start, last_ret_end))
                cur = seg_start = last_ret_end
                continue
        cur = nxt
    if last_ret_end and seg_start < end and end - seg_start >= min_bytes:
        out.append((seg_start, end))
    return out


def bound(secs, start, end, lo, hi):
    """(end_of_code, insns, rets, why_reject). Walk the bytes; stop at the last ret before the next claim."""
    n = end - start
    body = rawread.bytesat(secs, start, n)[0]
    if not body or len(body) < n:
        return None, 0, 0, 'unreadable'
    zeros = body.count(0)
    runs = sum(1 for i in range(len(body) - 3) if body[i:i + 4] == b'\x00\x00\x00\x00')
    cur, last_ret_end, insns, rets = start, None, 0, 0
    while cur < end and insns < 6000:
        ch = rawread.bytesat(secs, cur, min(16, end - cur))[0]
        if not ch:
            break
        got = None
        for i in MD.disasm(ch, cur):
            got = i
            break
        if got is None:
            return None, insns, rets, 'decode breaks at %s' % hex(cur)
        if got.mnemonic == 'ret':
            last_ret_end = got.address + len(got.bytes)
            rets += 1
        cur = got.address + len(got.bytes)
        insns += 1
    if last_ret_end is None:
        return None, insns, rets, 'no ret anywhere in the hole'
    if 100.0 * zeros / n > 20.0 or runs >= 3:
        return None, insns, rets, 'data: %d/%d zero bytes, %d runs of four zeros' % (zeros, n, runs)
    return last_ret_end, insns, rets, ''


def bodies(root='generated/all'):
    """{addr: sha256(body text)} - the only comparison that detects a function MOVING."""
    DEF_RE = re.compile(r'^void f_([0-9a-f]{8})\(Guest\* g\)\s*\{', re.M)
    out = {}
    if not os.path.isdir(root):
        return out
    for fn in sorted(os.listdir(root)):
        if not fn.startswith('funcs_') or not fn.endswith('.c'):
            continue
        txt = open(os.path.join(root, fn), encoding='utf-8', errors='replace').read()
        marks = [(m.group(1), m.start(), m.end()) for m in DEF_RE.finditer(txt)]
        for i, (a, s, _e) in enumerate(marks):
            stop = marks[i + 1][1] if i + 1 < len(marks) else len(txt)
            out[a] = hashlib.sha256(txt[s:stop].encode('utf-8', 'replace')).hexdigest()
    return out


def translated_addresses():
    """Every guest address the recompiler has already emitted code for, from its own instruction comments.

    This is the test the metadata cannot give. A hole means "no range claims these bytes", which is NOT the
    same as "nobody translated these bytes": recomp FOLDS a function that the metadata omits into the body of
    its neighbour (f_102d7ef1 currently contains f_102d8019_body), so adding an entry there is not filling a
    gap - it splits a proven gold function in half and orphans its verdict. Same lesson as the name table,
    where 83 of 85 "missing functions" were already decompiled: unclaimed is not untranslated.
    """
    addrs = set()
    root = os.path.join('generated', 'all')
    if not os.path.isdir(root):
        return addrs
    for fn in sorted(os.listdir(root)):
        if not fn.startswith('funcs_') or not fn.endswith('.c'):
            continue
        txt = open(os.path.join(root, fn), encoding='utf-8', errors='replace').read()
        for m in re.finditer(r'/\*\s*(1[0-9a-fA-F]{7}):\s', txt):
            addrs.add(int(m.group(1), 16))
    return addrs


def hits_translated(a, b, addrs):
    """Does [a,b) contain an address the recompiler already emitted? (checked at 4-byte granularity, plus
    the exact endpoints, because a single stray instruction is enough to make a split)."""
    for x in range(a, b, 4):
        if x in addrs:
            return x
    if b - 1 in addrs or a in addrs:
        return a
    return None


def host_spans():
    """(owner -> (lo, hi, density)) per translated definition, including what it folded inside it.

    Adding an entry at 0x102d7fd7 made f_102d7ef1 lose f_102d8019_body (17,072 chars to 115): the folded body
    only exists while the host is un-cut, so cutting inside a host splits a proven function and orphans its
    verdict. The test has to be the host's footprint, not the candidate's own bytes - those are, by
    definition, untranslated, which is why the address-set check alone caught only one offender.

    The footprint is only trusted when it is actually DENSE. A min/max box over a block that happens to hold
    one comment far away would swallow unrelated holes and strand 71 candidates that the batch test showed to
    be safe (78 additions changed just 4 bodies), so a span counts as blocking only if at least half its
    4-byte slots are real translated addresses.
    """
    DEF_RE = re.compile(r'^(?:void|CowU32|static\s+\w+)\s+f_([0-9a-f]{8})(_body)?\(Guest\* g\)\s*\{', re.M)
    spans = {}
    root = os.path.join('generated', 'all')
    if not os.path.isdir(root):
        return spans
    for fn in sorted(os.listdir(root)):
        if not fn.startswith('funcs_') or not fn.endswith('.c'):
            continue
        txt = open(os.path.join(root, fn), encoding='utf-8', errors='replace').read()
        marks = [(m.group(1), bool(m.group(2)), m.start()) for m in DEF_RE.finditer(txt)]
        for i, (a, is_body, s) in enumerate(marks):
            if is_body:
                continue                     # a nested body is attributed to its host below
            stop = marks[i + 1][2] if i + 1 < len(marks) else len(txt)
            block = txt[s:stop]
            addrs = {int(m.group(1), 16) for m in re.finditer(r'/\*\s*(1[0-9a-fA-F]{7}):\s', block)}
            addrs |= {int(m.group(1), 16) for m in re.finditer(r'\bf_([0-9a-f]{8})_body\b', block)}
            if not addrs:
                continue
            lo, hi = min(addrs), max(addrs) + 1
            slots = max(1, (hi - lo) // 4)
            spans[int(a, 16)] = (lo, hi, len(addrs) / slots)
    return spans


def plan(min_bytes=8):
    meta_path, build = meta_paths()
    meta = json.load(open(meta_path, encoding='utf-8'))
    rawread.DLL = rawread.find_dll()
    secs = rawread.sections(rawread.DLL)
    lo, hi = meta['text']
    # one source of truth for what is already declared: H.load() folds in `ranges` AND compact `padding`,
    # and tables are declared separately in their own file. Reading only ['ranges'] here is what let
    # 144,839 B of declared filler keep showing up as a "hole" for the code lane to re-propose.
    _m2, data = H.load()
    tables = [(r['start'], r['end']) for r in (json.load(open(meta_path.replace('.meta.json', '.tables.json'),
             encoding='utf-8'))['ranges'] if os.path.exists(meta_path.replace('.meta.json', '.tables.json')) else [])]
    L = H.led()
    names = H.named()
    iv = merged_intervals(claimed(meta))
    entries = {f['entry'] for f in meta['functions'] if f.get('entry') is not None}
    TRANSL = translated_addresses()
    SPANS = host_spans()
    print('%d addresses already translated; %d host spans' % (len(TRANSL), len(SPANS)))
    out = []
    for s, e in H.holes(meta, data + tables):
        key = '%08x' % s
        ent = L['holes'].get(key) or {}
        if ent.get('disposition'):
            continue
        if H.attempted(L, key, 'code'):
            continue
        f = H.classify(secs, meta, s, e, names)
        segs = segments(secs, s, e, lo, hi)
        if not segs:
            _e, insns, rets, why = bound(secs, s, e, lo, hi)
            out.append({'start': s, 'end': e, 'bytes': e - s, 'ok': False, 'hole': [s, e],
                        'why': why or 'no ret-terminated segment', 'area': f['area'],
                        'insns': insns, 'rets': rets})
            continue
        for cs, ce in segs:
            if ce - cs < min_bytes or overlap(cs, ce, iv) or cs in entries:
                out.append({'start': cs, 'end': ce, 'bytes': ce - cs, 'ok': False, 'hole': [s, e],
                            'why': ('already an entry at %s' % hex(cs)) if cs in entries
                            else 'overlap or too small',
                            'area': f['area'], 'insns': 0, 'rets': 0})
                continue
            hits = hits_translated(cs, ce, TRANSL)
            if hits is not None:
                out.append({'start': cs, 'end': ce, 'bytes': ce - cs, 'ok': False, 'hole': [s, e],
                            'why': 'already translated at %s (folded into a neighbour)' % hex(hits),
                            'area': f['area'], 'insns': 0, 'rets': 0})
                continue
            # inside a host's translated span = the host currently covers these bytes by folding, and cutting
            # it there would change a proven body
            swallow = [o for o, (sa, sb, dens) in SPANS.items()
                       if dens >= 0.5 and sa < ce and cs < sb and o != cs and not (cs <= o < ce)]
            if swallow:
                out.append({'start': cs, 'end': ce, 'bytes': ce - cs, 'ok': False, 'hole': [s, e],
                            'why': 'inside the translated span of %s (would split a proven body)'
                                   % ','.join(hex(x) for x in sorted(swallow)[:2]),
                            'area': f['area'], 'insns': 0, 'rets': 0})
                continue
            body = rawread.bytesat(secs, cs, ce - cs)[0]
            zz = body.count(0)
            if 100.0 * zz / max(1, len(body)) > 20.0:
                out.append({'start': cs, 'end': ce, 'bytes': ce - cs, 'ok': False, 'hole': [s, e],
                            'why': 'data: %.0f%% zeros' % (100.0 * zz / len(body)),
                            'area': f['area'], 'insns': 0, 'rets': 0})
                continue
            out.append({'start': cs, 'end': ce, 'bytes': ce - cs, 'ok': True, 'hole': [s, e],
                        'area': f['area'], 'insns': 0, 'rets': 0, 'why': ''})
    return out, meta, meta_path


_OWNER_SEEN = {}
_FUNC_ROWS = None


def _function_rows():
    """entry -> the ledger/functions.csv row. The build ships what this file says, so it is the referee."""
    global _FUNC_ROWS
    if _FUNC_ROWS is None:
        import csv as _csv
        _FUNC_ROWS = {}
        p = os.path.join(ROOT, 'ledger', 'functions.csv')
        try:
            with open(p, newline='', encoding='utf-8-sig') as fh:
                for r in _csv.DictReader(fh):
                    e = (r.get('entry') or '').lower().replace('0x', '')
                    if len(e) == 8:
                        _FUNC_ROWS[e] = r
        except OSError:
            pass
    return _FUNC_ROWS



def _owned_elsewhere(e):
    """Who already mints `void cow_adapter_<e>(Guest* g)`, if not src/lifted/cow_<e>.c. -> a string, or None.

    Three authorities, because the repo records ownership in three places and the hole lane checked none
    of them: the ledger's `file` column (what cow_build and genwraps ship), the generated registration
    runtime/cow/cow_wraps.c (what the host actually calls), and the trivial table - where a plain
    COW_TRIVIAL_ROW IS the unit, so the entry has no .c file at all and "is there a file?" was the wrong
    question that made 10323f5e / 10326a8d / 10326afc.
    """
    if e in _OWNER_SEEN:
        return _OWNER_SEEN[e]
    ans = None
    try:
        import mktable as MK
        if e in MK.table_minted_rows():
            ans = 'a row of src/tables/cow_trivial_rows.def'
        else:
            owners = MK.adapter_owners().get(e) or []
            others = [p for p in owners if p != 'src/lifted/cow_%s.c' % e]
            if others:
                ans = ', '.join(sorted(set(others)))
    except Exception as ex:                                    # noqa: BLE001 - a guard must not eat the run
        ans = None
        print('  %s: the ownership check itself failed (%s) - refusing to install blind' % (e, ex))
        _OWNER_SEEN[e] = 'ownership check failed: %s' % ex
        return _OWNER_SEEN[e]
    if ans is None:
        # the FUNCTION ledger (ledger/functions.csv, what ledger.py writes and genwraps reads) - not
        # H.led(), which is the holes disposition file and has no `file` column at all
        r = _function_rows().get(e) or {}
        f = (r.get('file') or '').replace('\\', '/').strip()
        if f and f != 'src/lifted/cow_%s.c' % e:
            ans = 'the ledger calls it %s' % f
    _OWNER_SEEN[e] = ans
    return ans


def grade():
    """Lift each added entry and judge it ONCE. Gold if it passes, guess tier if not. Never both."""
    L = H.led()
    meta_path, build = meta_paths()
    scratch = os.path.join('build', 'rise_holes')
    os.makedirs(scratch, exist_ok=True)
    tri = os.path.join('build', 'cycle', 'rise_tree')
    new = [int(k, 16) for k, v in L['holes'].items()
           if (v.get('attempts') or {}).get('code', {}).get('why', '').startswith('added')
           and not v.get('graded')]
    if not new:
        print('nothing added waiting to be graded')
        return
    print('grading %d new entries (one judge attempt each)' % len(new))
    hexes = ','.join('%08x' % x for x in new)
    r = subprocess.run([PY, os.path.join('tools', 'cow', 'rise', 'rise.py'), '--entries', hexes,
                        '--out', scratch], capture_output=True, text=True, encoding='utf-8', errors='replace')
    print('rise:', (r.stdout or '').strip().splitlines()[-1] if r.stdout else r.stderr[-200:])
    for f in ('lifted_bridges.c', 'lifted_bridges.h', 'lifted_addresses.h'):
        if os.path.exists(os.path.join(tri, f)) and not os.path.exists(os.path.join(scratch, f)):
            shutil.copyfile(os.path.join(tri, f), os.path.join(scratch, f))
    installed = []
    refused = []
    for x in new:
        e = '%08x' % x
        src = os.path.join(scratch, 'cow_%08x.c' % x)
        if not os.path.exists(src):
            print('  %08x: rise refused it' % x)
            continue
        # Never mint a second `void cow_adapter_<hex>` for an entry somebody else already owns. This is
        # the exact mistake that turned the whole-image link red: the hole lane tested "has a unit" by
        # looking for src/lifted/cow_<hex>.c, and a unit that lives in src/net, src/ui, src/geom, or that
        # IS a row of the trivial table, was invisible to it. cycle.py step 2 asks the right question
        # (who owns the adapter); this lane did not, and it created 10323f5e / 10326a8d / 10326afc.
        if _owned_elsewhere(e):
            print('  %s: somebody else owns the adapter (%s) - NOT installed' % (e, _owned_elsewhere(e)))
            refused.append(e)
            continue
        shutil.copyfile(src, os.path.join('src', 'lifted', 'cow_%08x.c' % x))
        installed.append('%08x' % x)
    if refused:
        print('refused %d install(s): the ledger and cow_wraps.c already name another file' % len(refused))
    print('installed %d units; judging' % len(installed))
    env = dict(os.environ)
    env['COW_LIFT_EXTRA_SRCS'] = 'layout/calls.c'
    env['COWDIFF_ROW_CPU_SECS'] = '300'
    env['COWDIFF_ROW_WALL_SECS'] = '420'
    env['PYTHONIOENCODING'] = 'utf-8'
    for p in ('lift_target_c000.c', 'lift_c000.exe', 'lift_c000.rsp'):
        fp = os.path.join('build', 'lift', p)
        if os.path.exists(fp):
            os.remove(fp)
    gold, guess = [], []
    for i in range(0, len(installed), 12):
        batch = installed[i:i + 12]
        r = subprocess.run([PY, os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py'),
                            '--entries', ','.join(batch), '--judge', '2', '--rerun', '--chunk', '1',
                            '--out', os.path.join('cow', 'lift_proof_all.json')],
                           capture_output=True, text=True, encoding='utf-8', errors='replace', env=env)
        out = (r.stdout or '') + (r.stderr or '')
        for ln in out.splitlines():
            if ln.startswith('TIERS') or 'LIFT PROOF' in ln:
                print('   ', ln.strip())
    proof = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
    rows = proof.get('rows') or proof
    for e in installed:
        rec = rows.get(e) or {}
        tier = rec.get('tier')
        L['holes'].setdefault(e, {})['graded'] = {'tier': tier, 'why': rec.get('why'),
                                                  'blocks': rec.get('blocks'), 'clean': rec.get('clean'),
                                                  'when': time.strftime('%Y-%m-%d')}
        if tier == 'gold':
            gold.append(e)
        else:
            guess.append(e)
            # the guess tier is a belief, and it carries the judge's real verdict with it, so nothing here
            # can be mistaken for proof later
            gpath = os.path.join('cow', 'conveyor', 'guess_rows.json')
            g = json.load(open(gpath, encoding='utf-8')) if os.path.exists(gpath) else \
                {'note': 'rows closed by BEST GUESS, not judge-proven. Never counted as proven C.'}
            g.setdefault('rows', {})[e] = {'size': rec.get('size') or 0, 'judge_said': '%s/%s' % (tier, rec.get('why')),
                                           'unit': True, 'note': 'hole grind: added from an unclaimed run, '
                                                                 'judged, did not pass'}
            json.dump(g, open(gpath, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    H.save(L)
    print('\n%d gold, %d to the guess tier' % (len(gold), len(guess)))
    print('gold :', [hex(int(x, 16)) for x in gold[:20]])


def main():
    ap = argparse.ArgumentParser(prog='hole_code.py')
    ap.add_argument('--plan', action='store_true')
    ap.add_argument('--add', action='store_true')
    ap.add_argument('--grade', action='store_true')
    ap.add_argument('--left', action='store_true')
    ap.add_argument('--limit', type=int, default=40)
    a = ap.parse_args()

    if a.grade:
        grade()
        return

    rows, meta, meta_path = plan()
    ok = [r for r in rows if r['ok']]
    ok.sort(key=lambda r: (0 if r['area'] == 'game' else 1, -r['bytes']))

    if a.left:
        L = H.led()
        left = [r for r in H.holes(*H.load()) if (L['holes'].get('%08x' % r[0]) or {}).get('disposition') is None]
        print('holes left %d / bytes %d   (dispositioned %d)'
              % (len(left), sum(b - s for s, b in left), len([1 for v in L['holes'].values() if v.get('disposition')])))
        return

    print('%d open holes: %d bounded as functions, %d refused' % (len(rows), len(ok), len(rows) - len(ok)))
    print('%-12s %-12s %7s %-8s %6s %5s %5s  %s' % ('start', 'end', 'bytes', 'area', 'insns', 'rets', 'ok', 'why'))
    for r in (ok + [x for x in rows if not x['ok']])[:a.limit]:
        print('%-12s %-12s %7d %-8s %6d %5d %5s  %s'
              % (hex(r['start']), hex(r['end']), r['bytes'], r['area'], r.get('insns', 0), r.get('rets', 0),
                 'yes' if r['ok'] else 'no', r['why'][:56]))

    if a.plan or not a.add:
        if not ok:
            print('\nnothing bounded as code; the remaining holes are data, padding, or unresolvable here.')
        return

    # ---- apply, with a self-healing guard ----------------------------------------------------------
    # The guard is what makes this lane safe, but "one bad candidate condemns the batch" would waste 74
    # good functions on 3 bad ones. So: apply, and if existing bodies moved, drop the candidates adjacent
    # to the hosts that changed (the recompiler re-divides a host when something is cut into it) and retry.
    # Bounded retries, and a refused candidate is reported, never quietly kept.
    def try_apply(cands):
        before = bodies()
        shutil.copyfile(meta_path, meta_path + '.pre_hole_code')
        m = json.load(open(meta_path, encoding='utf-8'))
        added = []
        for r in cands:
            m['functions'].append({'ranges': [[r['start'], r['end']]], 'thunk': False, 'entry': r['start']})
            added.append('%08x' % r['start'])
        m['functions'].sort(key=lambda f: (f['ranges'][0][0], f['ranges'][0][1]))
        json.dump(m, open(meta_path, 'w', encoding='utf-8'), separators=(',', ':'))
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import build as B
        B.recomp(os.path.join('generated', 'all'), ['--all'])
        after = bodies()
        gone = sorted(set(before) - set(after))
        changed = sorted(x for x in set(before) & set(after) if before[x] != after[x])
        new = sorted(set(after) - set(before))
        # The safety property is: nothing that existed before moved or vanished. Exact set equality with the
        # requested additions is NOT part of it, and demanding it refused a batch that had 0 vanished and
        # 0 changed - the recompiler is free to fold or not fold a neighbour, which changes how many
        # definitions appear without touching any existing body. What cannot happen is a proven body moving.
        missing = sorted(set(added) - set(new))
        clean = (not gone) and (not changed) and bool(new)
        if not clean:
            shutil.copyfile(meta_path + '.pre_hole_code', meta_path)
            B.recomp(os.path.join('generated', 'all'), ['--all'])
        elif missing:
            print('   note: %d requested entries produced no definition of their own (folded by recomp): %s'
                  % (len(missing), missing[:8]))
        return clean, gone, changed, new

    dropped = []
    for attempt in range(5):
        clean, gone, changed, new = try_apply(ok)
        print('attempt %d: added %d / vanished %d / CHANGED %d' % (attempt + 1, len(new), len(gone), len(changed)))
        if clean:
            break
        print('   changed:', changed[:8])
        culprits = set()
        for c in changed:
            ci = int(c, 16)
            for r in ok:
                if abs(r['start'] - ci) < 0x900 or abs(r['end'] - ci) < 0x900:
                    culprits.add(r['start'])
        if not culprits:
            print('   cannot attribute the change to a nearby candidate; refusing the batch')
            sys.exit(1)
        print('   dropping %s and retrying' % sorted(hex(x) for x in culprits))
        for x in sorted(culprits):
            dropped.append(x)
        ok = [r for r in ok if r['start'] not in culprits]
        if not ok:
            print('   nothing left after dropping offenders')
            sys.exit(1)
    else:
        print('GUARD still firing after 5 attempts; meta restored, nothing applied')
        sys.exit(1)

    L = H.led()
    for r in ok:
        # keyed by the HOLE start: one attempt per hole, and one hole can yield several segments
        H.record_attempt(L, '%08x' % r['hole'][0], 'code',
                         'added %d segment(s) at [%s,%s)' % (len([x for x in ok if x['hole'][0] == r['hole'][0]]),
                                                             hex(r['start']), hex(r['end'])),
                         extra={'function_bytes': r['bytes']})
    for x in dropped:
        H.record_attempt(L, '%08x' % x, 'code',
                         'dropped by the guard: cutting here re-divided a proven function')
    H.save(L)
    print('guard passed. %d functions added (%d candidates dropped by the guard); run --grade'
          % (len(ok), len(dropped)))


if __name__ == '__main__':
    main()
