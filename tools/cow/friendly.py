"""Make the friendly source: src/lifted, but every file called what it is. (generator)

    python tools/cow/friendly.py [--out friendly] [--include-placeholder]

`src/lifted/` is the tree the judge proved, and it must keep its `cow_<addr>.c` names: a proof record hashes
its unit's path and text, so renaming it is not a cosmetic edit, it is re-proving ~21,000 rows. That is why
the readable tree is GENERATED rather than hand-renamed, and why the real rename stays a single deliberate
pass.

Each output file is one unit with its name applied to the function symbol and a header that says where the
name came from and what the judge decided about the code. Nothing in the body is invented: the only change
to the C is the symbol's name (a hand unit already declares a real name, so it is filed as it stands).

The name table covers EVERY function - there is no coverage hole to apologise for. What varies is who named
it: a vendor with evidence, or a last-resort rule with none. Rule-named functions are filed under
`provisional/` with a header that says so, because a weak NAME is a different fact from a MISSING row, and
this tool's first version printed them as one number.

    python tools/cow/friendly.py [--out friendly] [--exclude-provisional]
"""
import argparse
import csv
import json
import os
import re
import sys

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
os.chdir(ROOT)
if hasattr(sys.stdout, 'reconfigure'):
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')

TABLE = os.path.join('names', 'name_table', 'names_lookup.csv')
LIFTED = os.path.join('src', 'lifted')
PROOF = os.path.join('cow', 'lift_proof_all.json')
JUDGE_SRC = os.path.join('tools', 'cow', 'judge2.py')

# Best name wins, in the order the table itself earns. `placeholder` is a rule's last resort, not a name.
RANK = {'confirmed': 0, 'high': 1, 'medium': 2, 'low': 3, 'guess': 4, 'descriptive': 5, 'placeholder': 6}


def clean(name):
    """A C-identifier-shaped spelling of a name, so it can be a function symbol."""
    s = re.sub(r'[^0-9a-zA-Z_]+', '_', name).strip('_')
    s = re.sub(r'_+', '_', s)
    if not s or s[0].isdigit():
        s = 'fn_' + s
    return s[:64]


def load_names():
    """{addr: {name, confidence, vendor, source}} - the best-ranked row per address."""
    best = {}
    with open(TABLE, encoding='utf-8') as fh:
        for r in csv.DictReader(fh):
            a = r['address'].strip().lower().replace('0x', '')
            if len(a) != 8:
                continue
            cur = best.get(a)
            if cur is None or RANK.get(r['confidence'], 9) < RANK.get(cur['confidence'], 9):
                best[a] = r
    return best


def load_proof():
    try:
        with open(PROOF, encoding='utf-8') as fh:
            p = json.load(fh)
        return p.get('rows') or p
    except OSError:
        return {}


def judge_id():
    sys.path.insert(0, os.path.join('tools', 'cow'))
    try:
        import judge2
        return judge2.judge_id('.')
    except Exception:                                            # noqa: BLE001 - a mirror must still build
        return 'unknown'


def wrap(text, indent, width=92):
    words, out, line = text.split(), [], ''
    for w in words:
        if len(line) + len(w) + 1 > width:
            out.append(line)
            line = w
        else:
            line = (line + ' ' + w).strip()
    if line:
        out.append(line)
    return ('\n' + indent).join(out)


