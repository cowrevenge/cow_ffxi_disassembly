#!/usr/bin/env python3
r"""Check every row of cow/names.csv against the tree, because that file is the authority gate.ps1 reads.

    python tools/cow/checknames.py                 # counts + samples, exit 1 if anything is a defect
    python tools/cow/checknames.py --json          # the same, machine-readable
    python tools/cow/checknames.py --fix-where-safe # collapse only exact duplicate rows (no judgement)
    python tools/cow/checknames.py --list NAME     # every row whose name or id contains NAME

Why this exists. `gate.ps1` builds its names check as `$Known[$N.name] = $N.confidence` from this file and
fails an entry whose identifier has no row, and `table_prune.py` deletes rows whose name is no longer in use.
So a wrong row is not cosmetic: it is a gate decision. The last pass that "fixed" names here shipped 230 wrong
ones by treating address equality across a rebuilt binary as identity, and it took a build to notice. A check
that reads the tree, rather than the file's own evidence column, is the thing that was missing.

What "true, in use, checkable" means here, per row:

  BAD-IDENTIFIER              the name could never be compiled (not `[A-Za-z_][A-Za-z0-9_]*`)
  BAD-CONFIDENCE              a confidence outside the vocabulary status.py and gate.ps1 use
                              (`confirmed`, `guess`, `placeholder`) - `placeholder` is a DELIBERATE value
                              for the address macros we cannot name yet, never "fix" it into something else
  ADDRESS-NOT-IN-LEDGER       the id is a hex address and the kind is one the ledger owns (`function`,
                              `adapter`), but no ledger row has that entry
  NAME-NOT-IN-SHIPPED-TEXT    the id is a hex `function`/`adapter` and neither the text we ship for it
                              (src/lifted/cow_<addr>.c, or the ledger's own `file` column) nor the ledger's
                              `name` for that entry contains the name
  OUR-IDENTIFIER-DOES-NOT-EXIST  the row names something WE invented - a helper, macro, struct, type, global
                              or a `call` bridge in layout/calls.c - and that identifier appears neither in
                              our own source nor as the ledger's name for an entry
  DUPLICATE-NAME              two rows claim one name IN THE SAME NAMESPACE, so a second row silently
                              shadows the first's confidence in the gate's `$Known[$N.name]` dict. The
                              namespace is C's: a `field` belongs to the struct its id names, and two
                              different structs may both have a member called `word_68` - layout/structs.h
                              has exactly that (CowWordObj_68 at :167 and CowUiIdleGate at :671), so a flat
                              uniqueness rule over fields invents defects. Everything else (functions,
                              globals, macros, types) shares one global namespace and must be unique.
  FIELD-MEMBER-NOT-DECLARED   a `field` row says `<Struct>+0x<off>` is called `<name>`; layout/structs.h
                              must declare that member at that offset (COW_ASSERT_OFFSET). This is what makes
                              a field row checkable at all - otherwise it is a label with nothing behind it
  NO-EVIDENCE                 nothing behind the claim (empty, or a stub like "(machine guess)")
  OVERCLAIMED                 `confirmed`/`high` on evidence that cites nothing a reader can go and check
  COINED-NAME-UNREGISTERED    the reverse of every check above, and the one this file most needed: a name
                              COINED by a hand-written layout/ header - a `#define COW_ADDR_*` in
                              addresses.h, a `typedef Cow*` in cow_types.h, a `cow_call_*` prototype in
                              calls.h - with no row. gate.ps1 only sees an identifier when a unit USES it
                              outside its exempt regions, so a name used from layout/calls.c or from inside
                              an adapter block, or a name minted for future use, can go unregistered
                              forever. On 2026-12-04 that was 96 names.

Two rules this tool exists partly to enforce, because both were got wrong here on 2026-12-03:

  1. KIND-AWARE TESTING. A row whose id is not a hex address (`shared`, `cow_vf_stub_ret`,
     `CowCountedObj+0x00`, `layout/cow.h`) is OUR OWN identifier and must never be tested against the
     function ledger - doing so invented 81 "missing entry" rows. Only a hex id with kind `function` or
     `adapter` is a ledger entry. `call` rows are the other half of the same trap: a `call` names a call
     SITE bridged in layout/calls.c (nine of them have no per-entry file and no ledger row of their own), so
     they are checked the way our own identifiers are, not as entries.
  2. ONE PASS. The corpus is ~22k files / ~350 MB. Testing each row with its own scan of the tree timed out
     at 900 s; this builds the set of names it is looking for first and intersects once per file, so the
     whole check is a few seconds - fast enough to sit next to the gate's other checks.

Derived documents are never evidence: docs/cow/NAMES_TODO.md and docs/cow/STATUS.md are GENERATED from
names.csv by status.py, so a name that "appears" only there appears nowhere. They are excluded from every
existence test, and so is this file's own output.
"""
import argparse
import collections
import csv
import json
import os
import re
import sys

