"""Log OUR side's stores without touching a judge file.

The judge tells me WHICH word differs and how many times each side wrote it; what it will not tell me
(which would need a cowdiff.c edit - a JUDGE file) is WHERE in the unit that store happens. So: wrap
the unit's own `wr32` in a probe that prints the C line number, the address and the value, run the row,
and read which line wrote the value the machine did not. The unit file is restored with git checkout in
a finally, and nothing is booked from here.

  python build/wr_probe.py 102bb630 117
"""
import os
import re
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import cow_row_state as R                                       # noqa: E402

entry = sys.argv[1].lower().replace('0x', '')
want = sys.argv[2] if len(sys.argv) > 2 else None
path = os.path.join('src', 'lifted', 'cow_%s.c' % entry)
text = open(path, encoding='utf-8', errors='replace').read()
nl = '\r\n' if '\r\n' in text else '\n'

PROBE = [
    '#include <stdio.h>',
    'static unsigned long long cow_wr_n;',
    'static void cow_wr_probe(unsigned line, unsigned a, unsigned v)',
    '{',
    '    if (++cow_wr_n % 1u == 0u && v == 0xfffffffdu)',
    '        fprintf(stderr, "WRPROBE line=%u addr=%08x val=%08x\\n", line, a, v);',
    '    if (a >= 0xab0200u && a <= 0xab0300u)',
    '        fprintf(stderr, "WRPROBE W line=%u addr=%08x val=%08x\\n", line, a, v);',
    '}',
    '#define wr32(a, v) cow_wr_probe((unsigned)__LINE__, (unsigned)(a), (unsigned)(v))',
]
if '#define wr32' in text:
    raise SystemExit('the unit already redefines wr32 - refusing to double-patch')

anchor = re.search(r'^(?:static\s+)?\w[\w \t\*]*\bcow_fn_%s\s*\(\s*Guest\s*\*\s*g\s*\)' % entry, text, re.M)
if not anchor:
    raise SystemExit('no unit function to anchor on')
head = text.split(anchor.group(0))[0]
patched = head + nl.join(PROBE) + nl + nl + text[len(head):]
tmp = path + '.wrprobe'
with open(tmp, 'w', encoding='utf-8', newline='') as fh:
    fh.write(patched)
os.replace(tmp, path)
print('wr32 wrapped; probing the word the judge reported')

try:
    R.drop_stale_chunk(entry)
    rc = R.cmd_grade(entry)
    out = R._run(entry, '2005')
    lines = [l.strip() for l in out.split('\n') if 'WRPROBE' in l]
    print('%d probe lines' % len(lines))
    for l in lines[:40]:
        print('  ', l[:150])
    for l in out.split('\n'):
        if 'COWDIFF FAIL' in l or 'COWDIFF TABLE' in l:
            print('  ', l.strip()[:300])
finally:
    subprocess.run(['git', 'checkout', '--', path], cwd=REPO)
    if os.path.isfile(tmp):
        os.remove(tmp)
    print('unit restored:', os.path.basename(path), os.path.getsize(path), 'bytes')
