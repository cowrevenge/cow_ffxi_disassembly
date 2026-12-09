import glob
import os
import re
import sys

sys.stdout.reconfigure(encoding='utf-8', errors='replace')
entry = sys.argv[1] if len(sys.argv) > 1 else '102bb630'
pats = [os.path.join('generated', 'all', 'funcs_*.c'), os.path.join('generated', '**', 'funcs_*.c')]
files = []
for p in pats:
    files = glob.glob(p, recursive=True)
    if files:
        break
print('searching %d file(s) under generated/ for f_%s' % (len(files), entry))
if not files:
    for root, _d, fs in os.walk('generated'):
        for f in fs:
            if f.endswith('.c') and 'funcs' in f:
                files.append(os.path.join(root, f))
    print('fallback found %d file(s)' % len(files))

for p in files:
    try:
        lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    except OSError:
        continue
    for i, l in enumerate(lines, 1):
        if re.search(r'\bf_%s\b\s*\(' % entry, l):
            print('%s:%d: %s' % (p, i, l.strip()[:120]))
            # show the chain region: search within the function for the addresses of interest
            j = i
            while j < len(lines) and not re.match(r'^\}', lines[j]):
                if re.search(r'102bb9|102bb8|esi \+ 4|esi \+ 8|0xac|0xb0', lines[j]):
                    print('     %5d: %s' % (j + 1, lines[j].strip()[:150]))
                j += 1
                if j - i > 4000:
                    break
            break
