"""CAUTION: it puts a candidate at src/lifted/<name> for the duration of ONE grade and removes it in a finally block. A foreground shell call that TIMES OUT is killed and can leave that file behind - it happened with a 190 KB unit. If a run is cut short, check: git status --porcelain src/lifted, and remove any cow_<entry>.c that is not in HEAD. Run ONE entry per invocation, never a batch.

Grade a scratch-lifted unit through the COMMITTED path, then put the tree back exactly as it was.

For rows that have a store record but NO unit on disk, any passing unit is a strict gain - so the only question
is whether the candidate is real. COW_LIFT_SRC cannot answer it (a pristine scratch tree timed out identically
to a patched one), so this installs the candidate at src/lifted/<name>, grades, and removes it again in the same
process. src/lifted is never left holding a candidate by this script, and nothing is booked.

  python tools/cow/cow_nounit_probe.py 10324742 build/rise_probe_nounit
"""
import json
import os
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

def main():
    e = sys.argv[1].lower()
    src = os.path.join(sys.argv[2] if len(sys.argv) > 2 else 'build/rise_probe_nounit', 'cow_%s.c' % e)
    if not os.path.isfile(src):
        raise SystemExit('no candidate at %s' % src)
    inst = os.path.join('src', 'lifted', 'cow_%s.c' % e)
    was_there = os.path.isfile(inst)
    backup = inst + '.probe_bak'
    if was_there:
        os.replace(inst, backup)
    try:
        import shutil
        shutil.copy2(src, inst)
        env = dict(os.environ)
        for k in ('COW_LIFT_SRC', 'COW_SITES_DIR', 'COWDIFF_UNREACHED', 'COWDIFF_PINS'):
            env.pop(k, None)
        out = os.path.join('build', 'nounit_%s.json' % e)
        if os.path.isfile(out):
            os.remove(out)
        subprocess.run([sys.executable, os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py'),
                        '--entries', e, '--out', out, '--rerun', '--json'],
                       capture_output=True, text=True, env=env)
        if not os.path.isfile(out):
            print('no grade produced')
            return 1
        d = json.load(open(out, encoding='utf-8'))
        r = (d.get('records', d) or {}).get(e, {})
        print('CANDIDATE %s (%d B of C): %s' % (e, os.path.getsize(src),
              {k: r.get(k) for k in ('tier', 'verdict', 'why', 'blocks', 'clean', 'states', 'contract')}))
        print('  (there was no unit installed for this entry)' if not was_there else '  (replaced an installed unit)')
        return 0
    finally:
        if os.path.isfile(inst):
            os.remove(inst)
        if was_there:
            os.replace(backup, inst)
        r = subprocess.run(['git', 'status', '--porcelain'], capture_output=True, text=True).stdout.strip()
        print('tree after restore: %s' % (r if r else 'CLEAN'))


if __name__ == '__main__':
    raise SystemExit(main())
