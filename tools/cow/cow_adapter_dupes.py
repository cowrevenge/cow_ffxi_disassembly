"""Fail if any entry has its `cow_adapter_<hex>` defined in more than one file the build compiles.

Why this tool exists. `conveyor.taken_entries()` states the invariant in its own docstring: "The conveyor must
never write a second `cow_adapter_<hex>` for one of these - two definitions of one symbol break the link of every
build that carries both." On 2026-12-04 relift commit `278a7d059` broke it for five entries: it lifted rows the
ledger calls `done` on the premise that they "had no unit at all", because its test looked only at `src/lifted`
and missed the human unit the ledger's `file` column (and the generated registration `runtime/cow/cow_wraps.c`)
name. Those five entries then had two external definitions of one adapter, and a real `link.exe` says what that
means:

    cow_102d9502_plane_from_three_points.obj : error LNK2005: cow_adapter_102d9502 already defined in cow_102d9502.obj

Nothing on the build path can see it. `cow_build.sources_for()` compiles every `.c` under `src/` and `layout/`
(`USER_DIRS`) and its only collision guard is on identical BASENAMES - and the two halves are named
`cow_102d9502.c` and `cow_102d9502_plane_from_three_points.c`, which differ. So the defect arrives silently and
surfaces as a link failure twelve hours later, in the next whole-image build (docs/cow/onepass/WORKLOG.md 163 and
166: the whole-image outputs on disk predate the clash, so it is prospective and certain, not present).

A filename rule is not enough: `src/lifted/cow_<hex>.c` beside `src/<area>/cow_<hex>_<name>.c` is legitimate
whenever only ONE of them defines the adapter (e.g. 100083b0), which is why this reads definitions with comments
stripped instead of comparing names.

  python tools/cow/cow_adapter_dupes.py            # 0 = clean, 1 = duplicates found
  python tools/cow/cow_adapter_dupes.py --quiet    # only the exit code and the count

Read-only: it never writes, never compiles, never links.
"""
import os
import re
import sys
from collections import defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
# exactly what tools/cow/cow_build.py compiles into a whole-image build
USER_DIRS = ('src', 'layout')

DEF_RE = re.compile(r'(^|[;\{\}\s])((?:static\s+|__inline\s+|RT_INLINE\s+)*?)void\s+cow_adapter_([0-9a-f]{8})\s*\(')

# the table half of the same symbol. A row spelled `COW_TRIVIAL_ROW(...)` MINTS
# `void cow_adapter_<entry>(Guest* g)` - see the bottom of src/tables/cow_trivial.c, where the macro is
# #defined to exactly that definition - while `COW_TRIVIAL_ROW_FILE(...)` mints nothing, because a unit
# file owns that one. So the .def is a source of adapter definitions that no textual scan of a .c can
# see, and the first version of this checker missed all three of 10323f5e / 10326a8d / 10326afc for
# exactly that reason: it counted one definer and reported clean while link.exe counted two (LNK2005).
# The trailing `(` is load-bearing: `COW_TRIVIAL_ROW` and `COW_TRIVIAL_ROW_FILE` share a prefix.
TABLE_DEF = os.path.join(ROOT, 'src', 'tables', 'cow_trivial_rows.def')
MINTS_ROW = re.compile(r'^\s*COW_TRIVIAL_ROW\(\s*([0-9a-fA-F]{8})\s*,', re.M)


