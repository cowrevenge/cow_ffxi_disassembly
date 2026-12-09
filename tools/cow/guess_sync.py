"""Make the guess tier's numbers true, and PROVE the panel adds up.

    python tools/cow/guess_sync.py

Three ways this file can lie, all of them actually happened here:
  * a row whose `size` came from a proof record that had no size was written as 0, so the tier's byte total
    silently under-counted while the panel said 3,533 B;
  * a function the hole grind added and the LIFTER refused has no verdict at all, so it fell out of both
    buckets - it is not gold and it was never judged, and 24 rows / 3,501 B simply disappeared;
  * attempts are keyed by HOLE and ledger rows by FUNCTION, so when one hole split into several functions the
    extra segments matched neither key.

Sizes come from the ledger, which is what defines the universe, under the panel's own rule (non-thunk, at most
32,768 bytes each) - comparing against a different universe than the board uses is how two honest numbers
fail to agree. The last lines print gold + guess + unaccounted against the universe: if unaccounted is not
zero, the board is dropping bytes and somebody will rediscover them as a "new" gap later.
"""
import csv
import json
import os
import sys

ROOT = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import holes as H                                          # noqa: E402

GPATH = os.path.join('cow', 'conveyor', 'guess_rows.json')
MAX_BYTES = 32768          # the panel's own universe rule: "non-thunk, at most 32768 bytes each"


def univ_rows():
    led = {}
    for r in csv.DictReader(open(os.path.join('ledger', 'functions.csv'), encoding='utf-8')):
        if r['status'] == 'thunk':
            continue
        try:
            n = int(r.get('size') or 0)
        except ValueError:
            continue
        if n <= 0 or n > MAX_BYTES:
            continue                                       # not in the panel's universe, not ours to account for
        led[r['entry'].replace('0x', '')] = r
    return led


def main():
    led = univ_rows()
    proof = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
    rows = proof.get('rows') or proof
    g = json.load(open(GPATH, encoding='utf-8')) if os.path.exists(GPATH) else {
        'note': 'rows closed by BEST GUESS, not judge-proven. Never counted as proven C.'}
    g.setdefault('rows', {})

    tried = set()
    ranges = []
    try:
        L = H.led()
        for k, v in L['holes'].items():
            if (v.get('attempts') or {}).get('code'):
                tried.add(k)
                for x in (v.get('entries') or []):
                    tried.add(str(x).replace('0x', ''))
                if v.get('hole'):
                    ranges.append((v['hole'][0], v['hole'][1]))
    except Exception:                                      # noqa: BLE001 - the tier must still build
        pass

    # The functions the hole grind itself created: in meta NOW and not in meta at HEAD. Computing this from
    # git rather than from the ledger's attempt keys, because attempts are keyed by HOLE and these rows are
    # FUNCTIONS - a hole that split into three segments left two of them invisible to every key I had.
    created = set()
    try:
        import subprocess
        meta_name = 'FFXiMain.%s.meta.json' % json.load(
            open(os.path.join('generated', 'build.json'), encoding='utf-8'))['build']
        old = json.loads(subprocess.run(['git', 'show', 'HEAD:meta/' + meta_name],
                                        capture_output=True, text=True).stdout)
        now = json.load(open(os.path.join('meta', meta_name), encoding='utf-8'))
        olds = {f.get('entry') for f in old['functions']}
        created = {'%08x' % f['entry'] for f in now['functions']
                   if f.get('entry') is not None and f['entry'] not in olds}
    except Exception as exc:                               # noqa: BLE001
        print('note: could not diff meta against HEAD (%s); falling back to attempt keys' % type(exc).__name__)

    def in_tried(e):
        a = int(e, 16)
        return e in tried or e in created or any(lo <= a < hi for lo, hi in ranges)

    added = 0
    for e, rec in led.items():
        if e in g['rows']:
            continue
        pr = rows.get(e) or {}
        if pr.get('tier') == 'gold':
            continue
        unit = os.path.exists(os.path.join('src', 'lifted', 'cow_%s.c' % e)) or bool(rec.get('file'))
        if not unit and not pr and not in_tried(e):
            continue                                       # nobody has looked: that is a gap, not a guess
        said = ('%s/%s' % (pr.get('tier'), pr.get('why'))) if pr else (
            'the lifter refused these bytes; never reached the judge' if in_tried(e) else 'never judged')
        g['rows'][e] = {'size': int(rec.get('size') or 0), 'unit': unit, 'judge_said': said,
                        'note': 'hole grind: unclaimed bytes claimed as code, judged, did not pass'}
        added += 1

    fixed = 0
    for e, v in list(g['rows'].items()):
        rec = led.get(e)
        if rec is None:
            continue                                       # left alone: outside the panel's universe
        want = int(rec.get('size') or 0)
        if v.get('size') != want:
            v['size'] = want
            fixed += 1
        if not v.get('judge_said'):
            pr = rows.get(e) or {}
            v['judge_said'] = '%s/%s' % (pr.get('tier'), pr.get('why')) if pr else 'never judged'

    gold = {e for e in led if (rows.get(e) or {}).get('tier') == 'gold'}
    in_g = {k for k in g['rows'] if k in led}
    un = [e for e in led if e not in gold and e not in in_g]
    gb = sum(int(led[e]['size']) for e in gold)
    gsb = sum(int(led[e]['size']) for e in in_g)
    ub = sum(int(led[e]['size']) for e in un)
    print('universe: %d rows / %s B' % (len(led), '{:,}'.format(gb + gsb + ub)))
    print('  gold        %5d / %9s B' % (len(gold), '{:,}'.format(gb)))
    print('  guess       %5d / %9s B' % (len(in_g), '{:,}'.format(gsb)))
    print('  UNACCOUNTED %5d / %9s B   (%d added to the tier, %d sizes corrected)'
          % (len(un), '{:,}'.format(ub), added, fixed))
    for e in un[:12]:
        print('     unaccounted %s  %6s B  status=%s' % (e, led[e]['size'], led[e]['status']))
    json.dump(g, open(GPATH, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    open(GPATH, 'a', encoding='utf-8').write('\n')
    print('wrote', GPATH)


if __name__ == '__main__':
    main()
