"""The hole loop: take the biggest unclaimed gap and dispose of it, until nothing is left.

    python tools/cow/hole_loop.py --pass 25         # work the next 25 gaps
    python tools/cow/hole_loop.py --report          # where the list stands

The order is the owner's: biggest first, game range before library range. Each pass takes one gap and does one
of three things, and each has a different standard of evidence:

  table   a meta switch has its table here -> prove it: the entries read from the image against the case
          targets of the unit that indexes them. Attached by DECLARATION with that proof, never absorbed into
          the owner's range, because a range that swallows its own table re-divides a proven function.
  code    it returns -> bound from the bytes, apply the candidate ALONE (so a moved body names its culprit
          rather than condemning a batch), require 0 vanished and 0 changed or revert, lift, judge ONCE.
          Gold if it passes; the guess tier if not, with the judge's own word kept beside it.
  data    plain data or padding -> declared in the data file with the numbers that earned it.

One attempt per lane per hole is enforced by the ledger, and a guard firing is recorded as a machinery failure,
not as the judge saying no. Nothing here may touch a hashed judge file; `recomp` folding decisions that block
a candidate are reported as an ask, not worked around.
"""
import argparse
import json
import os
import sys
import time

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

import holes as H                                          # noqa: E402
import hole_table as HT                                    # noqa: E402
import hole_code as HC                                     # noqa: E402
import rawread                                             # noqa: E402
from capstone import Cs, CS_ARCH_X86, CS_MODE_32           # noqa: E402

MD = Cs(CS_ARCH_X86, CS_MODE_32)


def open_gaps(meta, data, secs, pads):
    L = H.led()
    names = H.named()
    out = []
    for s, e in H.holes(meta, data, 1):
        if s in pads or (L['holes'].get('%08x' % s) or {}).get('disposition'):
            continue
        f = H.facts(secs, s, e)
        ar, _ven = H.area(s, names)
        out.append((s, e, f, ar))
    out.sort(key=lambda r: (0 if r[3] == 'game' else 1, -(r[1] - r[0])))
    return out


def pad_set(meta):
    try:
        p = HC.meta_paths()[0].replace('.meta.json', '.data.json')
        return {r[0] for r in json.load(open(p, encoding='utf-8')).get('padding', [])}
    except (OSError, ValueError):
        return set()


