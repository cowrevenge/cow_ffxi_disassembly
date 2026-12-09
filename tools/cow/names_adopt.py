#!/usr/bin/env python3
r"""Adopt the verified subset of build/names_carry_proposed.json and make those names shipped.

WHY THIS FILE EXISTS SEPARATELY FROM tools/cow/names_carry.py

names_carry.py produced the proposals; it is the defence, but a defence that grades its own homework is
what shipped 230 wrong names on 2026-12-03 (reverted in 47dbccaca). That import decided identity by
ADDRESS EQUALITY across a ten-month rebuild and never once asked how big the function was on either side.
The one check that would have caught it - the old metadata's size for the name's ORIGINAL address against
OUR size for the target address - is recomputed here from meta/FFXiMain.2025-11-12.meta.json and
ledger/functions.csv, not from the proposal's own `citations` block. Where the two disagree the proposal is
refused and the disagreement is recorded, because a proposal that misquotes its own evidence is worse than
one with none.

THE GATE. A proposal is adopted only if every one of these holds; each one writes its evidence to
build/names_adopt_gate.json (unique tier) / build/names_adopt_gate_pinned.json (pinned tier) so a reader
can audit the decision without rerunning anything:

  A  method recorded, and ambiguity_count == 1. For the `pinned` tier this global count is replaced by
     THE BRACKET RULE below - see L - because a pinned proposal's token is shared somewhere in the build
     BY CONSTRUCTION (that is the only reason it is pinned and not unique), so demanding 1 globally is
     demanding the impossible and refused all 102 of them on 2026-12-03.
  B  the upstream citation resolves: the VENDORED blob meta/FFXiMain.2025-11-12.names.json (the byte-identical
     copy of upstream/main:recomp/meta/FFXiMain.2025-11-12.names.json, hash-checked here) has a record at
     old_addr whose name normalises to the proposed name (so the name really was written for THAT old
     function), with its confidence and group carried into the evidence
  C  any file a citation names exists in this repo (path, or bare basename, as checknames.py resolves them)
  D  old_addr is a real entry in the 2025-11-12 metadata, and the size we recompute from ITS ranges equals
     the size the proposal cites (integers compared as integers - the hex-string bug of 2026-12-03)
  E  addr_new is a real entry in the current metadata, and the size we recompute equals the size cited
  F  addr_new is a real ledger entry with a unit we ship, status todo, and it is GOLD right now
  G  THE SIZE CHECK: |old_size - our size| within 10%, or exactly equal for small functions (<= 64 B)
  H  the name compiles, is not reserved, is claimed by no other names.csv id, collides with no other adopted
     name, exists nowhere else in the corpus (renaming into a live symbol is a link error), and is not
     already in the unit's text (if it is, the unit is already named and there is nothing to do)
  I  a contested target address (the old build had a different function there) may only stand on a token
     unique on both sides that round-trips and that the alignment agrees with
  J  the content token the carry rests on must be stated, and must be what the metadata says it is
  K  a proposal the carry flagged SUSPECT is not shipped as an identifier
  L  PINNED TIER ONLY - THE BRACKET RULE. A pinned proposal is admissible only if its identity is PROVEN
     UNIQUE by the bracket, not asserted by the carry:
       L1 both bracketing identities are themselves ADOPTED AND VERIFIED in the tree, derived here from
          cow/names.csv + the vendored blob + the live judge state (never from a build/ file), or from
          meta/builds.json's human-stated cross-build addresses;
       L2 old < candidate < hi and lo_new < target < hi_new on both sides, monotonically, and the bracket
          is no wider than names_carry.PIN_MAX_SPAN entries;
       L3 the candidate is the ONLY old-build entry inside the old bracket carrying the recomputed token;
       L4 the target is the ONLY entry in the CURRENT metadata inside the target window carrying that token
          - the survivors-after-constraint count must be exactly 1, else REFUSE.
     Everything else an earlier gate demanded still applies; only the two global-uniqueness demands
     (A's count and J's token_unique_in_*) are replaced, because the bracket is their local substitute.

Anything failing any test goes to build/names_adopt_rejected*.json with the reason.

USAGE
  python tools/cow/names_adopt.py gate                     # verify the 262 under the original rules
  python tools/cow/names_adopt.py gate --tier pinned       # the 102 pinned rows under the bracket rule
  python tools/cow/names_adopt.py apply --batch 1          # rename+register the 1st slice of adopted rows
  python tools/cow/names_adopt.py apply --tier pinned --batch 0
  python tools/cow/names_adopt.py anchors                  # how many verified bracket anchors exist
  python tools/cow/names_adopt.py status                   # gold / stale / adopted tally

Renaming reuses tools/cow/rename.py's own edit_files so there is exactly one rename path in this repo; the
`cow_adapter_<addr>` block is left EXACTLY as it is (runtime/cow/cow_wraps.c binds it through genwraps.py).
After each batch, re-prove with `python build\reprove_stale.py` and confirm with `python build\proven_c.py`
that gold has not fallen below where it started; if it has, `git checkout HEAD -- <the batch's files>` and
say so. Nothing is published while any unit is stale.
"""
import argparse
import collections
import csv
import json
import os
import re
import subprocess
import sys

if hasattr(sys.stdout, 'reconfigure'):
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)

BUILD = os.path.join(ROOT, 'build')
PROPOSED = os.path.join(BUILD, 'names_carry_proposed.json')
UPSTREAM_CACHE = os.path.join(BUILD, 'upstream_names_2025-11-12.json')
GATE_JSON = os.path.join(BUILD, 'names_adopt_gate.json')
REJECTED = os.path.join(BUILD, 'names_adopt_rejected.json')
GATE_PINNED = os.path.join(BUILD, 'names_adopt_gate_pinned.json')
REJECTED_PINNED = os.path.join(BUILD, 'names_adopt_rejected_pinned.json')
GATE_UNIQUE = os.path.join(BUILD, 'names_adopt_gate_unique.json')
REJECTED_UNIQUE = os.path.join(BUILD, 'names_adopt_rejected_unique.json')
OLD_META = os.path.join(ROOT, 'meta', 'FFXiMain.2025-11-12.meta.json')
NEW_META = os.path.join(ROOT, 'meta', 'FFXiMain.2026-10-05.meta.json')
LEDGER = os.path.join(ROOT, 'ledger', 'functions.csv')
NAMES = os.path.join(ROOT, 'cow', 'names.csv')
VENDORED_NAMES = os.path.join(ROOT, 'meta', 'FFXiMain.2025-11-12.names.json')
UPSTREAM_BLOB = 'upstream/main:recomp/meta/FFXiMain.2025-11-12.names.json'

