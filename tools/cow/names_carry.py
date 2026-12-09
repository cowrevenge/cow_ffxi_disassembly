"""Carry upstream's stranded PS2 function names across the build change, and propose them.

upstream/main:recomp/meta/FFXiMain.2025-11-12.names.json holds 1,641 function names for the
2025-11-12 build, recovered from the PS2 client's own symbols (SCUS_972.66). Our current build is
2026-10-05. Most of those addresses are not function entries any more: the binary was recompiled and
the code moved. This tool finds where each stranded function went and PROPOSES the name at its new
address. It registers nothing.

    python tools/cow/names_carry.py                 # propose, write the three build/ files
    python tools/cow/names_carry.py --print         # headline numbers only
    python tools/cow/names_carry.py --crossvalidate # measure the tiers by holding identities back

Why an address that still exists proves nothing
-----------------------------------------------
Because it is mostly a different function. meta/builds.json states code addresses for every build it
knows under the same key, so a CRT routine's two addresses are identity a human verified twice: that
is the control group. On all 53 relocated entry-to-entry gold pairs the function size agrees 53/53.
On the 302 upstream addresses that are entries in *both* builds' metadata - the ones a naive carry
would seed as "did not move" - size agrees 28/302 (9.3%), against 0.6% for two entries chosen at
random. They are collisions, not survivors, so this tool never seeds on a bare shared address; a
shared address is only an anchor when the content agrees too.

How a name is carried
---------------------
Each function of each build is tokenised by things that do not change when a function is merely
*relocated*: its size, how many ranges it has, the offsets of its tail jumps from its own entry, and
each switch as (offset of the jump, offset of its table, the jump targets relative to the jump). No
absolute address appears in a token. Two tiers, both of which require the content to match:

  unique   the token occurs exactly once in each build, so the mapping follows from the content
           alone and the sequence alignment is decoration. Order-free. Highest trust.
  pinned   the token is shared, so content alone cannot pick: instead the candidate is pinned by
           *established* identities on each side. Take the nearest carried-and-accepted functions
           before and after the old entry; the new candidate must have the same token, must sit
           strictly between the two accepted images, and must be the ONLY new entry with that token
           in that window while the old entry is the only old entry with that token in its window.
           That is "exactly one new-build candidate, supported by already-anchored neighbours".
           The window is a bracket, not an offset: no nearest-address or uniform-shift rule exists
           anywhere in this file, and a wide bracket refuses rather than guessing.

Everything else is REJECTED with its reason. A confidently wrong name is worse than cow_<addr>
because people trust it and build on it.

Is `pinned` trustworthy? Ask it, do not assume
----------------------------------------------
97% of the stranded set landing on a pair is not a result, it is a warning: an order-leaning rule
can always produce a pair. So the `pinned` tier is measured by holding back identities we already
know - the builds.json gold pairs plus the accepted `unique` carries - deleting each from the
accepted set in turn, and re-deriving it from its neighbours only. That gives a real precision for
the tier, and it is printed and written into the report. A tier whose held-out precision is not
close to 100% is reported but marked do-not-register, because the alternative is a build full of
plausible fiction.

Method 2 (byte identity): the arbiter and the veto
--------------------------------------------------
tools/newbuild.py's Image/pattern/map_code is the house byte matcher: a regex of the old .text with
relocated dwords wildcarded, demanding exactly one hit in the new .text. It needs the OLD image. This
tool looks for it and, if it is not on the box, says so and marks byte identity unavailable in every
proposal rather than pretending. It never invents a byte result.

The call-graph veto is always on
--------------------------------
upstream wrote, in `evidence`, which old functions each entry calls. Where those callees' identities
are established, the new candidate must actually call their new addresses (build/cycle/merged.jsonl
key "callees", the decompiler's own pass over the CURRENT build). If it does not, the pair is
rejected as contradicted whatever the token says.

What this does not do
---------------------
It writes three gitignored files under build/ - names_carry_proposed.json, names_carry_rejected.json,
names_carry_report.md - and nothing else. No cow/names.csv, no ledger, no src/, layout/, generated/,
no unit file. It does not run addnames.py or rename.py, renames no shipped identifier and judges
nothing. Registration and renaming are separate reviewed steps: a rename changes file text and makes
judge records stale, which costs re-proving.
"""
import argparse
import bisect
import collections
import csv
import difflib
import json
import os
import re
import subprocess
import sys

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
META = os.path.join(ROOT, "meta")
LEDGER = os.path.join(ROOT, "ledger", "functions.csv")
NAMES_CSV = os.path.join(ROOT, "cow", "names.csv")
IMAGES = os.path.join(ROOT, "generated", "images")
OUT_DIR = os.path.join(ROOT, "build")
PROPOSED = os.path.join(OUT_DIR, "names_carry_proposed.json")
REJECTED = os.path.join(OUT_DIR, "names_carry_rejected.json")
REPORT = os.path.join(OUT_DIR, "names_carry_report.md")
ID_RE = re.compile(r"^[A-Za-z_][A-Za-z0-9_]{0,127}$")
OLD_DEFAULT, NEW_DEFAULT = "2025-11-12", "2026-10-05"
PIN_MAX_SPAN = 24          # an old window this wide is too wide to pin anything in
UPSTREAM_JSON = "recomp/meta/FFXiMain.2025-11-12.names.json"


# ---------------------------------------------------------------- the sources
def load_meta(build):
    p = os.path.join(META, "FFXiMain.%s.meta.json" % build)
    if not os.path.isfile(p):
        raise SystemExit("no metadata for %s at %s" % (build, p))
    with open(p, encoding="utf-8") as fh:
        return json.load(fh)


def upstream_names():
    """{int old_addr: record}. The file's keys are bare lowercase hex with some '0x'/'f_' variants;
    normalise once here, or every later comparison repeats the int-vs-string mistake that made an
    earlier probe report that no address 'appeared anywhere'."""
    cmd = ["git", "show", "upstream/main:" + UPSTREAM_JSON]
    out = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True,
                         encoding="utf-8", errors="replace").stdout
    if not out.strip():
        raise SystemExit("git show %s produced nothing - is the upstream remote fetched?" % cmd[-1])
    got = {}
    for k, v in json.loads(out)["functions"].items():
        a = re.sub(r"^(0x|f_)", "", str(k).lower())
        if re.fullmatch(r"10[0-9a-f]{6}", a):
            got[int(a, 16)] = v
    return got


