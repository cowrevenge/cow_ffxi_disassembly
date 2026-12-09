"""The gate for that patch: lift the same entries with a PRISTINE rise and a PATCHED rise and refuse to call anything a win until the only difference is added g->ebp lines. Do NOT compare against src/lifted instead - installed units were lifted by an older rise, and drift will masquerade as your edit (it did: a gold control came back 4 cases -> 5, which inserting lines cannot cause).

A/B the ebp-anchor patch: lift the same entries with a PRISTINE rise and with the PATCHED rise, and refuse
to call anything a win until the only difference between the two trees is g->ebp lines.

Why not "re-lift a gold unit and compare to src/lifted": installed units were lifted by whatever rise was
current when they shipped, so drift shows up as my edit. (It did exactly that: 10001070 came back 4 cases -> 5,
which no insertion of `g->ebp =` lines can cause.) src/lifted is never written by this script.

  python tools/cow/cow_rise_ebp_ab.py 100575a0,1032104e,1031b269
"""
import difflib
import os
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

RISE = os.path.join('tools', 'cow', 'rise', 'rise.py')
BASE = os.path.join('build', 'rise_probe_base')
EBP = os.path.join('build', 'rise_probe_ebp')
entries = (sys.argv[1] if len(sys.argv) > 1 else '100575a0').lower()


def lift(out):
    os.makedirs(out, exist_ok=True)
    for f in os.listdir(out):
        os.remove(os.path.join(out, f))
    r = subprocess.run([sys.executable, RISE, '--entries', entries, '--out', out],
                       capture_output=True, text=True)
    if r.returncode != 0:
        print('rise FAILED for %s: %s' % (out, (r.stderr or '')[-600:]))
        sys.exit(1)
    return sorted(os.listdir(out))


def restore():
    subprocess.run(['git', 'checkout', '--', RISE], cwd=REPO)


def main():
    print('=== pristine rise -> %s' % BASE)
    restore()
    a = lift(BASE)
    print('=== patched rise -> %s' % EBP)
    p = subprocess.run([sys.executable, os.path.join('tools', 'cow', 'cow_rise_ebp_patch.py'), 'apply'],
                       capture_output=True, text=True)
    print((p.stdout or '').strip().split('\n')[0])
    b = lift(EBP)
    restore()
    print('rise.py restored: %s' % ('clean' if not subprocess.run(
        ['git', 'status', '--porcelain', RISE], capture_output=True, text=True).stdout.strip() else 'DIRTY'))

    if a != b:
        print('FILE SETS DIFFER: %s vs %s' % (a, b))
        return 1
    allowed_bad = 0
    for name in a:
        la = open(os.path.join(BASE, name), encoding='utf-8', errors='replace').read().splitlines()
        lb = open(os.path.join(EBP, name), encoding='utf-8', errors='replace').read().splitlines()
        added = [d[1:] for d in difflib.unified_diff(la, lb, n=0) if d.startswith('+') and not d.startswith('+++')]
        removed = [d[1:] for d in difflib.unified_diff(la, lb, n=0) if d.startswith('-') and not d.startswith('---')]
        bad_rm = [x for x in removed if x.strip()]
        bad_ad = [x.strip() for x in added if not x.strip().startswith('g->ebp =')]
        n_ebp = len([x for x in added if x.strip().startswith('g->ebp =')])
        print('%-22s +%d g->ebp   other-added=%d removed=%d' % (name, n_ebp, len(bad_ad), len(bad_rm)))
        for x in (bad_ad + bad_rm)[:4]:
            print('     UNEXPECTED: %s' % x.strip()[:110])
        allowed_bad += len(bad_ad) + len(bad_rm)
    print('\nGATE: unexpected changed lines across the tree = %d  %s' % (
        allowed_bad, 'PASS - the patch only ever adds g->ebp anchors' if allowed_bad == 0 else 'FAIL'))
    if allowed_bad == 0:
        print('now grade the scratch tree:')
        print('  $env:COW_LIFT_SRC="%s"; python tools/cow/ghidra/lift_proof.py --entries %s --out build/scratch_ebp.json'
              % (EBP, entries))
    return 0 if allowed_bad == 0 else 2


if __name__ == '__main__':
    raise SystemExit(main())