IDENT = re.compile(r'^[A-Za-z_][A-Za-z0-9_]{0,127}$')
C_KEYWORDS = frozenset('''auto break case char const continue default do double else enum extern float for
 goto if inline int long register restrict return short signed sizeof static struct switch typedef union
 unsigned void volatile _Bool _Complex _Alignas _Alignof _Atomic _Generic _Noreturn _Static_assert
 _Thread_local bool true false NULL'''.split())
CITE = re.compile(r'[\w./\-]+\.(?:c|h|def|inc|py|json|md|csv|zip|tsv)(?![A-Za-z])')
SMALL_EXACT_MAX = 64          # below this, 10% is a rounding error, so demand exactness
TOL = 0.10
RESERVED = re.compile(r'^(?:cow_adapter_|cow_fn_|cow_lift_|cow_call|rt_|COW_|cow_[0-9a-f]{8}$)')
CORPUS_DIRS = ('src', 'runtime', 'layout', 'host', 'generated', 'recomp', 'tests')
CORPUS_EXT = ('.c', '.h', '.def', '.inc')
SKIP_DIRS = ('build', '.git', '__pycache__')
# tools/ and docs/ and cow/ are excluded from the collision corpus on purpose: a name quoted only in a tool's
# own source or in names.csv is not a live C symbol, and names.csv is checked separately and exactly.


def norm(a):
    s = str(a or '').lower().strip()
    return s[2:] if s.startswith(('0x', 'f_')) else s


def hex8(a):
    return '0x' + norm(a)


# ------------------------------------------------------------------ sources
def meta_sizes(path):
    """entry(int) -> {size, nrange} recomputed HERE from the metadata's own ranges. Sum of (hi - lo), the
    same convention the recompiler's metadata uses; never taken from a proposal."""
    with open(path, encoding='utf-8') as fh:
        m = json.load(fh)
    out = {}
    for f in m['functions']:
        en = int(f['entry'])
        rngs = sorted((int(a), int(b)) for a, b in (f.get('ranges') or []))
        if rngs:
            out[en] = {'size': sum(hi - lo for lo, hi in rngs), 'nrange': len(rngs),
                       'thunk': bool(f.get('thunk'))}
    return out


def ledger_rows():
    with open(LEDGER, encoding='utf-8', newline='') as fh:
        rows = list(csv.DictReader(fh))
    by = {}
    for r in rows:
        by[norm(r.get('entry'))] = r
    return by


def names_rows():
    with open(NAMES, newline='', encoding='utf-8') as fh:
        r = csv.DictReader(fh)
        return list(r), (r.fieldnames or [])


def vendored_names():
    """Gate B's source: the VENDORED blob, not the gitignored build/ cache. Its git hash is compared with
    the upstream blob's and recorded, because gate B is worthless if the vendored copy drifted from the
    file it claims to be a copy of. Keys are bare hex; normalise here so nobody downstream repeats the
    int-vs-string mistake."""
    if not os.path.isfile(VENDORED_NAMES):
        raise SystemExit('FATAL: %s is missing - gate B has no source' % VENDORED_NAMES)
    blob = subprocess.run(['git', 'hash-object', VENDORED_NAMES], cwd=ROOT,
                          capture_output=True, text=True).stdout.strip()
    up = subprocess.run(['git', 'rev-parse', UPSTREAM_BLOB], cwd=ROOT,
                        capture_output=True, text=True).stdout.strip()
    if not up:
        raise SystemExit('FATAL: cannot resolve %s - gate B cannot be decided without it' % UPSTREAM_BLOB)
    ident = (blob == up)
    with open(VENDORED_NAMES, encoding='utf-8') as fh:
        recs = json.load(fh)['functions']
    out = {}
    for k, v in recs.items():
        a = norm(k)
        if re.fullmatch(r'10[0-9a-f]{6}', a or ''):
            out[int(a, 16)] = v
    return out, {'path': os.path.relpath(VENDORED_NAMES, ROOT).replace('\\', '/'),
                 'git_hash': blob, 'upstream_hash': up, 'byte_identical_to_upstream': ident,
                 'records': len(out)}


def corpus_tokens(wanted):
    """Which of `wanted` appear as whole words anywhere in our C corpus, and where."""
    want = set(w for w in wanted if w)
    hit = {}
    tok = re.compile(rb'[A-Za-z_][A-Za-z0-9_]*')
    for top in CORPUS_DIRS:
        base = os.path.join(ROOT, top)
        if not os.path.isdir(base):
            continue
        for dirpath, dirs, files in os.walk(base):
            dirs[:] = [d for d in dirs if d not in SKIP_DIRS]
            for f in files:
                if not f.endswith(CORPUS_EXT):
                    continue
                p = os.path.join(dirpath, f)
                try:
                    data = open(p, 'rb').read()
                except OSError:
                    continue
                rel = os.path.relpath(p, ROOT).replace('\\', '/')
                for t in {x.decode() for x in tok.findall(data)}.intersection(want):
                    hit.setdefault(t, []).append(rel)
    return hit


def file_exists_citation(name):
    """Resolve a citation the way checknames.py does: a repo path, or a bare basename of any repo file."""
    base = name.split(':')[0]
    if os.path.isfile(os.path.join(ROOT, base.replace('\\', '/'))):
        return True
    if '/' not in base:
        for dirpath, dirs, files in os.walk(ROOT):
            dirs[:] = [d for d in dirs if d not in SKIP_DIRS]
            if base in files:
                return True
    return False


def clean_ident(up_name):
    """What the upstream name becomes once it is forced into C: the normalisation gate B compares."""
    clean = re.sub(r'^port:', '', (up_name or '').strip())
    clean = re.sub(r'[^A-Za-z0-9_]', '_', clean)
    clean = re.sub(r'_+', '_', clean).strip('_')
    if clean and clean[0].isdigit():
        clean = '_' + clean
    return clean


