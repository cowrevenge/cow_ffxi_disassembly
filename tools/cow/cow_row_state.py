"""One row, every way of looking at it - through the COMMITTED path.

A leg of this grind is spent re-deriving the same four things about one entry. They are now one
tool, and the first subcommand carries a fix that is worth more than the rest:

  grade <entry> [states]   grade one entry into build/scratch_<entry>.json with the env stripped
                           AND the chunk dropped first. lift_proof caches a chunk on the UNIT
                           sources, not on cow/seeds, so an edited seed is silently graded by the
                           exe linked for the previous one (measured: the table kept
                           `0xc0de0010=0x3,0x8,2` after the seed changed the stub's pop to 0, and
                           three rounds were spent on a world that had never run). Dropping the
                           chunk costs about three seconds.
  pins  <entry> [n]        the harness's own per-state view (COWDIFF_PINS): clean/afault, the
                           faulting address, and its PINFIX repair recipe.
  sites <entry> [n]        side A's traced site stream for a bounded run (COWDIFF_TRACE), grouped
                           around a window - the only way to see which path a state took.
  unreached <entry>        every instruction site still not reached, grouped into runs and
                           disassembled against the REAL bytes (build/rawread).
  tags  <entry> <state> [lo hi]
                           THE INSTRUMENT FOR "WHERE DOES THE MACHINE ACTUALLY READ THAT FROM".
                           pin_apply lays bytes down on both sides before the state runs, and the
                           function's own pushes overwrite only the slots it really pushes to, so
                           tag each word of the frame with its own offset and a popped register
                           comes back naming the slot it was read from. This is what settled
                           102d481d's epilogue: side A's `pop esi` returned the tag for
                           frame+0xf18 = sp0-0xe8, which no argument about the pushes could
                           establish and which the unit's fixed slots had never agreed with.
  rec   <entry>            the row's record in cow/lift_proof_all.json, and whether its src still
                           matches the file on disk (proven_c refuses a row whose src moved).
  lane                     the non-gold rows ranked by sites still to reach, with unit/seed flags.

Everything here READS. Nothing books, installs, or commits.
"""
import glob
import json
import os
import shutil
import re
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import judge2                                           # noqa: E402

DLL = os.path.join('generated', 'FFXiMain.retail.dll')
GAME = os.path.join('vendor', 'game-files', 'SquareEnix', 'FINAL FANTASY XI')
STRIP = ('COW_LIFT_SRC', 'COW_SITES_DIR', 'COWDIFF_UNREACHED', 'COWDIFF_PINS', 'COWDIFF_TRACE',
         'COWDIFF_TRACE_STATE', 'COW_VALUES_NOTABLE')
KEYS = ('tier', 'verdict', 'why', 'blocks', 'clean', 'states', 'afault', 'asym', 'contract',
        'grade', 'detail')


def _env(**setvars):
    env = dict(os.environ)
    for k in STRIP:
        env.pop(k, None)
    env.update({k: str(v) for k, v in setvars.items()})
    return env


def _exe(entry=None):
    """The row's OWN chunk exe - never simply the newest file in build/lift.

    build/lift keeps exes whose lift_target_*.c has long since been deleted (a supervised run
    from another day leaves them behind). Picking by mtime alone therefore hands a caller a GHOST:
    an exe compiled for some other set of units, which answers `--rows <entry>` out of its own
    baked-in table and prints a verdict for code that is not on disk. Three separate "PASS"
    results in one session were ghosts, until the same rows graded `hang` through lift_proof.
    So: name the exe by the chunk whose generated .c actually mentions the entry, and refuse
    rather than guess.
    """
    cands = sorted(glob.glob(os.path.join('build', 'lift', 'lift_*.exe')), key=os.path.getmtime)
    if not cands:
        raise SystemExit('no exe in build/lift - run: python tools/cow/cow_row_state.py grade <entry>')
    if entry is None:
        return cands[-1]
    entry = entry.lower().replace('0x', '')
    for tgt in sorted(glob.glob(os.path.join('build', 'lift', 'lift_target_*.c')),
                      key=os.path.getmtime, reverse=True):
        try:
            with open(tgt, encoding='utf-8', errors='replace') as fh:
                if entry not in fh.read():
                    continue
        except OSError:
            continue
        name = os.path.basename(tgt)[len('lift_target_'):-len('.c')]
        exe = os.path.join('build', 'lift', 'lift_%s.exe' % name)
        if os.path.isfile(exe):
            return exe
    raise SystemExit('no exe in build/lift is built for %s (its chunk .c is gone) - run: '
                     'python tools/cow/cow_row_state.py grade %s' % (entry, entry))


def _run(entry, states='2005', **setvars):
    args = [_exe(entry), DLL, GAME, '--table', '--rows', entry, '--states', str(states),
            '--seed', '12345', '--args', '8']
    args += [f for f in judge2.judge_flags() if f != '--quiet']
    r = subprocess.run(args, capture_output=True, text=True, env=_env(**setvars), errors='replace')
    return (r.stdout or '') + '\n' + (r.stderr or '')


