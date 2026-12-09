"""Candidate seed for 1000de80: answer the CRT character-class import so the DBCS tail runs.

The row is silver at 68/75 with 7 sites never reached in a clean state - and there is NO seed for it at
all, so all 2000 states are fuzz. Read the machine (build/dis_at.py 1000de80 171): the seven sites are
gated by ONE import answer:

    1000defa  call dword ptr [0x10329170]      ; push edx (one char)  -> judge pop 4
    1000df00  test eax, eax
    1000df02  je   0x1000df14                  ; the fuzz states ALWAYS take this
    1000df04  mov  eax,[esi+8]                 <- unreached
    1000df07  mov  ecx,[esi]                   <- unreached
    1000df09  mov  dl, [edi+1]                 <- unreached   (the two-byte / lead-byte tail)
    ...

`judge2.import_pops()` knows every slot on this path (0x1032913c pop 4, 0x10329154 pop 32, 0x10329170
pop 4, 0x103294b0 pop 8), and a pinned stub on an import IAT slot is legal for the booking gate when the
pop equals the judge's own number - which is exactly how 10245db0 became gold. So the state answers
0x10329170 NONZERO and leaves the other imports to the host, so the conversion is real on both sides.

Object shape, read off the same disassembly: `mov esi, ecx` makes ecx the object; [esi] != [esi+4] so the
1000ded5 `jne` skips the `call ebx` at dee3 (0x103294b0 never needed); [esi+8] is the write pointer for
`mov byte ptr [edx+eax], cl`; arg1 = [ebp+8] is the source wide string, pinned to an arena buffer.

  python build/mk_1000de80_seed.py && python tools/cow/cow_try_seed.py 1000de80
"""
import json
import os
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import judge2                                                   # noqa: E402

CLASS = 0x10329170          # the char-class call whose nonzero answer opens the tail
LSTRLEN = 0x1032913c        # lstrlenW
pops = judge2.import_pops()
for s in (CLASS, LSTRLEN):
    if pops.get(s) is None:
        raise SystemExit('the judge does not know the import at %#x' % s)

BUF = 'arena+0x8000'        # the source wide string (args accept arena)
OBJ = 'heap+0x2000'         # the object: [esi], [esi+4], [esi+8]
OUT = 'heap+0x3000'         # where the bytes land

base = {
    'nargs': 1,
    'args': [BUF],
    'regs': {'ecx': OBJ},
    'mem': [
        # L'A', L'\0' - a one-character wide string the real WideCharToMultiByte will convert
        {'where': 'arena', 'off': '0x8000', 'bytes': '41000000'},
        # the object: two DIFFERENT counts so 1000ded5's jne skips `call ebx` entirely,
        # and a write pointer for `mov byte ptr [edx+eax], cl`
        {'where': 'heap', 'off': '0x2000', 'bytes': '01000000'},
        {'where': 'heap', 'off': '0x2004', 'bytes': '02000000'},
        {'where': 'heap', 'off': '0x2008', 'bytes': '00300900'},   # 0x00093000: filled in below
    ],
}


def variant(name, answer_len):
    st = json.loads(json.dumps(base))
    st['note'] = name
    stubs = [{'target': '0x%08x' % CLASS, 'eax': '0x1', 'pop': '0x%x' % pops[CLASS], 'nargs': 1}]
    if answer_len:
        # answer lstrlenW so the allocation size is deterministic; the conversion itself stays real
        stubs.insert(0, {'target': '0x%08x' % LSTRLEN, 'eax': '0x1',
                         'pop': '0x%x' % pops[LSTRLEN], 'nargs': 1})
    st['stubs'] = stubs
    return st


# [esi+8] must be a pointer into committed memory; use the heap token instead of a literal so it is
# correct whatever the region base turns out to be
st1 = variant('the char-class import answered NONZERO, so the lead-byte tail at 1000df04 runs '
              '(lstrlenW answered too)', answer_len=True)
st2 = variant('the char-class import answered NONZERO; lstrlenW left to the host', answer_len=False)
for st in (st1, st2):
    for m in st['mem']:
        if m.get('off') == '0x2008':
            m['bytes'] = '&heap+0x1000'          # address-of: a real committed heap pointer

out = {'comment': 'candidate states for 1000de80 by build/mk_1000de80_seed.py - the row has no seed at '
                  'all today (2000 fuzz states, 68/75); these answer the CRT char-class import at '
                  '0x10329170 so the 7 sites past 1000df02 are reached in a clean state',
       'states': [st1, st2]}
path = os.path.join('build', 'seeds_near', '1000de80.json')
os.makedirs(os.path.dirname(path), exist_ok=True)
with open(path, 'w', encoding='utf-8', newline='\n') as fh:
    json.dump(out, fh, indent=1)
print('wrote', path)
print(json.dumps(out['states'][0], indent=1)[:900])
