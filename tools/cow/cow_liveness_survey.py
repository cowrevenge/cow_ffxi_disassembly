"""How many rows carry a fix case that loads no local while the unit feeds a register from one?

That is the exact shape of the 102e84df bug: `case 0x102e8511u:` loads only the registers, while the
unit later does `ebx = loc_30`, and a path exists from that block's entry to line 259 that assigns
loc_30 nowhere. A block-start state entering on that case therefore reads an indeterminate C local
into a callee-saved register, and no seed can fix it (a state cannot initialise a C variable).

This is a SURVEY, not a proof per row: it counts cases with no `loc_` assignment in units that
contain at least one `reg = loc_` assignment. A row is only truly affected if such a path exists -
the case is a candidate, and the block-start mismatch is the confirmation.

  python tools/cow/cow_liveness_survey.py
"""
import glob
import json
import os
import re
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C                                    # noqa: E402

REGFROMLOC = re.compile(r'\b(?:ebx|esi|edi)\s*=\s*loc_\w+')
CASE_AT = re.compile(r'\bcase 0x([0-9a-f]+)u:')


def cases_of(seg):
    """(address, body) for each fix case. The bodies are MULTI-LINE braced blocks - a single-line
    `case 0x..u: ...; goto E_..;` regex matches none of them (it silently found 0 in a file with
    57 cases, which is how a survey comes to report 'no rows affected' about a bug that is sitting
    in the file being read). Split on the labels instead."""
    parts = CASE_AT.split(seg)
    out = []
    for k in range(1, len(parts) - 1, 2):
        body = parts[k + 1].split('return 1;')[0]
        out.append((parts[k], body))
    return out


def main():
    sizes = {f['entry']: f['size'] for f in C.load_functions()}
    hand = {f['entry'] for f in C.load_functions() if f.get('hand')}
    store = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
    recs = store.get('records', store) or {}
    sus_gold, sus_other, rows = 0, 0, []
    for path in glob.glob(os.path.join('src', 'lifted', 'cow_*.c')):
        text = open(path, encoding='utf-8', errors='replace').read()
        i = text.find('cow_entry_fix_')
        if i < 0 or 'loc_' not in text:
            continue
        if not REGFROMLOC.search(text):
            continue
        cases = cases_of(text[i:])
        if not cases:
            continue
        naked = [b for b, body in cases if 'loc_' not in body]
        if not naked:
            continue
        entry = re.search(r'cow_([0-9a-fA-F]+)\.c', path).group(1).lower()
        tier = (recs.get('0x' + entry) or recs.get(entry) or {}).get('tier')
        if entry in hand:
            continue
        if tier == 'gold':
            sus_gold += 1
        else:
            sus_other += 1
            rows.append((sizes.get(entry, 0), entry, tier, len(naked), len(cases)))
    rows.sort(reverse=True)
    print('units with a register loaded from a local AND at least one fix case that loads no local:')
    print('  already gold : %d   (their fuzz states never start mid-function, so the case is unused)'
          % sus_gold)
    print('  not gold     : %d  = %d B' % (sus_other, sum(r[0] for r in rows)))
    print('\ntop 12 not-gold candidates (bytes are the whole row, not just the gated part):')
    print('  %-10s %-7s %-6s %s' % ('entry', 'tier', 'B', 'naked cases / cases'))
    for b, e, t, n, c in rows[:12]:
        print('  %-10s %-7s %-6d %d/%d' % (e, str(t)[:7], b, n, c))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