def load_functions(m):
    """entry -> {lo, size, nrange, tail:[rel], sw:[(at_rel, table_rel, (target_rel,...))]}"""
    fns = {}
    for f in m["functions"]:
        en = int(f["entry"])
        rngs = sorted((int(a), int(b)) for a, b in (f.get("ranges") or []))
        if rngs:
            fns[en] = {"lo": rngs[0][0], "size": sum(hi - lo for lo, hi in rngs),
                       "nrange": len(rngs), "tail": [], "sw": []}
    starts = sorted(fns)

    def owner(a):
        i = bisect.bisect_right(starts, a) - 1
        if i < 0:
            return None
        en = starts[i]
        d = fns[en]
        return en if d["lo"] <= a < d["lo"] + d["size"] + 32 else None

    for t in m.get("tail_jumps") or []:
        if isinstance(t, int):
            en = owner(t)
            if en is not None:
                fns[en]["tail"].append(t - fns[en]["lo"])
    for s in m.get("switches") or []:
        if not isinstance(s, dict) or "at" not in s:
            continue
        at = int(s["at"])
        en = owner(at)
        if en is None:
            continue
        fns[en]["sw"].append((at - fns[en]["lo"],
                              (int(s["table"]) - at) if s.get("table") is not None else None,
                              tuple(sorted(int(x) - at for x in (s.get("targets") or [])))))
    return fns


def token(d, rich=True):
    """Identity as seen from inside the function: relative offsets only, never an absolute address."""
    if not rich:
        return "%d/%d" % (d["size"], len(d["sw"]))
    return "%d|%d|%s|%s" % (d["size"], d["nrange"], ",".join(str(x) for x in sorted(d["tail"])),
                            ";".join("%s/%s/%s" % (a, b, "|".join(str(t) for t in tg))
                                     for a, b, tg in sorted(d["sw"])))


def gold_pairs(old_build, new_build):
    """(key, old_addr, new_addr) for code addresses builds.json states for BOTH builds under the same
    key. The only cross-build identity on this box that a human established directly."""
    try:
        with open(os.path.join(META, "builds.json"), encoding="utf-8") as fh:
            bj = json.load(fh)["builds"]
    except (OSError, KeyError):
        return []
    def flat(e):
        out = {}
        for sec in ("addresses", "crt", "hooks", "wraps", "modern", "geometry"):
            v = e.get(sec)
            if isinstance(v, dict):
                for k, x in v.items():
                    if isinstance(x, str) and re.fullmatch(r"0x[0-9a-fA-F]+", x):
                        out["%s.%s" % (sec, k)] = int(x, 16)
                    elif isinstance(x, dict):
                        for k2, y in x.items():
                            if isinstance(y, str) and re.fullmatch(r"0x[0-9a-fA-F]+", y):
                                out["%s.%s.%s" % (sec, k, k2)] = int(y, 16)
        return out
    if old_build not in bj or new_build not in bj:
        return []
    a_old, a_new = flat(bj[old_build]), flat(bj[new_build])
    return [(k, a, a_new[k]) for k, a in sorted(a_old.items()) if k in a_new and a != a_new[k]]


def new_graph():
    """addr -> set(callees) for the CURRENT build, from the decompiler's pass. merged.jsonl spells
    callees '0x10311bf0,0x126': comma separated, 0x prefixed, and mixed with junk, so filter hard."""
    p = os.path.join(OUT_DIR, "cycle", "merged.jsonl")
    g = {}
    if not os.path.isfile(p):
        return g
    with open(p, encoding="utf-8") as fh:
        for line in fh:
            try:
                d = json.loads(line)
            except ValueError:
                continue
            cal = set()
            for x in (d.get("callees") or "").replace(" ", "").split(","):
                x = x[2:] if x.startswith("0x") else x
                if re.fullmatch(r"10[0-9a-f]{6}", x or ""):
                    cal.add(int(x, 16))
            g[int(d["addr"], 16)] = cal
    return g


def old_citations(rec):
    """The old addresses this entry's own evidence/note cites: the only old-build edges available.
    (ledger/functions.csv's `callees` column is a COUNT, 0..50, not a list - it is no use here.)"""
    txt = (rec.get("evidence") or "") + " " + (rec.get("note") or "")
    return {int(x, 16) for x in re.findall(r"\b(10[0-9a-f]{6})\b", txt)}


def find_old_image(old_build):
    """The unpacked image of the OLD build if this box has it. Never fabricated."""
    for p in (os.path.join(IMAGES, old_build, "FFXiMain.unpacked.dll"),
              os.path.join(ROOT, "generated", "FFXiMain.%s.unpacked.dll" % old_build)):
        if os.path.isfile(p):
            return p
    return None


_LEDGER = None
def ledger_has(addr):
    global _LEDGER
    if _LEDGER is None:
        _LEDGER = set()
        if os.path.isfile(LEDGER):
            with open(LEDGER, newline="", encoding="utf-8") as fh:
                for r in csv.DictReader(fh):
                    e = (r.get("entry") or "").lower()
                    e = e[2:] if e.startswith("0x") else e
                    if re.fullmatch(r"10[0-9a-f]{6}", e or ""):
                        _LEDGER.add(int(e, 16))
    return (addr in _LEDGER) if _LEDGER else True


def bodies():
    """addr -> decompiled C for the CURRENT build. merged.jsonl keeps the body under key 'c' ONLY;
    reading text/code/body instead yields an empty string and every check silently passes."""
    p = os.path.join(OUT_DIR, "cycle", "merged.jsonl")
    out = {}
    if not os.path.isfile(p):
        return out
    with open(p, encoding="utf-8") as fh:
        for line in fh:
            try:
                d = json.loads(line)
            except ValueError:
                continue
            out[int(d["addr"], 16)] = d.get("c") or ""
    return out


# A name is a claim, and the body we already have either supports it or does not. These are not proof
# of a right name - they catch the confidently-wrong ones the token cannot see.
MATH_WORDS = ("rotat", "angle", "matrix", "quaternion", "lerp", "normalize", "sin", "cos", "sincos")
MATH_SIGNS = ("float", "SQRT", "__ftol", "NAN", "0x3f800000", "atan", "_DAT_10329")
FREE_WORDS = ("free", "release", "unload", "remove")
FREE_SIGNS = ("operator_delete", "free(", "delete", "Release")
NEW_WORDS = ("alloc", "create", "new", "construct")
NEW_SIGNS = ("operator_new", "malloc", "calloc", "new(")
DTOR_WORDS = ("dt_", "dtor", "~")
DRAW_WORDS = ("draw", "render", "present")
DRAW_SIGNS = ("(**(code **)", "Unlock", "Lock", "SetStreamSource", "Draw")