if hasattr(sys.stdout, 'reconfigure'):
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
NAMES = os.path.join(ROOT, 'cow', 'names.csv')
LEDGER = os.path.join(ROOT, 'ledger', 'functions.csv')
LIFTED = os.path.join(ROOT, 'src', 'lifted')
TABLE_DEF = 'src/tables/cow_trivial_rows.def'

# the corpus that proves one of OUR identifiers exists. tools/, docs/ and cow/ are excluded on purpose:
# docs/cow/*_TODO.md is generated FROM names.csv (circular) and tools/ only quotes a name it invented.
SRC_DIRS = ('src', 'runtime', 'layout', 'host', 'generated', 'recomp', 'tests')
SRC_EXTS = ('.c', '.h', '.def', '.inc')
SKIP_DIRS = ('build', '.git', '__pycache__')

# the vocabulary status.py renders and gate.ps1 filters on - anything else is a typo or an import
CONFIDENCES = ('confirmed', 'guess', 'placeholder')
KINDS = ('function', 'adapter', 'call', 'layout', 'struct', 'field', 'global', 'enum', 'type',
         'macro', 'variable', 'typedef', 'handle')
# kinds whose id is an ENTRY in ledger/functions.csv
LEDGER_KINDS = ('function', 'adapter')

IDENT = re.compile(r'^[A-Za-z_][A-Za-z0-9_]{0,127}$')
HEXID = re.compile(r'^(0x)?[0-9a-fA-F]{4,10}$')
TOK = re.compile(rb'[A-Za-z_][A-Za-z0-9_]*')
# something a reader could actually go and check: a path, an address, a proof tool, or a measured result
CITATION = re.compile(r'(?:[\w./\-]+\.(?:c|h|def|inc|py|json|md|csv|zip|tsv)'
                      r'|\b(?:0x|f_)[0-9a-fA-F]{4,}'
                      r'|cowdiff|generated/all|ledger|oracle|vendor/|meta/|table_proof|lift_proof'
                      r'|iat_slot|callers_of|refs_to|owner_index|peek_bytes|mkaccessor|mktable|vtable_model'
                      r'|recomp\.py|wraps\.json|\d+/\d+ (?:blocks|states|mutants|caught))', re.I)
CITE = re.compile(r'[\w./\-]+\.(?:c|h|def|inc|py|json|md|csv|zip|tsv)(?![A-Za-z])')
_BASENAMES = None


def basenames():
    """Every file name in the repo, from a listing-only walk. This repo cites its own tools by basename
    ("recomp.py --wraps contract", "tools/cow/iat_slot.py"), so a basename has to be resolved that way
    before it is called broken - 219 of the 290 "missing" citations on 2026-12-03 were exactly that."""
    global _BASENAMES
    if _BASENAMES is None:
        _BASENAMES = {}
        for dirpath, dirs, files in os.walk(ROOT):
            dirs[:] = [d for d in dirs if d not in SKIP_DIRS and d != 'build']
            for f in files:
                _BASENAMES.setdefault(f, True)
    return _BASENAMES


STUB_EVIDENCE = re.compile(r'^\s*(?:\(?\s*(?:machine guess|todo|none|n/?a|tbd|unknown)\b.*'
                           r'|see cow/names.csv\s*\)?|see names\.csv)\s*\.?\s*$', re.I)


def norm_id(v):
    """the id as the ledger writes it: names.csv says 0x100035a0, the ledger 0x100035a0, a caller may say 100035a0"""
    return re.sub(r'^(0x|f_)', '', str(v or '').lower().strip())


def load_rows(path=NAMES):
    with open(path, newline='', encoding='utf-8') as fh:
        reader = csv.DictReader(fh)
        return list(reader), (reader.fieldnames or [])


