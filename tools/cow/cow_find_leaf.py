"""PROMOTED WITH A KNOWN HOLE - do not trust its candidates: the filter rejects E9/EB but not the jcc range 70-7F, so a candidate whose TAKEN jump leaves the verified body is accepted as a "leaf" (proved on 0x1010e680 and 0x10005080, both of which jump past the bytes that were checked). Fix the filter before wiring a candidate into a seed.

Find safe call LEAVES in the guest image: short functions ending in `ret N` with no writes.

Why this exists: for 10245db0 the two indirect calls (`call ebx`, 1 stack arg at 10245dd7; `call edi`, 2 stack args
at 10245dde) have NO `add esp` at the call site, so the callee must pop its own args - the targets need `ret 4` and
`ret 8`. I first used 0x101bc9b0, a getter ending in a BARE `ret`; both sides then drifted by a multiple of the
`jne 0x10245dd5` loop (esp delta 0x14 = 4*(2+1+2)) and the row produced a verdict about MY target, not the unit.

Requirements for a target, enforced here:
  * terminator `c2 <4*nargs> 00`  - it pops exactly what the call site pushes;
  * short (<= MAX_BODY)           - fewer chances to touch something unmapped;
  * no store opcodes              - a callee that writes can scribble over tracked memory and corrupt the state;
  * preceded by cc/90 padding     - that is how MSVC separates functions; without it the `ret` may be mid-function,
                                    and calling into the middle of a function is how a "safe" target lies.

BYTE SOURCE: generated/FFXiMain.retail.dll is a reconstructed stub whose .text has SizeOfRawData == 0, so pefile
reads 0 bytes and any scan over it silently returns "none found" - a false negative that looks like a property of
the image. This uses build/rawread (the same source build/dis_at.py uses), and it REFUSES to report anything if
too few bytes came back.

  python tools/cow/cow_find_leaf.py
  python tools/cow/cow_find_leaf.py --nargs 2 --from 10001000 --to 10340000
"""
import os
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import rawread                                             # noqa: E402

STORE_OPS = {0x89, 0x88, 0xC6, 0xC7, 0xEA, 0xA2, 0xA3}   # + mov [addr],al / mov [addr],eax
# Everything that transfers control or reads/writes through a register we cannot reason about. Each of these
# came from an actual near-miss this session: 0xFF = call/jmp [mem] (three candidates), 0xE8/0xE9/0xEB = a call
# or jump somewhere unverified, 0x5E/0x5F = pop with no matching push (we started MID-PROLOGUE), 0xD0-D3 = shift
# to MEMORY, which is a write and was missed by STORE_OPS (the sal byte ptr [eax],cl candidate), 0xC3/0xCC =
# a bare ret/int3 inside the body means this is the tail of a previous function, not an entry point.
BAD_OPS = STORE_OPS | {0xFF, 0xE8, 0xE9, 0xEB, 0x5E, 0x5F, 0xD0, 0xD1, 0xD2, 0xD3, 0xC3, 0xCC, 0xEA}
# A leaf we can START at must begin with something a compiler puts at a function entry, not with the middle of
# an instruction (the 0xd0 00 "sal [eax],cl" candidate started with 0xD0 and wrote through eax).
GOOD_FIRST = {0x53, 0x55, 0x56, 0x57, 0x50, 0x51, 0x52, 0x8B, 0x83, 0x81, 0x33, 0x85, 0x8A, 0x6A, 0x68, 0x0F,
              0x89, 0x2B, 0x29, 0x8B, 0xC3}
GOOD_FIRST -= {0x89}                                        # mov [mem],reg is a store
MAX_BODY = 20
CHUNK = 0x2000


def arg(name, default):
    return sys.argv[sys.argv.index(name) + 1] if name in sys.argv else default


def main():
    dll = rawread.find_dll()
    # rawread.bytesat() opens the MODULE GLOBAL rawread.DLL (that is why dis_at.py assigns it first); passing
    # only `secs` leaves it None and bytesat dies inside open().
    rawread.DLL = dll
    secs = rawread.sections(dll)
    print('byte source: %s' % dll)
    start = int(arg('--from', '10001000'), 16)
    end = int(arg('--to', '10340000'), 16)
    n_only = arg('--nargs', None)
    todo = [int(n_only)] if n_only else [1, 2]

    # read once, in chunks, and refuse loudly if the source is not really there
    buf = bytearray()
    a = start
    while a < end:
        got = rawread.bytesat(secs, a, min(CHUNK, end - a))[0]
        if got is None or len(got) == 0:
            break
        buf.extend(got)
        a += len(got)
    if len(buf) < 0x10000:
        print('FATAL: only %d bytes from %08x..%08x - refusing to conclude anything' % (len(buf), start, end))
        return 2
    text = bytes(buf)
    print('scanned %d bytes  (%08x..%08x)' % (len(text), start, start + len(text)))

    for nargs in todo:
        want = 4 * nargs
        pat = bytes([0xC2, want & 0xFF, 0x00])
        found, i = [], 0
        while len(found) < 6:
            k = text.find(pat, i)
            if k < 0:
                break
            i = k + 1
            j = k
            while j > 0 and (k - j) < MAX_BODY and text[j - 1] not in (0xCC, 0x90):
                j -= 1
            if j == 0 or (k - j) >= MAX_BODY or (k - j) < 2:
                continue
            body = text[j:k + 3]
            if body[0] not in GOOD_FIRST:
                continue                       # mid-instruction start (the sal byte [eax],cl candidate did this)
            if any(b in BAD_OPS for b in body):
                continue                       # writes, or a control transfer we cannot verify
            found.append((start + j, k - j + 3, body.hex()))
        print('\n=== %d target(s) that pop %d byte(s) (ret %d) for %d stack arg(s) ===' % (
            len(found), want, want, nargs))
        for va, ln, hx in found:
            print('  VA %08x  rva %08x  %2d bytes  %s' % (va, va - 0x10000000, ln, hx))
    print('\nConfirm the pick with:  python build/dis_at.py <VA> 6   then set LEAF (rva, no 0x) in '
          'build/mk_10245db0_lean.py')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