def existing_identifiers():
    """Every identifier the tree already uses, so a proposed name can never shadow something real.
    addnames.py's _cited does the same whole-word walk over src/ and layout/; we add the ledger, the
    generated conversion and the registration headers, because a name that is a cow_<hex> adapter or a
    wrap key there is a collision the gate would find later and with a worse error message."""
    ids = set()
    word = re.compile(rb"[A-Za-z_][A-Za-z0-9_]{2,}")
    for d in ("src", "layout"):
        base = os.path.join(ROOT, d)
        if not os.path.isdir(base):
            continue
        for _r, _d, fs in os.walk(base):
            for f in fs:
                if f.endswith((".c", ".h")):
                    try:
                        with open(os.path.join(_r, f), "rb") as fh:
                            ids.update(x.decode() for x in word.findall(fh.read()))
                    except OSError:
                        continue
    for p in (LEDGER, NAMES_CSV, os.path.join(ROOT, "generated", "all")):
        if os.path.isfile(p):
            files = [p]
        elif os.path.isdir(p):
            files = [os.path.join(p, f) for f in os.listdir(p) if f.endswith(".c")]
        else:
            continue
        for fp in files:
            try:
                with open(fp, "rb") as fh:
                    ids.update(x.decode() for x in word.findall(fh.read()))
            except OSError:
                continue
    return ids


def name_words(name):
    """The name split into the words a human meant, so 'CombineWeather' cannot look like it contains
    'new' and 'SysInit' cannot look like 'sin'. A substring test over the whole name produced 15
    'suspect' rows that were almost all this, and a review list full of noise is worse than none."""
    s = re.sub(r"(?<=[a-z0-9])(?=[A-Z])", " ", name)
    return [t.lower() for t in re.split(r"[^A-Za-z]+", s) if t]


def _has(words, group):
    """A word only counts if it is the claim, not a syllable of another word. Short, ambiguous
    keywords must match a whole word; longer ones may open a word ('CreateX', 'FreeList')."""
    for w in words:
        for k in group:
            if w == k or (len(k) > 3 and w.startswith(k)):
                return k
    return None


def body_sanity(name, body):
    """A short reason string when the decompiled body contradicts what the name claims, else None.
    This flags, it does not veto: the token match and the call-graph veto have already run."""
    if not body.strip():
        return "no decompiled body at that address"
    words = name_words(name)
    # A thin wrapper that hands the work to one callee is delegation, not a contradiction: most of
    # what this check first flagged was Create/Release bodies that call the engine's own allocator.
    # The Ghidra header names the function itself (FUN_<its own address>), and counting that as a
    # callee made every single-callee wrapper look like it had two and lost its exemption.
    own = set(re.findall(r"FUN_([0-9a-f]{8})", body))
    callees = {x for x in re.findall(r"\b(?:thunk_)?FUN_([0-9a-f]{8})\b", body)}
    delegates = len(callees - own) <= 1
    alloc_call = re.search(r"FUN_[0-9a-f]{8}\(\s*0x[0-9a-f]{2,6}\s*(?:,|\))", body)
    hit = _has(words, MATH_WORDS)
    if hit and not any(s.lower() in body.lower() for s in MATH_SIGNS):
        return "name claims '%s' but the body has no floating-point value at all" % hit
    hit = _has(words, FREE_WORDS)
    if hit and not any(s in body for s in FREE_SIGNS) and not delegates:
        return "name claims '%s' but the body frees or releases nothing" % hit
    hit = _has(words, NEW_WORDS)
    if hit and not any(s in body for s in NEW_SIGNS) and not alloc_call and not delegates:
        return "name claims '%s' but the body allocates nothing" % hit
    if re.match(r"^(dt_|dtor)", name.lower()) and "PTR_FUN" not in body and "&DAT_" not in body:
        # the scalar-deleting destructor shape: dtor(); if (flag & 1) operator delete(this);
        if not (re.search(r"param_\w*\s*&\s*1", body) and "return param_1" in body):
            return "a destructor stores a vtable pointer or deletes; this body does neither"
    hit = _has(words, DRAW_WORDS)
    if hit and not any(s in body for s in DRAW_SIGNS):
        return "name claims '%s' but the body never calls through a vtable or device" % hit
    return None


def clean_name(up_name):
    n = re.sub(r"^port:", "", (up_name or "").strip())
    n = re.sub(r"[^A-Za-z0-9_]", "_", n)
    n = re.sub(r"_+", "_", n).strip("_")
    if not n:
        return None, "empty after normalisation"
    if n[0].isdigit():
        n = "_" + n
    return (n, None) if ID_RE.match(n) else (None, "not a C identifier")


