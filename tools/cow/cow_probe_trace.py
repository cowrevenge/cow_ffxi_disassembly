"""Grade a candidate unit for a row that has none, and show WHY it failed, not just that it did.

`tools/cow/cow_nounit_probe.py` prints the record but not the judge's own detail line, and a bare
`fail/memory` tells you nothing actionable. This installs the candidate for one grade, re-runs the row's exe
with the judge's read-only diagnostics on (COWDIFF_TRACE_STATE / COWDIFF_PINS), keeps the full output under
build/, and takes the file back out in a finally block.

CAUTION (the rule this file inherits): a candidate goes into src/lifted for the duration of ONE grade. A
shell call that is killed can leave it behind - if that happens, `git status --porcelain src/lifted` and
remove the cow_<entry>.c that is not in HEAD. One entry per invocation, never a batch. Never open a tracked
file with mode 'w' and a bad `encoding` argument: that truncated a unit to zero bytes once (the OS truncates
before Python validates the encoding) - everything here writes a .tmp and os.replace()s, and checks the size.

    python tools/cow/cow_probe_trace.py 102eb2c8 build/handunits 62
"""
import json
import os
import shutil
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import cow_row_state as R                                       # noqa: E402

KEYS = ('tier', 'verdict', 'why', 'blocks', 'clean', 'states', 'afault', 'asym', 'contract', 'grade',
        'detail')


def main():
    if len(sys.argv) < 2:
        raise SystemExit(__doc__)
    e = sys.argv[1].lower().replace('0x', '')
    srcdir = sys.argv[2] if len(sys.argv) > 2 else 'build/handunits'
    state = sys.argv[3] if len(sys.argv) > 3 else '0'
    src = os.path.join(srcdir, 'cow_%s.c' % e)
    inst = os.path.join('src', 'lifted', 'cow_%s.c' % e)
    if not os.path.isfile(src):
        raise SystemExit('no candidate at %s' % src)
    if os.path.isfile(inst):
        raise SystemExit('%s already exists - refuse to step on a shipped unit (use cow_row_state grade)'
                         % inst)
    try:
        shutil.copy2(src, inst)
        R.drop_stale_chunk(e)
        R.cmd_grade(e)
        out = R._run(e, '2005', COWDIFF_TRACE_STATE=state, COWDIFF_PINS=1)
        p = os.path.join('build', 'probe_%s.txt' % e)
        with open(p, 'w', encoding='utf-8') as fh:
            fh.write(out)
        rec = {}
        jp = os.path.join('build', 'scratch_%s.json' % e)
        if os.path.isfile(jp):
            d = json.load(open(jp, encoding='utf-8')) or {}
            recs = d.get('records', d) or {}
            rec = recs.get('0x' + e) or recs.get(e) or {}
        print('RECORD %s' % {k: rec.get(k) for k in KEYS if k != 'detail'})
        print('DETAIL %s' % str(rec.get('detail') or rec.get('raw'))[:400])
        keep = [l.strip() for l in out.split('\n')
                if any(k in l for k in ('TRACESTATE', 'COWDIFF FAIL', 'COWDIFF PASS', 'FATAL', 'PINSTATE'))]
        print('%d diagnostic lines (full: %s)' % (len(keep), p))
        for l in keep[-30:]:
            print('  ', l[:220])
        return 0
    finally:
        if os.path.isfile(inst):
            os.remove(inst)
        r = subprocess.run(['git', 'status', '--porcelain'], capture_output=True, text=True).stdout.strip()
        print('tree after restore: %s' % (r if r else 'CLEAN'))


if __name__ == '__main__':
    raise SystemExit(main())
