"""Every name FFXiMain fetches with GetProcAddress, and which of them have NO shim the prover links.

Why this exists. `k32.c:154 sh_GetProcAddress` answers the game with `thunk_for(module, name)` for ANY
name the game asks for - there is no allowlist - and `thunk_dispatch` (runtime/portable/thunk.c:137) then
calls `rt_fatal("no shim yet for %s")` if nothing registered a shim for it. That is not an import: it is
not in the IAT, so `tools/cow/judge_import_pops.h` cannot list it and no seed stub may answer it
(`lift_proof.py:273 _ok` admits only a rewrite-list callee, a seek.FAKE_LO address, or an import slot).
The ONLY way a state survives such a call is a shim in a file the judge image links - the reason
`USER32!GetActiveWindow / GetLastActivePopup / MessageBoxA` were added to runtime/portable/ole.c (the
three that 0x10324d90, the game's error reporter, fetches by name).

This enumerates them from the bytes: it finds every call through the GetProcAddress IAT slot (the direct
`ff 15 <slot>` form and the cached-register form `mov r32, [slot]` then `call r32`), takes the pushed
name string in front of each, reads it out of the image, and checks it against the shim tables the
prover actually registers (`tools/build.py:PORTABLE` + thunk/pe/gwin/gthread, the way
mk_import_pops.py computes LINKED) and against judge_import_pops.h.

Read-only: prints, and writes build/loaded_names.json. Nothing here edits anything.

    python tools/cow/cow_loaded_names.py [--all]
"""
import json
import os
import re
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
for _p in ('tools/cow', 'tools/cow/rise', 'tools/cow/ghidra', 'tools', 'build'):
    sys.path.insert(0, os.path.join(REPO, _p))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import rawread                                             # noqa: E402
from capstone import Cs, CS_ARCH_X86, CS_MODE_32           # noqa: E402

rawread.DLL = rawread.find_dll()
SECS = rawread.sections(rawread.DLL)
MD = Cs(CS_ARCH_X86, CS_MODE_32)
NAME_OK = re.compile(r'^[A-Za-z][A-Za-z0-9_:~#]{2,63}$')


def linked_shim_names():
    """(dll, name) pairs the prover image can dispatch, plus the ones judge_import_pops.h answers."""
    import build as upstream
    linked = {os.path.basename(p.replace('\\', '/')) for p in upstream.PORTABLE} | \
             {'thunk.c', 'pe.c', 'gwin.c', 'gthread.c'}
    have, elsewhere = set(), set()
    pat = re.compile(r'\{\s*"([\w.]+)",\s*"(\w+)",\s*[A-Za-z_]\w*\s*\}')
    for d, _, fs in os.walk(os.path.join(REPO, 'runtime')):
        for f in fs:
            if f.endswith('.c'):
                t = open(os.path.join(d, f), encoding='utf-8', errors='replace').read()
                for m in pat.finditer(t):
                    key = (m.group(1).lower(), m.group(2))
                    (have if f in linked else elsewhere).add(key)
    imps = set()
    for m in re.finditer(r'\{\s*"([\w.]+)!(\w+|#\d+)",\s*\d+u\s*\}',
                         open(os.path.join(REPO, 'tools', 'cow', 'judge_import_pops.h'),
                              encoding='utf-8', errors='replace').read()):
        imps.add((m.group(1).lower(), m.group(2)))
    return have, elsewhere, imps


def sec_bytes(name):
    for n, va, vsize, rawsize, rawptr in SECS:
        if n == name:
            with open(rawread.DLL, 'rb') as fh:
                fh.seek(rawptr)
                return va, fh.read(rawsize)
    raise SystemExit('no section %s' % name)


def cstr(va, n=72):
    b, _, _ = rawread.bytesat(SECS, va, n) if va else (None, None, None)
    if not b:
        return None
    s = b.split(b'\0')[0]
    if not s or len(s) > 64 or any(c < 0x20 or c > 0x7e for c in s):
        return None
    return s.decode('latin-1')


def entries():
    import conveyor as C
    out = []
    for f in C.load_functions():
        for a, b in f.get('ranges') or []:
            out.append((a, b, f['entry']))
    out.sort()
    return out


def owner(tab, va):
    lo, hi = 0, len(tab) - 1
    best = None
    while lo <= hi:
        mid = (lo + hi) // 2
        if tab[mid][0] <= va:
            best = mid
            lo = mid + 1
        else:
            hi = mid - 1
    if best is not None and tab[best][0] <= va < tab[best][1]:
        return tab[best][2]
    return None