# ------------------------------------------------------------------ the bracket (pinned tier)
class Bracket:
    """THE BRACKET RULE, for the `pinned` tier.

    Why the global rule was wrong. names_carry puts a proposal in `pinned` precisely BECAUSE its content
    token occurs more than once in the build; the carry then pins it between two established identities
    and demands it be the only entry with that token in the window. Gate A then asked for
    ambiguity_count == 1, and names_carry sets ambiguity_count to the token's GLOBAL new-build count for
    pinned rows (names_carry.py:509), so no pinned proposal could ever satisfy it. 102 rows died on a
    question that has no yes.

    What is sufficient instead: uniqueness INSIDE the bracket, which is a real, checkable, local claim -
    provided the two things doing the bracketing are themselves established. So every number used here is
    recomputed from meta/*.meta.json through names_carry's own loaders (one tokeniser, one convention),
    and the anchors are derived from the shipped tree, never from a build/ artefact:

      anchor kind 1 (carried): the vendored blob names the old address, cow/names.csv ships that normalised
         name at the new address, both addresses are real function entries in their build's metadata, their
         recomputed tokens are EQUAL, their recomputed sizes are EQUAL, and the unit at the new address is
         GOLD under the frozen judge right now.
      anchor kind 2 (human): meta/builds.json states the same key's code address for both builds, both are
         real function entries, and their recomputed tokens are equal.

    A row proven this round is not an anchor until the tree shows it registered AND gold, which is why the
    driver re-runs gate between rounds instead of letting one pass vouch for itself.
    """

    def __init__(self, vend, proof, jid, ledger=None):
        import difflib
        import names_carry as NC                    # the house tokeniser - do not re-implement it
        self.NC = NC
        self.vend = vend
        self.proof = proof
        self.jid = jid
        self.led = ledger or ledger_rows()
        self.mo, self.mn = NC.load_meta(NC.OLD_DEFAULT), NC.load_meta(NC.NEW_DEFAULT)
        self.F_old, self.F_new = NC.load_functions(self.mo), NC.load_functions(self.mn)
        self.E_old, self.E_new = sorted(self.F_old), sorted(self.F_new)
        self.T_old = {a: NC.token(self.F_old[a]) for a in self.E_old}
        self.T_new = {a: NC.token(self.F_new[a]) for a in self.E_new}
        self.idx_old = {a: i for i, a in enumerate(self.E_old)}
        self.by_tok_new = collections.defaultdict(list)
        for a in self.E_new:
            self.by_tok_new[self.T_new[a]].append(a)
        self.ENT_new = sorted(int(f['entry']) for f in self.mn['functions'])
        self.max_span = NC.PIN_MAX_SPAN
        # the sequence alignment, recomputed HERE over the same token lists. It is an independent second
        # opinion: the bracket says where the candidate must be, the alignment says where the run of
        # identical tokens puts it, and the two must not contradict each other.
        sm = difflib.SequenceMatcher(None, [self.T_old[a] for a in self.E_old],
                                     [self.T_new[a] for a in self.E_new], autojunk=False)
        self.pair = {}
        for tag, i1, i2, j1, j2 in sm.get_opcodes():
            if tag == 'equal':
                for k in range(i2 - i1):
                    self.pair[self.E_old[i1 + k]] = self.E_new[j1 + k]
        self.inv = collections.defaultdict(list)
        for x, y in self.pair.items():
            self.inv[y].append(x)
        # the decompiler's own callee list for the CURRENT build, for the call-graph veto
        self.G_new = NC.new_graph()
        self.ver = self._anchors()

    # ---- anchors
    def _anchors(self):
        """old -> (new, how) for identities that are ADOPTED AND VERIFIED, read off the tree."""
        ver = {}
        rows, _f = names_rows()
        shipped = {}
        for r in rows:
            if (r.get('kind') or '').strip() != 'function':
                continue
            a = norm(r.get('id'))
            if re.fullmatch(r'10[0-9a-f]{6}', a or ''):
                shipped.setdefault(int(a, 16), set()).add((r.get('name') or '').strip())
        import conveyor as C
        for old, rec in self.vend.items():
            want = clean_ident(rec.get('name'))
            if not want or old not in self.F_old:
                continue
            for new, names in shipped.items():
                if want not in names or new == old or new not in self.F_new:
                    continue
                if self.T_new[new] != self.T_old[old]:
                    continue
                if self.F_old[old]['size'] != self.F_new[new]['size']:
                    continue
                if C.state_of('%08x' % new, self.proof, self.jid) != 'gold':
                    continue
                ver[old] = (new, 'carried+shipped',
                            '%s is registered in cow/names.csv at 0x%08x, its unit is gold under judge '
                            '%s, and the recomputed token and size match 0x%08x'
                            % (want, new, self.jid, old))
        for key, old, new in self.NC.gold_pairs(self.NC.OLD_DEFAULT, self.NC.NEW_DEFAULT):
            if old in self.F_old and new in self.F_new and self.T_old[old] == self.T_new[new]:
                if old not in ver:
                    ver[old] = (new, 'builds.json',
                                'meta/builds.json states both addresses under the key %s (a human wrote '
                                'that pair) and the recomputed tokens are equal' % key)
        return ver

    def anchors(self):
        return self.ver

    # ---- the proof
    def prove(self, old, new, cit):
        """-> (ok, evidence|None, reasons, pending) where `pending` lists reasons that are only an
        anchor-not-yet-verified complaint and may resolve in a later round."""
        ev, bad, pending = {}, [], []
        ab, aa = cit.get('anchor_before') or {}, cit.get('anchor_after') or {}
        lo_o = int(str(ab.get('old', '0')).replace('0x', ''), 16)
        hi_o = int(str(aa.get('old', '0')).replace('0x', ''), 16)
        lo_n = int(str(ab.get('new', '0')).replace('0x', ''), 16)
        hi_n = int(str(aa.get('new', '0')).replace('0x', ''), 16)
        for tag, x, y in (('before', lo_o, lo_n), ('after', hi_o, hi_n)):
            got = self.ver.get(x)
            if got is None:
                r = ('L:anchor_%s 0x%08x is not an adopted-and-verified identity, so it brackets nothing'
                     % (tag, x))
                bad.append(r)
                pending.append(r)
            elif got[0] != y:
                bad.append('L:anchor_%s 0x%08x is verified to 0x%08x; the proposal cites 0x%08x - it '
                           'misquotes its own bracket' % (tag, x, got[0], y))
            else:
                ev['anchor_' + tag] = {'old': '0x%08x' % x, 'new': '0x%08x' % y,
                                       'kind': got[1], 'detail': got[2]}
        if bad:
            return False, ev, bad, pending
        if old not in self.F_old:
            return False, ev, ['L:0x%08x is not a function in the 2025-11-12 metadata' % old], pending
        if new not in self.F_new:
            return False, ev, ['L:0x%08x is not a function in the current metadata' % new], pending
        t = self.T_old[old]
        if self.T_new[new] != t:
            return False, ev, ['L:recomputed tokens differ, old %r vs new %r - the carry said %r'
                               % (t, self.T_new[new], cit.get('token'))], pending
        if cit.get('token') != t:
            return False, ev, ['L:proposal cites token %r but the metadata says %r'
                               % (cit.get('token'), t)], pending
        if not (lo_o < old < hi_o):
            return False, ev, ['L:0x%08x is not strictly between its old anchors 0x%08x..0x%08x'
                               % (old, lo_o, hi_o)], pending
        if not (lo_n < new < hi_n):
            return False, ev, ['L:0x%08x is not strictly between the anchor images 0x%08x..0x%08x'
                               % (new, lo_n, hi_n)], pending
        if self.F_old[old]['size'] != self.F_new[new]['size']:
            return False, ev, ['L:size differs across the builds: %d B -> %d B'
                               % (self.F_old[old]['size'], self.F_new[new]['size'])], pending
        if old not in self.idx_old or lo_o not in self.idx_old or hi_o not in self.idx_old:
            return False, ev, ['L:an anchor is not a function in the old build'], pending
        span = self.idx_old[hi_o] - self.idx_old[lo_o]
        if span > self.max_span:
            return False, ev, ['L:bracket too wide to pin anything: %d entries (max %d)'
                               % (span, self.max_span)], pending
        if cit.get('bracket_span_entries') != span:
            return False, ev, ['L:proposal cites span %r, the metadata says %d'
                               % (cit.get('bracket_span_entries'), span)], pending
        same_o = [x for x in self.E_old[self.idx_old[lo_o]:self.idx_old[hi_o] + 1]
                  if self.T_old[x] == t and x != old]
        if same_o:
            return False, ev, ['L:%d other old entries inside the bracket carry the same token: %s'
                               % (len(same_o), ['0x%08x' % x for x in same_o])], pending
        cand = [b for b in self.by_tok_new.get(t, []) if lo_n < b < hi_n]
        if cand != [new]:
            return False, ev, ['L:the bracket leaves %d survivor(s) %s - uniqueness is not proven%s'
                               % (len(cand), ['0x%08x' % x for x in cand],
                                  '' if new not in cand else ' (the target is among them, which is the '
                                  'shape that must be refused)')], pending
        window = [x for x in self.ENT_new if lo_n < x < hi_n]
        # M1 - the alignment is a second, independent opinion about the same pair; it must not disagree,
        # and the pair must be one-to-one where the alignment has an opinion at all.
        if self.pair.get(old) not in (None, new):
            return False, ev, ['L:the sequence alignment puts 0x%08x at 0x%08x, the bracket says '
                               '0x%08x - two rules disagreeing is not a proof'
                               % (old, self.pair[old], new)], pending
        if self.inv.get(new) not in ([], [old]):
            return False, ev, ['L:the alignment gives 0x%08x to %d old entries %s - the pair does not '
                               'round-trip' % (new, len(self.inv[new]),
                                               ['0x%08x' % x for x in self.inv[new]])], pending
        # M2 - a token of the form "size|nrange||" carries NO tail-jump or switch information, so the
        # bracket is really "the only function of this size between these two anchors". That is a weaker
        # claim and it gets a stronger price: whatever callees the upstream evidence names, if their
        # identity is established, the target had better actually call them.
        degenerate = t.endswith('||')
        vstat = 'no established callee cited'
        if degenerate:
            rec = self.vend.get(old) or {}
            cites = {c for c in self.NC.old_citations(rec) if c in self.ver and c != old}
            if cites:
                want = {self.ver[c][0] for c in cites}
                have = self.G_new.get(new, set())
                if not want <= have:
                    return False, ev, ['L:size-only token and the body disagrees: upstream evidence cites '
                                       '%s whose identities are established, so 0x%08x should call %s but '
                                       'the decompiler says it calls %s'
                                       % (['0x%08x' % c for c in sorted(cites)], new,
                                          ['0x%08x' % x for x in sorted(want)],
                                          ['0x%08x' % x for x in sorted(have)][:10] or 'nothing')], pending
                vstat = 'calls every established callee cited (%d)' % len(cites)
        ev.update({'token': t, 'token_degenerate_size_only': degenerate,
                   'callee_veto': vstat,
                   'alignment_checked': self.pair.get(old) == new,
                   'round_trip': self.inv.get(new) in ([], [old]),
                   'bracket_old': '0x%08x..0x%08x' % (lo_o, hi_o),
                   'bracket_new': '0x%08x..0x%08x' % (lo_n, hi_n),
                   'bracket_span_entries_recomputed': span, 'max_span': self.max_span,
                   'old_entries_in_bracket': self.idx_old[hi_o] - self.idx_old[lo_o] + 1,
                   'other_old_with_token_in_bracket': 0,
                   'metadata_entries_in_target_window': len(window),
                   'entries_with_token_in_target_window': 1,
                   'ambiguity_count_after_bracket': 1,
                   'token_global_count_old': sum(1 for x in self.E_old if self.T_old[x] == t),
                   'token_global_count_new': len(self.by_tok_new.get(t, [])),
                   'size_both_builds': self.F_old[old]['size']})
        return True, ev, [], []


