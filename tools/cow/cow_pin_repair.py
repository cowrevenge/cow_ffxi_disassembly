"""Read the harness's own PINFIX recipes and apply them to a row's seed: the word that held a null pointer
becomes the self-similar object, the way the harness repairs its first faulting fuzz states itself.

Why this and not more sweeping: on 100575a0 the row has 117 hand-authored block states and only 12 come back
clean; 62 fault c0000005 and 42 e000000e. cowdiff.c:3871 prints, for each of them, the repair the harness
would make - `PINFIX <entry> <st> mem=<addr> span=<n> frame=<f> heap=<h>` names the WORD that held the pointer
it faulted through and where the state's regions are. Turning that word into `&heap+0x2000` is precisely
forest.py's object trick, applied to the offsets the block actually chases rather than the ones the unit's text
mentions. tools/cow/aim.py does this in a loop (_sift); this is the same repair read from one supervised run
and applied by hand, which is allowed - it writes only cow/seeds/<entry>.json, and `git checkout --` undoes it.

NEVER applied to a slot a CALL reads: an IAT/vtable word pointed at the object is an indirect call into data
(e000000d last=009b2000 on 10245db0, which cost two corrections), so `reg`/`arg` recipes and any address that
is not writable-repairable are reported and skipped.

**MEASURED the first time I used it: bulk application is harmful, so it is now impossible by accident.**
Applying all 42 recipes to 100575a0 in one go took the row from `blocks 280/429, clean 33` to
`blocks 138/429, clean 8`, and it was reverted with `git checkout`. The reason is the one forest.py states
about its own zero fields: a word that reads 0 and faults is often a COUNT, not a pointer - `for (i=0;i<[edx+0x38];i++)`
vs `mov ecx,[edx+0x36]` - and the harness's own repair is deliberately narrow (only the first REPAIR_MAX
faulting states, kept as random states nobody can book). So `--apply` requires `--slot`: ONE PINFIX span at a
time, re-grade the row, revert anything that does not raise its blocks.

  python tools/cow/cow_pin_repair.py 100575a0                      # report only
  python tools/cow/cow_pin_repair.py 100575a0 --slot 3a --apply    # ONE recipe, then grade
"""
import argparse
import json
import os
import re
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

PIN_RE = re.compile(r'PINSTATE (\w+) (\d+) (afault|clean) bad=(\w+).*code=(\w+)')
FIX_RE = re.compile(r'PINFIX (\w+) (\d+) mem=(\w+) span=(\w+) frame=(\w+) heap=(\w+)')
OBJ = 0x2000                                  # forest.py's object, in REPAIR's 2 MB heap
HEAP_SPAN = 0x200000
FRAME_SPAN = 0x1000


def run_pindiag(entry):
    env = dict(os.environ)
    env['COWDIFF_PINS'] = '1'
    env.pop('COW_VALUES_NOTABLE', None)
    env.pop('COW_LIFT_SRC', None)
    r = subprocess.run([sys.executable, os.path.join('tools', 'cow', 'cow_row_values.py'), entry],
                       capture_output=True, text=True, env=env)
    raw = os.path.join('build', 'raw_%s.txt' % entry)
    if not os.path.isfile(raw):
        raise SystemExit('no raw output at %s (%s)' % (raw, (r.stdout or '')[-300:]))
    return open(raw, encoding='utf-8', errors='replace').read().splitlines()


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('entry')
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--slot', default='',
                    help='the PINFIX span to repair (hex, as printed: span=3a). REQUIRED with --apply: '
                         'repairing every recipe at once measured 280/429 -> 138/429 on 100575a0.')
    a = ap.parse_args()
    if a.apply and not a.slot:
        raise SystemExit('--apply needs --slot <span>: bulk repair measured a 142-site LOSS on 100575a0. '
                         'Repair one recipe, re-grade, keep only what rises.')
    e = a.entry.lower()
    lines = run_pindiag(e)

    outcome = {}
    for l in lines:
        m = PIN_RE.search(l)
        if m and m.group(1) == e:
            outcome[int(m.group(2))] = (m.group(3), m.group(5))
    fixes = {}
    for l in lines:
        m = FIX_RE.search(l)
        if m and m.group(1) == e:
            st = int(m.group(2))
            fixes.setdefault(st, []).append((int(m.group(3), 16), int(m.group(5), 16), int(m.group(6), 16),
                                             int(m.group(4), 16)))
    print('states reported=%d clean=%d faulting=%d   with a mem recipe=%d'
          % (len(outcome), sum(1 for v in outcome.values() if v[0] == 'clean'),
             sum(1 for v in outcome.values() if v[0] == 'afault'), len(fixes)))

    seed_path = os.path.join('cow', 'seeds', '%s.json' % e)
    d = json.load(open(seed_path, encoding='utf-8'))
    states = d['states'] if isinstance(d, dict) and 'states' in d else d
    changed = 0
    for st, recs in sorted(fixes.items()):
        if st >= len(states):
            print('  state %d is not a pinned state - skipping' % st)
            continue
        s = states[st]
        mem = s.setdefault('mem', [])
        have = {(str(m.get('where')), str(m.get('off')).lower()) for m in mem}
        for addr, fbase, hbase, span in recs:
            if a.slot and span != int(a.slot, 16):
                continue            # one recipe at a time - see the measured bulk loss in the header
            if hbase and hbase <= addr < hbase + HEAP_SPAN:
                where, off = 'heap', addr - hbase
            elif fbase and fbase <= addr < fbase + FRAME_SPAN:
                where, off = 'frame', addr - fbase
            else:
                print('  state %d: %08x is outside heap/frame - not repaired (would be a guess)' % (st, addr))
                continue
            key = (where, '0x%x' % off)
            if key in have:
                continue
            mem.append({'where': where, 'off': '0x%x' % off, 'bytes': '&heap+0x%x' % OBJ})
            have.add(key)
            changed += 1
    print('pins added: %d%s' % (changed, '' if a.apply else '  (report only - pass --apply)'))
    if a.apply and changed:
        with open(seed_path, 'w', encoding='utf-8') as f:
            json.dump(d, f, indent=1, ensure_ascii=False)
        print('wrote %s - grade it, and `git checkout -- %s` if the row does not improve'
              % (seed_path, seed_path))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