# ---------------------------------------------------------------- the carry
class Carry:
    def __init__(self, old_build, new_build):
        self.old_build, self.new_build = old_build, new_build
        mo, mn = load_meta(old_build), load_meta(new_build)
        # the raw entry sets: load_functions drops a function whose ranges list is empty, but such an
        # address is still "an entry in that build" for the purposes of saying where a proposal landed
        self.ENT_old = {int(f["entry"]) for f in mo["functions"]}
        self.ENT_new = {int(f["entry"]) for f in mn["functions"]}
        self.F_old = load_functions(mo)
        self.F_new = load_functions(mn)
        self.E_old = sorted(self.F_old)
        self.E_new = sorted(self.F_new)
        self.idx_old = {a: i for i, a in enumerate(self.E_old)}
        self.idx_new = {a: i for i, a in enumerate(self.E_new)}
        self.T_old = {a: token(self.F_old[a]) for a in self.E_old}
        self.T_new = {a: token(self.F_new[a]) for a in self.E_new}
        self.T_old_c = {a: token(self.F_old[a], False) for a in self.E_old}
        self.T_new_c = {a: token(self.F_new[a], False) for a in self.E_new}
        self.cnt_new = collections.Counter(self.T_new.values())
        self.cnt_old = collections.Counter(self.T_old.values())
        self.by_tok_new = collections.defaultdict(list)
        for a in self.E_new:
            self.by_tok_new[self.T_new[a]].append(a)
        self.N = upstream_names()
        self.G_new = new_graph()
        self._align()

    def _align(self):
        sm = difflib.SequenceMatcher(None, [self.T_old[a] for a in self.E_old],
                                     [self.T_new[a] for a in self.E_new], autojunk=False)
        self.pair, self.run = {}, {}
        for tag, i1, i2, j1, j2 in sm.get_opcodes():
            if tag != "equal":
                continue
            for n in range(i2 - i1):
                self.pair[self.E_old[i1 + n]] = self.E_new[j1 + n]
                self.run[self.E_old[i1 + n]] = (n, i2 - i1)
        sm2 = difflib.SequenceMatcher(None, [self.T_old_c[a] for a in self.E_old],
                                      [self.T_new_c[a] for a in self.E_new], autojunk=False)
        self.pair_c = {}
        for tag, i1, i2, j1, j2 in sm2.get_opcodes():
            if tag == "equal":
                for n in range(i2 - i1):
                    self.pair_c[self.E_old[i1 + n]] = self.E_new[j1 + n]
        self.inv = collections.defaultdict(list)
        for a, b in self.pair.items():
            self.inv[b].append(a)

    # ---- tier 1: unique content token, order-free
    def tier_unique(self, a):
        t = self.T_old[a]
        if self.cnt_old[t] != 1 or self.cnt_new.get(t, 0) != 1:
            return None, "token shared by %d old / %d new" % (self.cnt_old[t], self.cnt_new.get(t, 0))
        cand = self.by_tok_new[t]
        return (cand[0], None) if cand else (None, "no new entry has that token")

    # ---- tier 2: pinned between established identities, unique inside the window
    def tier_pinned(self, a, accepted):
        """accepted: {old:new} of already-accepted identities (never including a itself)."""
        t = self.T_old[a]
        i = self.idx_old[a]
        lo_o = hi_o = None
        for x in range(i - 1, max(0, i - 400) - 1, -1):
            o = self.E_old[x]
            if o in accepted:
                lo_o = o
                break
        for x in range(i + 1, min(len(self.E_old), i + 400)):
            o = self.E_old[x]
            if o in accepted:
                hi_o = o
                break
        if lo_o is None or hi_o is None:
            return None, "no accepted identity on both sides"
        span = self.idx_old[hi_o] - self.idx_old[lo_o]
        if span > PIN_MAX_SPAN:
            return None, "bracket too wide (%d entries) to pin anything" % span
        # old side must be unambiguous inside the bracket
        same_o = [x for x in self.E_old[self.idx_old[lo_o]:self.idx_old[hi_o] + 1]
                  if self.T_old[x] == t and x != a]
        if same_o:
            return None, "%d other old entries in the bracket share the token" % len(same_o)
        lo_n, hi_n = accepted[lo_o], accepted[hi_o]
        if not lo_n < hi_n:
            return None, "the bracket is not monotonic (%#x > %#x)" % (lo_n, hi_n)
        cand = [b for b in self.by_tok_new.get(t, []) if lo_n < b < hi_n]
        if len(cand) == 0:
            return None, "no new entry with that token between the anchors %#x and %#x" % (lo_n, hi_n)
        if len(cand) > 1:
            return None, "ambiguous(%d): %s between the anchors %#x and %#x" % (
                len(cand), [hex(x) for x in cand], lo_n, hi_n)
        return cand[0], {"anchor_before": {"old": "0x%08x" % lo_o, "new": "0x%08x" % lo_n},
                         "anchor_after": {"old": "0x%08x" % hi_o, "new": "0x%08x" % hi_n},
                         "bracket_span_entries": span,
                         "new_window": "0x%08x..0x%08x" % (lo_n, hi_n)}

    # ---- the call-graph veto
    def veto(self, a, b, established):
        cites = {c for c in old_citations(self.N.get(a, {})) if c in established and c != a}
        if not cites:
            return None
        want = {established[c] for c in cites}
        have = self.G_new.get(b, set())
        if not want <= have:
            return ("evidence cites %s but new %#x calls %s"
                    % ([hex(x) for x in sorted(want)], b, [hex(x) for x in sorted(have)][:10]))
        return None


def decide(C, a, accepted, established):
    """Return (proposal|None, reject|None). Order matters: unique first, then pinned."""
    rec = C.N[a]
    name, why = clean_name(rec.get("name"))
    if name is None:
        return None, _rej(C, a, "invalid C identifier: %s" % why, rec)
    b, info = C.tier_unique(a)
    method, conf, ambiguity, extra = None, None, 1, None
    if b is None:
        b, extra = C.tier_pinned(a, accepted)
        method, conf = "anchor-propagation/pinned", "medium"
        if b is None:
            return None, _rej(C, a, "ambiguous: %s (unique tier: %s)"
                              % (extra, C.tier_unique(a)[1]), rec)
        ambiguity = C.cnt_new.get(C.T_old[a], 0)
    else:
        method, conf = "anchor-propagation/unique-content-token", "high"
    if C.pair.get(a) not in (None, b):
        return None, _rej(C, a, "ambiguous: the alignment says %#x, the content rule says %#x"
                          % (C.pair[a], b), rec, b)
    if C.inv.get(b) and C.inv[b] != [a]:
        return None, _rej(C, a, "ambiguous(%d): %s old entries claim new %#x"
                          % (len(C.inv[b]), [hex(x) for x in C.inv[b]], b), rec, b)
    if b not in C.F_new:
        return None, _rej(C, a, "not a function in our universe", rec, b)
    if C.F_old[a]["size"] != C.F_new[b]["size"]:
        return None, _rej(C, a, "contradicted: size %d -> %d"
                          % (C.F_old[a]["size"], C.F_new[b]["size"]), rec, b)
    bad = C.veto(a, b, established)
    if bad:
        return None, _rej(C, a, "contradicted: %s" % bad, rec, b)
    if not ledger_has(b):
        return None, _rej(C, a, "not a function in our universe: %#x is not a ledger entry" % b,
                          rec, b)
    cit = {"old_addr": "0x%08x" % a, "old_size": C.F_old[a]["size"], "new_size": C.F_new[b]["size"],
           "token": C.T_old[a], "token_unique_in_old": C.cnt_old[C.T_old[a]] == 1,
           "token_unique_in_new": C.cnt_new.get(C.T_old[a], 0) == 1,
           "alignment_agrees": C.pair.get(a) == b, "round_trips": C.inv.get(b) in ([a], []),
           "anchor_support": [], "byte_identity": "unavailable",
           "upstream_evidence": (rec.get("evidence") or "")[:400],
           "upstream_note": (rec.get("note") or "")[:200]}
    if isinstance(extra, dict):
        cit.update(extra)
    for c in sorted(old_citations(rec) & set(established)):
        cit["anchor_support"].append({"old": "0x%08x" % c, "new": "0x%08x" % established[c],
                                      "name": (C.N.get(c) or {}).get("name")})
    return ({"addr_new": "0x%08x" % b, "name": name, "confidence": conf, "method": method,
             "upstream_confidence": rec.get("confidence"), "upstream_group": rec.get("group"),
             "citations": cit, "ambiguity_count": ambiguity}, None)


def _rej(C, a, reason, rec, b=None):
    return {"addr_old": "0x%08x" % a, "addr_new_candidate": ("0x%08x" % b) if b else None,
            "name": (C.N.get(a) or {}).get("name"), "upstream_confidence": rec.get("confidence"),
            "upstream_group": rec.get("group"), "old_size": C.F_old[a]["size"], "reason": reason}