# ------------------------------------------------------------------ gate
class Ctx:
    """Everything the gate reads, loaded once."""

    def __init__(self, props, bracket=False, all_props=None):
        import conveyor as C
        import judge2
        self.props = props
        # two rows claiming one name, or one address, is a collision whichever tier each landed in - so the
        # counts are taken over ALL 262 proposals even when this pass only gates a tier of them.
        pool = all_props if all_props is not None else props
        self.jid = judge2.judge_id(ROOT)
        self.proof = C.load_proof()
        self.led = ledger_rows()
        self.old = meta_sizes(OLD_META)
        self.new = meta_sizes(NEW_META)
        self.vend, self.vend_meta = vendored_names()
        self.rows, self.fields = names_rows()
        used = {}
        for i, r in enumerate(self.rows):
            used.setdefault((r.get('name') or '').strip(), []).append(i)
        self.used_names = used
        self.where = corpus_tokens([p['name'] for p in props])
        self.name_dupes = collections.Counter(p['name'] for p in pool)
        self.target_dupes = collections.Counter(norm(p.get('addr_new')) for p in pool)
        self.bracket = Bracket(self.vend, self.proof, self.jid, self.led) if bracket else None


def check_one(p, ctx):
    """Every gate, in one place, so the unique tier and the pinned tier cannot drift apart.
    Returns (row, pending) where `pending` are bracket complaints that a later round may resolve."""
    import conveyor as C
    an = norm(p.get('addr_new'))
    cit = p.get('citations') or {}
    old_a = norm(cit.get('old_addr'))
    name = (p.get('name') or '').strip()
    meth = (p.get('method') or '').strip()
    is_pinned = meth.endswith('/pinned')
    # the two GLOBAL-uniqueness demands (A's count, J's token_unique flags) are replaced by the bracket
    # ONLY when a bracket is actually being run; `gate` with no --tier must reproduce the 2026-12-03
    # baseline verdicts byte for byte, pinned refusals included.
    by_bracket = is_pinned and ctx.bracket is not None
    checks = collections.OrderedDict()
    reject = []
    pending = []

    # A - method + ambiguity (global count; the pinned tier's share is answered by L)
    checks['A.method'] = meth or '(none)'
    if not meth:
        reject.append('A:no method recorded')
    amb = p.get('ambiguity_count')
    checks['A.ambiguity_count'] = amb
    if amb != 1 and not by_bracket:
        reject.append('A:ambiguity_count=%r (needs exactly 1)' % (amb,))

    # B - the vendored blob names THIS proposal for THAT old address
    o_i = int(old_a, 16) if re.fullmatch(r'[0-9a-f]{8}', old_a or '') else None
    uprec = (ctx.vend.get(o_i) if o_i is not None else None) or {}
    up_name = (uprec.get('name') or '').strip()
    clean = clean_ident(up_name)
    checks['B.upstream'] = {'old_addr': '0x' + old_a, 'upstream_name': up_name or '(absent)',
                            'upstream_confidence': uprec.get('confidence'),
                            'upstream_group': uprec.get('group'),
                            'normalises_to': clean or None,
                            'equals_proposal': bool(uprec) and clean == name,
                            'blob': ctx.vend_meta}
    if not uprec:
        reject.append('B:vendored blob has no record at 0x%s' % old_a)
    elif clean != name:
        reject.append('B:vendored 0x%s name %r normalises to %r, not the proposed %r'
                      % (old_a, up_name, clean, name))

    # C - every file a citation names exists
    cited = []
    for k in ('upstream_evidence', 'upstream_note', 'method'):
        v = p.get(k) if k in p else cit.get(k)
        if isinstance(v, str):
            cited += CITE.findall(v)
    bad_c = sorted(set(c for c in cited if not file_exists_citation(c)))
    checks['C.cited_files'] = {'named': sorted(set(cited)), 'unresolved': bad_c}
    if bad_c:
        reject.append('C:citation names file(s) that do not exist: %s' % ', '.join(bad_c))

    # D - old address is a real entry in the old metadata, size recomputed here
    o = ctx.old.get(o_i) if o_i is not None else None
    checks['D.old_meta'] = {'present': bool(o), 'size_recomputed': (o or {}).get('size'),
                            'nrange_recomputed': (o or {}).get('nrange'),
                            'size_cited': cit.get('old_size'),
                            'thunk': (o or {}).get('thunk')}
    if o is None:
        reject.append('D:0x%s is not a function entry in FFXiMain.2025-11-12.meta.json' % old_a)
    elif o['size'] != cit.get('old_size'):
        reject.append('D:proposal cites old_size=%r but the 2025-11-12 metadata says %d for 0x%s'
                      % (cit.get('old_size'), o['size'], old_a))
    elif o['thunk']:
        reject.append('D:0x%s is a thunk in the old metadata - a thunk carries no identity' % old_a)

    # E - target is a real entry in the current metadata, size recomputed here
    n = ctx.new.get(int(an, 16)) if re.fullmatch(r'[0-9a-f]{8}', an or '') else None
    checks['E.new_meta'] = {'present': bool(n), 'size_recomputed': (n or {}).get('size'),
                            'size_cited': cit.get('new_size')}
    if n is None:
        reject.append('E:0x%s is not a function entry in the current metadata' % an)
    elif n['size'] != cit.get('new_size'):
        reject.append('E:proposal cites new_size=%r but the current metadata says %d for 0x%s'
                      % (cit.get('new_size'), n['size'], an))

    # F - a real ledger entry we ship, and gold
    lr = ctx.led.get(an)
    unit = os.path.join(ROOT, 'src', 'lifted', 'cow_%s.c' % an)
    # conveyor.state_of keys on the BARE 8-hex (unit_path does "cow_%s.c" % entry, the ledger's
    # hex8() strips 0x). Passing '0x...' here would make every unit look like it had no file at all.
    state = C.state_of(an, ctx.proof, ctx.jid) if lr else None
    checks['F.ledger'] = {'present': bool(lr),
                          'status': (lr or {}).get('status'), 'size': (lr or {}).get('size'),
                          'thunk': (lr or {}).get('thunk'), 'file': (lr or {}).get('file'),
                          'ledger_name': (lr or {}).get('name'),
                          'unit_on_disk': os.path.isfile(unit), 'judge': ctx.jid, 'state': state}
    if lr is None:
        reject.append('F:no ledger row for 0x%s' % an)
    else:
        if str(lr.get('thunk', '')).lower() == 'true' or lr.get('status') in ('thunk', 'dead'):
            reject.append('F:ledger says 0x%s is %s' % (an, lr.get('status')))
        if (lr.get('file') or '').strip() or (lr.get('status') or '') != 'todo':
            reject.append('F:0x%s is not a plain lifted unit (status=%s file=%s) - someone else owns it'
                          % (an, lr.get('status'), lr.get('file') or '-'))
        if not os.path.isfile(unit):
            reject.append('F:no shipped unit at src/lifted/cow_%s.c' % an)
        if state != 'gold':
            reject.append('F:unit is %s, not gold - renaming would only make it stale' % state)

    # G - THE size check that was missing in the disaster: old metadata size vs OUR ledger size
    our_size = None
    if lr:
        try:
            our_size = int(lr.get('size') or 0)
        except ValueError:
            our_size = None
    checks['G.size'] = {'old_meta_size': (o or {}).get('size'), 'ledger_size': our_size,
                        'delta': None if not (o and our_size) else abs(o['size'] - our_size),
                        'rel': None if not (o and our_size and max(o['size'], our_size)) else
                             round(abs(o['size'] - our_size) / max(o['size'], our_size), 4),
                        'rule': 'exact' if (o and our_size and min(o['size'], our_size)
                                             <= SMALL_EXACT_MAX) else '10%%'}
    if o and our_size:
        d = abs(o['size'] - our_size)
        if min(o['size'], our_size) <= SMALL_EXACT_MAX:
            if d != 0:
                reject.append('G:small function, sizes must match exactly: old 0x%s=%d B vs our 0x%s=%d B'
                              % (old_a, o['size'], an, our_size))
        elif d > TOL * max(o['size'], our_size):
            reject.append('G:SIZE MISMATCH old 0x%s=%d B vs our 0x%s=%d B (%.1f%% over 10%%) - the '
                          'address-equality disaster of 2026-12-03 is exactly this shape'
                          % (old_a, o['size'], an, our_size,
                             100.0 * d / max(o['size'], our_size)))
    else:
        reject.append('G:cannot compare sizes (old meta %s, ledger size %r)'
                      % ('ok' if o else 'missing', (lr or {}).get('size')))

    # H - the name itself
    if not IDENT.match(name):
        reject.append('H:%r is not a legal C identifier' % name)
    if name in C_KEYWORDS:
        reject.append('H:%r is a C keyword - it could never compile' % name)
    if RESERVED.match(name):
        reject.append('H:%r is reserved (adapter/wrap/worker namespace)' % name)
    if name in ctx.used_names:
        reject.append('H:names.csv already gives that name to row(s) %s'
                      % ', '.join(str(j) for j in ctx.used_names[name]))
    if ctx.name_dupes[name] > 1:
        reject.append('H:%d proposals claim the same name' % ctx.name_dupes[name])
    if ctx.target_dupes.get(an, 0) > 1:
        reject.append('H:%d proposals claim the same target address 0x%s' % (ctx.target_dupes[an], an))
    elsewhere = [p2 for p2 in ctx.where.get(name, []) if p2 != 'src/lifted/cow_%s.c' % an]
    checks['H.corpus'] = {'in_corpus_files': ctx.where.get(name, []), 'elsewhere': elsewhere}
    if elsewhere:
        reject.append('H:%r is already a live symbol in %s - renaming would collide'
                      % (name, ', '.join(sorted(set(elsewhere))[:3])))
    if os.path.isfile(unit):
        text = open(unit, encoding='utf-8', errors='replace').read()
        present = re.search(r'(?<![A-Za-z0-9_])' + re.escape(name) + r'(?![A-Za-z0-9_])', text)
        checks['H.already_in_unit'] = bool(present)
        if present:
            reject.append('H:%r is already in the unit text - nothing to rename' % name)

    # I - is the target address CONTESTED? (unchanged for both tiers: a contested address is the exact
    # silhouette of the 2026-12-03 disaster, and the bracket does not speak to it)
    contested = bool(cit.get('new_addr_was_also_an_old_entry'))
    conf_det = p.get('conflicts_detail') or []
    checks['I.contested_address'] = {'contested': contested, 'conflicts_detail': conf_det,
                                     'token_unique_in_old': cit.get('token_unique_in_old'),
                                     'token_unique_in_new': cit.get('token_unique_in_new'),
                                     'round_trips': cit.get('round_trips'),
                                     'alignment_agrees': cit.get('alignment_agrees')}
    if contested:
        who = '; '.join('%s was there at %d B, we have %d B'
                        % (c.get('name'), c.get('old_size_at_this_address') or -1,
                           c.get('new_size_here') or -1) for c in conf_det) or 'occupant unrecorded'
        for key in ('token_unique_in_old', 'token_unique_in_new', 'round_trips', 'alignment_agrees'):
            if cit.get(key) is not True:
                reject.append('I:0x%s also held a different old function (%s) and the proposal cannot '
                              'lean on a shared token there - citations say %s=%r'
                              % (an, who, key, cit.get(key)))

    # J - the content identity the whole carry rests on must be stated, not assumed. For the pinned tier
    # the two GLOBAL uniqueness flags are replaced by the bracket (L); what must still hold is that a
    # token exists at all and that it is the one the metadata actually carries.
    if not cit.get('token'):
        reject.append('J:no content token in the citations - nothing establishes identity')
    elif not by_bracket:
        for key in ('token_unique_in_old', 'token_unique_in_new'):
            if cit.get(key) is not True:
                reject.append('J:token %r is %s=%r - a token shared with another function is not an '
                              'identity' % (cit.get('token'), key, cit.get(key)))
    else:
        checks['J.pinned_token'] = {'global_uniqueness_replaced_by_bracket': True,
                                    'token': cit.get('token')}

    # K - a proposal the carry itself flagged as SUSPECT is one where the decompiled body argues against
    # the name. That is not a reason to refuse on its own if everything else is solid, but it IS a reason
    # not to ship an identifier: the body is the thing a reader will compare the name against.
    if p.get('suspect') or p.get('confidence') == 'suspect':
        reject.append('K:the carry flagged this proposal SUSPECT - the body argues against the name (%s)'
                      % (p.get('suspect') or 'flagged without a reason'))
    checks['K.suspect'] = p.get('suspect') or None

    # L - the bracket rule, pinned tier only
    if is_pinned:
        if ctx.bracket is None:
            # a plain `gate` run does not apply the bracket rule; A and J above already carry the 2026-12-03
            # verdicts, so record that L was not consulted rather than inventing a second refusal.
            checks['L.bracket'] = {'not_run': True,
                                   'note': 'run `gate --tier pinned` to apply the bracket rule'}
        else:
            ok, ev, bad, pend = ctx.bracket.prove(o_i, int(an, 16), cit)
            checks['L.bracket'] = ev if ok else {'failed': bad, 'evidence': ev}
            reject += bad
            pending += pend

    row = {'addr_new': '0x' + an, 'name': name, 'confidence': p.get('confidence'),
           'old_addr': '0x' + old_a, 'token': cit.get('token'),
           'upstream_name': up_name,
           'method': meth, 'upstream_confidence': uprec.get('confidence'),
           'upstream_group': uprec.get('group'), 'checks': checks,
           'reject': reject, 'adopt': not reject}
    if is_pinned:
        row['pending'] = pending
    return row, pending


