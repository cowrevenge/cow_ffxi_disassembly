"""Compare the two sides' CALLS for the first mismatching state of a row.

cowdiff already records every call each side makes (target, nargs, and the four argument words it read
at esp+4+4i) and prints them with COWDIFF_CALLS=1 for the first state that differs - a read-only knob,
no judge file touched. For 102d2440 the judge says our side wrote 0x00000005 to the IMAGE word
0x1001e428 while the machine left 0; the instruction that owns that address is

    /* 1001e42b: mov dword ptr [esp + 4], eax */        (entry 0x1001e410, lifted as cow_1001e410.c)

so the question is what esp each side had when it CALLED 0x1001e410: if B's argument words come out as
image addresses where A's are stack addresses, the caller's push/frame model is the bug, not the store.

  python build/calls_of_row.py 102d2440
"""
import os
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import cow_row_state as R                                       # noqa: E402

entry = sys.argv[1].lower().replace('0x', '')
needle = sys.argv[2].lower() if len(sys.argv) > 2 else '1001e410'

R.drop_stale_chunk(entry)
R.cmd_grade(entry)
out = R._run(entry, '2005', COWDIFF_CALLS=1)
path = os.path.join('build', 'calls_%s.txt' % entry)
open(path, 'w', encoding='utf-8').write(out)
print('raw ->', path)

lines = out.split('\n')
head = [l for l in lines if 'COWDIFF CALLS' in l and 'state' in l]
print('\n'.join(h.strip()[:200] for h in head[:2]))
body = [l.strip() for l in lines if l.strip().startswith('COWDIFF CALLS  ')]
print('%d call lines; showing those around the target %s' % (len(body), needle))
for i, l in enumerate(body):
    if needle in l or (i and needle in body[i - 1]):
        print('  ', l[:220])
for l in lines:
    if 'COWDIFF FAIL' in l or 'COWDIFF TABLE' in l:
        print('  ', l.strip()[:260])