def main():
    show_all = '--all' in sys.argv
    import build as upstream                                               # noqa: F401
    import judge2
    proof, jid = None, judge2.judge_id(REPO)
    import conveyor as C
    proof, _ = C.load_proof(), None
    sizes = {f['entry']: f['size'] for f in C.load_functions()}
    gold = {e for e in sizes if C.state_of(e, proof, jid) == 'gold'}
    tab = entries()
    have, elsewhere, imps = linked_shim_names()

    import seek
    img = seek.load_image(os.path.join(REPO, 'generated', 'FFXiMain.unpacked.dll'))
    slots = sorted(s for s, (dll, n) in img.iat.items() if n == 'GetProcAddress')
    if not slots:
        raise SystemExit('no GetProcAddress slot in the IAT - the survey would prove nothing')
    print('GetProcAddress IAT slots: %s' % ', '.join('0x%08x' % s for s in slots))

    va, text = sec_bytes('.text')
    sites = []                                             # (call_site, npush_pattern)
    for s in slots:
        pat = b'\xff\x15' + s.to_bytes(4, 'little')
        i = text.find(pat)
        while i >= 0:
            sites.append(va + i)
            i = text.find(pat, i + 1)
        # the cached form: mov r32, [slot]  (8b 05/0d/15/1d/35/3d, or a1 for eax)
        for pre in (b'\x8b\x05', b'\x8b\x0d', b'\x8b\x15', b'\x8b\x1d', b'\x8b\x35', b'\x8b\x3d',
                    b'\xa1'):
            p = pre + s.to_bytes(4, 'little')
            j = text.find(p)
            while j >= 0:
                reg = {'\x8b\x05': 0, '\x8b\x0d': 1, '\x8b\x15': 2, '\x8b\x1d': 3,
                       '\x8b\x35': 6, '\x8b\x3d': 7, '\xa1': 0}[pre.decode('latin-1')]
                call = b'\xff' + bytes([0xd0 + reg])
                # EVERY call through that cached register in the window, not just the first: 0x10324d90
                # fetches THREE names with one cached esi (MessageBoxA, GetActiveWindow,
                # GetLastActivePopup), and taking only the first hid two of the three shims we had to add.
                k = text.find(call, j + len(p), j + len(p) + 600)
                while k >= 0:
                    sites.append(va + k)
                    k = text.find(call, k + 1, j + len(p) + 600)
                j = text.find(p, j + 1)
    sites = sorted(set(sites))
    print('%d call sites through GetProcAddress' % len(sites))

    found = {}
    for site in sites:
        b, _, _ = rawread.bytesat(SECS, site - 40, 44)
        if not b:
            continue
        pushes = []
        for ins in MD.disasm(b, site - 40):
            if ins.mnemonic == 'push' and ins.op_str.startswith('0x'):
                try:
                    pushes.append(int(ins.op_str, 16))
                except ValueError:
                    pass
        names = []
        for p in pushes:
            s = cstr(p) if p > 0x10000000 else None
            if s and NAME_OK.match(s):
                names.append(s)
        for s in names:
            found.setdefault(s, set()).add(site)

    rows = []
    for name, ss in sorted(found.items()):
        mods = [d for (d, n) in have if n == name]
        if mods:
            status = 'SHIM (%s)' % ','.join(sorted(mods))
        elif any(n == name for (d, n) in elsewhere):
            status = 'shim in a file the prover does NOT link'
        elif any(n == name for (d, n) in imps):
            status = 'answered as an import'
        else:
            status = 'NO SHIM'
        ents = sorted({owner(tab, x) for x in ss} - {None})
        ng = [e for e in ents if e not in gold]
        rows.append((sum(sizes.get(e, 0) for e in ng), name, status, len(ss),
                     ','.join(ng[:3]) or '-'))
    rows.sort(reverse=True)
    dead = [r for r in rows if r[2] == 'NO SHIM']
    print('\n%d distinct names fetched by GetProcAddress; %d of them have NO shim at all'
          % (len(rows), len(dead)))
    print('%-34s %-42s %5s %8s  %s' % ('name', 'status', 'sites', 'nongold', 'non-gold entries that fetch it'))
    for s, name, status, n, ents in (rows if show_all else dead + [r for r in rows if r[2] != 'NO SHIM'][:12]):
        print('%-34s %-42s %5d %8d  %s' % (name[:34], status[:42], n, s, ents))
    json.dump({r[1]: {'status': r[2], 'sites': sorted(r[1] and [hex(x) for x in found[r[1]]])}
               for r in rows}, open(os.path.join('build', 'loaded_names.json'), 'w'), indent=1)
    print('\nwrote build/loaded_names.json')


if __name__ == '__main__':
    main()