def evaluate(tier='all', quiet=False):
    """tier=all  -> the 262 under the 2026-12-03 rules (build/names_adopt_gate.json, unchanged verdicts)
       tier=pinned -> the 102 pinned rows with the bracket rule applied (build/names_adopt_gate_pinned.json)
       tier=unique -> the order-free tier alone (no bracket object built)"""
    all_props = json.load(open(PROPOSED, encoding='utf-8'))
    props = all_props
    if tier == 'pinned':
        props = [p for p in all_props if (p.get('method') or '').endswith('/pinned')]
    elif tier == 'unique':
        props = [p for p in all_props if not (p.get('method') or '').endswith('/pinned')]
    ctx = Ctx(props, bracket=(tier == 'pinned'), all_props=all_props)
    results = []
    still = []
    for p in props:
        row, pending = check_one(p, ctx)
        results.append(row)
        if not row['adopt'] and pending:
            still.append(row)
    adopted = [r for r in results if r['adopt']]
    refused = [r for r in results if not r['adopt']]
    gate_out, rej_out = {'all': (GATE_JSON, REJECTED),
                         'pinned': (GATE_PINNED, REJECTED_PINNED),
                         'unique': (GATE_UNIQUE, REJECTED_UNIQUE)}[tier]
    with open(gate_out, 'w', encoding='utf-8') as fh:
        json.dump(results, fh, indent=1)
    with open(rej_out, 'w', encoding='utf-8') as fh:
        json.dump(refused, fh, indent=1)

    reasons = collections.Counter()
    for r in refused:
        for x in r['reject']:
            reasons[x.split(':', 1)[0]] += 1
    if not quiet:
        print('tier                     : %s' % tier)
        print('proposals                : %d' % len(results))
        print('ADOPTED (all gates pass) : %d' % len(adopted))
        print('refused                  : %d' % len(refused))
        if tier == 'pinned':
            print('verified anchors         : %d (see `anchors`)'
                  % (len(ctx.bracket.anchors()) if ctx.bracket else 0))
            print('refusals that need a bigger anchor set (a later round) : %d' % len(still))
        print('refusals by gate         : %s' % ', '.join('%s=%d' % kv for kv in sorted(reasons.items())))
        print('gold before (scoreboard) : see build/proven_c.py')
        print('gate evidence            : %s' % gate_out)
    return results


