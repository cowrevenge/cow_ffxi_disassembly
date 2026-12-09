"""hunt.py - find the states that take the functions that are not gold to gold, every core at once.

    python tools/cow/hunt/hunt.py --list tools/cow/hunt/list.txt [--slots N] [--only ENTRY ...] [--no-keep]

list.txt: `entry bytes` a line, worked biggest first. Each function is one.py's job (text, judge, block states,
mend, callee answers, judge), `slots` of them at a time, each in build directories of its own under build/hunt.
A function that is done (build/hunt/B/<entry>/result.json) is not done again: stop and start as you like.
At the end what the judge called gold is kept the way every drop's direct round keeps it (direct.py: judged
again on the unit's own build, kept only where it ranks higher than its record: text to src/lifted, states to
cow/seeds_auto, the verdict to the ledger). Nothing else writes to the repo. No judge file is read for writing.
The cycle must not be running (the direct round uses its build directory)."""
import argparse, json, os, shutil, subprocess, sys, threading, time
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
HERE = os.path.dirname(os.path.abspath(__file__))
WORK = os.path.join(ROOT, 'build', 'hunt')
PY = sys.executable


BIN = ('.exe', '.obj', '.pdb', '.ilk', '.exp', '.lib')


def sweep(tag):
    """remove built binaries: all of them under build/lift_par and build/hunt (tag None), or those of one finished
    function's provers (a chunk name starts with its tag). Verdicts, logs, states and texts are not binaries."""
    n = 0
    for top in (os.path.join(ROOT, 'build', 'lift_par'), WORK):
        for dp, _dn, fn in os.walk(top):
            if tag is not None and tag not in dp.replace('\\', '/').lower():
                continue
            for f in fn:
                if f.lower().endswith(BIN):
                    p = os.path.join(dp, f)
                    try:
                        n += os.path.getsize(p); os.remove(p)
                    except OSError:
                        pass
    return n


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--list', default=os.path.join(HERE, 'list.txt'))
    ap.add_argument('--slots', type=int, default=max(1, (os.cpu_count() or 4) // 2))
    ap.add_argument('--only', nargs='*')
    ap.add_argument('--no-keep', action='store_true')
    a = ap.parse_args()
    os.makedirs(os.path.join(WORK, 'B'), exist_ok=True)
    # THE DISK. Every prover leaves its chunk's exe, objs and pdb behind (build/lift_par, build/hunt); a re-judge of
    # 21,000 units filled D: with them and the first hunt died on `No space left on device` in its first minute.
    # They are rebuilt whenever they are needed: below 30 GB free they go (nothing else does), and the hunt
    # does not start on less than 8 GB.
    free = shutil.disk_usage(ROOT).free
    print('disk: %.1f GB free' % (free / 2**30), flush=True)
    if free < 30 * 2**30:
        print('disk: %.1f GB of built binaries removed (build/lift_par, build/hunt)' % (sweep(None) / 2**30), flush=True)
        free = shutil.disk_usage(ROOT).free
        print('disk: %.1f GB free' % (free / 2**30), flush=True)
    if free < 8 * 2**30:
        sizes = []
        for d in os.listdir(os.path.join(ROOT, 'build')):
            n = 0
            for dp, _dn, fn in os.walk(os.path.join(ROOT, 'build', d)):
                for f in fn:
                    try:
                        n += os.path.getsize(os.path.join(dp, f))
                    except OSError:
                        pass
            sizes.append((n, d))
        print('STOP: under 8 GB free on this drive. The biggest folders under build:', flush=True)
        for n, d in sorted(sizes, reverse=True)[:12]:
            print('   %7.1f GB  build\\%s' % (n / 2**30, d), flush=True)
        return 1
    env = dict(os.environ, HUNT_ROOT=ROOT, HUNT_WORK=WORK, PYTHONIOENCODING='utf-8', PYTHONUTF8='1')
    # WHAT IS NOT GOLD TODAY: the cycle's own table of it (docs/cow/WHY.csv, written by why_table.py every cycle),
    # less what is only waiting for the judge (`stale`). A list kept in this folder goes out of date with the
    # first cycle after it: it named 264 functions from 2026-11-29 and missed 0x10274630 and others since.
    # list.txt stays for --list and for a checkout with no table yet.
    todo = []
    why = os.path.join(ROOT, 'docs', 'cow', 'WHY.csv')
    if a.list == os.path.join(HERE, 'list.txt') and os.path.isfile(why):
        import csv
        for r in csv.DictReader(open(why, encoding='utf-8')):
            if r.get('state') in ('stale', 'gold', 'hand unit in progress') or not r.get('bytes', '').isdigit():
                continue
            if not a.only or r['entry'] in a.only:
                todo.append((r['entry'], r['bytes']))
        print('hunt: the list is docs/cow/WHY.csv (%d not gold, not counting what waits for the judge)' % len(todo), flush=True)
    else:
        for ln in open(a.list):
            p = ln.split()
            if len(p) >= 2 and (not a.only or p[0] in a.only):
                todo.append((p[0], p[1]))
    todo.sort(key=lambda x: -int(x[1]))
    def done(e):
        # done by this hunt, or gold by any: what an older hunt left short is tried again with what this one can do
        try:
            r = json.load(open(os.path.join(WORK, 'B', e, 'result.json'), encoding='utf-8'))
        except (OSError, ValueError):
            return False
        if r.get('tier') == 'gold':
            return True
        return r.get('ver') == 11 and r.get('tier') is not None
    sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow')); sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow', 'ghidra'))
    import judge2, trivial_audit
    _IDX = trivial_audit.body_index()
    left = [t for t in todo if not done(t[0])]
    print('hunt: %d functions, %d already done, %d at a time' % (len(todo), len(todo) - len(left), a.slots), flush=True)
    lock, t0, n = threading.Lock(), time.time(), [0, 0]

    def worker(k):
        while True:
            with lock:
                if not left:
                    return
                e, sz = left.pop(0)
            r = subprocess.run([PY, os.path.join(HERE, 'one.py'), e, sz, k], cwd=ROOT, env=env, capture_output=True, text=True)
            for d in ('h_' + e, 'CV_' + e):
                shutil.rmtree(os.path.join(WORK, d), ignore_errors=True)
            sweep('/h%sa_' % k); sweep('jdbg_%s' % k); sweep('jdbg_c%s' % k)
            line = (r.stdout or '').strip().splitlines()[-1:] or ['%s %s ended with %s %s' % (e, sz, r.returncode, (r.stderr or '')[-200:].replace('\n', ' '))]
            with lock:
                n[0] += 1
                n[1] += ' gold ' in line[0]
                print('%s  [%d done, %d gold, %d left, %.0f min]  %s' % (time.strftime('%H:%M'), n[0], n[1], len(left),
                                                                         (time.time() - t0) / 60, line[0]), flush=True)
    th = [threading.Thread(target=worker, args=('abcdefghijklmnopqrstuvwxyz'[i],)) for i in range(min(a.slots, 26))]
    for t in th:
        t.start()
    for t in th:
        t.join()
    # what went gold, kept through the direct round
    st, ex, pay = {}, {}, os.path.join(WORK, 'payload')
    shutil.rmtree(pay, ignore_errors=True); os.makedirs(os.path.join(pay, 'texts'))
    tiers = {}
    for e, _ in todo:
        try:
            r = json.load(open(os.path.join(WORK, 'B', e, 'result.json'), encoding='utf-8'))
        except (OSError, ValueError):
            continue
        tiers[r.get('tier')] = tiers.get(r.get('tier'), 0) + 1
        if r.get('tier') != 'gold':
            continue
        try:
            st[e] = json.load(open(r['states'], encoding='utf-8'))['states']
        except (OSError, ValueError, KeyError):
            st[e] = []
        ex[e] = ['gold', r.get('blocks')]
        shutil.copyfile(r['text'], os.path.join(pay, 'texts', 'cow_%s.c' % e))
    rep = []
    for e, sz in todo:
        try:
            r = json.load(open(os.path.join(WORK, 'B', e, 'result.json'), encoding='utf-8'))
        except (OSError, ValueError):
            continue
        if r.get('tier') != 'gold':
            rep.append('%s %s %s %s %s %s' % (e, sz, r.get('tier'), r.get('blocks'), r.get('note') or '', r.get('raw') or ''))
    with open(os.path.join(WORK, 'report.txt'), 'w', encoding='utf-8') as fh:
        fh.write('\n'.join(rep) + '\n')
    print('\nnot gold (%d): build/hunt/report.txt' % len(rep), flush=True)
    print('\nhunt: %s' % ', '.join('%s %d' % (k, v) for k, v in sorted(tiers.items(), key=lambda x: str(x[0]))), flush=True)
    json.dump(st, open(os.path.join(pay, 'states.json'), 'w')); json.dump(ex, open(os.path.join(pay, 'expect.json'), 'w'))
    shutil.copyfile(os.path.join(HERE, 'direct.py'), os.path.join(pay, 'direct.py'))
    if st and not a.no_keep:
        print('\n== keeping %d gold through the direct round\n' % len(st), flush=True)
        subprocess.run([PY, '-u', os.path.join(pay, 'direct.py'), ROOT, str(max(1, (os.cpu_count() or 4) - 2))], cwd=ROOT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