def drop_stale_chunk(entry):
    removed = []
    for tgt in glob.glob(os.path.join('build', 'lift', 'lift_target_*.c')):
        try:
            with open(tgt, encoding='utf-8', errors='replace') as fh:
                if entry not in fh.read():
                    continue
        except OSError:
            continue
        name = os.path.basename(tgt)[len('lift_target_'):-len('.c')]
        for p in (tgt, os.path.join('build', 'lift', 'lift_%s.exe' % name),
                  os.path.join('build', 'lift', 'lift_%s.rsp' % name),
                  # THE OBJECTS TOO. Deleting only the .c/.exe/.rsp makes the next build relink from
                  # build/lift/obj_<name>/ - so an edit to a compiled-in source that is NOT the unit
                  # (a shim in runtime/portable/user32.c, a layout header) never reaches the exe, and
                  # the row keeps reporting the old behaviour with total confidence. That burned four
                  # runs on 1032104e: the GetActiveWindow shim was on disk, compiled, and invisible.
                  os.path.join('build', 'lift', 'obj_%s' % name)):
            if os.path.isdir(p):
                shutil.rmtree(p, ignore_errors=True)
                removed.append(os.path.basename(p) + '/')
            elif os.path.isfile(p):
                os.remove(p)
                removed.append(os.path.basename(p))
    if removed:
        print('dropped stale chunk: %s' % ', '.join(removed))


def cmd_grade(entry, states='2005'):
    out = os.path.join('build', 'scratch_%s.json' % entry)
    if os.path.exists(out):
        os.remove(out)
    drop_stale_chunk(entry)
    r = subprocess.run([sys.executable, os.path.join('tools', 'cow', 'ghidra', 'lift_proof.py'),
                        '--entries', entry, '--out', out, '--rerun', '--json'],
                       capture_output=True, text=True, env=_env(), errors='replace')
    for line in ((r.stdout or '') + (r.stderr or '')).split('\n'):
        if 'pinned=' in line or 'do not parse' in line or 'bad --' in line:
            print(' !', line.strip()[:300])
    if not os.path.exists(out):
        print('NO STORE WRITTEN (exit %d)' % r.returncode)
        return 1
    store = json.load(open(out, encoding='utf-8')) or {}
    recs = store.get('records', store) or {}
    for k in ('0x%s' % entry, entry):
        if k in recs:
            print('RECORD', {x: recs[k].get(x) for x in KEYS})
            return 0
    print('row not in the scratch store; keys:', list(recs)[:5])
    return 1


def cmd_pins(entry, n='6'):
    out = _run(entry, n, COWDIFF_PINS=1)
    open(os.path.join('build', 'pins_%s.txt' % entry), 'w', encoding='utf-8').write(out)
    for line in out.split('\n'):
        t = line.strip()
        if any(k in t for k in ('PINSTATE', 'PINFIX', 'COWDIFF FAIL', 'TABLE')):
            print('  ', t[:420])
    return 0


def cmd_sites(entry, n='60', lo=None, hi=None):
    lo_i = int(lo, 16) if lo else 0
    hi_i = int(hi, 16) if hi else 0xFFFFFFFF
    out = _run(entry, n, COWDIFF_TRACE=1, COWDIFF_TRACE_STATE=0)
    path = os.path.join('build', 'sites_%s.txt' % entry)
    open(path, 'w', encoding='utf-8').write(out)
    sitere = re.compile(r'trace:\s*([0-9a-f]{8}):')
    sites = [(int(m.group(1), 16), l.strip()) for l in out.split('\n')
             for m in [sitere.search(l)] if m]
    print('%d site lines -> %s' % (len(sites), path))
    for l in out.split('\n'):
        if any(k in l for k in ('TRACESTATE', 'COWDIFF FAIL', 'TABLE')):
            print('  ', l.strip()[:270])
    for a, l in [s for s in sites if lo_i <= s[0] < hi_i][-80:]:
        print('  ', l[:150])
    return 0


def cmd_unreached(entry):
    out = _run(entry, '2005', COWDIFF_UNREACHED=1)
    m = re.search(r'^COWDIFF UNREACHED .*$', out, re.M)
    if not m:
        print('no UNREACHED line (the row failed before coverage, or it is complete)')
        return 1
    sites = [s.strip().split(':')[0].strip() for s in m.group(0).split('|')[1:]]
    open(os.path.join('build', 'mysites_%s.txt' % entry), 'w').write('\n'.join(sites) + '\n')
    print('unreached: %d sites' % len(sites))
    import rawread
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32
    rawread.DLL = rawread.find_dll()
    secs = rawread.sections(rawread.DLL)
    md = Cs(CS_ARCH_X86, CS_MODE_32)
    runs = []
    for s in sites:
        a = int(s, 16)
        if runs and a - runs[-1][0] <= 0x80:
            runs[-1][1].append(a)
        else:
            runs.append([a, [a]])
    for start, items in runs:
        print('  run 0x%08x  (%d sites)' % (start, len(items)))
        b = rawread.bytesat(secs, start, 8 * min(len(items) + 2, 12))[0]
        shown = 0
        for ins in md.disasm(b, start):
            if shown >= len(items) + 2:
                break
            print('      %08x  %-20s %s %s%s' % (ins.address, ins.bytes.hex(), ins.mnemonic,
                                                 ins.op_str, '   <<' if ins.address in items else ''))
            shown += 1
    return 0


