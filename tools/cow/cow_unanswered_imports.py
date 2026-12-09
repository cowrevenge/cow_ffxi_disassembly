import os, sys, re, json
REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
for _p in ('tools/cow', 'tools/cow/rise', 'tools/cow/ghidra', 'tools'):
    sys.path.insert(0, os.path.join(REPO, _p))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C, judge2

# The set of things the judge image can answer when a guest calls an import:
#   (a) a shim compiled into the image (tools/build.py PORTABLE + thunk/pe/gwin/gthread), or
#   (b) a row of tools/cow/judge_import_pops.h, which tools/cow/cowdiff.c:import_answer answers from
#       the state's stream (eax = pin_next(), esp += 4 + 4*pop_words).
# Anything in the DLL's IAT that is neither dies in thunk_dispatch with
#   "no shim yet for <dll>!<name> (called from <site>)" -> rt_fatal -> that state is not clean, and
#   every instruction after the call is a site no state can reach. This script prices that class
# WITHOUT running anything: it recomputes the two answered sets from the same sources
# tools/cow/mk_import_pops.py uses, takes the difference against the IAT, and attributes the leftover
# slots to the non-gold units that call them.

import build as upstream
import seek

LINKED = {os.path.basename(p.replace('\\', '/')) for p in upstream.PORTABLE} | \
         {'thunk.c', 'pe.c', 'gwin.c', 'gthread.c'}

def shim_files():
    """(dll, name) -> the runtime .c that registers its shim, read the same way mk_import_pops does."""
    where = {}
    pat = re.compile(r'\{\s*"([\w.]+)",\s*"(\w+)",\s*sh_\w+\s*\}')
    for d, _, fs in os.walk(os.path.join(REPO, 'runtime')):
        for f in fs:
            if not f.endswith('.c'):
                continue
            t = open(os.path.join(d, f), encoding='utf-8', errors='replace').read()
            for m in pat.finditer(t):
                where[(m.group(1).lower(), m.group(2))] = f
    return where

def header_names():
    """(dll, name) -> pop_words for the imports the harness answers today."""
    out = {}
    pat = re.compile(r'\{\s*"([\w.]+)!(\w+|#\d+)",\s*(\d+)u\s*\}')
    t = open(os.path.join(REPO, 'tools', 'cow', 'judge_import_pops.h'),
             encoding='utf-8', errors='replace').read()
    for m in pat.finditer(t):
        out[(m.group(1).lower(), m.group(2))] = int(m.group(3))
    return out

def main():
    where = shim_files()
    have = header_names()
    pops = None
    try:
        import rise
        pops = rise.import_args(REPO)
    except Exception as exc:
        print('note: rise.import_args unavailable (%s) - arg counts will read as unknown' % exc)

    img = seek.load_image(os.path.join(REPO, 'generated', 'FFXiMain.unpacked.dll'))
    unanswered = {}                      # slot VA -> (dll, name, why)
    for slot, (dll, name) in img.iat.items():
        key = (dll.lower(), name)
        if key in have:
            continue
        f = where.get(key)
        if f in LINKED:
            continue                     # a real shim is linked in; nothing to answer
        n = None
        if pops is not None:
            n = pops.get(key)
        unanswered[slot & 0xffffffff] = (dll, name, 'arg count unknown' if n is None else 'known %d args' % n)
    print('%d IAT entries are answered by neither a linked shim nor judge_import_pops.h' % len(unanswered))

    proof, jid = C.load_proof(), judge2.judge_id(REPO)
    recs = proof.get('records', proof) or {}
    sizes = {f['entry']: f['size'] for f in C.load_functions()}
    gold = {e for e in sizes if C.state_of(e, proof, jid) == 'gold'}
    nongold = [e for e in sizes if e not in gold]

    # attribute: which non-gold units call one of those slots
    slotpat = re.compile(r'COW_IMG\(0x([0-9a-fA-F]{8})u\)')
    per_import = {s: [] for s in unanswered}
    rows_hit = {}
    for e in nongold:
        p = os.path.join('src', 'lifted', 'cow_%s.c' % e)
        if not os.path.isfile(p):
            continue
        try:
            t = open(p, encoding='utf-8', errors='replace').read()
        except Exception:
            continue
        hit = [s for s in slotpat.findall(t) if int(s, 16) in unanswered]
        if not hit:
            continue
        hits = {int(h, 16) for h in hit}
        rows_hit[e] = hits
        for s in hits:
            per_import[s].append(e)

    tot = sum(sizes.get(e, 0) for e in rows_hit)
    print('%d non-gold rows call one of them: %d B (unions of overlapping rows counted once)'
          % (len(rows_hit), tot))
    print()
    ranked = sorted(((len(v), s) for s, v in per_import.items() if v), reverse=True)
    print('%-34s %-20s %5s %8s   %s' % ('import', 'why', 'rows', 'bytes', 'largest rows'))
    for n, s in ranked:
        dll, name, why = unanswered[s]
        es = sorted(per_import[s], key=lambda e: -sizes.get(e, 0))[:3]
        detail = ', '.join('%s %dB %s/%s' % (e, sizes.get(e, 0),
                                              (recs.get(e) or {}).get('tier'),
                                              str((recs.get(e) or {}).get('why'))[:14]) for e in es)
        print('%-34s %-20s %5d %8d   %s'
              % ('%s!%s' % (dll, name), why, n, sum(sizes.get(e, 0) for e in per_import[s]), detail))
    json.dump({e: ['%s!%s' % unanswered[s][:2] for s in sorted(v)] for e, v in rows_hit.items()},
              open(os.path.join('build', 'unanswered_import_rows.json'), 'w'), indent=1, sort_keys=True)
    print('\nwrote build/unanswered_import_rows.json (row -> the unanswered imports it calls)')

if __name__ == '__main__':
    main()
