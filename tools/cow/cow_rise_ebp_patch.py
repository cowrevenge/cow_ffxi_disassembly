"""Apply / restore the rise.py g->ebp anchor (the counterpart of the esp line rise already emits at rise.py:6028). SELF-GATED: asserted-unique anchor, py_compile, and `restore` puts rise.py back with git checkout. MEASURED PAYOFF: +2 of the 4 missing sites on 1026be74 (3,548 B, the row whose states read [ebp-0x3c]); measured INERT on 100575a0 (its seed already supplies ebp). Shipping it moves the LIFTER STAMP -> the cycle re-lifts every non-gold unit, so it is a supervised, user-gated decision: run tools/cow/cow_rise_ebp_ab.py first and read its GATE line.

Patch rise.py to anchor the guest's ebp in cow_entry_fix, the way line 6028 already anchors esp.

Self-gated: asserted-unique anchor, py_compile, and rise --selftest after. The file is RESTORED with
`git checkout --` by build/rise_ebp_probe.py when the experiment is over, so the lifter stamp never
ships from an unverified edit.
"""
import io
import os
import py_compile
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
PATH = os.path.join(REPO, 'tools', 'cow', 'rise', 'rise.py')
os.chdir(REPO)

ANCHOR = "        fixes = ['g->esp = %s;' % P.p(st.r['esp'])] + fixes + late"

INSERT = """        # THE FRAME POINTER. The line above anchors the guest's esp at this address but leaves ebp to
        # whatever register the state carried, and the harness MUTATES pinned states - so a block whose code
        # walks [ebp+0x70] dies on a garbage base (COWDIFF_PINS=1 on 1032104e: c0000005 with bad=00000009,
        # 0x39, fa4642c9, fffffff0), and tools/cow/cow_forest.py therefore refuses such a block outright (116
        # of them on 100575a0, 43 on 1032104e). The machine's ebp HERE is known to rise: it is st.r['ebp'],
        # the same source the esp line above uses, and cow_entry_fix runs for BOTH sides, so anchoring it
        # cannot make the sides disagree with each other - it only stops a mutated input register from being
        # mistaken for the frame. Emitted only when the expression is nameable in this scope under the rules
        # the loop above already enforces (no sp2, nothing outside have/args/sp0/sp1).
        e_ebp = st.r.get('ebp')
        if e_ebp is not None and not any(str(f).startswith('g->ebp =') for f in fixes):
            vs_ebp = E.vars_of(e_ebp)
            if 'sp2' not in vs_ebp and not (vs_ebp - have - args - {'sp0', 'sp1'}):
                fixes.insert(1, 'g->ebp = %s;' % P.p(e_ebp))"""


def main():
    mode = sys.argv[1] if len(sys.argv) > 1 else 'apply'
    raw = open(PATH, 'rb').read()
    nl = '\r\n' if b'\r\n' in raw else '\n'
    txt = raw.decode('utf-8').replace('\r\n', '\n')
    if mode == 'apply':
        n = txt.count(ANCHOR)
        if n != 1:
            raise SystemExit('anchor is not unique (count=%d) - refusing to patch blindly' % n)
        if 'THE FRAME POINTER' in txt:
            print('already patched')
            return 0
        txt = txt.replace(ANCHOR, ANCHOR + nl + INSERT.replace('\n', nl), 1)
        with io.open(PATH, 'wb') as f:
            f.write(txt.replace('\n', nl).encode('utf-8'))
        py_compile.compile(PATH, doraise=True)
        print('patched (line endings %r), py_compile clean' % nl)
        print('NOTE: rise.py has no --selftest, so the gate is build/rise_ebp_probe.py: a GOLD control unit')
        print('      must re-lift byte-identical, and the target must actually gain g->ebp lines.')
        return 0
    subprocess.run(['git', 'checkout', '--', PATH], cwd=REPO)
    print('restored', PATH)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