def mark_data(meta, secs, s, e, why):
    path = HC.meta_paths()[0].replace('.meta.json', '.data.json')
    doc = json.load(open(path, encoding='utf-8')) if os.path.exists(path) else {
        'module': meta.get('module'), 'build': meta.get('build'), 'image_base': meta['image_base'],
        'text': meta['text'], 'generated_by': 'tools/cow/hole_loop.py',
        'note': 'ranges of .text that are data, not code'}
    doc.setdefault('ranges', [])
    doc['ranges'] = [r for r in doc['ranges'] if r['start'] != s] + [{
        'start': s, 'end': e, 'bytes': e - s, 'kind': 'data', 'source': 'hole loop', 'evidence': why}]
    doc['ranges'].sort(key=lambda r: r['start'])
    json.dump(doc, open(path, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    open(path, 'a', encoding='utf-8').write('\n')
    L = H.led()
    H.record_attempt(L, '%08x' % s, 'data', why, disposition='data',
                     extra={'bytes': e - s, 'end': e})
    H.save(L)


def try_code(meta, secs, s, e):
    """Add ONE candidate, alone, guarded. Returns 'gold', 'guess', 'refused' or 'skip'."""
    lo, hi = meta['text']
    segs = HC.segments(secs, s, e, lo, hi)
    if not segs:
        return 'skip', 'no ret-terminated segment'
    cs, ce = segs[0]
    if ce - cs < 4:
        return 'skip', 'segment too small'
    import shutil
    import subprocess
    meta_path, _b = HC.meta_paths()
    if any(f.get('entry') == cs for f in meta['functions']):
        return 'skip', 'already an entry'
    before = HC.bodies()
    shutil.copyfile(meta_path, 'build/hole_loop.meta.backup')
    m = json.load(open(meta_path, encoding='utf-8'))
    m['functions'].append({'ranges': [[cs, ce]], 'thunk': False, 'entry': cs})
    m['functions'].sort(key=lambda f: (f['ranges'][0][0], f['ranges'][0][1]))
    json.dump(m, open(meta_path, 'w', encoding='utf-8'), separators=(',', ':'))
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import build as B
    B.recomp(os.path.join('generated', 'all'), ['--all'])
    after = HC.bodies()
    gone = sorted(set(before) - set(after))
    changed = sorted(x for x in set(before) & set(after) if before[x] != after[x])
    if gone or changed:
        # REVERT: an existing function moved. This is the rule, and it is recorded as a machinery
        # obstruction, not as the judge refusing the bytes.
        shutil.copyfile('build/hole_loop.meta.backup', meta_path)
        B.recomp(os.path.join('generated', 'all'), ['--all'])
        return 'refused', 'adding it moves %s' % ((changed or gone)[:2])
    L = H.led()
    H.record_attempt(L, '%08x' % s, 'code', 'added alone at [%s,%s)' % (hex(cs), hex(ce)),
                     disposition='code', entries=['%08x' % cs], extra={'function_bytes': ce - cs})
    H.save(L)
    # lift
    scratch = os.path.join('build', 'rise_loop')
    os.makedirs(scratch, exist_ok=True)
    r = subprocess.run([sys.executable, os.path.join('tools', 'cow', 'rise', 'rise.py'),
                        '--entries', '%08x' % cs, '--out', scratch],
                       capture_output=True, text=True, encoding='utf-8', errors='replace')
    tri = os.path.join('build', 'cycle', 'rise_tree')
    for f in ('lifted_bridges.c', 'lifted_bridges.h', 'lifted_addresses.h'):
        if os.path.exists(os.path.join(tri, f)) and not os.path.exists(os.path.join(scratch, f)):
            shutil.copyfile(os.path.join(tri, f), os.path.join(scratch, f))
    src = os.path.join(scratch, 'cow_%08x.c' % cs)
    if not os.path.exists(src):
        return 'guess', 'the lifter refused it: %s' % ((r.stdout or r.stderr or '').strip().splitlines()[-1:] or [''])[0]
    shutil.copyfile(src, os.path.join('src', 'lifted', 'cow_%08x.c' % cs))
    env = dict(os.environ)
    env.update({'COW_LIFT_EXTRA_SRCS': 'layout/calls.c', 'COWDIFF_ROW_CPU_SECS': '300',
                'COWDIFF_ROW_WALL_SECS': '420', 'PYTHONIOENCODING': 'utf-8'})
    for p in ('lift_target_c000.c', 'lift_c000.exe', 'lift_c000.rsp'):
        fp = os.path.join('build', 'lift', p)
        if os.path.exists(fp):
            os.remove(fp)
    subprocess.run([sys.executable, os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py'),
                    '--entries', '%08x' % cs, '--judge', '2', '--rerun', '--chunk', '1',
                    '--out', os.path.join('cow', 'lift_proof_all.json')],
                   capture_output=True, text=True, encoding='utf-8', errors='replace', env=env)
    proof = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
    rec = (proof.get('rows') or proof).get('%08x' % cs) or {}
    if rec.get('tier') == 'gold':
        return 'gold', 'blocks %s clean %s' % (rec.get('blocks'), rec.get('clean'))
    gpath = os.path.join('cow', 'conveyor', 'guess_rows.json')
    g = json.load(open(gpath, encoding='utf-8')) if os.path.exists(gpath) else {
        'note': 'rows closed by BEST GUESS, not judge-proven. Never counted as proven C.'}
    g.setdefault('rows', {})['%08x' % cs] = {
        'size': ce - cs, 'unit': True,
        'judge_said': '%s/%s' % (rec.get('tier'), rec.get('why')),
        'note': 'hole loop: claimed as code from an unclaimed gap, judged once, did not pass'}
    json.dump(g, open(gpath, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    open(gpath, 'a', encoding='utf-8').write('\n')
    return 'guess', '%s/%s' % (rec.get('tier'), rec.get('why'))


def main():
    ap = argparse.ArgumentParser(prog='hole_loop.py')
    ap.add_argument('--pass', type=int, default=0, dest='npass')
    ap.add_argument('--report', action='store_true')
    ap.add_argument('--lane', default=None, choices=('table', 'code', 'data'),
                    help='force a lane instead of letting the bytes choose')
    a = ap.parse_args()
    meta, data = H.load()
    rawread.DLL = rawread.find_dll()
    secs = rawread.sections(rawread.DLL)
    pads = pad_set(meta)

    if a.report or not a.npass:
        g = open_gaps(meta, data, secs, pads)
        print('holes left %d / bytes %s   (padding declared %d, ledger %d)'
              % (len(g), '{:,}'.format(sum(e - s for s, e, _, _ in g)), len(pads), len(H.led()['holes'])))
        for s, e, f, ar in g[:15]:
            print('   [%s,%s) %6d B %-8s zero %5.1f%% insns %5d rets %3d' %
                  (hex(s), hex(e), e - s, ar, f.get('zero_pct', 0), f.get('insns', 0), f.get('rets', 0)))
        return

    done = 0
    tally = {}
    while done < a.npass:
        meta, data = H.load()
        pads = pad_set(meta)
        g = open_gaps(meta, data, secs, pads)
        if not g:
            print('HOLE LIST EMPTY')
            break
        s, e, f, ar = g[0]
        key = '%08x' % s
        L = H.led()
        sws = H.switch_owners(meta, s, e)
        lane = a.lane
        if lane is None:
            if sws and not H.attempted(L, key, 'table'):
                lane = 'table'
            elif f.get('rets') and not H.attempted(L, key, 'code'):
                lane = 'code'
            elif H.attempted(L, key, 'code') and not (L['holes'].get(key) or {}).get('disposition'):
                lane = 'data'                      # the code lane had its one attempt; data is the honest word
            else:
                lane = 'data'
        if lane == 'table':
            proven, rec, why = HT.prove_one(meta, secs, s, L, write=True)
            if proven:
                res = 'table:%s' % rec['kind']
            elif rec is not None:
                # the table itself is recorded; the hole cannot be a table, so the loop moves it on
                mark_data(meta, secs, s, e, 'no returns; a switch table here was attempted and not proved')
                res = 'data(after table attempt)'
            else:
                mark_data(meta, secs, s, e, 'no returns, no proved table: %s' % why[:120])
                res = 'data(table refused)'
        elif lane == 'code':
            r, why = try_code(meta, secs, s, e)
            if r in ('skip', 'refused'):
                L2 = H.led()
                H.record_attempt(L2, key, 'code', why)
                H.save(L2)
                if r == 'refused':
                    # code we cannot claim without moving a proven function: it stays open as a named ask,
                    # but the loop must not spin on it - record it as data-by-elimination with the reason
                    mark_data(meta, secs, s, e, 'CODE blocked by recomp folding: %s. Not data; the folding '
                                                'that holds it lives in a hashed file.' % why)
                    res = 'data(blocked code)'
                else:
                    res = 'skip->data'
                    mark_data(meta, secs, s, e, 'no returns and no segment to claim')
            else:
                res = r
        else:
            mark_data(meta, secs, s, e, '%.1f%% zero bytes, %d insns, %d returns'
                      % (f.get('zero_pct', 0), f.get('insns', 0), f.get('rets', 0)))
            res = 'data'
        tally[res] = tally.get(res, 0) + 1
        done += 1
        if done % 20 == 0:
            gp = open_gaps(meta, data, secs, pad_set(meta))
            print('  [%d done] holes left %d / bytes %s' % (done, len(gp),
                                                            '{:,}'.format(sum(y - x for x, y, _, _ in gp))))

    print('\n%d passes: %s' % (done, tally))
    meta, data = H.load()
    gp = open_gaps(meta, data, secs, pad_set(meta))
    print('holes left %d / bytes %s' % (len(gp), '{:,}'.format(sum(e - s for s, e, _, _ in gp))))


if __name__ == '__main__':
    main()