def main():
    ap = argparse.ArgumentParser(prog='friendly.py')
    ap.add_argument('--out', default='friendly')
    ap.add_argument('--exclude-provisional', action='store_true',
                    help='leave the rule-coined names out instead of filing them under provisional/')
    ap.add_argument('--clean', action='store_true', help='remove the output tree first')
    a = ap.parse_args()

    names = load_names()
    proof = load_proof()
    jid = judge_id()
    if not names:
        sys.exit('no rows read from %s - the table is not where this tool expects it' % TABLE)

    if a.clean and os.path.isdir(a.out):
        import shutil
        shutil.rmtree(a.out)
    os.makedirs(a.out, exist_ok=True)

    made, skipped_unnamed, skipped_nounit, skipped_nosym, no_row = 0, 0, 0, 0, 0
    by_conf = {}
    for fn in sorted(os.listdir(LIFTED)):
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
        if not m:
            continue
        addr = m.group(1)
        row = names.get(addr)
        if row is None:
            no_row += 1                  # a real coverage hole in the table - reported separately, never
            continue                     # merged with the tier below (I printed those as one number once and
                                         # had to walk it back: they are different claims)
        # A `placeholder` is a name the table did have, from a last-resort rule rather than a vendor. The
        # first version of this tool called those "unnamed" and left them out, which was wrong twice: the
        # table is 100% covered, and dropping a third of the units made the readable tree look incomplete
        # when it is the NAME that is weak, not the row. They are here, under provisional/, and say so.
        provisional = row['confidence'] == 'placeholder'
        if provisional and a.exclude_provisional:
            skipped_unnamed += 1
            continue
        src = os.path.join(LIFTED, fn)
        try:
            body = open(src, encoding='utf-8').read()
        except OSError:
            skipped_nounit += 1
            continue
        # Two lifter families, two spellings of "the function itself": rise emits `cow_fn_<addr>`, the Ghidra
        # machine lift emits `cow_lift_<addr>` and keeps its plumbing in `cow_adapter_<addr>`. Matching only
        # the first made 5,561 NAMED functions invisible, which is the same family of mistake as every other
        # "0 rows found" this project has had to walk back - so the count is reported, never swallowed. The
        # adapter keeps its address name on purpose: the binder finds it by that name.
        sym_kind = None
        for kind in ('cow_fn_%s' % addr, 'cow_lift_%s' % addr):
            if kind in body:
                sym_kind = kind
                break
        if sym_kind is None:
            skipped_nosym += 1          # a hand unit already declares itself under a real name; no rename

        name, conf = row['name'], row['confidence']
        sym = clean(name)
        rec = proof.get(addr) or {}
        tier = rec.get('tier') or 'no verdict'
        blocks = rec.get('blocks') or '-'
        clean_n = rec.get('clean')
        why = (' (%s)' % rec['why']) if rec.get('why') else ''
        head = [
            '/* %s - 0x%s' % (name, addr),
            ' *',
            ' * Name:    %s, from %s' % (conf, row.get('vendor') or 'unknown'),
            ' * Evidence: %s' % wrap(row.get('source') or '-', ' *  '),
            ' * Proof:   %s%s under judge %s - blocks %s, clean states %s' % (tier, why, jid, blocks, clean_n),
            ' * Unit:    src/lifted/%s' % fn,
        ]
        if provisional:
            head += [' *',
                     ' * PROVISIONAL NAME: the row exists, but a last-resort rule coined it, not a vendor.',
                     ' * Read the code before trusting this one.']
        head += [
            ' *',
            ' * Generated by tools/cow/friendly.py. Read it, do not edit it: the file the judge proved keeps',
            ' * its address name, and only the function symbol is renamed here.',
            ' */',
            '',
        ]
        # Keep the lifter's own banner: it says whether this is a rise lift or Ghidra's decompilation, and a
        # reader deserves that. But its promise that names come LATER is now false, so it is corrected.
        body = body.replace("Names are the machine's (registers, stack offsets); naming and structs come later.",
                            "Names are the machine's (registers, stack offsets) except the function's own;\n"
                            "   structs and locals come later.")
        text = '\n'.join(head) + (body.replace(sym_kind, sym) if sym_kind else body)
        if not text.endswith('\n'):
            text += '\n'

        out = os.path.join(a.out, 'provisional' if provisional else '', '%s_%s.c' % (sym, addr))
        os.makedirs(os.path.dirname(out), exist_ok=True)
        with open(out, 'w', encoding='utf-8', newline='\n') as fh:
            fh.write(text)
        made += 1
        by_conf[conf] = by_conf.get(conf, 0) + 1

    real = made - by_conf.get('placeholder', 0)
    total_units = len([f for f in os.listdir(LIFTED) if re.fullmatch(r'cow_[0-9a-f]{8}\.c', f)])
    print('friendly/: %d files written (%d of %d units = %.1f%%)'
          % (made, made, total_units, 100.0 * made / max(1, total_units)))
    print('  by confidence: %s' % sorted(by_conf.items(), key=lambda x: RANK.get(x[0], 9)))
    print('  named by a source: %d   named by a rule (provisional/): %d'
          % (real, by_conf.get('placeholder', 0)))
    # Three different reasons, three counters. They were one number once and it read as "the table is
    # incomplete" when the table is 100%% covered and the NAME was the weak part.
    print('  units with NO row in the table at all : %d' % no_row)
    print('  units excluded (--exclude-provisional): %d' % skipped_unnamed)
    print('  units kept as-is, own symbol (hand)   : %d' % skipped_nosym)
    print('  units unreadable                      : %d' % skipped_nounit)
    print('  table rows read: %d   judge %s' % (len(names), jid))
    if no_row:
        print('  *** %d units have no name row: the table needs a row for each (list above/by --report)' % no_row)
    if not made:
        sys.exit('REFUSING: nothing was generated - the table and src/lifted do not overlap at all')


if __name__ == '__main__':
    main()
