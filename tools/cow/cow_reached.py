"""Build seek.py's --reached directory for a list of rows.

For each entry: drop the stale chunk, grade the row through the committed path
(lift_proof), then re-run the row's own exe with COWDIFF_UNREACHED=1 and write
the sites the judge never reached in a CLEAN state to build/reached/<entry>.txt
(one hex address a line). seek.py then targets only the blocks with one in them
and its time follows how many there are.

Read-only against the repo: it writes only under build/.
"""
import os
import re
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

OUTDIR = os.path.join('build', 'reached')
os.makedirs(OUTDIR, exist_ok=True)
SITE = re.compile(r'\|([0-9a-f]{8}):')

for entry in sys.argv[1:]:
    entry = entry.lower().replace('0x', '')
    import cow_row_state as R          # fresh each iteration: it reads the newest exe
    R.drop_stale_chunk(entry)
    rc = R.cmd_grade(entry)
    out = R._run(entry, '2005', COWDIFF_UNREACHED=1)
    m = re.search(r'^COWDIFF UNREACHED .*$', out, re.M)
    if not m:
        print('%s: no UNREACHED line (rc=%s) - not writing a reached file' % (entry, rc))
        continue
    sites = sorted(set(SITE.findall(m.group(0))))
    path = os.path.join(OUTDIR, entry + '.txt')
    with open(path, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write('\n'.join(sites) + '\n')
    print('%s: %d unreached sites -> %s' % (entry, len(sites), path))
