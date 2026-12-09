"""Print the ground truth a hand-written unit must reproduce, for one or more rows.

This is the same material tools/cow/conveyor.py:1069 build_prompt hands to the model station - facts() and
contract_for() - minus the prose: the contract line, what the judge compares for this row, the original
instructions, the returns, and every call with its callee's convention. Written from this, a unit is written
from the program rather than from a decompiler's opinion about it (the decompiler is printed too, and its
types and signedness are guesses: the instructions win).

    python tools/cow/cow_row_facts.py 102eb2c8 [more entries...] [--ins N]
"""
import os
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C                                       # noqa: E402


def main():
    args = [a for a in sys.argv[1:] if not a.startswith('--')]
    nins = 10 ** 9
    for a in sys.argv[1:]:
        if a.startswith('--ins'):
            nins = int(a.split('=')[1]) if '=' in a else 400
    for e in args:
        e = e.lower().replace('0x', '')
        fc = C.facts(e)
        cline, ctext = C.contract_for(e)
        print('=' * 78)
        print('FUNCTION 0x%s   ins=%d  rets=%s  calls=%d'
              % (e, len(fc['ins']), fc['rets'], len(fc['calls'])))
        print('contract: %s' % cline)
        print('compares : %s' % ctext)
        for cl in fc['calls']:
            print('   at %s: call %s   callee=%s caller_pops=%s tail=%s'
                  % (cl.get('at'), cl.get('op'), cl.get('callee'), cl.get('caller_pops'), cl.get('tail')))
            if cl.get('callee'):
                try:
                    sig, how = C.callee_note(cl['callee'])
                    print('      callee: %s  ||  %s' % (sig, how))
                except Exception as exc:                     # noqa: BLE001
                    print('      callee note unavailable: %s' % exc)
        gh = C.dump().get(e)
        if gh:
            print('--- the decompiler (structure only; its types are guesses) ---')
            print(gh[:3000])
        print('--- instructions (%d, cap %d) ---' % (len(fc['ins']), nins))
        for addr, text in fc['ins'][:nins]:
            print('  %s: %s' % (addr, text))


if __name__ == '__main__':
    main()