def strip_comments(text):
    """Definitions only - a comment that mentions an adapter is not a definition, and an unbalanced block
    comment once made a purely textual scan report a clash that did not exist."""
    text = re.sub(r'/\*.*?\*/', ' ', text, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', text)


def table_mints(root=ROOT):
    """entry -> src/tables/cow_trivial.c for every row that MINTS its adapter.

    This is the half of the symbol no .c scan can see: the definition is written by a macro expansion in
    src/tables/cow_trivial.c, so the text `void cow_adapter_10323f5e(` exists in no file on disk and the
    scan below counted one definer where link.exe counted two (LNK2005, and 943 of them is LNK1169).
    """
    p = os.path.join(root, 'src', 'tables', 'cow_trivial_rows.def')
    out = {}
    try:
        text = open(p, encoding='utf-8', errors='replace').read()
    except OSError:
        return out
    for m in MINTS_ROW.finditer(text):
        out[m.group(1).lower()] = 'src/tables/cow_trivial.c'
    return out


def scan(root=ROOT):
    defs = defaultdict(list)
    nfiles = 0
    for top in USER_DIRS:
        base = os.path.join(root, top)
        if not os.path.isdir(base):
            continue
        for dirpath, dirs, files in os.walk(base):
            dirs.sort()
            for f in sorted(files):
                if not f.endswith('.c'):
                    continue
                p = os.path.join(dirpath, f)
                nfiles += 1
                try:
                    raw = open(p, encoding='utf-8', errors='replace').read()
                except OSError:
                    continue
                for m in DEF_RE.finditer(strip_comments(raw)):
                    kind = 'external' if not m.group(2).strip() else m.group(2).strip()
                    defs[m.group(3)].append((os.path.relpath(p, root).replace('\\', '/'), kind))
    for e, p in table_mints(root).items():
        defs[e].append((p, 'external'))
    return defs, nfiles


def load_allow_list(path):
    """Entries whose duplicate is KNOWN and pending a user decision, one hex per line; # starts a comment.

    This exists so the checker can be wired into the build path without breaking it today: the tree carries five
    duplicates (ask K) that nobody has approved removing yet, and a guard that fails every build until then is a
    guard that gets switched off. Grandfathering them by name keeps the check live for the thing that matters -
    a SIXTH one arriving, which is how this class was created in the first place (relift 278a7d059). An allow
    list is not a fix: `--no-allow-list` reports the truth, and ask K is still open."""
    out = set()
    if not os.path.isfile(path):
        return out
    for ln in open(path, encoding='utf-8', errors='replace'):
        ln = ln.split('#', 1)[0].strip().lower().replace('0x', '')
        if ln:
            out.add(ln[-8:])
    return out


def main():
    quiet = '--quiet' in sys.argv
    no_allow = '--no-allow-list' in sys.argv
    allow_path = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'cow_adapter_dupes.allowlist')
    defs, nfiles = scan()
    dupes = {e: v for e, v in defs.items() if len({p for p, _k in v}) > 1}
    # a `static` definition cannot clash at link time; only 2+ external ones can
    fatal = {e: v for e, v in dupes.items() if sum(1 for _p, k in v if k == 'external') > 1}
    allowed = set() if no_allow else (load_allow_list(allow_path) & set(fatal))
    new = {e: v for e, v in fatal.items() if e not in allowed}

    if not quiet:
        print('scanned %d .c files under %s (cow_build.USER_DIRS)' % (nfiles, ', '.join(USER_DIRS)))
        print('distinct cow_adapter_<hex> definitions: %d' % len(defs))
        print('entries with the adapter in more than one file: %d' % len(dupes))
        for e in sorted(dupes):
            files = sorted({p for p, _k in dupes[e]})
            mark = '  (grandfathered, ask K)' if e in allowed else ''
            print('   %s%s' % (e, mark))
            for p in files:
                print('      %s' % p)
        if allowed:
            print()
            print('%d grandfathered by %s - they are still LNK2005 on a whole-image link; ask K removes them'
                  % (len(allowed), os.path.basename(allow_path)))
        if new:
            print()
            print('%d NEW duplicate(s) beyond the allow list -> LNK2005 on the next whole-image link' % len(new))
            print('the fix is to remove the redundant copy, and the owner is the file the ledger `file` column')
            print('and runtime/cow/cow_wraps.c name (see build/remove_dup_adapters.py, dry-run by default).')
    else:
        print('%d files, %d duplicate entries, %d fatal, %d grandfathered, %d new'
              % (nfiles, len(dupes), len(fatal), len(allowed), len(new)))
    return 1 if new else 0


if __name__ == '__main__':
    sys.exit(main())
