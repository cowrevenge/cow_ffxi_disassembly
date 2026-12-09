"""One object that points at itself: hand states for a unit whose blocks need a world to walk.

What a rise unit actually asks of a state is small and mechanical. The unit dereferences a word at a handful
of offsets - `rd32(rd32(arg1 + 0x38u) + 0x9cu)` - and everything else it reads as a number. So lay down ONE
object whose value AT EVERY DEREFERENCED OFFSET is the address of that same object, point the arguments and
the `self` register at it, and any depth of pointer chasing lands in mapped memory. Offsets that are never
dereferenced stay zero, which is what keeps a field read as a loop bound from becoming a ten-million-iteration
spin (a state that spins to its budget takes the whole row down with it).

The set of offsets is not guessed: it is what the unit's own text dereferences. The fix case for each block
says which frame words the block reads, and those are pinned in the unit's own sp1-relative spelling - the
fix cases set `g->esp` (rise.py:5993), so side A is rebased onto the frame the unit models and one pin serves
both sides.

Callees are answered from the row's own rewrite list with eax = the object, so a callee that returns a pointer
of its own hands back something walkable too.

  python tools/cow/cow_forest.py 1032104e                      # write cow/seeds/1032104e.json
  python tools/cow/cow_forest.py 1032104e --dry --blocks 12    # look first
"""
import argparse
import json
import os
import re
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow', 'ghidra'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import judge2                                              # noqa: E402
import trivial_audit                                       # noqa: E402

IMAGE_BASE = 0x10000000   # this DLL's ImageBase (pefile): a pinned code address is RVA + it
OBJ = 0x2000              # the object, in REPAIR's 2 MB heap
OBJNAME = 'heap+0x%x' % OBJ

# rd32(<base> + 0xNNu) - the offsets the unit chases through a pointer. Any spelling of a load helper counts.
LOAD = r'(?:rd32|rd16|rd8|rdf32|rdf64|rd64)'
DEREF = re.compile(LOAD + r'\(\s*[^()]*?\+\s*0x([0-9a-f]+)u?\s*\)')
# a load whose base is itself a load: rd32(rd32(x + 0x38u) + 0x9cu) - both offsets matter
DEREF2 = re.compile(LOAD + r'\(\s*' + LOAD + r'\(\s*[^()]*?\+\s*0x([0-9a-f]+)u?\s*\)\s*(?:[^()]*?\+\s*0x([0-9a-f]+)u?\s*)?\)')
GLOBAL_READ = re.compile(LOAD + r'\(\s*COW_IMG\(\s*0x([0-9a-f]+)u?\s*\)\s*\)')
# a call through a POINTER the unit reads out of an object: cow_thiscall(g, rd32(ecx + 0x24u), ecx, ...).
# The offset is a vtable slot, and a vtable slot that holds the object is a jump into data.
CALL_KIND = r'(?:thiscall|thiscall_cdecl|stdcall|cdecl|fastcall|fastcall_cdecl|call_regs|thiscall_fastcall)'
CALL_TGT = re.compile(r'cow_' + CALL_KIND + r'\(\s*g\s*,\s*([^,()]+|[^,]*\([^)]*\)[^,]*?)\s*,')
# an image word a CALL reads is an IAT slot: the PE binder (runtime/portable/pe.c) already filled it with
# a real thunk, and overwriting it with an object makes every import call execute data. Anchored here,
# after CALL_KIND exists - a module-level re.compile naming it earlier is a NameError at import.
IMPORT_SLOT = re.compile(r'cow_' + CALL_KIND + r'\(\s*g\s*,\s*' + LOAD +
                          r'\(\s*COW_IMG\(\s*0x([0-9a-f]+)u?\s*\)\s*\)\s*,')