def load_ledger():
    if not os.path.isfile(LEDGER):
        return {}, set()
    with open(LEDGER, newline='', encoding='utf-8') as fh:
        rws = list(csv.DictReader(fh))
    by_entry, names = {}, set()
    for r in rws:
        by_entry[norm_id(r.get('entry'))] = r
        nm = (r.get('name') or '').strip()
        if nm:
            names.add(nm)
    return by_entry, names


class Tree:
    """One pass over the corpus; answers "does this identifier exist in our own source" in O(1)."""

    def __init__(self, wanted):
        self.wanted = set(w for w in wanted if w)
        self.present = set()
        self.where = {}
        self.nfiles = 0
        for top in SRC_DIRS:
            base = os.path.join(ROOT, top)
            if not os.path.isdir(base):
                continue
            for dirpath, dirs, files in os.walk(base):
                dirs[:] = [d for d in dirs if d not in SKIP_DIRS]
                for f in files:
                    if not f.endswith(SRC_EXTS):
                        continue
                    p = os.path.join(dirpath, f)
                    try:
                        data = open(p, 'rb').read()
                    except OSError:
                        continue
                    self.nfiles += 1
                    hit = self.wanted.intersection(t.decode() for t in TOK.findall(data))
                    for n in hit:
                        self.present.add(n)
                        self.where.setdefault(n, os.path.relpath(p, ROOT).replace('\\', '/'))

    def has(self, name):
        return name in self.present


def shipped_text(entry, ledger_rows, _cache={}):
    """the text we ship for an entry: the lifted unit, else the file the ledger names, else None"""
    if entry in _cache:
        return _cache[entry]
    out = (None, None)
    p = os.path.join(LIFTED, 'cow_%s.c' % entry)
    if os.path.isfile(p):
        out = (open(p, encoding='utf-8', errors='replace').read(), 'src/lifted/cow_%s.c' % entry)
    else:
        r = ledger_rows.get(entry) or {}
        f = (r.get('file') or '').strip()
        if f:
            fp = os.path.join(ROOT, f.replace('\\', '/'))
            if os.path.isfile(fp):
                out = (open(fp, encoding='utf-8', errors='replace').read(), f)
    _cache[entry] = out
    return out


def word_in(text, name):
    return re.search(r'(?<![A-Za-z0-9_])' + re.escape(name) + r'(?![A-Za-z0-9_])', text or '') is not None


def field_owner(rid):
    """the C namespace of a field row: the struct its id names, or the id itself for the data-address fields
    (a gate field row names a member of the object found at a global, e.g. the word_68 behind 0x1057876c)."""
    s = str(rid or '').strip()
    return s.split('+')[0].strip() if '+' in s else s


STRUCT_MEMBER = re.compile(r'COW_ASSERT_OFFSET\s*\(\s*(Cow[A-Za-z0-9_]*)\s*,\s*'
                           r'([A-Za-z_][A-Za-z0-9_]*)\s*,\s*(0x[0-9a-fA-F]+|\d+)\s*\)')


# ------------------------------------------------------------- the other direction: coined, never registered
#
# The gate checks the identifiers a UNIT uses, and the loop above checks the identifiers a ROW claims. Neither
# looks at the definitions in the hand-written layout/ headers, so a name could be coined there, carry a
# paragraph of hard-won reasoning in its comment, be used by thousands of files, and still be absent from the
# ledger a reader (and gate.ps1) consults for what it means. That is not hypothetical: on 2026-12-04 this
# found 40 COW_ADDR_* macros and 56 layout/ helpers with no row, one of which - COW_ADDR_FLOAT_NEG_ONE - was
# also a lie about the bytes it named.
#
# The three families here are the ones whose detector is mechanical and provable: a #define in one header, a
# typedef in one header, a prototype in one header. Each is checked by name against the ledger. The broader
# definition sweep (statics, enums, inline helpers across layout/) stays INFORMATIONAL, because the regex
# that recognises a definition in C is a judgement, and a gate must not fail a unit on one.
COMPLETENESS_SOURCES = (
    ('layout/addresses.h', re.compile(r'^\s*#\s*define\s+(COW_ADDR_[A-Z0-9_]+)\b', re.M),
     'address name', 'layout'),
    ('layout/cow_types.h', re.compile(r'^\s*typedef\s+[A-Za-z_]\w*\s+(Cow[A-Za-z0-9_]+)\s*;', re.M),
     'scalar type', 'type'),
    ('layout/calls.h', re.compile(r'^\s*[A-Za-z_]\w*\s+(cow_call_[a-z0-9_]+)\s*\(', re.M),
     'call bridge', 'call'),
)
GENERATED_MARK = re.compile(r'GENERATED by|Do not hand edit|DO NOT EDIT')