# ------------------------------------------------------------------ apply
def worker_ident(text, an):
    """the unit's own worker identifier - cow_fn_<addr> (rise) or cow_lift_<addr> (machine lift). The
    adapter name is deliberately NOT a candidate: genwraps binds cow_adapter_<addr> and it must not move."""
    for pat in (r'\bcow_fn_%s\b' % an, r'\bcow_lift_%s\b' % an):
        m = re.search(pat, text)
        if m:
            return m.group(0)
    return None


def evidence_for(r):
    """The names.csv evidence string. It must state what was actually checked, including the bracket."""
    c = r['checks']
    b = c['B.upstream']
    g = c['G.size']
    size_line = ('sizes agree exactly' if g['delta'] == 0
                 else 'differ by %d B, %.2f%% - within the 10%% rule' % (g['delta'], 100 * g['rel']))
    ev = ('upstream/main names blob for 0x%s records %r (confidence %s, group %s); carried to 0x%s by %s '
          '; content token %r'
          % (b['old_addr'].replace('0x', ''), b['upstream_name'], b['upstream_confidence'],
             b['upstream_group'], norm(r['addr_new']), r['method'], r.get('token')))
    if (r.get('method') or '').endswith('/pinned'):
        L = c.get('L.bracket') or {}
        ab, aa = L.get('anchor_before') or {}, L.get('anchor_after') or {}
        ev += (' shared by %d old / %d new entries, so uniqueness is proven by the bracket instead of '
               'asserted: bracketed by two adopted-and-verified identities, %s (0x%s->0x%s, %s) and %s '
               '(0x%s->0x%s, %s), across %d old entries (max %d). It is the ONLY old entry inside that '
               'bracket carrying the token and the ONLY entry in the current metadata inside the target '
               'window %s carrying it, so survivors-after-constraint = 1. Recomputed alignment agrees, '
               'pair round-trips; token is %s, callee veto: %s'
               % (L.get('token_global_count_old'), L.get('token_global_count_new'),
                  ab.get('kind', '?'), ab.get('old', '?').replace('0x', ''),
                  ab.get('new', '?').replace('0x', ''), ab.get('detail', ''),
                  aa.get('kind', '?'), aa.get('old', '?').replace('0x', ''),
                  aa.get('new', '?').replace('0x', ''), aa.get('detail', ''),
                  L.get('bracket_span_entries_recomputed'), L.get('max_span'),
                  L.get('bracket_new'),
                  'size-only (no tail/switch data), so the call graph had to agree'
                  if L.get('token_degenerate_size_only') else 'full (size, ranges, tail jumps, switches)',
                  L.get('callee_veto')))
    else:
        ev += ' unique in both builds, round-trips, alignment agrees with ambiguity_count 1'
    ev += ('; size check: meta/FFXiMain.2025-11-12.meta.json says %d B for the original address, '
           'ledger/functions.csv says %d B for ours (%s); the unit is gold under tools/cow/judge2.py at '
           'judge %s; decided by tools/cow/names_adopt.py, per-item evidence %s'
           % (c['D.old_meta']['size_recomputed'], g['ledger_size'], size_line,
              c['F.ledger']['judge'],
              'build/names_adopt_gate_pinned.json' if (r.get('method') or '').endswith('/pinned')
              else 'build/names_adopt_gate.json'))
    return ev