def cmd_tags(entry, state='0', lo='f00', hi='1000'):
    """tag frame words with their own offsets: a popped register names the slot it came from"""
    lo_i, hi_i = int(lo, 16), int(hi, 16)
    seed = os.path.join('cow', 'seeds', '%s.json' % entry)
    saved = open(seed, encoding='utf-8').read() if os.path.isfile(seed) else None
    doc = json.loads(saved) if saved else {'states': []}
    if not doc.get('states'):
        print('REFUSING: no state to probe (write cow/seeds/%s.json first)' % entry)
        return 1
    st = doc['states'][int(state)]
    for off in range(lo_i, hi_i, 0x20):
        b = ''.join('%08x' % (0xf0000000 | ((off + 4 * i) & 0xfff)) for i in range(8))
        st['mem'] = [m for m in st.get('mem', [])
                     if not (str(m.get('where')) == 'frame' and int(str(m.get('off')), 16) == off)]
        st['mem'].append({'where': 'frame', 'off': '0x%x' % off, 'bytes': b})
    json.dump({'states': [st]}, open(seed, 'w', encoding='utf-8'), indent=1)
    try:
        cmd_grade(entry, '4')
        return cmd_pins(entry, str(int(state) + 1))
    finally:
        if saved is not None:
            open(seed, 'w', encoding='utf-8').write(saved)
            subprocess.run(['git', 'checkout', '--', seed], cwd=REPO)
            print('seed restored')


def cmd_rec(entry):
    store = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
    recs = store.get('records', store) or {}
    for k in ('0x%s' % entry, entry):
        if k in recs:
            rec = recs[k]
            print({x: rec.get(x) for x in KEYS[:-1]})
            src = rec.get('src')
            unit = os.path.join('src', 'lifted', 'cow_%s.c' % entry)
            if not os.path.isfile(unit):
                # a row can hold a record and have no unit (the relift pool); that is the answer,
                # not an exception - and proven_c skips such rows for exactly this reason
                print('NO UNIT at %s - the record cannot be trusted by proven_c' % unit)
                return 0
            print('record src == file on disk:', bool(src) and src == judge2.file_sha(unit))
            return 0
    print('NOT IN STORE')
    return 1


def cmd_lane():
    store = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
    recs = store.get('records', store) or {}
    rows = []
    for k, rec in recs.items():
        if rec.get('tier') == 'gold' or rec.get('tier') == 'no_row_output':
            continue
        entry = re.sub(r'^0x', '', str(k)).lower()
        m = re.match(r'(\d+)/(\d+)', str(rec.get('blocks') or ''))
        got, total = (int(m.group(1)), int(m.group(2))) if m else (0, 0)
        rows.append((total, entry, rec.get('tier'), rec.get('why'), '%d/%d' % (got, total),
                     os.path.isfile(os.path.join('src', 'lifted', 'cow_%s.c' % entry)),
                     os.path.isfile(os.path.join('cow', 'seeds', '%s.json' % entry))))
    rows.sort(reverse=True)
    print('%-10s %-7s %-22s %-8s %-4s %-4s' % ('entry', 'tier', 'why', 'blocks', 'unit', 'seed'))
    for total, entry, tier, why, blocks, hu, hs in rows[:25]:
        print('%-10s %-7s %-22s %-8s %-4s %-4s'
              % (entry, str(tier)[:7], str(why)[:22], blocks, 'y' if hu else '-', 'y' if hs else '-'))
    return 0


def main():
    if len(sys.argv) < 2:
        print(__doc__)
        return 2
    cmd = sys.argv[1]
    a = sys.argv[2:]
    return {
        'grade': lambda: cmd_grade(a[0].lower(), *(a[1:] or [])),
        'pins': lambda: cmd_pins(a[0].lower(), *(a[1:] or [])),
        'sites': lambda: cmd_sites(a[0].lower(), *(a[1:] or [])),
        'unreached': lambda: cmd_unreached(a[0].lower()),
        'tags': lambda: cmd_tags(a[0].lower(), *(a[1:] or [])),
        'rec': lambda: cmd_rec(a[0].lower()),
        'lane': cmd_lane,
    }[cmd]()


if __name__ == '__main__':
    raise SystemExit(main())