def unregistered_coined_names(rows):
    """-> list of (file, name, what, kind) for every coined name in a completeness source with no row."""
    known = {(r.get('name') or '').strip() for r in rows}
    out = []
    for rel, rx, what, _kind in COMPLETENESS_SOURCES:
        p = os.path.join(ROOT, rel.replace('/', os.sep))
        if not os.path.isfile(p):
            out.append((rel, '<missing>', what, '-'))
            continue
        text = open(p, encoding='utf-8', errors='replace').read()
        if GENERATED_MARK.search(text[:900]):
            # a toolchain-minted header is not a place a human coins a name
            continue
        for m in rx.finditer(text):
            n = m.group(1)
            if n not in known:
                out.append((rel, n, what, _kind))
    return out


def struct_members():

    """(struct, member) -> offset, read once from layout/structs.h. The only thing that can prove a field row."""
    out = {}
    p = os.path.join(ROOT, 'layout', 'structs.h')
    if os.path.isfile(p):
        for m in STRUCT_MEMBER.finditer(open(p, encoding='utf-8', errors='replace').read()):
            out[(m.group(1), m.group(2))] = int(m.group(3), 0)
    return out


def audit(rows, ledger_rows, ledger_names, tree):
    """-> (categories, per-row problems). Decides every category from files on disk."""
    cats = collections.defaultdict(list)
    per_row = collections.defaultdict(list)
    members = struct_members()
    basename_index = basenames()

    by_name = collections.defaultdict(list)
    for i, r in enumerate(rows):
        if (r.get('name') or '').strip():
            by_name[r['name'].strip()].append(i)

    for i, r in enumerate(rows):
        kind = (r.get('kind') or '').strip()
        name = (r.get('name') or '').strip()
        raw = (r.get('id') or '').strip()
        cf = (r.get('confidence') or '').strip().lower()
        ev = (r.get('evidence') or '').strip()
        e = norm_id(raw)
        hexid = bool(HEXID.match(raw))

        def flag(cat, why):
            cats[cat].append((i, kind, raw, name, cf, why))
            per_row[i].append(cat)

        if not IDENT.match(name):
            flag('BAD-IDENTIFIER', 'name is not a C identifier')
        if kind not in KINDS:
            flag('BAD-KIND', 'kind %r is not one of %s' % (kind, ','.join(KINDS)))
        if cf not in CONFIDENCES:
            flag('BAD-CONFIDENCE', 'confidence %r not in %s' % (cf, ','.join(CONFIDENCES)))

        if hexid and kind in LEDGER_KINDS:
            lr = ledger_rows.get(e)
            if lr is None:
                flag('ADDRESS-NOT-IN-LEDGER', 'no ledger row for 0x%s' % e)
            else:
                text, path = shipped_text(e, ledger_rows)
                if text is None:
                    flag('NAME-NOT-IN-SHIPPED-TEXT',
                         'nothing is shipped for 0x%s (ledger status=%s, file=%s) and the name is not one '
                         'of ours' % (e, lr.get('status'), lr.get('file') or '-'))
                elif not word_in(text, name) and (lr.get('name') or '').strip() != name:
                    flag('NAME-NOT-IN-SHIPPED-TEXT',
                         '%s does not appear in %s and is not the ledger name (%s)'
                         % (name, path, lr.get('name') or '-'))
        else:
            # one of ours: a helper, macro, struct, type, global, field member, or a layout/calls.c bridge
            if not tree.has(name) and name not in ledger_names:
                flag('OUR-IDENTIFIER-DOES-NOT-EXIST',
                     '%s is in no %s source file and is not an entry name in the ledger'
                     % (name, '/'.join(SRC_DIRS)))

            if kind == 'field' and '+' in raw:
                off = members.get((field_owner(raw), name))
                try:
                    want = int(raw.split('+', 1)[1].strip(), 0)
                except ValueError:
                    off, want = None, None
                if off is None:
                    flag('FIELD-MEMBER-NOT-DECLARED',
                         'layout/structs.h declares no COW_ASSERT_OFFSET(%s, %s, ...)'
                         % (field_owner(raw), name))
                elif off != want:
                    flag('FIELD-MEMBER-NOT-DECLARED',
                         'layout/structs.h puts %s.%s at 0x%02x, the row says %s'
                         % (field_owner(raw), name, off, raw.split('+', 1)[1]))

        # one name, one namespace. C qualifies a field by its struct, so two structs may share a member
        # name (layout/structs.h has word_68 in CowWordObj_68 AND in CowUiIdleGate); everything else shares
        # the one global namespace the gate keys its dict on.
        if len(by_name.get(name, [])) > 1:
            if kind != 'field':
                flag('DUPLICATE-NAME', 'also claimed by row(s) %s'
                     % ', '.join(str(j) for j in by_name[name] if j != i))
            else:
                mine = field_owner(raw)
                same = [j for j in by_name[name] if j != i and field_owner(rows[j]['id']) == mine]
                if same:
                    flag('DUPLICATE-NAME', 'the same namespace claims it twice: row(s) %s'
                         % ', '.join(str(j) for j in same))
        if not ev or STUB_EVIDENCE.match(ev):
            flag('NO-EVIDENCE', 'evidence is %s' % ('empty' if not ev else 'a stub'))
        elif cf in ('confirmed', 'high') and (len(ev) < 24 or not CITATION.search(ev)):
            flag('OVERCLAIMED', '`%s` on evidence that cites nothing checkable' % cf)

        # Informational, never a gate failure: citations a reader cannot follow. This repo cites its own
        # tools by bare basename ("recomp.py", "iat_slot.py"), which resolves, so a basename is tried that
        # way before being called broken; what is worth knowing is the path that was once real and has since
        # been deleted - 63 rows used to justify themselves with src/util/cow_accessors.c.
        for m in CITE.finditer(ev):
            base = m.group(0).split(':')[0]
            if os.path.isfile(os.path.join(ROOT, base.replace('\\', '/'))):
                continue
            if '/' not in base and basename_index.get(base):
                continue
            flag('CITE-NOT-A-FILE', 'cites %r, which is not a file in this repo' % m.group(0))
            break

    # ---------------------------------------------------------------- and the names that never got a row at all
    # Not attributable to a row, so the index is -1: the defect is the ABSENCE of a row.
    for rel, name, what, kind in unregistered_coined_names(rows):
        cats['COINED-NAME-UNREGISTERED'].append(
            (-1, kind, rel, name, '-', '%s coined in %s and used by the tree, with no row to say what it is'
             % (what, rel)))
    return cats, per_row


