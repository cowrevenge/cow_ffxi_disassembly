"""Run ONE row's exe with the judge's own invocation but --quiet removed, so cowdiff's per-state detail lines
print - including the four-value callee-saved dump. This is the tool that found the only verified mechanism of
the 2026-12-05 session, and it exists because the harness structurally hides these values in table mode.

WHY THIS EXISTS (read this before theorising about a register or memory mismatch):

    tools/cow/cowdiff.c:4727 -  run = run_entry(seed, states, nargs, 1)

Table mode passes `quiet=1` HARDCODED, so the per-state mismatch print (cowdiff.c:4167) and the callee-saved
dump (cowdiff.c:4172) can NEVER appear through lift_proof's table mode. Every probe that goes through
lift_proof therefore sees only the summary line, and I spent turns reasoning about which of ebx/esi/edi/ebp
differed and with what values when the harness already computes them. Ask the harness, don't guess.

The single-entry path (no --table, --entry 0xHEX) honours --quiet, and the row exe has cow_target_entry
compiled in by lift_proof's link, so dropping --table/--rows is enough.

WHAT IT IS FOR - the print that cracked 102e84df:

    reg=ebx 00cc37ac/00cc3adc      <- A popped a word the callee displaced; B read the fixed slot
    @009c655c A=00ffc000 B=007fc000 x5   <- (why=memory) the address and both values

Note that `why=memory` populates the address (x_addr/x_a/x_b at cowdiff.c:3839) while a register why is tested
EARLIER in the same chain (cowdiff.c:3827-3834) and therefore THROWS THE MEMORY DIFF AWAY. If a row is blamed on
a register, you get the register values and no memory address; you cannot have both in one run. Read the
register values first, fix what is fixable, and only then look at memory.

BUT TABLE MODE IS NOT BLIND - `COWDIFF_TRACE_STATE=<st>` works there (cowdiff.c:3902) and it does NOT poison
the comparison. Measured on 102bb630 with the row's own exe (states 2000, seed 12345, judge 2):

    COWDIFF TRACESTATE 117 A clean esp=00cc37d4 eax=00000008 last=00cc3754 / B clean esp=00cc37d4 eax=00000008 last=00cc3750
    COWDIFF TRACESTATE 117 x87 in top=1, A top=1 st0=-177077.1357421875 / B top=1 st0=-177077.1357421875
    COWDIFF FAIL 102bb630 1 mismatch(es), first at state 117 (memory) @00ab0278 ffc00000/fffffffd x1 other store=value A:15/ffc00000 B:15/fffffffd
    COWDIFF TABLE FAIL rows=1 failed=1 ...

so you get both sides' esp/eax, the x87 top and st0 on both sides, and side A's site trace, while the row still
reports FAIL. Two claims in this file's earlier history were wrong and cost the memory class (8 rows / 6,316 B)
a false "not diagnosable with the current instrumentation": (1) that tracing makes a failing row print PASS -
it does not, that PASS was a STALE EXE (see below); (2) that the trace never prints - it prints only for the
state whose index you name, so it must match the `first at state N` in the row's own FAIL line.

CAVEAT THAT BIT ME TWICE: always rebuild the exe for the entry first (`lift_proof --entries <e> --out
build/scratch.json`) and check that the run says `rows=1`. A leftover `build/lift/lift_c000.exe` from a previous
batch prints `TABLE PASS rows=2` for a row that is not in it at all - which is exactly how a genuinely failing
row once looked like a pass, and how a working instrument got written off as broken.

Read-only: it runs an exe and writes only build/raw_<entry>.txt. It does not relink, does not touch cow/seeds,
and never invokes lift_proof --out, so it cannot book anything and cannot change a verdict.

  python tools/cow/cow_row_values.py 102e84df
  python tools/cow/cow_row_values.py 102e84df build/lift_e250/lift_e250c000.exe

The exe must have been linked for this row (any lift_proof/repro_row/probe_judge run for the entry leaves one
under build/lift_<tag>/). Pass it explicitly when you know which tag you used.
"""
import os
import re
import subprocess
import sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow', 'ghidra'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import lift_proof as L                                     # noqa: E402
import judge2                                              # noqa: E402


def find_exe(entry):
    """The row exe, by looking for one that was linked for this entry. Newest first."""
    cands = []
    for root, _dirs, files in os.walk('build'):
        for f in files:
            if f.endswith('.exe') and f.startswith('lift_'):
                p = os.path.join(root, f)
                cands.append((os.path.getmtime(p), p))
    cands.sort(reverse=True)
    return cands[0][1] if cands else None


def main():
    if len(sys.argv) < 2:
        print(__doc__)
        return 2
    entry = sys.argv[1].lower().replace('0x', '')[-8:]
    exe = sys.argv[2] if len(sys.argv) > 2 else find_exe(entry)
    if not exe or not os.path.exists(exe):
        print('no row exe found under build/lift_*. Link one first, e.g.:\n'
              '  python build/repro_row.py %s --src src/lifted' % entry)
        return 2
    notable = os.environ.get('COW_VALUES_NOTABLE') == '1'
    dll, game = L.retail_paths()
    # judge2.row_args()/lift_proof's own invocation: same stream, or the blamed state will not exist
    if notable:
        cmd = [exe, dll, game, '--entry', '0x' + entry, '--states', '2000', '--seed', '12345', '--args', '8']
    else:
        cmd = [exe, dll, game, '--table', '--rows', entry, '--states', '2000', '--seed', '12345', '--args', '8']
    cmd += [f for f in judge2.judge_flags() if f != '--quiet']
    print('CMD', ' '.join(cmd), flush=True)
    try:
        r = subprocess.run(cmd, cwd=REPO, capture_output=True, text=True, encoding='utf-8',
                           errors='replace', timeout=900)
        out = (r.stdout or '') + '\n' + (r.stderr or '')
    except subprocess.TimeoutExpired as e:
        out = ((e.stdout or b'').decode('utf-8', 'replace') if isinstance(e.stdout, bytes) else (e.stdout or '')) or ''
        out += '\nTIMEOUT'
    dst = 'build/raw_%s.txt' % entry
    open(dst, 'w', encoding='utf-8').write(out)
    pats = (r'%s state \d+:|callee-saved:|COWDIFF (FAIL|PINSTATE|TRACESTATE|CALLS)' % re.escape(entry))
    keep = [ln for ln in out.splitlines() if re.search(pats, ln)]
    for ln in keep[:40]:
        print(ln.strip()[:240])
    print('lines kept %d of %d; full: %s' % (len(keep), len(out.splitlines()), dst))
    if not keep:
        print('HINT: no detail lines. If this was a --table run, table mode forces quiet=1 (cowdiff.c:4727): '
              'set COW_VALUES_NOTABLE=1 to use the single-entry path.')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
