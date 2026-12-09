"""Raw VA -> bytes/dword read straight out of the image the guest runs. No shared helper, no cache.

Parses the section table itself so a bug in one PE reader cannot masquerade as a fact about the image, and
reads generated/FFXiMain.unpacked.dll rather than the vendor file: the vendor FFXiMain.dll has .text with
SizeOfRawData = 0 (the code is packed), so reading it answers questions about .rdata and .data only and says
'not in the file' about every instruction. The unpacked copy is what the harness maps and what
tools/cow/vtable_model.py reads.

    python build/rawread.py 1032a3d0 [more addresses...]
"""
import struct
import sys

DLL = None


def find_dll():
    import json
    import os
    unpacked = os.path.join('generated', 'FFXiMain.unpacked.dll')
    if os.path.exists(unpacked):
        return unpacked
    game = None
    p = os.path.join('generated', 'build.json')
    if os.path.exists(p):
        try:
            game = json.load(open(p, encoding='utf-8')).get('CHOSEN', {}).get('game')
            if game and os.path.exists(os.path.join(game, 'FFXiMain.dll')):
                return os.path.join(game, 'FFXiMain.dll')
        except Exception:                                         # noqa: BLE001
            pass
    import glob
    for cand in glob.glob('vendor/game-files/**/FFXiMain.dll', recursive=True):
        if os.path.exists(cand):
            return cand
    sys.exit('no image found (generated/FFXiMain.unpacked.dll missing, CHOSEN.game=%r)' % game)


def sections(path):
    b = open(path, 'rb').read()
    pe = struct.unpack_from('<I', b, 0x3c)[0]
    if b[pe:pe + 4] != b'PE\0\0':
        sys.exit('%s is not a PE file' % path)
    nsec = struct.unpack_from('<H', b, pe + 6)[0]
    opt = struct.unpack_from('<H', b, pe + 20)[0]
    image_base = struct.unpack_from('<I', b, pe + 52)[0]
    secs = []
    for i in range(nsec):
        off = pe + 24 + opt + i * 40
        name = b[off:off + 8].rstrip(b'\0').decode('latin1')
        vsize, va, rawsize, rawptr = struct.unpack_from('<IIII', b, off + 8)
        secs.append((name, image_base + va, vsize, rawsize, rawptr))
    return secs


def bytesat(secs, addr, n):
    """-> (bytes, section, note). None when the address is past the section's file bytes."""
    for name, va, vsize, rawsize, rawptr in secs:
        if va <= addr < va + max(vsize, rawsize):
            delta = addr - va
            if delta + n > rawsize:
                return None, name, 'beyond SizeOfRawData (zero-filled in memory)'
            with open(DLL, 'rb') as fh:
                fh.seek(rawptr + delta)
                return fh.read(n), name, ''
    return None, None, 'not in any section'


def dword(secs, addr):
    b, name, note = bytesat(secs, addr, 4)
    return (struct.unpack('<I', b)[0], name, note) if b is not None else (None, name, note)


if __name__ == '__main__':
    DLL = find_dll()
    print('image:', DLL)
    secs = sections(DLL)
    print('sections:', [(n, '0x%08x' % v, 'vsz=0x%x' % vs, 'raw=0x%x' % rs) for n, v, vs, rs, _ in secs])
    addrs = [int(a, 16) for a in sys.argv[1:]] or [0x1032a3d0, 0x1032961c, 0x1032c084, 0x103295d8]
    for a in addrs:
        w, sec, note = dword(secs, a)
        if w is None:
            print('0x%08x  %-8s %s' % (a, sec, note))
        else:
            f = struct.unpack('<f', struct.pack('<I', w))[0]
            print('0x%08x  %-8s dword=0x%08x  float=%g  int=%d' % (a, sec, w, f, w))