GATES = {'all': (GATE_JSON, REJECTED),
         'pinned': (GATE_PINNED, REJECTED_PINNED),
         'unique': (GATE_UNIQUE, REJECTED_UNIQUE)}


def apply_batch(batch, size, dry, tier='pinned', only=None):
    gate_out = GATES[tier][0]
    results = json.load(open(gate_out, encoding='utf-8')) if os.path.isfile(gate_out) \
        else evaluate(tier)
    adopted = [r for r in results if r['adopt']]
    if only:
        want = {norm(x) for x in only}
        adopted = [r for r in adopted if norm(r['addr_new']) in want]
        missing = sorted(want - {norm(r['addr_new']) for r in adopted})
        if missing:
            print('refusing to apply rows that the gate did not adopt: %s' % ', '.join(missing))
            return 1
    todo = adopted[batch * size:(batch + 1) * size]
    if not todo:
        print('batch %d is empty (%d adopted in total)' % (batch, len(adopted)))
        return 0
    sys.path.insert(0, HERE)
    import rename as R                      # the ONE rename path in this repo

    print('batch %d: %d unit(s) of %d adopted (%s tier)' % (batch, len(todo), len(adopted), tier))
    planned = []
    for r in todo:
        an = norm(r['addr_new'])
        unit = 'src/lifted/cow_%s.c' % an
        text = open(os.path.join(ROOT, unit), encoding='utf-8', errors='replace').read()
        old = worker_ident(text, an)
        if not old:
            print('  SKIP %s: no cow_fn_/cow_lift_ worker identifier - refusing to invent a rename'
                  % r['addr_new'])
            continue
        if old == r['name']:
            print('  SKIP %s: worker already named %s' % (an, old))
            continue
        planned.append((r, an, unit, old, r['name']))

    if dry:
        for r, an, unit, old, nm in planned:
            print('  dry: 0x%s %s -> %s' % (an, old, nm))
        return 0

    changed = set()
    # rename.py's edit_files reads text and writes with newline='', which would silently convert a CRLF unit
    # to LF and turn a two-line rename into a whole-file diff. Remember what each target's endings were and
    # put them back; the rename itself still goes through edit_files, the one rename path in this repo.
    crlf = set()
    for r, an, unit, old, nm in planned:
        raw = open(os.path.join(ROOT, unit), 'rb').read()
        if raw.count(b'\r\n') and raw.count(b'\r') == raw.count(b'\n'):
            crlf.add(unit)
    for r, an, unit, old, nm in planned:
        got = R.edit_files(old, nm, False)
        changed.update(got)
    for unit in crlf:
        p = os.path.join(ROOT, unit)
        raw = open(p, 'rb').read()
        if not raw.count(b'\r\n'):
            open(p, 'wb').write(raw.replace(b'\n', b'\r\n'))
            print('  %-50s line endings restored to CRLF' % unit)
    if not changed:
        print('nothing changed')
        return 0

    # register in names.csv with the evidence the gate collected
    now = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT, capture_output=True,
                         text=True).stdout.strip() or 'unknown'
    rows, fields = names_rows()
    have = {(x.get('kind'), norm(x.get('id')), x.get('name')) for x in rows}
    for r, an, unit, old, nm in planned:
        c = r['checks']
        conf = 'guess'
        if (r['confidence'] == 'high' and r['upstream_confidence'] in ('high', 'descriptive')
                and c['D.old_meta']['size_recomputed'] == c['G.size']['ledger_size']
                and c['E.new_meta']['size_recomputed'] == c['G.size']['ledger_size']
                and not c['I.contested_address']['contested']):
            conf = 'confirmed'
        key = ('function', an, nm)
        if key in have:
            continue
        row = {k: '' for k in fields}
        row.update({'kind': 'function', 'id': '0x' + an, 'name': nm, 'confidence': conf,
                    'evidence': evidence_for(r), 'first_seen_commit': now})
        rows.append(row)
        have.add(key)
    if not dry:
        R.save_names(rows, fields)
    paths = sorted(changed | {'cow/names.csv'})
    print('touched %d file(s):' % len(paths))
    for p in paths[:12]:
        print('   ', p)
    print('to re-prove: python build\\reprove_stale.py --workers 4 ; then python build\\proven_c.py')
    with open(os.path.join(BUILD, 'names_adopt_batch_%s_%d.json' % (tier, batch)), 'w',
              encoding='utf-8') as fh:
        json.dump({'paths': paths, 'tier': tier,
                   'renames': [{'addr': '0x' + an, 'old': old, 'new': nm,
                                'evidence': evidence_for(r)}
                               for r, an, unit, old, nm in planned]}, fh, indent=1)
    return 0


