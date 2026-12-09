"""Read the ASCII/UTF-16 strings the machine reads at an address - the name arguments of
GetProcAddress/LoadLibrary/FindWindow and friends, which decide which shim a call needs.

  python tools/cow/cow_str_at.py 1034b2bc [1034b2cc ...]

Prints each address's bytes as latin-1 up to the first NUL, and as UTF-16LE up to the first
NUL-NUL, so a wide string is readable too. Reads the UNPACKED image bytes (build/rawread), not
a disassembly, so it works on any .rdata/.data address.
"""
import os
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import rawread                                             # noqa: E402


def main(addrs):
    rawread.DLL = rawread.find_dll()
    secs = rawread.sections(rawread.DLL)
    for a in addrs:
        va = int(a, 16)
        b = rawread.bytesat(secs, va, 96)[0]
        asc = b.split(b'\x00')[0].decode('latin-1')
        w = b.split(b'\x00\x00')[0]
        wid = ''
        try:
            if len(w) % 2 == 0 and w:
                cand = w.decode('utf-16-le')
                if all(0x20 <= ord(c) < 0x7f or c in '\t' for c in cand):
                    wid = cand
        except Exception:
            wid = ''
        print('%08x  ascii=%r  wide=%r' % (va, asc, wid))
        print('          hex=%s' % b[:32].hex())


if __name__ == '__main__':
    main(sys.argv[1:])
