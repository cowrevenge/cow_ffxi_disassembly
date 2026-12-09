"""Rank the rows that need a unit WRITTEN, by how tractable they are for a human modelling by hand.

Why this exists: `tools/cow/cow_missing_units.py` proved that none of the 62 no-unit rows has a unit in git
history, in cow/wip, or anywhere recoverable - the rows that carry a hang/timeout/fail/error record were
graded from scratch units the model lane deleted. They need a unit written, and the two facts that decide
whether a hand-written unit can win are (a) how much of the function is x87, because 80-bit intermediates
against a C `float` diverge (the x87 fidelity wall), and (b) how many calls it makes, because every call is
another convention and another thing the stubs have to pair with.

Reads only. Prints the ranked queue and writes build/model_queue.json.

    python tools/cow/cow_model_queue.py [--all]
"""
import collections
import json
import os
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C                                       # noqa: E402
import judge2                                              # noqa: E402

FPU = ('fld', 'fst', 'fstp', 'fild', 'fistp', 'fadd', 'fsub', 'fmul', 'fdiv', 'fcom', 'fcomp', 'fxch',
       'fnstsw', 'fnstcw', 'fldcw', 'fchs', 'fabs', 'fld1', 'fldz', 'ffree', 'fst1', 'fincstp', 'fdecstp',
       'finit', 'fucom', 'fucomp', 'fsqrt', 'frndint', 'fprem', 'fldl2t', 'fptan', 'fyl2x')

# MMX/SSE are a DIFFERENT wall from x87 (they go through runtime/simd.h, and the CPU the game is told it runs
# on has every SIMD bit cleared, so a row that uses them is modelling vector state the model lane does not
# chase). cow_model_queue.py used to count only the `f*` mnemonics, which sent me at 102fb770 - 55 scalar-
# looking instructions that turned out to be `movaps/mulps` vector code.
VEC_PREFIX = ('movap', 'movup', 'movss', 'movsd', 'movdq', 'movnt', 'addp', 'addss', 'addsd', 'subp',
              'subss', 'subsd', 'mulp', 'mulss', 'mulsd', 'divp', 'divss', 'divsd', 'andp', 'orp', 'xor',
              'shufp', 'maxp', 'minp', 'comiss', 'ucomiss', 'cvtps', 'cvttps', 'cvtss', 'cvtsd', 'cvtpi',
              'cvtsi', 'packss', 'packus', 'punpck', 'pand', 'por', 'pxor', 'pcmpeq', 'pcmpgt', 'psll',
              'psrl', 'psra', 'pmull', 'pmaddw', 'movq', 'movd', 'emms', 'ldmxcsr', 'stmxcsr', 'maskmov',
              'prefetch', 'sfence', 'lfence', 'mfence', 'cmpss', 'cmpp')


def is_vec(m):
    return m == 'xorps' or (m.startswith(VEC_PREFIX) and not m.startswith('xor'))


def main():
    show_all = '--all' in sys.argv
    proof, jid = C.load_proof(), judge2.judge_id(REPO)
    recs = proof.get('records', proof) or {}
    rows = []
    for f in C.load_functions():
        e = f['entry']
        if f['hand'] or C.state_of(e, proof, jid) != 'none':
            continue
        if os.path.isfile(os.path.join('src', 'lifted', 'cow_%s.c' % e)):
            continue
        try:
            fc = C.facts(e)
        except Exception as exc:                             # noqa: BLE001
            print('facts(%s) failed: %s' % (e, exc))
            continue
        ins = fc['ins']
        mix = collections.Counter(t.split()[0] for _, t in ins)
        fpu = sum(n for m, n in mix.items() if m in FPU)
        vec = sum(n for m, n in mix.items() if is_vec(m))
        r = recs.get(e) or recs.get('0x' + e) or {}
        try:
            cline, _ = C.contract_for(e)
        except Exception:                                    # noqa: BLE001
            cline = '?'
        rows.append({'entry': e, 'size': f['size'], 'ins': len(ins), 'calls': len(fc['calls']),
                     'fpu_pct': round(100.0 * fpu / max(1, len(ins))),
                     'vec_pct': round(100.0 * vec / max(1, len(ins))), 'rets': fc['rets'],
                     'tier': r.get('tier'), 'why': r.get('why'), 'contract': cline})
    # the score: bytes first, but only among the ones a hand model can realistically win - scalar only
    easy = [r for r in rows if r['fpu_pct'] < 15 and r['vec_pct'] < 15]
    hard = [r for r in rows if r['fpu_pct'] >= 15 or r['vec_pct'] >= 15]
    for label, group in (('SCALAR (the winnable queue)', easy),
                         ('x87 or vector (the fidelity walls)', hard)):
        group.sort(key=lambda r: (-r['size'], r['fpu_pct'] + r['vec_pct'], r['calls']))
        print('\n%s: %d rows, %d B' % (label, len(group), sum(r['size'] for r in group)))
        print('  %8s %-9s %5s %5s %5s %5s %-9s %-20s %s'
              % ('bytes', 'entry', 'ins', 'x87%', 'vec%', 'calls', 'tier', 'why', 'contract'))
        for r in (group if show_all else group[:18]):
            print('  %8d %-9s %5d %5d %5d %5d %-9s %-20s %s'
                  % (r['size'], r['entry'], r['ins'], r['fpu_pct'], r['vec_pct'], r['calls'],
                     str(r['tier']), str(r['why'])[:20], r['contract'].replace('/* COW_CONTRACT ', '')
                     .replace(' */', '')))
    json.dump(rows, open(os.path.join('build', 'model_queue.json'), 'w'), indent=1)
    print('\nwrote build/model_queue.json (%d rows)' % len(rows))
    print('next: python tools/cow/cow_row_facts.py <entry>   # the ground truth the judge will grade against')


if __name__ == '__main__':
    main()