CASE = re.compile(r'case 0x([0-9a-f]{8})u:')
FIX_LOCAL = re.compile(r'(\w+) = (?:rd32)\(\s*(sp0|sp1)\s*-\s*0x([0-9a-f]+)u?\s*\)')
# a block-start state's register must be the SAME word the fix case loads, because the two sides get
# it from different places: side A takes it from --pin-reg, side B runs the case and reads memory
IN_REG = re.compile(r'^in_(eax|ecx|edx|ebx|esi|edi|ebp)$')
G_REG = re.compile(r'g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*=\s*rd32\(\s*(sp0|sp1)\s*-\s*0x([0-9a-f]+)u?\s*\)')
CALL = re.compile(r'cow_(stdcall|cdecl|thiscall|thiscall_cdecl|fastcall|call_regs|fastcall_cdecl)\(\s*g\s*,\s*([^,]+),')


def b4(v):
    v &= 0xFFFFFFFF
    return '%02x%02x%02x%02x' % (v & 0xFF, (v >> 8) & 0xFF, (v >> 16) & 0xFF, (v >> 24) & 0xFF)


def heap_pin(off, value=None, addr_of=False):
    return {'where': 'heap', 'off': '0x%x' % (OBJ + off),
            'bytes': ('&%s' % OBJNAME) if addr_of else b4(value or 0)}


FRAME_WINDOW = 0x1000     # what `frame` pins reach: the 4 KB under the entry's esp (cowdiff.c pin_region)
DEEP_WINDOW = 0x80000     # what `deep` pins reach: the 512 KB under it, where STACK_DEEP is mapped


def frame_pin(base, neg_off, is_ptr):
    """sp1-0xN: state_sp is 16-aligned so sp1 = sp0-8 and the word is frame+0xff8-N. sp0-0xN is frame+0x1000-N.
    A word the unit chases gets the object's address; anything else stays zero, because a field read as a
    count and pinned to a heap address would be a ten-million-iteration loop.

    Past the 4 KB window the word is not the entry's frame any more: a block that starts below the frame's
    rebase reads its OWN frame there, the one rise.py's sp2_convention parks 96-256 KB under sp0, and the
    region that can name it is `deep` (state_sp - 0x80000). Handing back a negative `off` is not a typo the
    harness tolerates - a bad --pin-mem token drops EVERY pinned state of the row - so the route is not
    optional. None means below even the deep window: the caller leaves the word alone."""
    where, base_off = 'frame', (0xff8 if base == 'sp1' else 0x1000)
    if neg_off >= FRAME_WINDOW:
        if neg_off >= DEEP_WINDOW:
            return None
        where, base_off = 'deep', DEEP_WINDOW
    return {'where': where, 'off': '0x%x' % (base_off - neg_off),
            'bytes': ('&%s' % OBJNAME) if is_ptr else b4(0)}


