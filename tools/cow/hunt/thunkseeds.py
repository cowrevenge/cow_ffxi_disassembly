"""thunkseeds.py [--write]: states for the adjustor thunks no state runs clean.

`sub dword ptr [esp + 4], 4; jmp 0x1025f920` (0x10260c30) moves `this` and jumps into the method. The method is
gold, its states are known, and the thunk's original runs clean on exactly those states with the pointer moved
the other way: the thunk hands the method the very state it was proven with. Random states never do that (the
method reads its object), so 0x10260c30 and its siblings sat at `no clean state`. A state the method was proven
with that answers no callee and starts at the entry is copied, with the pointer shifted by the thunk's amount.
Shapes read off the image: `sub dword ptr [esp + 4], N; jmp T`, `mov eax, [esp + 4]; add eax, N;
mov [esp + 4], eax; jmp T`, `sub ecx, N; jmp T` and `add ecx, N; jmp T`. A state that answers callees is not
copied: the callees it answers are the method's, and a thunk's state may only answer its own (judge 7).
Without --write it only says what it would write. Writes cow/seeds_auto/<thunk>.json only where the thunk is not
gold and has no states of its own."""
import json, os, re, struct, sys
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..'))
sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
import pefile                                     # noqa: E402
pe = pefile.PE(os.path.join(ROOT, 'generated', 'FFXiMain.unpacked.dll'), fast_load=True)
IB = pe.OPTIONAL_HEADER.ImageBase
IMG = pe.get_memory_mapped_image()


def shape(e):
    """(where, delta, target): the state word the thunk moves ('arg0' or 'ecx'), what the thunk adds to it,
    and where it jumps; None for anything else"""
    a = int(e, 16) - IB
    b = IMG[a:a + 24]
    s8 = lambda x: x - 256 if x > 127 else x
    rel = lambda k: (int(e, 16) + k + 5 + struct.unpack('<i', b[k + 1:k + 5])[0]) & 0xffffffff
    if b[:4] == b'\x83\x6c\x24\x04' and b[5] == 0xe9:
        return 'arg0', -s8(b[4]), rel(5)
    if b[:5] == b'\x8b\x44\x24\x04\x05' and b[9:13] == b'\x89\x44\x24\x04' and b[13] == 0xe9:
        return 'arg0', struct.unpack('<i', b[5:9])[0], rel(13)
    if b[:2] == b'\x83\xe9' and b[3] == 0xe9:
        return 'ecx', -s8(b[2]), rel(3)
    if b[:2] == b'\x83\xc1' and b[3] == 0xe9:
        return 'ecx', s8(b[2]), rel(3)
    if b[:2] == b'\x81\xe9' and b[6] == 0xe9:
        return 'ecx', -struct.unpack('<i', b[2:6])[0], rel(6)
    if b[:2] == b'\x81\xc1' and b[6] == 0xe9:
        return 'ecx', struct.unpack('<i', b[2:6])[0], rel(6)
    return None


def shift(v, by):
    """the value `v` (as a state writes it) moved by `by` bytes"""
    v = str(v)
    m = re.match(r'^(@?[a-z]+)\+0x([0-9a-f]+)$', v)
    if m:
        off = int(m.group(2), 16) + by
        return '%s+0x%x' % (m.group(1), off) if off >= 0 else None
    try:
        return '0x%x' % ((int(v, 0) + by) & 0xffffffff)
    except ValueError:
        return None


def target_states(t):
    out = []
    for sd in ('seeds', 'seeds_auto'):
        p = os.path.join(ROOT, 'cow', sd, '%08x.json' % t)
        if os.path.isfile(p):
            try:
                out += json.load(open(p, encoding='utf-8')).get('states', [])
            except ValueError:
                pass
    return [s for s in out if not s.get('entry') and not s.get('stubs') and not s.get('keep')]


def main():
    write = '--write' in sys.argv
    led = json.load(open(os.path.join(ROOT, 'cow', 'lift_proof_all.json'), encoding='utf-8'))
    made = 0
    for e, r in sorted(led.items()):
        if r.get('tier') == 'gold':
            continue
        sh = shape(e)
        if not sh:
            continue
        where, delta, t = sh
        if (led.get('%08x' % t) or {}).get('tier') != 'gold':
            continue
        mine = os.path.join(ROOT, 'cow', 'seeds_auto', e + '.json')
        if os.path.isfile(mine) or os.path.isfile(os.path.join(ROOT, 'cow', 'seeds', e + '.json')):
            continue
        out = []
        for s in target_states(t):
            x = json.loads(json.dumps(s))
            if where == 'arg0':
                args = list(x.get('args') or ['0', '0', '0', '0'])
                v = shift(args[0], -delta)
                if v is None:
                    continue
                args[0] = v
                x['args'] = args
            else:
                regs = dict(x.get('regs') or {})
                v = shift(regs.get('ecx', '0'), -delta)
                if v is None:
                    continue
                regs['ecx'] = v
                x['regs'] = regs
            x['note'] = 'thunk: a state 0x%08x is proven with, %s moved by %d' % (t, where, -delta)
            out.append(x)
        if not out:
            continue
        made += 1
        print('%s -> %08x (%s %+d): %d state(s)' % (e, t, where, delta, len(out)))
        if write:
            with open(mine, 'w', encoding='utf-8', newline='\n') as fh:
                json.dump({'comment': 'tools/cow/hunt/thunkseeds.py: the states of the method this adjustor thunk '
                                      'jumps into, with the pointer moved back by what the thunk adds',
                           'states': out}, fh, indent=1)
    print('%d thunk(s)%s' % (made, '' if write else ' (nothing written: --write)'))


if __name__ == '__main__':
    main()