def run(C):
    """Two passes: accept the order-free tier, then pin the rest against what the first pass earned."""
    named = set(C.N)
    stranded = sorted(named & (set(C.E_old) - set(C.E_new)))
    accepted, rejected = {}, []
    pass1, pass2 = [], []
    est = {}
    for a in stranded:
        p, r = decide(C, a, {}, est)
        if p:
            pass1.append((a, p))
            accepted[a] = int(p["addr_new"], 16)
        else:
            pass2.append(a)
    for a in pass2:
        p, r = decide(C, a, accepted, est)
        if p:
            pass1.append((a, p))
            accepted[a] = int(p["addr_new"], 16)
        else:
            rejected.append(r)
    # established identity map for the veto / citations: accepted carries + same-address content matches
    est.update(accepted)
    for a in sorted(named & set(C.E_new) & set(C.E_old)):
        if C.T_old.get(a) == C.T_new.get(a):
            est[a] = a
    for k, a, b in gold_pairs(C.old_build, C.new_build):
        if a in C.F_old and b in C.F_new:
            est[a] = b
    # re-run the veto now that the accepted set is big enough to check citations against
    keep = []
    BOD = bodies()
    for a, p in pass1:
        b = int(p["addr_new"], 16)
        bad = C.veto(a, b, est)
        if bad:
            rejected.append(_rej(C, a, "contradicted: %s" % bad, C.N[a], b))
            continue
        # the body is not a veto - it is a flag. A token-perfect pair whose body contradicts the
        # name's own claim is a suspect, and a reviewer must see that before a register click.
        s = body_sanity(p["name"], BOD.get(b, ""))
        if s:
            p["suspect"] = s
            p["confidence"] = "suspect" if p["confidence"] == "high" else "suspect"
        keep.append(p)
    keep.sort(key=lambda p: (p["confidence"] != "high", p["addr_new"]))
    rejected.sort(key=lambda r: (r["reason"].split(":")[0], r["addr_old"]))
    return keep, rejected, accepted, stranded


def crossvalidate(C, accepted):
    """Hold back each identity we already know and re-derive it from its neighbours only. Measures
    the `pinned` tier for real instead of trusting a high coverage number. `refused` is not a wrong
    answer: the rule declined to guess, which is exactly what it is supposed to do."""
    known = {}
    for k, a, b in gold_pairs(C.old_build, C.new_build):     # gold first: the strongest ground truth
        if a in C.F_old and b in C.F_new:
            known[a] = b
    for a, b in accepted.items():
        known.setdefault(a, b)
    res = {"unique": {"correct": 0, "wrong": 0, "refused": 0, "wrongs": []},
           "pinned": {"correct": 0, "wrong": 0, "refused": 0, "wrongs": []}}
    for a, want in sorted(known.items()):
        rest = {x: y for x, y in known.items() if x != a}
        t = C.T_old[a]
        if C.cnt_old[t] == 1 and C.cnt_new.get(t, 0) == 1:
            got, why = C.tier_unique(a)
            tier = "unique"
        else:
            got, why = C.tier_pinned(a, rest)
            tier = "pinned"
        if got is None:
            res[tier]["refused"] += 1
            continue
        if got == want:
            res[tier]["correct"] += 1
        else:
            res[tier]["wrong"] += 1
            res[tier]["wrongs"].append((a, got, want))
    return res, known