def analyse(text):
    offs = set()
    for m in DEREF.finditer(text):
        offs.add(int(m.group(1), 16))
    for m in DEREF2.finditer(text):
        for g in m.groups():
            if g:
                offs.add(int(g, 16))
    globals_ = sorted({int(m.group(1), 16) for m in GLOBAL_READ.finditer(text)})
    # which of the unit's frame locals are chased as pointers, so they get the object and not zero
    pointer_locals = set()
    for m in re.finditer(r'(\w+)\s*=\s*rd32\(\s*(?:sp0|sp1)\s*-\s*0x[0-9a-f]+u?\s*\)', text):
        name = m.group(1)
        if re.search(LOAD + r'\(\s*' + re.escape(name) + r'\b', text) or \
           re.search(r'if\s*\(\s*' + re.escape(name) + r'\s*!=\s*0', text):
            pointer_locals.add(name)
    return offs, globals_, pointer_locals


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('entry')
    ap.add_argument('--dry', action='store_true')
    ap.add_argument('--blocks', type=int, default=60, help='cap the block-start states')
    ap.add_argument('--only', default='',
                    help='comma-separated block addresses: emit states for exactly these, in THIS order. '
                         'The row budget (ROW_CPU_SECS/ROW_WALL_SECS) caps what a seed can carry - a 68-state '
                         'seed on 102e0ad0 turned a silver row into a timeout - so pick the blocks that hold '
                         'the most unreached sites (tools/cow/cow_row_values.py + build/blocks_missing.py rank '
                         'them) instead of taking cases[:N] in case order.')
    ap.add_argument('--no-callees', action='store_true')
    ap.add_argument('--dual-regs', action='store_true',
                    help='also emit, for every block, the same state with eax/edx = the object: a block that reads [eax+0x14] needs a pointer there and a block that uses eax as a loop bound must not get one, so the sweep cannot choose for both')
    ap.add_argument('--no-ebp-guard', action='store_true',
                    help='also emit states for blocks whose fix case rebases esp but not ebp (the guard '
                         'exists because the harness mutates pinned states and a mutated ebp walks the '
                         'unit`s `mov esp,ebp / pop ebp / ret` into nowhere - but it also refuses whole '
                         'rows, so it has to be testable off)')
    a = ap.parse_args()
    entry = a.entry.lower().replace('0x', '')

    # COW_LIFT_SRC lets a scratch tree (build/rise_probe3, a relift under test) be swept before it ships
    src = os.path.join(os.environ.get('COW_LIFT_SRC') or os.path.join('src', 'lifted'), 'cow_%s.c' % entry)
    if not os.path.isfile(src):
        raise SystemExit('no unit at %s - this works on an installed unit only' % src)
    text = open(src, encoding='utf-8', errors='replace').read()
    offs, globals_, pointer_locals = analyse(text)
    print('%s: %d dereferenced offsets, %d image words read, %d locals chased as pointers'
          % (entry, len(offs), len(globals_), len(pointer_locals)))

    # the object: every offset the unit chases points back at the object itself
    # REPAIR's heap is 2 MB, so an object with a field at +0x460 or +0x1200 is fine: a cap here silently
    # removed the pins for exactly the fields the unit chases deepest (10321040's +0x460 comparison is read
    # by nearly every block)
    big = [off for off in sorted(offs) if off >= 0x2000]
    # which offsets the unit calls THROUGH: a call whose target expression is a load reads a function
    # pointer from the object, and those offsets get a callee that answers, not the object itself
    call_tgts = set()
    for m in CALL_TGT.finditer(text):
        expr = m.group(1)
        if 'COW_IMG' in expr or 'rd32' not in expr and 'rd16' not in expr:
            continue                          # a direct call: the model already names the target
        for o in re.findall(r'\+\s*0x([0-9a-f]+)u?', expr):
            call_tgts.add(int(o, 16))
    CALLABLE = None
    try:
        index = trivial_audit.body_index()
        for t, _pop in judge2.pin_stub_list(index, entry, text):
            CALLABLE = t                      # the first callee this row can answer at all
            break
    except Exception:                          # noqa: BLE001 - no table: keep the object everywhere
        CALLABLE = None
    def obj_pin(off):
        if CALLABLE is not None and off in call_tgts:
            # RELOCATED, and this is the part that bites: the harness loads the image at rt_image_base, so
            # the callee's static VA in a pin is not an instruction and the call dies with e000000d at an
            # address with the right low digits and the wrong page. '&image+RVA' lays down the address as
            # the process has it (cowdiff.c:2475); this DLL's ImageBase is 0x10000000 (pefile).
            return {'where': 'heap', 'off': '0x%x' % (OBJ + off),
                    'bytes': '&image+0x%x' % (CALLABLE - IMAGE_BASE)}
        return heap_pin(off, addr_of=True)
    mem = [obj_pin(off) for off in sorted(offs) if off < 0x2000]
    if call_tgts:
        print('%d offsets are called through; %d of them now hold callee 0x%s instead of the object'
              % (len(call_tgts), len([o for o in call_tgts if o < 0x2000 and CALLABLE]),
                 '%x' % CALLABLE if CALLABLE is not None else '-'))
    if big:
        print('  (no room for %s)' % ', '.join('+0x%x' % o for o in big))
    # an image word the unit reads and then chases: hand it the object too - UNLESS it is an import
    # slot, which the binder owns (see IMPORT_SLOT): pinning the object there is how 45 of 105 states on
    # 0x102f4c8d came to be executing heap+0x2000
    slots = {int(m.group(1), 16) for m in IMPORT_SLOT.finditer(text)}
    for g in globals_:
        if g in slots:
            continue
        mem.append({'where': '0x%x' % g, 'off': '0', 'bytes': '&%s' % OBJNAME})
    if slots:
        print('%d image words are import slots and are left to the binder: %s'
              % (len([g for g in globals_ if g in slots]),
                 ', '.join('0x%x' % g for g in globals_ if g in slots)))

    # the callees the row may answer: eax = the object, and the callee's own `ret N` exactly
    stubs = []
    if not a.no_callees:
        # the word count each call site pushes: a stub answered with the wrong nargs logs a different frame
        # from the one side A pushed and the row fails on "call args", which looks like a bad unit and is not
        pushed = {}
        for m in re.finditer(r'cow_\w+\(\s*g\s*,\s*([^,]+?)\s*,\s*(\d+)\s*[,)]', text):
            addr = re.search(r'0x([0-9a-f]{6,8})', m.group(1))
            if addr:
                pushed.setdefault(int(addr.group(1), 16), int(m.group(2)))
        try:
            index = trivial_audit.body_index()
            for t, pop in judge2.pin_stub_list(index, entry, text):
                stubs.append({'target': '0x%08x' % t, 'eax': OBJNAME,
                              'pop': '0x%x' % pop if isinstance(pop, int) else str(pop),
                              'nargs': pushed.get(t, 0)})
        except Exception as e:                                   # noqa: BLE001 - a missing table is not fatal
            print('  (no callee table: %s)' % e)
        print('%d answerable callees' % len(stubs))
    nargs = int(re.search(r'stack_args=(\d+)', text).group(1)) if re.search(r'stack_args=(\d+)', text) else 4

    def state(note, entry_block=None):
        s = {'note': note,
             'args': ['@%s' % OBJNAME] * max(1, min(8, nargs)),
             'regs': {'eax': '0', 'ecx': OBJNAME, 'edx': '0', 'ebx': OBJNAME,
                      'esi': OBJNAME, 'edi': OBJNAME,
                      # the frame, not an object: the epilogue is `mov esp,ebp / pop ebp / ret`, and an ebp
                      # that points anywhere else makes side A fetch its return address out of the heap
                      'ebp': 'frame+0xffc'},
             'mem': list(mem)}
        if entry_block:
            s['entry'] = '0x' + entry_block
        if stubs:
            s['stubs'] = stubs
        return s

    cases = []
    i = text.find('int cow_entry_fix_%s(' % entry)

    def case_body_of(b):
        """the fix case's own text: what THAT block reads, not what some other block reads"""
        j = text.find('case 0x%su:' % b, i)
        return text[j:text.find('return 1;', j)] if j >= 0 else ''

    if i >= 0:
        seen, no_ebp = set(), []
        for m in CASE.finditer(text[i:]):
            b = m.group(1)
            if b in seen:
                continue
            seen.add(b)
            # THE GUARD. A case that does not set g->ebp leaves the state's own ebp in the guest, and the
            # harness MUTATES pinned states: a mutated ebp walks the unit's `mov esp,ebp / pop ebp / ret`
            # into wherever the mutation pointed, which is a divergence no unit can be asked to match. On
            # 10321040 that turned a promising 46-state sweep into a FAIL (side B faulted with no
            # translation where side A did not), so only blocks whose fix rebases the frame are shipped.
            body = case_body_of(b)
            if a.no_ebp_guard or 'g->ebp =' in body or 'g->esp =' not in body:
                cases.append(b)
            else:
                no_ebp.append(b)
        if no_ebp:
            print('%d start-able blocks skipped for want of a g->ebp rebase: %s'
                  % (len(no_ebp), ', '.join(no_ebp[:12])))
    if a.only:
        want = [b.strip().lower().replace('0x', '') for b in a.only.split(',') if b.strip()]
        known = {m.group(1) for m in CASE.finditer(text[i:] if i >= 0 else '')}
        bad = [b for b in want if b not in known]
        if bad:
            raise SystemExit('--only names blocks that are not cases in the unit: %s' % ', '.join(bad))
        # naming a block IS the request, so --only overrides the ebp guard for those blocks - the guard is what
        # refuses the high-site blocks on 100575a0 (116) and 1032104e (43). Anything it refused is announced.
        refused = [b for b in want if b not in cases]
        cases = want
        if refused:
            print('--only overrides the ebp guard for %d block(s): %s' % (len(refused), ', '.join(refused)))
        print('%d block state(s) in the order asked' % len(cases))
    print('%d start-able blocks kept' % len(cases))

    states = [state('entry with the self-similar object')]
    for blk in cases[:a.blocks]:
        s = state('block %s with the self-similar object' % blk, blk)
        # what the fix case reads out of the frame: zero, unless the unit chases it as a pointer
        for name, base, off in FIX_LOCAL.findall(text[i:] if i >= 0 else text):
            pin = frame_pin(base, int(off, 16), name in pointer_locals)
            if pin is not None:
                s['mem'].append(pin)
        # THE REGISTER PAIRING. A block-start state reaches the two sides by different routes: side A is
        # handed the register with --pin-reg, side B runs the fix case and LOADS IT FROM MEMORY. The
        # template gives every state ebx/esi/edi = the object, so on a block whose case does
        # `in_ebx = rd32(sp0 - 0xf4u)` and pins that word to zero, the two enter the block with different
        # ebx and every state of that block is a mismatch - measured on 102e84df, 5 mismatches,
        # reg=ebx, from the block states alone (the entry state was clean). Whatever the pin lays at that
        # word is therefore what the register has to be, per block, from that block's own case.
        body = case_body_of(blk)
        for name, base, off in FIX_LOCAL.findall(body):
            r = IN_REG.match(name)
            if not r:
                continue
            pin = frame_pin(base, int(off, 16), name in pointer_locals)
            if pin is not None:
                s['regs'][r.group(1)] = OBJNAME if pin['bytes'].startswith('&') else '0'
        for r, base, off in G_REG.findall(body):
            pin = frame_pin(base, int(off, 16), False)
            if pin is not None:
                s['regs'][r] = OBJNAME if pin['bytes'].startswith('&') else '0'
        if a.dual_regs:
            s2 = json.loads(json.dumps(s))
            s2['note'] = s['note'] + '; eax/edx as the object too (a read at +0x14 of nothing says the register is a pointer here)'
            s2['regs'] = dict(s['regs'])
            s2['regs'].update({'eax': OBJNAME, 'edx': OBJNAME})
            states.append(s2)
        states.append(s)

    if a.dry:
        for n, s in enumerate(states):
            print('%3d %-12s %d pins  %s' % (n, s.get('entry', 'entry'), len(s['mem']), s['note']))
        return

    path = os.path.join('cow', 'seeds', entry + '.json')
    old = None
    if os.path.isfile(path):
        old = open(path, encoding='utf-8').read()
        print('keeping the old seed aside at %s.bak' % path)
        open(path + '.bak', 'w', encoding='utf-8').write(old)
        os.remove(path)
    with open(path, 'w', encoding='utf-8', newline='\n') as fh:
        json.dump({'comment': 'hand states for %s by tools/cow/cow_forest.py: one object whose dereferenced fields '
                             'point back at itself, so every pointer chase the unit performs lands in mapped '
                             'memory, and the frame words the fix cases read laid down in the unit\'s own '
                             'sp1-relative spelling' % entry,
                   'states': states}, fh, indent=1)
        fh.write('\n')
    print('wrote %d states to %s' % (len(states), path))


if __name__ == '__main__':
    main()
