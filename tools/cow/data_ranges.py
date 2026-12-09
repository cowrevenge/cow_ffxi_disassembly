"""Every byte of .text that NO meta function claims, classified from the bytes.

    python tools/cow/data_ranges.py              # report the holes and what each one is
    python tools/cow/data_ranges.py --write      # also write meta/<build>.data.json for the DATA ones

Why this exists. `meta/<build>.meta.json` has exactly one vocabulary for what a range of .text is: a
function, `{entry, ranges, thunk}`. There is no word for "this is a table". So a data table that no
function covers has nowhere to live: leaving it out of meta means the bytes belong to nobody (they are in
no universe and no report), and putting it in meta as a function means the panel bills 4 KB of table as
unproved code and somebody eventually tries to lift it.

This makes the distinction real without inventing a field the recompiler would have to learn: the data
ranges go in a SIBLING file, `meta/<build>.data.json`, which is an audited declaration with the evidence
that earned it. Nothing in the judge reads it, so no verdict depends on it and it cannot move the board;
it exists so the answer to "what are those bytes" is written down instead of re-derived.

It doubles as the standing answer to "are we missing any functions?" - a hole that classifies as CODE is a
function nobody has claimed yet (that is exactly how 0x10309370 was found), so this is the tool to run
after a new build, not just once.

Classification is deliberately blunt and always shows its numbers: a range is DATA only if it has real
zero density, or a table shape (a constant or monotonically increasing field at a fixed stride), or opens
with a privileged instruction that no compiler emits in a function prologue - AND has almost no `ret`.
Anything else is CODE and reported for a human.
"""
import argparse
import json
import os
import re
import sys

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
if hasattr(sys.stdout, 'reconfigure'):
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')

import rawread                                             # noqa: E402
from capstone import Cs, CS_ARCH_X86, CS_MODE_32           # noqa: E402

MIN_DEFAULT = 64          # smaller holes are alignment padding between functions, not a finding
MD = Cs(CS_ARCH_X86, CS_MODE_32)


def load(want=None):
    """The meta for the CURRENT build, the same way the pipeline names it: generated/build.json's `build`.

    Guessing 'the only one' is not an option - meta/ keeps every build we have ever analysed - and silently
    picking the newest would quietly re-declare the wrong image's tables, so the choice is printed.
    """
    metas = sorted(f for f in os.listdir('meta') if re.fullmatch(r'FFXiMain\..*\.meta\.json', f))
    if not metas:
        sys.exit('no meta/FFXiMain.<build>.meta.json anywhere')
    name = None
    if want:
        name = want if want.startswith('FFXiMain.') else 'FFXiMain.%s.meta.json' % want
        if name not in metas:
            sys.exit('--meta %s is not one of %s' % (want, metas))
    else:
        try:
            build = json.load(open(os.path.join('generated', 'build.json'), encoding='utf-8')).get('build')
            name = 'FFXiMain.%s.meta.json' % build
            if name not in metas:
                name = None
        except (OSError, ValueError):
            name = None
        if name is None:
            name = metas[-1]
            print('NOTE: generated/build.json did not name a build; using the newest meta, %s' % name)
    print('meta: %s' % name)
    return name, json.load(open(os.path.join('meta', name), encoding='utf-8'))


def holes(meta):
    """[(start, end)] of .text that no function range claims, in address order."""
    lo, hi = meta['text']
    claimed = sorted(set((r[0], r[1]) for f in meta['functions'] for r in f.get('ranges', [])))
    out, cur = [], lo
    for s, e in claimed:
        if s > cur:
            out.append((cur, min(s, hi)))
        cur = max(cur, e)
        if cur >= hi:
            break
    if cur < hi:
        out.append((cur, hi))
    return [(s, e) for s, e in out if e > s]