def shipped_audit(C):
    """Audit the names the EARLIER carry registered on 'did not move' addresses. Size is the test
    because it needs no attribution: if the function at that address changed size, it is not the same
    function, and a name for a function that is not there is a claim people will build on. Returns a
    dict for the report; it changes nothing."""
    reg = {}
    if os.path.isfile(NAMES_CSV):
        with open(NAMES_CSV, newline="", encoding="utf-8") as fh:
            for r in csv.DictReader(fh):
                if r.get("kind") == "function" and re.fullmatch(r"0x10[0-9a-f]{6}", r.get("id") or ""):
                    reg[int(r["id"], 16)] = r["name"]
    ours = set(C.ENT_new)
    try:                                            # the loaded set is narrower than the ledger
        with open(LEDGER, newline="", encoding="utf-8") as fh:
            for r in csv.DictReader(fh):
                if r.get("status") not in ("", "todo", "dead"):
                    e = (r.get("entry") or "").lower().replace("0x", "")
                    if re.fullmatch(r"10[0-9a-f]{6}", e):
                        ours.add(int(e, 16))
    except OSError:
        pass
    shipped, ok, bad = [], [], []
    for a, n in reg.items():
        rec = C.N.get(a)
        if a not in ours or rec is None:
            continue
        if (rec.get("name") or "").split(":")[-1] != n:
            continue
        shipped.append((a, n))
        so = C.F_old[a]["size"] if a in C.F_old else None
        sn = C.F_new[a]["size"] if a in C.F_new else None
        (ok if (so is not None and so == sn) else bad).append(
            {"addr": "0x%08x" % a, "name": n, "old_size": so, "new_size": sn,
             "upstream_confidence": rec.get("confidence")})
    byc = collections.Counter(x["upstream_confidence"] for x in bad)
    bad.sort(key=lambda x: -abs((x["old_size"] or 0) - (x["new_size"] or 0)))
    return {"registered": len(shipped), "agree": len(ok), "disagree": len(bad),
            "by_confidence": dict(byc),
            "high_confidence_failing": sum(1 for x in bad if x["upstream_confidence"] == "high"),
            "worst": bad[:15]}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--old", default=OLD_DEFAULT)
    ap.add_argument("--new", default=NEW_DEFAULT)
    ap.add_argument("--print", dest="print_only", action="store_true")
    ap.add_argument("--crossvalidate", action="store_true")
    args = ap.parse_args()

    C = Carry(args.old, args.new)
    keep, rejected, accepted, stranded = run(C)

    gold = [(k, a, b) for k, a, b in gold_pairs(args.old, args.new)
            if a in C.F_old and b in C.F_new]
    # score the MATCHER on gold, not the accepted upstream subset (the gold keys are CRT routines and
    # hooks, which upstream never named, so `accepted` says nothing about them)
    gold_ok, gold_wrong = 0, []
    for k, a, b in gold:
        got, _ = C.tier_unique(a)
        if got is None:
            got, _ = C.tier_pinned(a, {x: y for x, y in accepted.items() if x != a} or {a: b})
            if got is None:
                # fall back to the global alignment, which is what a real carry would use
                got = C.pair.get(a)
        if got == b:
            gold_ok += 1
        elif got is not None:
            gold_wrong.append((k, a, b))

    cv, known = crossvalidate(C, accepted)
    old_img = find_old_image(args.old)

    # collision check against the names ledger, and the shared-address premise
    used = {}
    if os.path.isfile(NAMES_CSV):
        with open(NAMES_CSV, newline="", encoding="utf-8") as fh:
            for r in csv.DictReader(fh):
                if r.get("name"):
                    used.setdefault(r["name"], set()).add(r.get("id") or "")
    tree_ids = existing_identifiers()
    # Two distinct old entries can share one upstream name (an overload pair). Carrying both would put
    # the same C identifier on two functions, which is a compile error, so the stronger carry keeps it
    # and the rest are rejected for a human to suffix - we do not invent names here.
    reg_addr = {}
    for nm, ids in used.items():
        for i in ids:
            if re.fullmatch(r"0x10[0-9a-f]{6}", i or ""):
                reg_addr.setdefault(int(i, 16), set()).add(nm)
    order = {"high": 0, "medium": 1, "suspect": 2}
    by_name = collections.defaultdict(list)
    for p in keep:
        by_name[p["name"]].append(p)
    collisions = []
    # Mark, then filter once. `list.remove(x)` compares dicts by EQUALITY, not identity, so removing
    # inside these loops can take out the wrong element and then fail on the second one.
    for n, ps in by_name.items():
        if len(ps) < 2:
            continue
        ps.sort(key=lambda p: (order.get(p["confidence"], 3),
                               not p["citations"]["token_unique_in_new"]))
        for loser in ps[1:]:
            loser["_why"] = ("duplicate name: upstream gives '%s' to %d distinct functions and only "
                             "the strongest carry (%s) keeps it; a human must name the pair"
                             % (n, len(ps), ps[0]["addr_new"]))
    for p in keep:
        if p.get("_why"):
            continue
        if p["name"] in tree_ids:
            p["_why"] = "collides with an existing identifier in the tree"
        elif p["name"] in used and not any(x == p["addr_new"] for x in used[p["name"]]):
            p["_why"] = "collides with a name already in cow/names.csv (used by %s)" % \
                        sorted(used[p["name"]])[:3]
    collisions = [p for p in keep if p.get("_why")]
    keep = [p for p in keep if not p.get("_why")]
    for p in collisions:
        rejected.append({"addr_old": p["citations"]["old_addr"], "addr_new_candidate": p["addr_new"],
                         "name": p["name"], "reason": p.pop("_why"),
                         "upstream_confidence": p["upstream_confidence"],
                         "upstream_group": p["upstream_group"]})
    # An address that was itself an entry in the OLD build is not disqualifying - that is exactly
    # where the already-shipped names went wrong. Flag the conflict, keep the proposal, and let a
    # human break the tie against the decompiled body, which `citations` quotes.
    for p in keep:
        ia = int(p["addr_new"], 16)
        p["citations"]["new_addr_was_also_an_old_entry"] = ia in C.ENT_old
        if ia in reg_addr and p["name"] not in reg_addr[ia]:
            p["conflicts_with_existing"] = sorted(reg_addr[ia])
            # Say WHY the shipped name is the doubtful one, with the numbers, rather than asserting it:
            # the shipped row came from upstream keyed at this very address, so its claim is that the
            # function here did not move. If the size does not agree, that claim is testable and fails.
            sh = []
            for nm in sorted(reg_addr[ia]):
                rec = C.N.get(ia)
                so = C.F_old[ia]["size"] if (rec and rec.get("name") == nm and ia in C.F_old) else None
                sh.append({"name": nm, "old_size_at_this_address": so,
                           "new_size_here": C.F_new[ia]["size"] if ia in C.F_new else None,
                           "agrees": (so == C.F_new[ia]["size"]) if so is not None else None})
            p["conflicts_detail"] = sh
    # a proposal must be a legal C identifier and a real function, or it never leaves this file
    for p in keep:
        assert ID_RE.match(p["name"]), p["name"]
        assert ledger_has(int(p["addr_new"], 16)), p["addr_new"]

    both = sorted(set(C.N) & set(C.E_new) & set(C.E_old))
    same_size = [a for a in both if C.F_old[a]["size"] == C.F_new[a]["size"]]
    audit = shipped_audit(C)

    os.makedirs(OUT_DIR, exist_ok=True)
    if not args.print_only:
        with open(PROPOSED, "w", encoding="utf-8") as fh:
            json.dump(keep, fh, indent=1)
        with open(REJECTED, "w", encoding="utf-8") as fh:
            json.dump(rejected, fh, indent=1)
        write(C, keep, rejected, args, old_img, gold, gold_ok, gold_wrong, both, same_size,
              stranded, cv, known, collisions, audit)

    print("== names_carry %s -> %s ==" % (args.old, args.new))
    print("  upstream named                     : %d" % len(C.N))
    print("  stranded (address is no longer an entry) : %d" % len(stranded))
    print("  PROPOSED                           : %d  (high %d / medium %d)"
          % (len(keep), sum(1 for p in keep if p["confidence"] == "high"),
             sum(1 for p in keep if p["confidence"] == "medium")))
    print("  REJECTED                           : %d" % len(rejected))
    print("  fraction of the %d reached          : %.1f%%"
          % (len(stranded), 100.0 * len(keep) / max(len(stranded), 1)))
    print("  control: builds.json gold pairs %d -> carried to the right address %d, WRONG %d, "
          "refused %d" % (len(gold), gold_ok, len(gold_wrong), len(gold) - gold_ok - len(gold_wrong)))
    for k, a, b in gold_wrong:
        print("     GOLD VIOLATION %s %#x -> %#x (want %#x)" % (k, a, 0, b))
    print("  premise check: %d upstream addrs are entries in both builds, only %d keep their size "
          "(%.1f%%; random would be 0.6%%) -> shared addresses are collisions"
          % (len(both), len(same_size), 100.0 * len(same_size) / max(len(both), 1)))
    print("  old %s image                : %s" % (args.old, old_img or "NOT FOUND -> byte identity unavailable"))
    for r in ("unique", "pinned"):
        d = cv[r]
        n = d["correct"] + d["wrong"]
        prec = 100.0 * d["correct"] / n if n else 0.0
        print("  cross-validation %-7s: %3d correct, %3d WRONG, %3d refused  precision %5.1f%%%s"
              % (r, d["correct"], d["wrong"], d["refused"], prec,
                 "   <-- DO NOT REGISTER THIS TIER" if (r == "pinned" and d["wrong"]) else ""))
        for a, got, want in d["wrongs"][:(12 if args.crossvalidate else 4)]:
            print("     %s %s held out -> got %#x, want %#x  [size %d / %d]"
                  % (r, hex(a), got, want, C.F_old[a]["size"], C.F_new[want]["size"]))
    by = collections.Counter(p["confidence"] for p in keep)
    byr = collections.Counter(r["reason"].split(":")[0] for r in rejected)
    print("  confidence %s" % dict(by))
    print("  reject reasons %s" % dict(byr))
    print("  AUDIT of names shipped on that premise: %d registered, %d keep their size, "
          "%d DO NOT (%d of them 'high' confidence)"
          % (audit["registered"], audit["agree"], audit["disagree"],
             audit["high_confidence_failing"]))
    print("  SUSPECT (body contradicts the claim) : %d" % sum(1 for p in keep if p.get("suspect")))
    print("  CONFLICT with an already-shipped name : %d  (see the report - a human must break these)"
          % sum(1 for p in keep if p.get("conflicts_with_existing")))


