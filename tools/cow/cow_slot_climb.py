"""One PINFIX recipe at a time, graded, auto-reverted if the row did not rise. Read the header of tools/cow/cow_pin_repair.py first: bulk repair measured 280/429 -> 138/429 on 100575a0, and one-at-a-time measured no gain either (span=3a lost 9 sites because repaired states run SLOWER - states 199 -> 155). The grade is the only trustworthy number here; COWDIFF_PINS output is not run-to-run stable.

Climb a row's seed one PINFIX recipe at a time, keeping only what raises it.

Why one at a time: applying all 42 mem recipes to 100575a0 at once took it 280/429 -> 138/429 (clean 33 -> 8),
because a word that reads 0 and faults is often a COUNT, not a pointer. The harness itself repairs only a few
faulting states and never books them. So each span is applied, the row is re-graded through the committed path,
and anything that does not raise it is `git checkout`-ed back in the same call - the tree is never left holding
a worse seed.

  python tools/cow/cow_slot_climb.py 100575a0 3a
  python tools/cow/cow_slot_climb.py 100575a0 --top        # span histogram, no writes, no grading
"""
import collections
import json
import os
import re
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

FIX_RE = re.compile(r'PINFIX (\w+) (\d+) mem=(\w+) span=(\w+) frame=(\w+) heap=(\w+)')
PIN_RE = re.compile(r'PINSTATE (\w+) (\d+) (afault|clean)')


def sh(args, **kw):
    env = dict(os.environ)
    for k in ('COW_LIFT_SRC', 'COW_SITES_DIR', 'COWDIFF_UNREACHED', 'COWDIFF_PINS'):
        env.pop(k, None)
    return subprocess.run(args, capture_output=True, text=True, env=env, **kw)


def pin_diag(entry):
    sh([sys.executable, os.path.join('tools', 'cow', 'cow_pin_repair.py'), entry])   # regenerates raw_<e>.txt
    raw = os.path.join('build', 'raw_%s.txt' % entry)
    lines = open(raw, encoding='utf-8', errors='replace').read().splitlines() if os.path.isfile(raw) else []
    spans = collections.Counter()
    for l in lines:
        m = FIX_RE.search(l)
        if m and m.group(1) == entry:
            spans[m.group(4)] += 1
    clean = sum(1 for l in lines if PIN_RE.search(l) and PIN_RE.search(l).group(3) == 'clean')
    return spans, clean


def grade(entry, tag):
    out = os.path.join('build', 'slot_%s_%s.json' % (entry, tag))
    if os.path.isfile(out):
        os.remove(out)
    sh([sys.executable, os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py'),
        '--entries', entry, '--out', out, '--rerun', '--json'])
    if not os.path.isfile(out):
        return None
    d = json.load(open(out, encoding='utf-8'))
    recs = d.get('records', d) or {}
    return recs.get(entry, {})


def reached(r):
    b = str((r or {}).get('blocks') or '0/0').split('/')
    try:
        return int(b[0])
    except ValueError:
        return -1


def main():
    entry = sys.argv[1].lower()
    if len(sys.argv) > 2 and sys.argv[2] == '--top':
        spans, clean = pin_diag(entry)
        print('%s: clean pinned states=%d; mem recipes by span:' % (entry, clean))
        for s, n in spans.most_common(12):
            print('   span=%-5s x%d' % (s, n))
        return 0
    slot = sys.argv[2]
    base = grade(entry, 'base')
    print('BASE    %s  %s' % (entry, {k: base.get(k) for k in ('tier', 'verdict', 'why', 'blocks', 'clean', 'states')}))
    r = sh([sys.executable, os.path.join('tools', 'cow', 'cow_pin_repair.py'), entry,
            '--slot', slot, '--apply'])
    m = re.search(r'pins added: (\d+)', r.stdout or '')
    added = int(m.group(1)) if m else -1
    print('--slot %s -> pins added: %d' % (slot, added))
    if added <= 0:
        print('nothing to test (%s)' % ((r.stdout or '').strip().split('\n')[-1:]))
        subprocess.run(['git', 'checkout', '--', os.path.join('cow', 'seeds', entry + '.json')], cwd=REPO)
        return 0
    now = grade(entry, 'slot' + slot)
    print('WITH %s  %s' % (slot, {k: (now or {}).get(k) for k in ('tier', 'verdict', 'why', 'blocks', 'clean', 'states')}))
    better = reached(now) > reached(base) and (now or {}).get('clean', 0) >= (base or {}).get('clean', 0)
    if better:
        print('KEEP span=%s (+%d sites)' % (slot, reached(now) - reached(base)))
        return 0
    subprocess.run(['git', 'checkout', '--', os.path.join('cow', 'seeds', entry + '.json')], cwd=REPO)
    print('REVERT span=%s (%+d sites) - reverted, tree restored' % (slot, reached(now) - reached(base)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