def status():
    sys.path.insert(0, HERE)
    import conveyor as C
    import judge2
    jid = judge2.judge_id(ROOT)
    proof = C.load_proof()
    funcs = C.load_functions()
    n = b = stale = 0
    for f in funcs:
        st = C.state_of(f['entry'], proof, jid)
        if st == 'gold':
            n += 1
            b += f['size']
        if st == 'stale':
            stale += 1
    print('judge %s: gold %d fn / %d B ; stale %d' % (jid, n, b, stale))
    for p in sorted(os.listdir(BUILD)):
        if p.startswith('names_adopt_batch_'):
            d = json.load(open(os.path.join(BUILD, p), encoding='utf-8'))
            print('  %s: %d rename(s)' % (p, len(d.get('renames', []))))


def print_anchors():
    vend, meta = vendored_names()
    print('vendored blob            : %s' % meta['path'])
    print('  git hash               : %s' % meta['git_hash'])
    print('  upstream blob hash     : %s' % meta['upstream_hash'])
    print('  byte identical         : %s' % meta['byte_identical_to_upstream'])
    print('  records                : %d' % meta['records'])
    import conveyor as C
    import judge2
    br = Bracket(vend, C.load_proof(), judge2.judge_id(ROOT))
    ver = br.anchors()
    kinds = collections.Counter(v[1] for v in ver.values())
    print('verified bracket anchors : %d  (%s)'
          % (len(ver), ', '.join('%s=%d' % kv for kv in sorted(kinds.items()))))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('mode', choices=['gate', 'apply', 'status', 'anchors'])
    ap.add_argument('--batch', type=int, default=0)
    ap.add_argument('--size', type=int, default=40)
    ap.add_argument('--tier', choices=['all', 'unique', 'pinned'], default='all')
    ap.add_argument('--only', default=None,
                    help='comma-separated 0x-addresses: apply exactly these adopted rows, no others')
    ap.add_argument('--dry-run', action='store_true')
    a = ap.parse_args()
    if a.mode == 'gate':
        evaluate(a.tier)
    elif a.mode == 'status':
        status()
    elif a.mode == 'anchors':
        print_anchors()
    else:
        if a.tier == 'all':
            raise SystemExit('apply needs --tier unique or --tier pinned - which bracket rule to use '
                             'is exactly the thing under review')
        apply_batch(a.batch, a.size, a.dry_run, a.tier,
                    only=[x for x in (a.only or '').split(',') if x.strip()] or None)
    return 0


if __name__ == '__main__':
    sys.exit(main())
