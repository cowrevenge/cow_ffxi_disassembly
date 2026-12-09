"""dbg.py <seeds dir> <entry>: one debug run of the judge's harness on the states in <seeds dir>, every state's end
(PINSTATE), the repair it asks for (PINFIX) and the original's traced path written to HUNT_WORK/dbg_<K>.out.
The harness is the judge's own cowdiff.c with a longer trace and the registers in PINSTATE, as a copy under
build/hunt: no judge file is touched, and nothing this prints is a verdict.
env: K (a name for its build dir), HUNT_BIG (the long trace, for cover.py), ST, TS, COW_LIFT_SRC (the tree)."""
import os, sys
ROOT = os.environ['HUNT_ROOT']; WORK = os.environ['HUNT_WORK']
K = os.environ.get('K') or 'man'
BIG = bool(os.environ.get('HUNT_BIG'))
O = os.path.join(WORK, 'dbg_' + K)
sdir, e = sys.argv[1], sys.argv[2]
with open(O + '.lst', 'w') as fh:
    fh.write(e + '\n')
if os.path.isfile(O + '.out'):
    os.remove(O + '.out')
os.environ.update(COW_LIFT_BUILD=os.path.join('build', 'hunt', 'jdbg_' + K), COW_LIFT_TAG='hdbg' + K,
                  COWDIFF_PINS='1', COWDIFF_TRACE='1', COWDIFF_TRACE_STATE=os.environ.get('TS', '0'),
                  COW_SEEDS_AUTO=sdir)
os.chdir(ROOT)


def patched():
    """the judge's harness, as a copy that traces further and prints the registers a state ended with"""
    src = open(os.path.join(ROOT, 'tools', 'cow', 'cowdiff.c'), encoding='utf-8').read()
    for a, b in (('#define TRACE_N 64\n', '#define TRACE_N %d\n' % (262144 if BIG else 4096)),
                 ('    uint32_t eax, edx, ebx, esi, edi, ebp, esp, top;\n', '    uint32_t eax, edx, ebx, esi, edi, ebp, esp, top, ecx;\n'),
                 ('    o->edx = g->edx;\n', '    o->edx = g->edx;\n    o->ecx = g->ecx;\n'),
                 ('bad=%08x%s eax=%08x code=%08x last=%08x\\n",', 'bad=%08x%s eax=%08x code=%08x last=%08x regs=%08x,%08x,%08x,%08x,%08x,%08x,%08x\\n",'),
                 ('g_bad_set ? "" : "?", oa.eax, (unsigned)oa.faulted, g_crash_acc[0]);',
                  'g_bad_set ? "" : "?", oa.eax, (unsigned)oa.faulted, g_crash_acc[0],\n'
                  '                       oa.eax, oa.ecx, oa.edx, oa.ebx, oa.esi, oa.edi, oa.ebp);')):
        if src.count(a) != 1:
            raise SystemExit('dbg.py: cowdiff.c is not the one this was written for (%r)' % a[:40])
        src = src.replace(a, b)
    d = os.path.join(ROOT, 'build', 'hunt', 'dbgsrc_big' if BIG else 'dbgsrc')
    os.makedirs(d, exist_ok=True)
    p = os.path.join(d, 'cowdiff.c')
    if not os.path.isfile(p) or open(p, encoding='utf-8').read() != src:
        with open(p, 'w', encoding='utf-8', newline='\n') as fh:
            fh.write(src)
    return p


if os.environ.get('COWPAR_PROVER'):            # a non-Windows prover: it takes its harness by name
    sys.path.insert(0, os.path.dirname(os.environ['COWPAR_PROVER']))
    os.environ['JL_COWDIFF'] = os.path.join(os.path.dirname(os.environ['COWPAR_PROVER']),
                                            'cowdiff_posix_big.c' if BIG else 'cowdiff_posix_t.c')
    import prover
    LP = prover.LP
else:
    sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
    sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow', 'ghidra'))
    import lift_proof as LP
    _copy, _cl = patched(), LP._cl

    def cl(env, srcs, objdir, includes):
        srcs = [_copy if s.replace('/', '\\').lower().endswith('tools\\cow\\cowdiff.c') else s for s in srcs]
        return _cl(env, srcs, objdir, list(includes) + [os.path.join(ROOT, 'tools', 'cow')])
    LP._cl = cl
_rc = LP.run_chunk


def rc(*a, **k):
    out, err = _rc(*a, **k)
    with open(O + '.out', 'a', encoding='utf-8', errors='replace') as fh:
        fh.write(str(out) + '\n' + str(err) + '\n')
    return out, err


LP.run_chunk = rc
sys.argv = ['p', '--list', O + '.lst', '--out', os.path.join(ROOT, 'build', 'hunt', 'jdbg_' + K, 'out.json'),
            '--rerun', '--chunk', '8', '--states', os.environ.get('ST', '1')]
LP.main()