def collapse_exact_duplicates(rows, fields, dry=True):
    """--fix-where-safe: only the fix that needs no judgement.

    Two rows identical in kind, id and name are one fact typed twice - usually the same unit registered by
    two passes. The one with the richer evidence survives; the other goes. Nothing else is touched here,
    because every other category needs a human or a file read, not a rule."""
    best = {}
    order = []
    for i, r in enumerate(rows):
        key = ((r.get('kind') or '').strip(), norm_id(r.get('id')), (r.get('name') or '').strip())
        if key not in best:
            best[key] = i
            order.append(key)
            continue
        keep, drop = best[key], i
        if len((r.get('evidence') or '')) > len((rows[keep].get('evidence') or '')):
            keep, drop = drop, keep
            best[key] = keep
        print('  - duplicate row %d: %s %s %s (kept row %d, richer evidence)'
              % (drop, key[0], key[1], key[2], keep))
    keep_idx = set(best.values())
    dropped = len(rows) - len(keep_idx)
    if dropped and not dry:
        kept = [rows[i] for i in sorted(keep_idx)]
        tmp = NAMES + '.tmp'
        with open(tmp, 'w', newline='', encoding='utf-8') as fh:
            w = csv.DictWriter(fh, fieldnames=fields, lineterminator='\n', quoting=csv.QUOTE_MINIMAL)
            w.writeheader()
            w.writerows(kept)
        os.replace(tmp, NAMES)
    return dropped


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--json', action='store_true', help='machine-readable output')
    ap.add_argument('--fix-where-safe', action='store_true',
                    help='collapse rows identical in kind+id+name, keeping the one with the richer evidence')
    ap.add_argument('--dry-run', action='store_true', help='with --fix-where-safe, report only')
    ap.add_argument('--list', metavar='SUBSTR', help='print every row whose name or id contains SUBSTR')
    ap.add_argument('--samples', type=int, default=4, help='rows to print per category (default 4)')
    ap.add_argument('--all', action='store_true', help='print every row, not samples')
    args = ap.parse_args()

    if not os.path.isfile(NAMES):
        print('no cow/names.csv', file=sys.stderr)
        return 2
    rows, fields = load_rows()
    ledger_rows, ledger_names = load_ledger()

    if args.list:
        s = args.list.lower()
        for i, r in enumerate(rows):
            if s in (r.get('name') or '').lower() or s in str(r.get('id')).lower():
                print('[%d] %s' % (i, ','.join((r.get(f) or '') for f in fields)))
        return 0

    tree = Tree({(r.get('name') or '').strip() for r in rows})
    cats, _ = audit(rows, ledger_rows, ledger_names, tree)

    if args.fix_where_safe:
        dropped = collapse_exact_duplicates(rows, fields, dry=args.dry_run)
        print('exact-duplicate rows %s: %d'
              % ('would be dropped' if args.dry_run else 'dropped', dropped))
        if dropped and not args.dry_run:
            rows, fields = load_rows()
            tree = Tree({(r.get('name') or '').strip() for r in rows})
            cats, _ = audit(rows, ledger_rows, ledger_names, tree)

    hard = [c for c in ('BAD-IDENTIFIER', 'BAD-KIND', 'BAD-CONFIDENCE', 'ADDRESS-NOT-IN-LEDGER',
                        'NAME-NOT-IN-SHIPPED-TEXT', 'OUR-IDENTIFIER-DOES-NOT-EXIST',
                        'FIELD-MEMBER-NOT-DECLARED', 'DUPLICATE-NAME', 'NO-EVIDENCE', 'OVERCLAIMED',
                        'COINED-NAME-UNREGISTERED')]
    # only the hard categories decide the exit code; CITE-NOT-A-FILE is a hygiene note, not a lie
    bad_rows = len({x[0] for c in hard for x in cats.get(c, []) if x[0] >= 0})
    # a missing row is not a bad row, but it is still a gate failure: it is counted separately so the
    # per-row report above keeps meaning "this row has a defect"
    missing_rows = len([x for c in hard for x in cats.get(c, []) if x[0] < 0])
    if args.json:
        print(json.dumps({'rows': len(rows), 'corpus_files': tree.nfiles,
                          'defect_rows': bad_rows, 'missing_rows': missing_rows,
                          'counts': {k: len(v) for k, v in cats.items()},
                          'categories': {k: [{'row': x[0], 'kind': x[1], 'id': x[2], 'name': x[3],
                                              'confidence': x[4], 'why': x[5]} for x in v]
                                         for k, v in cats.items()}}, indent=1))
    else:
        print('names.csv: %d row(s); corpus scanned once: %d file(s) in src/ runtime/ layout/ host/ '
              'generated/ recomp/ tests/' % (len(rows), tree.nfiles))
        print('rows with at least one defect: %d' % bad_rows)
        if missing_rows:
            print('names coined by the tree and absent from it: %d' % missing_rows)
        for c in hard:
            v = cats.get(c, [])
            print('  %-30s %4d %s' % (c, len(v), '' if v else '(clean)'))
            # --samples 0 is what gate.ps1 passes, and a count with no name is unactionable: the whole
            # value of COINED-NAME-UNREGISTERED is telling a reader WHICH name has no row, so this
            # category always prints its rows (capped) whatever --samples says. Two ledger defects were
            # shipped unnoticed in exactly this way.
            shown = v if (args.all or args.samples) else v[:25]
            for x in shown:
                # the name is printed whole: cutting it to 34 characters turns "which name is missing"
                # into a prefix a reader has to guess the end of
                print('      [%d] %-9s %-26s %-46s %-11s %s'
                      % (x[0], x[1], str(x[2])[:26], str(x[3]), x[4], x[5][:88]))
        for c in sorted(set(cats) - set(hard)):
            print('  %-30s %4d (informational)' % (c, len(cats[c])))
            for x in (cats[c] if args.all else cats[c][:args.samples]):
                print('      [%d] %-9s %-26s %-34s %-11s %s'
                      % (x[0], x[1], str(x[2])[:26], str(x[3])[:34], x[4], x[5][:88]))
    return 1 if (bad_rows or missing_rows) else 0


if __name__ == '__main__':
    sys.exit(main())
