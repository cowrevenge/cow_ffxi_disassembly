"""Regression gate for the rise ebp anchor: gold units that HAVE cow_entry_fix cases must still be gold when
their block-start states get an anchored ebp.

Why this gate and not the A/B alone: the A/B proves the patch only ADDS `g->ebp =` lines, but an added line can
still change what a block-start state does (that is exactly how it earned 1026be74 its 4 sites). The risk is not
that a gold row disappears from the store - records do not re-judge themselves - it is that the anchor makes a
currently-gold unit fail if it is ever re-judged. So the units that can feel the change are re-lifted with it
and re-graded, and the whole thing is reverted in the same process.

  python build/reg_ebp.py pick           # choose the control rows (gold + has entry_fix), print them
  python build/reg_ebp.py lift <e,e,e>   # patch rise, lift them into build/rise_probe_reg, restore rise
  python build/reg_ebp.py grade <e,e,e>  # install the anchored units, grade them together, restore everything
"""
import json
import os
import re
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C                                        # noqa: E402
import judge2                                               # noqa: E402

REG = os.path.join('build', 'rise_probe_reg')
PATCH = os.path.join('tools', 'cow', 'cow_rise_ebp_patch.py')
if not os.path.isfile(PATCH):                                # still in build/ on this box
    PATCH = os.path.join('build', 'patch_rise_ebp.py')


def pick(limit=6):
    proof, jid = C.load_proof(), judge2.judge_id(REPO)
    sizes = {}
    for f in C.load_functions():
        e = f['entry'] if isinstance(f['entry'], str) else '%08x' % f['entry']
        sizes[e.lower().replace('0x', '')[-8:]] = f['size'] or 0
    out = []
    for name in sorted(os.listdir('src/lifted')):
        if not (name.startswith('cow_') and name.endswith('.c')):
            continue
        e = name[4:12]
        txt = open(os.path.join('src/lifted', name), encoding='utf-8', errors='replace').read()
        i = txt.find('int cow_entry_fix_')
        if i < 0:
            continue
        ncases = len(re.findall(r'case 0x[0-9a-f]{8}u:', txt[i:]))
        if ncases < 3:
            continue
        if C.state_of(e, proof, jid) != 'gold':
            continue
        out.append((sizes.get(e, 10 ** 9), e, ncases))
    out.sort()
    print('gold control rows (smallest first, so the gate is cheap):')
    for sz, e, n in out[:limit]:
        print('   %s  %6d B  %d entry_fix cases' % (e, sz, n))
    print(','.join(e for _s, e, _n in out[:limit]))
    return 0


def lift(entries):
    os.makedirs(REG, exist_ok=True)
    for f in os.listdir(REG):
        os.remove(os.path.join(REG, f))
    subprocess.run([sys.executable, PATCH, 'apply'], capture_output=True, text=True)
    try:
        r = subprocess.run([sys.executable, os.path.join('tools', 'cow', 'rise', 'rise.py'),
                            '--entries', entries, '--out', REG], capture_output=True, text=True)
        print((r.stdout or '').strip().split('\n')[-1])
        if r.returncode != 0:
            print((r.stderr or '')[-500:])
    finally:
        subprocess.run([sys.executable, PATCH, 'restore'], capture_output=True, text=True)
    for f in sorted(os.listdir(REG)):
        print('   %-22s %d B' % (f, os.path.getsize(os.path.join(REG, f))))
    print('rise.py: %s' % (subprocess.run(['git', 'status', '--porcelain', 'tools/cow/rise/rise.py'],
                                          capture_output=True, text=True).stdout.strip() or 'pristine'))
    return 0


def grade(entries):
    env = dict(os.environ)
    for k in ('COW_LIFT_SRC', 'COW_SITES_DIR', 'COWDIFF_UNREACHED', 'COWDIFF_PINS'):
        env.pop(k, None)
    es = [e.lower() for e in entries.split(',')]
    saved = {}
    try:
        for e in es:
            src = os.path.join(REG, 'cow_%s.c' % e)
            if not os.path.isfile(src):
                print('MISSING anchored candidate %s' % src)
                return 1
            inst = os.path.join('src', 'lifted', 'cow_%s.c' % e)
            saved[e] = open(inst, encoding='utf-8').read()
            with open(inst, 'w', encoding='utf-8') as f:
                f.write(open(src, encoding='utf-8').read())
        out = os.path.join('build', 'scratch_reg.json')
        if os.path.isfile(out):
            os.remove(out)
        subprocess.run([sys.executable, os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py'),
                        '--entries', ','.join(es), '--out', out, '--rerun', '--json'],
                       capture_output=True, text=True, env=env)
        d = json.load(open(out, encoding='utf-8'))
        recs = d.get('records', d) or {}
        proof, jid = C.load_proof(), judge2.judge_id(REPO)
        bad = 0
        for e in es:
            was, now = C.state_of(e, proof, jid), (recs.get(e) or {}).get('tier')
            flag = 'ok' if now == 'gold' else 'REGRESSED'
            if now != 'gold':
                bad += 1
            print('   %-9s store=%-6s anchored=%-8s %s  %s' % (
                e, was, now, flag, {k: (recs.get(e) or {}).get(k) for k in ('blocks', 'clean', 'why')}))
        print('\nGATE: %d of %d control rows lost gold' % (bad, len(es)))
        return 0 if bad == 0 else 2
    finally:
        for e, txt in saved.items():
            with open(os.path.join('src', 'lifted', 'cow_%s.c' % e), 'w', encoding='utf-8') as f:
                f.write(txt)
        subprocess.run(['git', 'checkout', '--', 'src/lifted'], cwd=REPO)
        print('tree: %s' % (subprocess.run(['git', 'status', '--porcelain'], capture_output=True,
                                           text=True).stdout.strip() or 'CLEAN'))


if __name__ == '__main__':
    mode = sys.argv[1]
    sys.exit(pick() if mode == 'pick' else (lift(sys.argv[2]) if mode == 'lift' else grade(sys.argv[2])))