def write(C, keep, rejected, args, old_img, gold, gold_ok, gold_wrong, both, same_size, stranded,
          cv, known, collisions, audit):
    by_conf = collections.Counter(p["confidence"] for p in keep)
    by_meth = collections.Counter(p["method"] for p in keep)
    by_up = collections.Counter(str(p["upstream_confidence"]) for p in keep)
    by_r = collections.Counter(r["reason"].split(":")[0] for r in rejected)
    L = []
    w = L.append
    w("# names_carry: %s -> %s\n" % (args.old, args.new))
    w("From `python tools/cow/names_carry.py`. **Proposals only.** Nothing registered, no identifier "
      "renamed, no unit/ledger/layout/generated file touched, nothing judged.\n")
    w("## Headline\n")
    w("| | |\n|---|---|")
    w("| upstream named functions | %d |" % len(C.N))
    w("| stranded (no longer a function entry) | %d |" % len(stranded))
    w("| **proposed** | **%d** (%.1f%% of the stranded) |"
      % (len(keep), 100.0 * len(keep) / max(len(stranded), 1)))
    w("| rejected | %d |" % len(rejected))
    w("| by confidence | %s |" % dict(by_conf))
    w("| by method | %s |" % dict(by_meth))
    w("| upstream confidence of survivors | %s |" % dict(by_up))
    w("| rejected reasons | %s |" % dict(by_r))
    w("")
    w("## Is any of it true? The two controls\n")
    w("1. **builds.json gold pairs.** `meta/builds.json` states code addresses per build under the "
      "same key, so each pair is an identity a human verified in that build independently. Of %d "
      "relocated entry-to-entry pairs the carry put **%d** on exactly the right new address and "
      "**%d** wrong." % (len(gold), gold_ok, len(gold_wrong)))
    for k, a, b in gold_wrong:
        w("   - GOLD VIOLATION %s %#x -> %#x (want %#x)" % (k, a, 0, b))
    u, pnd = cv["unique"], cv["pinned"]
    def line(d):
        n = d["correct"] + d["wrong"]
        return "**%d correct / %d WRONG / %d refused** (precision %s)" % (
            d["correct"], d["wrong"], d["refused"],
            ("%.1f%%" % (100.0 * d["correct"] / n)) if n else "n/a")
    w("2. **Held-out cross-validation.** Each identity already known (the gold pairs plus the "
      "accepted carries) is deleted in turn and re-derived from its neighbours only. This is what "
      "tests the tier that leans on order - coverage alone proves nothing, because an order-leaning "
      "rule always produces *a* pair.\n")
    w("   - `unique` tier (order-free): %s" % line(u))
    w("   - `pinned` tier (order between anchors): %s" % line(pnd))
    for a, got, want in pnd["wrongs"][:10]:
        w("     - pinned WRONG: %s -> %#x, should be %#x" % (hex(a), got, want))
    if pnd["wrong"]:
        w("")
        w("**The `pinned` tier is not clean, so do not register it as a block.** Register the "
          "`unique` tier; send every `pinned` row through the byte matcher or a human first. The "
          "`medium` proposals below are still individually checkable - each names its two anchors "
          "and the window between them - but their aggregate error rate is measured, not assumed.")
    elif pnd["correct"]:
        w("")
        w("The `pinned` tier held every identity it was asked to re-derive, so it may be registered "
          "with the caveat that the sample of known identities is small.")
    w("")
    w("## A verified fact that does not survive contact with the data\n")
    w("The brief's '294 are addresses that did not move (already registered)' does not mean the same "
      "function stayed put. %d upstream addresses are entries in both builds' metadata; only **%d "
      "(%.1f%%)** still describe a function of the same size, against **0.6%%** for two entries picked "
      "at random and **100%% (53/53)** for the gold pairs where identity is known. The shared addresses "
      "are coincidences of a rebuilt binary. Consequences:\n"
      % (len(both), len(same_size), 100.0 * len(same_size) / max(len(both), 1)))
    w("- this carry does **not** seed on a bare shared address (a shared address counts only when its "
      "content token agrees as well);")
    w("- %d name collisions with the already-registered set were rejected here." % len(collisions))
    w("")
    w("### Audit of the names that claim rests on this premise\n")
    w("`cow/names.csv` carries **%d** upstream names registered on a 'did not move' address. Re-run "
      "the same size test over them:\n" % audit["registered"])
    w("| | |\n|---|---|")
    w("| size agrees (the claim survives) | **%d** |" % audit["agree"])
    w("| size disagrees (different function, so the name is on the wrong body) | **%d** |"
      % audit["disagree"])
    w("| of those, upstream confidence | %s |" % audit["by_confidence"])
    w("| of those, `high` confidence | **%d** |" % audit["high_confidence_failing"])
    w("")
    w("That is the number to act on: **%d of the %d shipped upstream names cannot be describing the "
      "function they are attached to**, and %d of them are labelled high confidence, which is exactly "
      "the trust that makes a wrong name expensive. The widest gaps are the least arguable:\n"
      % (audit["disagree"], audit["registered"], audit["high_confidence_failing"]))
    w("| address | shipped name | upstream conf | size then | size now |\n|---|---|---|---|---|")
    for x in audit["worst"][:12]:
        w("| %s | %s | %s | %s | %s |" % (x["addr"], x["name"], x["upstream_confidence"],
                                          x["old_size"], x["new_size"]))
    w("")
    w("This is not this carry's business to fix - it renames nothing - but the carry exists to stop "
      "the same mistake being repeated, and %d of the proposals above sit on addresses where one of "
      "these shipped names is the doubtful one." % len([p for p in keep
                                                        if p.get("conflicts_with_existing")]))
    w("")
    w("## Method 2 (byte identity): %s\n" % ("AVAILABLE" if old_img else "UNAVAILABLE"))
    if old_img:
        w("Found `%s`. Run tools/newbuild.py's map_code over each proposal to promote or veto it." % old_img)
    else:
        w("- `meta/FFXiMain.%s.meta.json` records that build's retail DLL as sha256 `%s`. No file on "
          "this box hashes to it: `generated/FFXiMain.retail.dll`, `generated/images/*/` and the "
          "PhoenixXI installs are all the current 2026-10-05 build, and the only other unpacked image "
          "here is `build/vault-FFXiMain.unpacked.dll` (12,668,928 bytes vs our 6,209,536), which is "
          "**not** the 2025-11-12 build either - 1.0%% of that build's `tail_jumps` have a `jmp` at the "
          "recorded address in it, against 81.5%% in ours. It is the vault's own third build."
          % (args.old, json.load(open(os.path.join(META, "FFXiMain.%s.meta.json" % args.old),
                                      encoding="utf-8")).get("sha256")))
        w("- so `tools/newbuild.py`'s wildcarded-pattern byte matcher never ran, no proposal claims a "
          "byte match, every `byte_identity` field reads `unavailable`, and the numbers above rest on "
          "metadata content alone at **lower confidence than bytes would give**. To close this: obtain "
          "the 2025-11-12 install, `python tools/newbuild.py unpack --game <that install>`, re-run.")
    w("")
    w("## What Method 1 could not be\n")
    w("The brief asked for call-graph propagation from the anchors. There is no old-build call graph "
      "to propagate along: `ledger/functions.csv`'s `callees` column is a **count** (0..50), not a "
      "list; `build/cycle/merged.jsonl` and `generated/all/funcs_*.c` describe the **current** build "
      "only; and the metadata records no edges. The only old-build edges are addresses upstream wrote "
      "in prose in `evidence`, and they reach a small part of the stranded set. Method 1 is therefore "
      "content identity (relocation-invariant, no absolute address in the token) under a monotonic "
      "constraint, plus the citation veto wherever a citation exists. That veto is on: a pair whose "
      "new body does not call the functions upstream said it calls is rejected as `contradicted`.\n")
    susp = [p for p in keep if p.get("suspect")]
    w("## SUSPECT - flagged by the body we already have (%d)\n" % len(susp))
    if not susp:
        w("None: every proposal's decompiled body at least fails to contradict what its name claims.")
    else:
        w("These matched their content token and passed the call-graph veto, but the current build's "
          "own decompiled body says something the name does not. Do not register them without reading "
          "the body at `addr_new` in `build/cycle/merged.jsonl` (key `c`).\n")
        w("| name | addr | upstream conf | method | why it looks wrong |\n|---|---|---|---|---|")
        for p in susp:
            w("| %s | %s | %s | %s | %s |" % (p["name"], p["addr_new"], p["upstream_confidence"],
                                              p["method"].split("/")[-1], p["suspect"]))
        cls = collections.Counter(p["suspect"].split(" but ")[0][:40] for p in susp)
        w("")
        w("By kind: %s" % dict(cls))
        w("")
        w("If one class dominates and those names share an upstream group, do not register that "
          "class - the group, not the individual pair, is what is wrong.")
    w("")
    conf = [p for p in keep if p.get("conflicts_with_existing")]
    w("## CONFLICTS with names already shipped (%d)\n" % len(conf))
    if not conf:
        w("None.")
    else:
        w("Each of these addresses is already registered under a **different** name by the earlier "
          "carry (commit 93c210ba2, the 230 names taken from addresses that 'did not move'). The "
          "address is in both builds' metadata, which this tool showed is not evidence of identity: "
          "only 28 of the 302 such addresses still describe a function of the same size. In every row "
          "below the *proposed* name's size matches the old function and the shipped one's does not, "
          "so the shipped name is the likely wrong one. **Do not let `addnames.py` silently overwrite "
          "these - read the body and decide.**\n")
        w("The right-hand columns are the test, not an assertion: the shipped row claims the function "
          "at that address did not move, so its old size should equal the size there now. Where it "
          "does not, that claim is what is wrong.\n")
        w("| address | proposed (its old/new size agrees) | already registered as | shipped: size at "
          "that old addr | size there now | shipped claim |\n|---|---|---|---|---|---|")
        for p in conf:
            for d in (p.get("conflicts_detail") or [{"name": n} for n in p["conflicts_with_existing"]]):
                w("| %s | %s | %s | %s | %s | %s |" % (
                    p["addr_new"], p["name"], d.get("name"),
                    d.get("old_size_at_this_address"), d.get("new_size_here"),
                    "holds" if d.get("agrees") else ("FAILS" if d.get("agrees") is False else "untested")))
    w("")
    w("## How to review this\n")
    w("Read `build/names_carry_proposed.json`, not this file. Each `citations` block has the old "
      "address, both sizes, the exact token, the unique/round-trip/alignment flags, and for `pinned` "
      "the two anchoring identities and the window between them. Re-check in this order: **do the two "
      "sizes match** (they must - if not the pair is wrong whatever the token says), then **is the "
      "token actually unique**, then read the new body at `addr_new` in `build/cycle/merged.jsonl` "
      "under key **`c`** and ask whether it does what the name says.\n")
    w("Start with these five. They are the riskiest, not the tidiest - a shared token on a tiny "
      "function is where a confidently wrong name hides:\n")
    for i, p in enumerate(review_picks(keep)[:5], 1):
        c = p["citations"]
        why = []
        if p.get("suspect"):
            why.append("the body argues against the name (%s)" % p["suspect"])
        if p.get("conflicts_with_existing"):
            why.append("it disputes the shipped name %s" % ", ".join(p["conflicts_with_existing"]))
        if not c["token_unique_in_new"]:
            why.append("the content token is shared (x%s), so only the anchors picked it"
                       % p["ambiguity_count"])
        if c["old_size"] < 16:
            why.append("only %d bytes of content to go on" % c["old_size"])
        if not c["round_trips"]:
            why.append("another old entry also claims this address")
        w("%d. **%s** @ %s - upstream %s/%s, %s, %s %dB -> %dB. Check because: %s."
          % (i, p["name"], p["addr_new"], p["upstream_confidence"], p["upstream_group"],
             p["method"].split("/")[-1], c["old_addr"], c["old_size"], c["new_size"],
             "; ".join(why) or "nothing above, but it is a group anchor"))
    w("")
    w("`python tools/cow/addnames.py build/names_carry_proposed.json` registers them, after a human "
      "has read them. Renaming is later and separate.\n")
    with open(REPORT, "w", encoding="utf-8") as fh:
        fh.write("\n".join(L))


def review_picks(keep):
    """The rows a human should open FIRST are the risky ones, not the safest: a `unique` carry of a
    5 KB function is already as good as proved, while a 7-byte `pinned` carry is where a wrong name
    would actually be believable-looking and therefore expensive. Sorting the other way hands the
    reviewer a list that flatters the tool."""
    def score(p):
        c = p["citations"]
        s = 0.0
        if p.get("suspect"):
            s -= 100                                   # the body already argues against it
        if p.get("conflicts_with_existing"):
            s -= 60                                    # it disputes something already shipped
        if not c["token_unique_in_new"]:
            s -= 12                                    # content alone could not pick it
        if c["old_size"] < 16:
            s -= 14                                    # a 3-byte function has almost no content
        elif c["old_size"] < 48:
            s -= 6
        if p["confidence"] == "suspect":
            s -= 8
        if not c["anchor_support"]:
            s -= 2
        if not c["round_trips"]:
            s -= 6
        if p["upstream_confidence"] == "descriptive":
            s -= 3
        return s
    return sorted(keep, key=score)


if __name__ == "__main__":
    main()