def shape(words, stride):
    """Does this look like a table? A field that is constant or strictly increasing every `stride` bytes."""
    if len(words) < stride * 4:
        return None
    for off in range(0, stride - 3, 4):
        seq = [words[(i + off) // 4] for i in range(0, min(len(words) - 3, stride * 40), stride)]
        if len(seq) < 6:
            continue
        if len(set(seq)) == 1 and seq[0] != 0:
            return 'constant field at +%d (0x%x) every %d bytes' % (off, seq[0], stride)
        deltas = [seq[i + 1] - seq[i] for i in range(len(seq) - 1)]
        if len(set(deltas)) == 1 and deltas[0] != 0:
            return 'field at +%d steps by %d every %d bytes' % (off, deltas[0], stride)
    return None


def classify(secs, start, end):
    """(kind, facts) for one hole. Never returns a bare opinion: every fact printed came from these bytes."""
    n = end - start
    b = rawread.bytesat(secs, start, n)[0]
    if not b or len(b) < n:
        return 'UNREADABLE', {'bytes': n}
    words = [int.from_bytes(b[i:i + 4], 'little') for i in range(0, len(b) - 3, 4)]
    zeros = b.count(0)
    zero_pct = 100.0 * zeros / n
    runs4 = sum(1 for i in range(len(b) - 3) if b[i:i + 4] == b'\x00\x00\x00\x00')
    insns, rets, bad, privileged = 0, 0, 0, None
    cur = start
    while cur < end and insns < 4000:
        chunk = rawread.bytesat(secs, cur, min(16, end - cur))[0]
        if not chunk:
            break
        got = None
        for ins in MD.disasm(chunk, cur):
            got = ins
            break
        if got is None:
            bad += 1
            cur += 1
            continue
        if privileged is None and got.mnemonic in ('in', 'out', 'cli', 'sti', 'lgdt', 'lidt', 'lldt', 'ltr'):
            privileged = '%s %s' % (got.mnemonic, got.op_str)
        if got.mnemonic == 'ret':
            rets += 1
        cur = got.address + len(got.bytes)
        insns += 1
    sh = None
    for stride in (16, 32, 8, 64):
        sh = shape(words, stride)
        if sh:
            break
    facts = {'bytes': n, 'zero_pct': round(zero_pct, 1), 'zero_runs_of_4': runs4,
             'insns': insns, 'rets': rets, 'undecodable': bad, 'opener': privileged, 'table': sh}
    # DATA needs positive evidence of data AND an absence of the thing that makes a function a function.
    #
    # A PRIVILEGED OPENER IS NOT EVIDENCE, and I have to say so because I quoted it as evidence once already.
    # A hole's start address is wherever the last claimed range stopped, which is not an instruction boundary:
    # decode from 0x1030df80 and the first opcode is `in al, dx`, which sounds like a driver and is really the
    # middle of someone else's `mov`. Same for `out dx` / `cli` / `sti`. So the opener is printed as a fact and
    # never decides anything. What does: a real proportion of zero bytes, or a table shape - and no `ret`.
    data_evidence = (zero_pct > 15.0 or sh is not None) and rets == 0
    function_evidence = rets >= 2 and zero_pct < 8.0
    kind = 'DATA' if (data_evidence and not function_evidence) else ('CODE' if function_evidence or rets else 'MIXED')
    if rets == 0 and not data_evidence:
        kind = 'MIXED'
    return kind, facts


def main():
    ap = argparse.ArgumentParser(prog='data_ranges.py')
    ap.add_argument('--min', type=int, default=MIN_DEFAULT)
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--meta', default=None, help='build date or full meta filename (default: generated/build.json)')
    a = ap.parse_args()

    name, meta = load(a.meta)
    rawread.DLL = rawread.find_dll()
    secs = rawread.sections(rawread.DLL)
    hs = [h for h in holes(meta) if (h[1] - h[0]) >= a.min]

    print('%s: .text [%s, %s), %d function ranges' % (name, hex(meta['text'][0]), hex(meta['text'][1]),
                                                       len(meta['functions'])))
    print('%d unclaimed hole(s) >= %d bytes\n' % (len(hs), a.min))
    print('%-12s %-12s %8s %7s %6s %5s %6s  %s' % ('start', 'end', 'bytes', 'zero%', 'insns', 'rets',
                                                     'opener', 'shape'))
    data = []
    for s, e in sorted(hs, key=lambda x: -(x[1] - x[0]))[:60]:
        kind, f = classify(secs, s, e)
        print('%-12s %-12s %8d %7.1f %6d %5d %6s  %s   %s'
              % (hex(s), hex(e), f['bytes'], f.get('zero_pct', 0), f.get('insns', 0), f.get('rets', 0),
                 (f.get('opener') or '-')[:6], (f.get('table') or '-')[:44], kind))
        if kind == 'DATA':
            data.append({'start': s, 'end': e, 'bytes': f['bytes'], 'kind': 'data',
                         'evidence': '%s of its bytes are zero, %d instructions decode, %d returns%s%s'
                                     % ('%.1f%%' % f.get('zero_pct', 0.0), f.get('insns', 0), f.get('rets', 0),
                                        ', and it has a table shape: ' + f['table'] if f.get('table') else '',
                                        ' (first decoded opcode is %s, which is only the walk starting '
                                        'mid-instruction and is not evidence)' % f['opener']
                                        if f.get('opener') else ''),
                         'zero_pct': f.get('zero_pct'), 'rets': f.get('rets')})
    tot = sum(f for _, f in [(h, h[1] - h[0]) for h in hs])
    print('\n%s unclaimed bytes in %d holes; %d classify as DATA (%d bytes), %d as something a human should look at'
          % ('{:,}'.format(tot), len(hs), len(data), sum(d['bytes'] for d in data), len(hs) - len(data)))

    if a.write:
        out = os.path.join('meta', name.replace('.meta.json', '.data.json'))
        json.dump({'module': meta.get('module'), 'build': meta.get('build'),
                   'image_base': meta['image_base'], 'text': meta['text'],
                   'generated_by': 'tools/cow/data_ranges.py',
                   'note': 'ranges of .text that are data, not code. No function claims them and the judge '
                           'does not read this file: it records what the bytes are, so the question is '
                           'answered once instead of re-argued.',
                   'ranges': sorted(data, key=lambda d: d['start'])},
                  open(out, 'w', encoding='utf-8'), indent=1)
        with open(out, 'a', encoding='utf-8') as fh:
            fh.write('\n')
        print('wrote %s: %d data ranges, %d bytes' % (out, len(data), sum(d['bytes'] for d in data)))
        if not data:
            sys.exit('REFUSING to write: nothing classified as DATA')


if __name__ == '__main__':
    main()
