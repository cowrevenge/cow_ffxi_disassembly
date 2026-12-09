"""Confirm or deny GOLD for 1026be74, the honest way: normal grading (no COWDIFF_UNREACHED, no COW_SITES_DIR),
the recipe being the ebp-anchored unit + the three pins and NO added import stubs.

Why no stubs: judge2.pin_stub_list routes only this entry's 21 guest callees to cow_stub_call, not the import
slots - a state stub on an unrouted slot answers side B and not side A, so the sides disagree about whether the
callee ran, the state is not clean, and its coverage is discarded. That is what was hiding 1026ca93/94.

Nothing is installed permanently and nothing is booked: the unit and the seed are restored in the same process.
Run it several times - gold must be reproducible, and this heavy row is known to vary (clean 197..205, states
1048..1114).

  python build/recv_confirm.py
"""
import json
import os
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

ENTRY = '1026be74'
UNIT = os.path.join('src', 'lifted', 'cow_%s.c' % ENTRY)
SEED = os.path.join('cow', 'seeds', '%s.json' % ENTRY)
CAND = os.path.join('build', 'rise_probe_ebp2', 'cow_%s.c' % ENTRY)
BLOCKS = ('0x1026c872', '0x1026ca7c')
PINS = [{'where': 'frame', 'off': '0xfc0', 'bytes': '&heap+0x2000'},
        {'where': 'heap', 'off': '0x2010', 'bytes': '&heap+0x2000'},
        {'where': 'deep', 'off': '0x7eae8', 'bytes': '&heap+0x2000'}]
DUP = {'where': 'frame', 'off': '0xfc0', 'bytes': '&heap+0x2000'}


def grade(i):
    env = dict(os.environ)
    for k in ('COW_LIFT_SRC', 'COW_SITES_DIR', 'COWDIFF_UNREACHED', 'COWDIFF_PINS'):
        env.pop(k, None)
    out = os.path.join('build', 'scratch_confirm_%d.json' % i)
    if os.path.isfile(out):
        os.remove(out)
    subprocess.run([sys.executable, os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py'),
                    '--entries', ENTRY, '--out', out, '--rerun', '--json'],
                   capture_output=True, text=True, env=env)
    if not os.path.isfile(out):
        return {}
    d = json.load(open(out, encoding='utf-8'))
    return (d.get('records', d) or {}).get(ENTRY, {})


def main():
    n = int(sys.argv[1]) if len(sys.argv) > 1 else 3
    patched = open(CAND, encoding='utf-8').read()
    inst_unit = open(UNIT, encoding='utf-8').read()
    inst_seed = open(SEED, encoding='utf-8').read()
    results = []
    try:
        open(UNIT, 'w', encoding='utf-8').write(patched)
        d = json.loads(inst_seed)
        for st in d['states']:
            if str(st.get('entry') or '').lower() in BLOCKS:
                mem = [m for m in (st.get('mem') or [])
                       if not (str(m.get('where')), str(m.get('off')).lower()) in
                       {(p['where'], p['off']) for p in PINS}]
                st['mem'] = mem + [dict(p) for p in PINS]
                # the recv block ALSO needs its own copy of the frame word the send block needed
                if str(st.get('entry') or '').lower() == '0x1026c872' and \
                        DUP not in [dict(x) for x in st['mem']]:
                    st['mem'].append(dict(DUP))
        with open(SEED, 'w', encoding='utf-8') as f:
            f.write(json.dumps(d, indent=1, ensure_ascii=False))
        for i in range(n):
            r = grade(i)
            results.append(r)
            print('run %d: %s' % (i + 1, {k: r.get(k) for k in ('tier', 'verdict', 'why', 'blocks', 'clean',
                                                                 'states', 'contract', 'grade')}))
    finally:
        open(UNIT, 'w', encoding='utf-8').write(inst_unit)
        open(SEED, 'w', encoding='utf-8').write(inst_seed)
        subprocess.run(['git', 'checkout', '--', UNIT, SEED], cwd=REPO)
        print('tree: %s' % (subprocess.run(['git', 'status', '--porcelain'], capture_output=True,
                                           text=True).stdout.strip() or 'CLEAN'))
    golds = [r for r in results if r.get('tier') == 'gold']
    print('\n%s of %d runs returned GOLD' % (len(golds), n))
    if len(golds) == n:
        print('reproducible - to ship it: commit tools/cow/rise/rise.py (the anchor, which moves the lifter '
              'stamp and makes the next supervised relift carry it), then install the re-lifted unit and the '
              'seed pins, then book with lift_proof --out cow/lift_proof_all.json --rerun, and re-run this.')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
