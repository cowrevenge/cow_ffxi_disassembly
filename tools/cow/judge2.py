"""judge2 - what a judge-v2 verdict MEANS. No build, no harness, no model: only decisions.

Everything that interprets a verdict lives here, so cowdiff.py, lift_proof.py, reverify.py, status.py and the
conveyor cannot each grow their own idea of it:

    the flags            what every judge-v2 run passes to cowdiff.exe
    the contract         which bits of eax/edx a unit's callers can see, and which stack words are its own
    one verdict line     COWDIFF PASS/FAIL ...          ->  a result
    the tier             gold / silver / weak / fail    ->  what may be counted
    the record           one unit's entry in the proof ledger, valid only for THIS file and THIS judge

    python tools/cow/judge2.py --selftest                  # every rule below against fixed cases
    python tools/cow/judge2.py --judge-id                  # the id of the judge that is on disk now
    python tools/cow/judge2.py --retuse DUMP.jsonl         # cow/retuse.json from the Ghidra dump
    python tools/cow/judge2.py --explain 0x1024c910        # the contract one unit is judged under, and why

EDITING THIS FILE CHANGES THE JUDGE'S ID (it is one of JUDGE_FILES), which voids every recorded proof and
costs a full re-baseline. Wording for people and models lives in tools/cow/conveyor.py, not here.

THE TIERS (the only definition; everything else imports it)

    gold     PASS under judge 2, at least GOLD_CLEAN states completed cleanly on both sides, and EVERY
             instruction site of the original reached in such a state. This is the only thing called proven.
    silver   PASS, at least SILVER_CLEAN clean states and SILVER_COV of the sites. Tested, not proven.
    weak     PASS with less than that, or a PASS from a run that was not judge 2. Counts for nothing.
    fail     a mismatch.      noisy   the harness disagrees with ITSELF on this unit (--self fails), so a
    failure says nothing about the unit.      nocompile / timeout / hang: as named.

THE CONTRACT (why a register may be ignored, and when it may not)

    The old comparison demanded that eax, edx and every stack byte match the original - including the
    scratch a `void` function leaves in eax and the dead frame below the returned esp, which no caller can
    read. That forced every unit to replay the original's frame and register traffic, and failed correct C.

    A register is ignored ONLY when all three hold:
      1. Ghidra's own signature for the function says the bits are not part of the result
         (void / float: all of eax and edx;  char: the upper 24 bits;  short: the upper 16;  not 64-bit: edx)
      2. at least one direct caller exists (a WITNESS), and
      3. no direct caller reads more than that (Ghidra spells such a read `extraout_EAX`, `extraout_var`...).
    Anything else - no dump row, no direct caller, a caller that reads the leftovers - is compared in full,
    exactly as before. A unit's own COW_CONTRACT line can only make its contract STRICTER, never looser.
"""
import argparse
import hashlib
import json
import os
import re
import sys
import tempfile
import time

STATES_MAX = 2000        # the most states one row may run
CLEAN_TARGET = 100       # a row stops early at this many clean states once every site is covered
GOLD_CLEAN = 100
SILVER_CLEAN = 30
SILVER_COV = 0.70
FUZZ_ARGS = 8            # stack argument words the state generator fills
ROW_CPU_SECS = 30        # per-row budgets for a judge-2 run (the old 6/8 were sized for 400 states)
ROW_WALL_SECS = 120      # a HANG guard only (a row parked in the kernel): the CPU budget above is real CPU time
                         # now (cowdiff.c row_cpu_now), so a loaded machine slows a row down without failing it

# The bottom of the guest address space the harness never commits (runtime/portable/gwin.c, LOW_RESERVED).
# Anything the guest touches there faults on every path, which is what makes the instruction behind it dead.
LOW_RESERVED = 0x00100000

RETUSE_REL = os.path.join("cow", "retuse.json")
# The files that decide what a verdict means. A record made by a different judge is not a verdict of
# this one, so changing ANY of them invalidates every record (see judge_id / is_valid).
JUDGE_FILES = ["tools/cow/cowdiff.c", "tools/cow/cowdiff_batch.h", "tools/cow/judge2.py",
               "runtime/guest.h", "runtime/simd.h", "runtime/portable/gwin.c", "cow/retuse.json",
               # both sides' indirect calls reach a state's answers through its seam (rt_set_indirect_stub)
               "runtime/runtime.c",
               # the original side is the recompiler's translation: what it emits is part of what a verdict means
               "recomp/x86c.py", "recomp/recomp.py",
               # the world between states: the handle table and its names are put back (k_cow_save), and a
               # guest ExitProcess ends the state, not the batch
               "runtime/portable/kobj.c", "runtime/portable/k32_io.c", "runtime/portable/k32.c",
               # which instructions are sites (judge 17: none after a call that never returns)
               "tools/cow/cowdiff.py",
               # the imports the judge answers itself, inside a state, because their shims are not linked
               "tools/cow/judge_import_pops.h",
               # judge 24: what a shim RETURNS is part of what a verdict means, and it used to be editable
               # in private. LoadTypeLib failing (ole.c), IsDBCSLeadByte answering for a cp1252 host in
               # k32_misc.c when the game runs cp932, and the two platform files behind them decide which
               # branch a row can ever take - and none of it was hashed, so a change there moved a verdict
               # with no judge id and no re-grade. They are in the name now.
               "runtime/portable/ole.c", "runtime/portable/k32_misc.c",
               "runtime/portable/plat_win.c", "runtime/portable/plat_posix.c",
               # judge 28: the two headers every lifted unit gets through layout/cow.h. What they say an x87
               # instruction DOES is part of what a verdict means - cow_fsw_g alone decides every fnstsw
               # guard in the tree - and they were editable in private, the same gap ole.c and k32_misc.c
               # were in when judge 24 put them in the name.
               "layout/x87.h", "layout/cow_rise.h"]

# (eax bits nobody reads, edx nobody reads) for each kind of return value
RET_KINDS = {
    "void": (0xFFFFFFFF, 1),
    "u8": (0xFFFFFF00, 1),
    "u16": (0xFFFF0000, 1),
    "u32": (0x00000000, 1),
    "u64": (0x00000000, 0),
    "f32": (0xFFFFFFFF, 1),   # the value is in st(0), which is always compared
    "f64": (0xFFFFFFFF, 1),
    "strict": (0x00000000, 0),
}
CONTRACT_RE = re.compile(r"COW_CONTRACT\s+ret=(\w+)\s+stack_args=(\d+)")


def judge_flags():
    """What makes a run a judge-2 run. One place, so no runner can drift. (--stategen 3 since judge v3:
    the judge-2 comparison, with the states that give the unit's globals something to hold - THE WORLD
    LIST below, and THE GLOBALS in tools/cow/cowdiff.c. --stategen 4 since judge v4: the same, plus the
    states in which the functions the unit calls give made-up answers - THE STUB LIST below.)"""
    return ["--grade", "contract", "--stategen", "4", "--clean", str(CLEAN_TARGET)]


def harness_flags():
    """judge_flags() plus the default depth, for a caller that has no --states/--args of its own."""
    return judge_flags() + ["--states", str(STATES_MAX), "--args", str(FUZZ_ARGS)]


# ------------------------------------------------------------------------------------ the world list
#
# THE WORLD LIST (judge v3). Most of the game's code reads a pointer out of a global before it does anything
# else. The harness maps the image and runs DllMain and nothing more, so those globals hold 0, the original
# faults in every state, and the unit is `no clean state`: not wrong, just never looked at. The harness
# reads the entry's own globals off its instructions; what it cannot see is what the functions the entry
# CALLS depend on, because a row carries only its own instructions. That part is worked out here, from the
# generated bodies of the whole image, and handed to the harness with the row:
#     * every memory operand that is one bare image address (`dword ptr [0x1047b978]`), in the entry and
#       in the functions it calls, WORLD_DEPTH calls deep;
#     * for every image address a function uses as a plain number (`mov ecx, 0x10621838`: a global object
#       handed to a callee as `this`), the fields that function and the ones it calls read through a
#       register (`dword ptr [ecx + 0x50]`), as words of that object.
# The harness plants only words that lie in a data section and hold 0 after DllMain, in half the states,
# the same on both sides. Nothing about the comparison changes: only which inputs are tried.
WORLD_DEPTH = 3          # calls followed below the entry
WORLD_FUNCS = 48         # functions looked at for one entry
WORLD_GLOBALS = 100      # bare-address words kept
WORLD_WORDS = 150        # words in all (cowdiff.c MAX_GLOBALS leaves room for the entry's own)
WORLD_FIELD_MAX = 0x200  # a field further into an object than this is not planted

_W_SITE = re.compile(r"^\s*/\* ([0-9a-f]{8}): (.*?)\s*\*/\s*$")
_W_CALL = re.compile(r"\bf_([0-9a-f]{8})\(g\)")
_W_ABS = re.compile(r"\b(byte|word|dword) ptr \[(0x[0-9a-f]+)\]")
_W_FIELD = re.compile(r"\bdword ptr \[e(?:ax|bx|cx|dx|si|di) \+ (0x[0-9a-f]+|\d+)\]")
_W_IMM = re.compile(r"(?<![0-9a-zA-Z_*+\-] )(?<![0-9a-zA-Z_])(0x1[0-9a-f]{7})\b")
_W_SIZE = {"byte": 1, "word": 2, "dword": 4}
_world_cache = {}


def _world_facts(index, entry):
    """(globals [(addr, size)], objects [addr], field displacements, callees) of ONE generated body."""
    hit = _world_cache.get(entry)
    if hit is not None:
        return hit
    globs, objs, fields, calls = [], [], set(), []
    for line in index.get(entry) or ():
        m = _W_SITE.match(line)
        if not m:
            for c in _W_CALL.findall(line):
                if c != entry and c not in calls:
                    calls.append(c)
            continue
        ins = m.group(2)
        for width, addr in _W_ABS.findall(ins):
            g = (int(addr, 16), _W_SIZE[width])
            if g not in globs:
                globs.append(g)
        for d in _W_FIELD.findall(ins):
            fields.add(int(d, 0))
        if ins.startswith(("j", "call", "ret", "loop")):
            continue
        for imm in _W_IMM.findall(re.sub(r"\[[^\]]*\]", "", ins)):
            a = int(imm, 16)
            if a not in objs:
                objs.append(a)
    hit = _world_cache[entry] = (globs, objs, fields, calls)
    return hit


def world_list(index, entry):
    """The row's world list: [(address, width)], most important first. `index` is entry -> the lines of its
    generated body, for the whole image (tools/cow/trivial_audit.py:body_index)."""
    order, depth = [entry], {entry: 0}
    for f in order:
        if depth[f] >= WORLD_DEPTH:
            continue
        for c in _world_facts(index, f)[3]:
            if c not in depth and c in index and len(order) < WORLD_FUNCS:
                depth[c] = depth[f] + 1
                order.append(c)
    out, seen = [], set()

    def add(addr, size):
        if (addr, size) not in seen:
            seen.add((addr, size))
            out.append((addr, size))

    for f in order:
        for addr, size in _world_facts(index, f)[0]:
            if len(out) < WORLD_GLOBALS:
                add(addr, size)
    for f in order:
        globs, objs, fields, calls = _world_facts(index, f)
        if not objs:
            continue
        reach = set(fields)
        for c in calls:
            reach |= _world_facts(index, c)[2]
        for base in objs:
            for d in sorted(reach):
                if d < WORLD_FIELD_MAX and len(out) < WORLD_WORDS:
                    add(base + d, 4)
    return out


# ------------------------------------------------------------------------------------ the stub list
#
# THE STUB LIST (judge v4). `call 0x10002480; test al, al; je` is how the game asks a question, and in the
# harness the callee is the real function running in a world nobody set up: it gives the same answer in
# every state, so one side of the branch never runs, the unit never reaches every site, and it stays
# silver or weak however right it is. 841 of the 1,359 silver and weak units of the first v3 population
# had 2,000 clean states and still a site never reached; in a sample, four of five were this shape.
#
# So in some states the harness answers the unit's direct calls itself, the same answer on both sides:
# the k-th such call in a state gets the k-th word of a stream both sides start from. The call is still
# logged (target and arguments), only the callee's body is skipped. What the harness needs per callee is
# what the callee's own `ret N` would have taken off the stack, so a callee is on the list only when its
# body says that unambiguously. An import, a callee that leaves through an indirect jump, one whose rets
# disagree: not on the list, and those calls run for real in every state, as before.
STUB_MAX = 64            # callees on one row's list (cowdiff.c MAX_AUTO_STUBS)
_W_RET = re.compile(r"^\s*/\* [0-9a-f]{8}: ret[n]?(?: (0x[0-9a-f]+|\d+))?\s*\*/\s*$")
_W_JMP = re.compile(r"^\s*/\* [0-9a-f]{8}: jmp (.*?)\s*\*/\s*$")
_W_SWITCH = re.compile(r"^dword ptr \[e[a-z]{2}\*4 \+ 0x1[0-9a-f]{7}\]$")
_purge_cache = {}


def callee_purge(index, target, depth=0):
    """Bytes the function at `target` takes off the stack with its own ret, thunks followed; None when that
    cannot be read unambiguously off its generated body."""
    if (target, depth) in _purge_cache:
        return _purge_cache[(target, depth)]
    if target in _purge_inprog:
        # A TAIL CALL BACK INTO A FUNCTION STILL BEING READ (0x10152f20 jumps to 0x101530c0, which jumps back
        # into it): that path pops what the function's other ways out pop, and says nothing of its own. It was
        # read as "cannot tell" and the function could not be answered by a stub (10152ef0, the string table
        # lookup, called all over: a branch on what it returned was out of every state's reach)
        return _PURGE_CYCLE
    _purge_inprog.add(target)
    try:
        return _callee_purge(index, target, depth)
    finally:
        _purge_inprog.discard(target)


_PURGE_CYCLE = object()
_purge_inprog = set()


def _callee_purge(index, target, depth):
    out = None
    body = index.get(target) or ()
    sites = [ln for ln in body if _W_SITE.match(ln)]
    if sites and depth < 4:
        jm = _W_JMP.match(sites[0])
        if len(sites) == 1 and jm and re.match(r"^0x1[0-9a-f]{7}$", jm.group(1)):
            out = callee_purge(index, "%08x" % int(jm.group(1), 16), depth + 1)   # a thunk
            if out is _PURGE_CYCLE:
                out = None
        else:
            seen = set()
            own = {int(_W_SITE.match(ln).group(1), 16) for ln in sites}
            for ln in sites:
                m = _W_RET.match(ln)
                if m:
                    seen.add(int(m.group(1), 0) if m.group(1) else 0)
                    continue
                jm = _W_JMP.match(ln)
                if jm and re.match(r"^0x1[0-9a-f]{7}$", jm.group(1)) and int(jm.group(1), 16) not in own \
                        and ("%08x" % int(jm.group(1), 16)) in index:
                    # a TAIL CALL (`jmp` to another function's entry): the bytes popped on that path are the
                    # ones that function's own ret pops (judge 15: 0x10060f40 ends in `jmp 0x100747c0`)
                    sub = callee_purge(index, "%08x" % int(jm.group(1), 16), depth + 1) if depth < 4 else None
                    if sub is not _PURGE_CYCLE:
                        seen.add(sub)
                    continue
                if jm and not re.match(r"^0x[0-9a-f]+$", jm.group(1)) and not _W_SWITCH.match(jm.group(1)):
                    # an indirect jump: could be a tail call into anything. A jump through a table of the
                    # image indexed by a register (`jmp dword ptr [eax*4 + 0x1004f2a8]`) is the function's own
                    # switch, not a way out of it: it says nothing about the ret (judge 14)
                    seen.add(None)
            if len(seen) == 1 and None not in seen:
                out = seen.pop()
    if out is None:
        out = _gamecore_slot(sites)
    if out is None and depth == 0:
        out = _caller_cleaned(index, target)
    _purge_cache[(target, depth)] = out
    return out


# THE GAMECORE TABLE (judge 17). 672 functions of the image are one slot each of the common function table
# the core library hands FFXiMain: `mov eax, dword ptr [0x10456a2c]; jmp dword ptr [eax + DISP]`. No ret of
# their own, and their callers clean up in more than one way (`add esp`, `pop ecx`, folded into a later
# `add esp`), so neither rule above could say what they pop, and none of them could be answered by a stub:
# the table pointer is 0 in the judge's world (DllMain never sets it, FFXi.dll's GameStart does), every call
# faulted, and the instruction after every such call was a site no state could reach (0x100f67a0,
# 0x100f1a00, 0x100eded0, 0x102164c0, 0x1019c590: silver for that one site). The table's own documentation
# settles it, read off the core library's code: every slot is plain __cdecl and pops nothing
# (specs/gamecore-slots.files.txt, "CONVENTIONS THAT APPLY TO EVERY SLOT"; the runtime's slots agree: RETC).
GAMECORE_TABLE = 0x10456a2c
_W_GAMECORE = re.compile(r"^mov eax, dword ptr \[0x%x\]$" % GAMECORE_TABLE)


def _gamecore_slot(sites):
    """0 for a gamecore table slot thunk (two instructions: load the table, jump through it); else None"""
    ins = [m.group(2) for m in map(_W_SITE.match, sites) if m]
    if len(ins) == 2 and _W_GAMECORE.match(ins[0]) and re.match(r"^jmp dword ptr \[eax \+ 0x[0-9a-f]+\]$", ins[1]):
        return 0
    return None


# DEAD SITES (judge 17). Gold asks that the states reach every instruction of the original, and an
# instruction that only follows a call which never returns cannot be reached by any state: 0x102efa87 and
# 0x102f7637 call 0x102ef234 (libjpeg's error_exit: its hook, then longjmp) and the `jmp`/`pop ecx; pop ecx`
# the compiler left after it kept both silver for good. Those instructions are not asked for. The control
# flow is read off the generated body: a path ends at ret, at a jmp, and at a call to a function that never
# returns; a function never returns when no path through it reaches a ret or a tail call to one that does,
# or when it is a longjmp (esp loaded from memory, then a jump through a register). A function with a jump
# through a register that is not a longjmp - a switch, a tail call through a table - has targets this cannot
# read: nothing in it is dead, and it is taken to return.
_W_CJMP = re.compile(r"^(j(?!mp)[a-z]+|loop[a-z]*|jecxz|jcxz) 0x([0-9a-f]+)$")
_noret_cache = {}


def _flow(index, entry):
    """[(address, instruction)] of the generated body, in order; None when it has none"""
    out = []
    for ln in index.get(entry) or ():
        m = _W_SITE.match(ln)
        if m:
            out.append((int(m.group(1), 16), m.group(2)))
    # in address order: the generated body is in the order the recompiler emitted its blocks, and the entry is
    # not always first (0x1012de20)
    out = sorted(set(out))
    return out or None


def frame_bias(index, entry):
    """A FRAGMENT'S PARENT FRAME (judge 19). The function table split some functions at a jump target
    (0x102495f0 at its `jne 0x10249615`): the code from there on is a function of its own in the translation,
    entered by a jump with words of the first part's frame still on the stack, and its `ret` takes them off
    first. Entered by a call it pops the caller's return address and arguments and returns into an argument
    word: judge 15 then calls every state a broken frame and the fragment can never be judged. The bytes its
    `ret` finds above the return address, the same on every path from the entry that reaches a `ret` with esp
    known (push, pop, add/sub esp, a call that takes off what its own ret takes, a jump inside the body);
    0 when that is not one number above 0. The harness enters such a row with that many words of fuzz below
    the return address (THE PARENT'S WORDS, cowdiff.c), as its parent's jump enters it."""
    ins = _flow(index, entry)
    if not ins:
        return 0
    pos = {a: k for k, (a, _x) in enumerate(ins)}
    e = int(entry, 16)
    if e not in pos:
        return 0
    found, seen, work = set(), set(), [(pos[e], 0)]
    while work and len(seen) < 20000:
        k, d = work.pop()
        while k < len(ins) and (k, d) not in seen:
            seen.add((k, d))
            a, x = ins[k]
            m = re.match(r"^(push|pop) ", x)
            if m:
                if x == "pop esp":
                    return 0
                d += -4 if m.group(1) == "push" else 4
            elif re.match(r"^(pushal|popal|pushfd|popfd)$", x):
                d += {"pushal": -32, "popal": 32, "pushfd": -4, "popfd": 4}[x]
            elif re.match(r"^(add|sub) esp, ", x):
                n = re.match(r"^(add|sub) esp, (0x[0-9a-f]+|\d+)$", x)
                if not n:
                    return 0
                d += int(n.group(2), 0) * (1 if n.group(1) == "add" else -1)
            elif x.startswith("ret"):
                n = re.match(r"^ret(?: (0x[0-9a-f]+|\d+))?$", x)
                if not n:
                    return 0
                found.add(d)
                break
            elif x.startswith("call "):
                t = re.match(r"^call (0x1[0-9a-f]{7})$", x)
                if not t:
                    return 0
                if k and re.match(r"^mov eax, ", ins[k - 1][1]):
                    return 0            # `mov eax, N; call __chkstk`: the stack probe moves esp by eax
                pp = callee_purge(index, "%08x" % int(t.group(1), 16))
                if pp is None or pp is _PURGE_CYCLE:
                    return 0
                d += pp
            elif x.startswith("jmp "):
                t = re.match(r"^jmp (0x1[0-9a-f]{7})$", x)
                if not t or int(t.group(1), 16) not in pos:
                    return 0
                k = pos[int(t.group(1), 16)]
                continue
            elif re.match(r"^j[a-z]+ (0x1[0-9a-f]{7})$", x):
                t = int(x.split()[1], 16)
                if t in pos:
                    work.append((pos[t], d))
            elif re.match(r"^[a-z]+ esp(,|$)", x) or x.startswith(("leave", "enter")):
                return 0                # esp written some other way: not read here
            k += 1
    if len(found) != 1:
        return 0
    b = found.pop()
    return b if 0 < b <= 0x1000 and b % 4 == 0 else 0


def _longjmp(ins):
    return any(re.match(r"^mov esp, dword ptr \[", x) for _a, x in ins) and \
        any(re.match(r"^jmp (e[a-z]{2}|dword ptr \[e[a-z]{2}( \+ 0x[0-9a-f]+)?\])$", x) for _a, x in ins)


def _walk(index, entry, depth):
    """(addresses a path from the entry reaches, whether a path returns); None when the flow cannot be read"""
    ins = _flow(index, entry)
    if ins is None:
        return None
    pos = {a: k for k, (a, _x) in enumerate(ins)}
    if int(entry, 16) not in pos:
        return None
    reached, returns, work = set(), False, [int(entry, 16)]
    while work:
        a = work.pop()
        while a in pos and a not in reached:
            reached.add(a)
            x = ins[pos[a]][1]
            nxt = ins[pos[a] + 1][0] if pos[a] + 1 < len(ins) else None
            if x.startswith("ret"):
                returns = True
                break
            if _unimpl(x):
                break           # judge 20: a software interrupt is RT_UNIMPL in the translation: the path ends
            m = _W_CJMP.match(x)
            if m:
                work.append(int(m.group(2), 16))
                a = nxt
                continue
            if x.startswith("jmp "):
                op = x[4:].strip()
                h = _W_HEX.match(op) or re.match(r"^0x([0-9a-f]+)$", op)
                if h:
                    tgt = int(op, 16)
                    if tgt in pos:
                        a = tgt
                        continue
                    # a tail call: this path returns if that function does
                    if not noreturn(index, "%08x" % tgt, depth + 1):
                        returns = True
                    break
                # An INDIRECT jump. A jump table is not unknown: the recompiler resolved it
                # and put its targets in this very body as the case labels of a switch, with
                # `default: RT_BADJUMP` (which traps) for everything else. The reader used to abandon the
                # whole analysis here, which is how 0x100d8520 - a thread that leaves by `jmp 0x10315141`,
                # _endthread, and which the same reader already knows never returns - was said to return:
                # its walk died at the request switch at 100d85d6 and never saw the jump out. A jump through
                # a register that no switch resolves is still unknown, exactly as it was.
                tg = _table_targets(index, entry, a)
                if tg is None:
                    return None
                work.extend(tg)
                break
            if x.startswith("call "):
                h = _W_HEX.match(x[5:].strip())
                if h and noreturn(index, h.group(1), depth + 1):
                    break       # the path ends here
            if nxt is None and re.match(r"^call dword ptr \[0x[0-9a-f]+\]$", x):
                # THE LAST INSTRUCTION IS A CALL THROUGH AN IMPORT SLOT (judge 19). The CRT's _amsg_exit
                # (0x1031680c) ends `push 0xff; call [0x103d0380]`: ExitProcess, and the compiler put nothing
                # after it. A path that gets there does not come back; it is not a fragment cut off in the
                # middle (that ends anywhere, not on the call the compiler knew was the end). 0x1031f1c8 and
                # 0x103170f1 sat at silver for the `pop ecx` behind `call 0x1031680c`.
                break
            if nxt is None:
                # the body ends in the middle of a path: it runs on into the code after it (a fragment the
                # disassembler cut off - 0x10312ce9 is two instructions of _CIpow), so nothing is known
                return None
            a = nxt
    return reached, returns


def noreturn(index, entry, depth=0):
    """the function at `entry` never returns to its caller (False when that cannot be shown)"""
    key = entry
    if key in _noret_cache:
        return _noret_cache[key]
    if depth > 6:
        return False
    _noret_cache[key] = False        # a cycle through itself: taken to return
    ins = _flow(index, entry)
    if ins is None:
        out = False
    elif _longjmp(ins):
        out = True
    else:
        w = _walk(index, entry, depth)
        out = w is not None and not w[1]
    _noret_cache[key] = out
    return out


_W_TABLE_CASE = re.compile(r"^case 0x[0-9a-fA-F]+u?:\s*goto L_([0-9a-f]{6,8})\s*;$")
_W_TABLE_DEFAULT = re.compile(r"^default:\s*RT_BADJUMP\b")


def _table_targets(index, entry, site):
    """The successors of an indirect jump: the case labels of the switch the recompiler emitted for the jump
    table whose `jmp dword ptr [...]` sits at `site`. None when there is no such switch, or its default arm is
    not RT_BADJUMP: the walk then knows nothing, which is what it knew before this existed.

    The recompiler resolved these tables from the image itself and wrote the answer into the body as a switch
    over `rd32(A) - RD`, so the targets are a fact of the code we grade, not a guess from the disassembly.
    `default: RT_BADJUMP(...)` traps, which ends that path the way RT_UNIMPL already ends a path, so every
    path out of the block is one of the labels or a trap."""
    lines = index.get(entry) or ()
    at = None
    for k, ln in enumerate(lines):
        s = ln.strip()
        if s.startswith("/*") and s.endswith("*/") and s[2:-2].strip().startswith("%08x:" % site):
            at = k
            break
    if at is None:
        return None
    targets, guarded = [], False
    for ln in lines[at + 1:at + 64]:
        s = ln.strip()
        m = _W_TABLE_CASE.match(s)
        if m:
            targets.append(int(m.group(1), 16))
            continue
        if _W_TABLE_DEFAULT.match(s):
            guarded = True
            continue
        if s.startswith("/*") or s.startswith("L_"):
            break
    return targets if (targets and guarded) else None


_W_UNIMPL = re.compile(r"^(int (0x[0-9a-f]+|[0-9]+)|push [ecsdfg]s|pop [ecsdfg]s)$")


def _unimpl(x):
    """an instruction the recompiler translates as RT_UNIMPL (judge 20): a software interrupt other than the
    breakpoint (`int 6`, the CRT's x87 emulator entries), a segment register pushed or popped (`push es`, in
    bytes the census took for code at 0x10069502). A state that gets there ends there, on both sides."""
    return bool(_W_UNIMPL.match(x)) and x not in ("int 3", "int 0x3")


def dead_sites(index, entry):
    """the instructions of `entry` no path from its entry reaches (only after calls that never return)"""
    ins = _flow(index, entry)
    if ins is None:
        return set()
    nulls = _after_null_read(index, entry, ins) | _after_esp_test(index, entry, ins)
    if _longjmp(ins):
        return nulls
    w = _walk(index, entry, 0)
    if w is None:
        return nulls
    unreached = {a for a, _x in ins} - w[0]
    # only a run that starts right after a call that never returns: code no path reaches for another reason
    # (an exception handler, a callback) may still be reached by a state that starts at its block, and is
    # asked for as before ...
    # ... EXCEPT ANOTHER FUNCTION'S CODE, FOLDED IN (judge 18). The recompiler puts the adjustor thunk of a
    # method (`sub ecx, 0x30; jmp 0x1003c880`, at 0x100745e0) and the shared head of the function a tail jump
    # goes into (strstr 0x10311ef0 jumps into strchr at 0x10315216; strchr's own first three instructions at
    # 0x10315200 come with it) into the body it jumps to, after the last `ret`, with no label: nothing in
    # that body can get there, the unit has no block there to start at, and no state ever counted them. Fifteen
    # units sat at silver for it, 0x10311ef0 with 67 of 70. Such a run is another entry of its own (the thunk
    # is a function, and is judged as one): it is not asked of this one. What marks it: it follows an
    # instruction control does not fall out of (ret, jmp), and no instruction of the body names its first
    # address, as a jump target or as a value (a handler or a callback is named somewhere: `push offset`).
    named = set()
    for _a, x in ins:
        for h_ in re.findall(r"0x([0-9a-f]{6,8})", x):
            named.add(int(h_, 16))
    out, run, keep = set(), [], False
    for k, (a, x) in enumerate(ins):
        if a in unreached:
            if not run:
                prev = ins[k - 1][1] if k else ""
                h = _W_HEX.match(prev[5:].strip()) if prev.startswith("call ") else None
                keep = bool(h) and noreturn(index, h.group(1), 1)
                if not keep and k and _unimpl(prev):
                    keep = True         # judge 20: behind an instruction the translation traps at
                if not keep and k and (prev.startswith("ret") or prev.startswith("jmp ")) and a not in named:
                    keep = True
            run.append(a)
        else:
            if keep:
                out.update(run)
            run, keep = [], False
    if keep:
        out.update(run)
    return out | nulls


_W_ESPCOPY = re.compile(r"^mov (e[a-z]{2}), esp$")


def _after_esp_test(index, entry, ins):
    """THE STACK POINTER TESTED FOR NULL (judge 21). `_alloca` and the ATL conversion macros check what they
    got: `mov eax, esp; test eax, eax; jne ok`, then the `return E_FAIL` run (0x1000f1d3 in 0x1000ef30:
    `mov eax, 0x80004005` and the epilogue). esp is never 0 in a running thread, so the jump is always taken
    and the run behind it, up to the next instruction a jump leads to, runs in no state: 0x1000ef30 (902
    bytes) sat at silver with 320 of 328 for those 8. Only that exact shape: the copy, the test of the copy
    with itself, and a `jne`."""
    labels = set()
    for ln in index.get(entry) or ():
        m = _W_LABEL.match(ln)
        if m:
            labels.add(int(m.group(1), 16))
    out = set()
    for k in range(len(ins) - 3):
        m = _W_ESPCOPY.match(ins[k][1])
        if not m:
            continue
        r = m.group(1)
        if ins[k + 1][1] != "test %s, %s" % (r, r) or not ins[k + 2][1].startswith("jne 0x"):
            continue
        if ins[k + 1][0] in labels or ins[k + 2][0] in labels:
            continue
        j = k + 3
        while j < len(ins) and ins[j][0] not in labels:
            out.add(ins[j][0])
            if ins[j][1].startswith(("jmp", "ret")):
                break
            j += 1
    return out


_W_NULLED = re.compile(r"^xor (e[a-z]{2}), (e[a-z]{2})$")
_W_NULLREAD = re.compile(r"\[(e[a-z]{2})(?: \+ (0x[0-9a-f]+|[0-9]+))?\]")
# an access to a fixed address in the first page: `mov dword ptr [4], 0` (0x10089f31)
_W_LOWABS = re.compile(r"\[(0x[0-9a-f]+|[0-9]+)\]")
_W_LABEL = re.compile(r"^\s*L_([0-9a-f]{8}):")


def _after_null_read(index, entry, ins):
    """WHAT FOLLOWS A READ THROUGH NULL (judge 18). The compiler inlines `p ? p->obj->field : 0->field` as it
    stands: `xor eax, eax; mov eax, [eax + 0x14]; mov [edx + 4], eax; jmp ...` (0x1004eaa1). The access is at
    address 0x14, in the page no process has, on every path there is: the original faults there every time,
    and the instructions behind it, up to the next one a jump leads to, run in no state at all. 0x1004e8d0
    (15,275 bytes) misses five sites and four are these; 0x100467e0's eleven are all these. The faulting
    instruction itself is still asked for (a state that ends there on both sides alike counts). Where a jump
    leads is the generated body's own labels: a switch's cases have one each."""
    labels = set()
    for ln in index.get(entry) or ():
        m = _W_LABEL.match(ln)
        if m:
            labels.add(int(m.group(1), 16))
    out = set()
    for k, (_a, x) in enumerate(ins):
        m = _W_NULLED.match(x)
        if not m or m.group(1) != m.group(2):
            continue
        r = m.group(1)
        low = {r, r[1:], r[1] + "l", r[1] + "h"} if r[2] == "x" else {r, r[1:]}
        j = k + 1
        while j < len(ins) and ins[j][0] not in labels:
            y = ins[j][1]
            d = _W_NULLREAD.search(y)
            if (d and d.group(1) == r and not y.startswith(("lea ", "nop")) and y.count("[") == 1
                    and int(d.group(2) or "0", 0) < 0x1000):
                j += 1
                while j < len(ins) and ins[j][0] not in labels:
                    out.add(ins[j][0])
                    if ins[j][1].startswith(("jmp", "ret")):
                        break               # past it is another block, labelled or not
                    j += 1
                break
            # judge 20: what stands between only has to leave the register as it was. `pop edi` (0x1005e956)
            # and `mov dword ptr [esi], eax; push eax` (0x1025ec33) only read it; the judge stopped at the
            # first instruction that named it at all, and the four sites behind each read were asked for.
            dst = y.split(" ", 1)[1].split(",")[0].strip() if " " in y else ""
            if (y.startswith(("call", "j", "ret", "loop", "rep", "xchg", "cpuid", "mul", "imul", "div",
                              "idiv", "cdq", "les", "lds", "cmpxchg", "xadd"))
                    or (y.startswith("pop ") and dst in low)
                    or (not y.startswith(("push ", "cmp ", "test ")) and dst in low)):
                break
            j += 1
    # and an access to a fixed address in the first page (judge 19): `mov dword ptr [4], 0; ret` is how
    # 0x10089ee0 stops on purpose. It faults on every path; what follows it, up to the next label, runs in no
    # state. (A small displacement is printed in decimal, `[esi + 8]`: the rule above reads it now too;
    # `xor esi, esi; mov dword ptr [esi + 8], 4; jmp` at 0x1025a199 was missed for it.)
    for k, (_a, x) in enumerate(ins):
        d = _W_LOWABS.search(x)
        # judge 24 (Ask W): the bound is the range the harness GUARANTEES is empty, not one page.
        # runtime/portable/gwin.c reserves LOW_RESERVED and commits nothing below it, so an access at
        # 0x2cf48 faults on every path exactly like one at 0x48 - and 0x1000 asked the unit to be proved
        # against a site no state can ever reach (0x100e5fc0's last four sites, 44 bytes, were that).
        if (not d or x.startswith(("lea ", "nop")) or int(d.group(1), 0) >= LOW_RESERVED
                or x[:d.start()].endswith(":")):      # fs:[0] is the thread's SEH chain, not page 0
            continue
        j = k + 1
        while j < len(ins) and ins[j][0] not in labels:
            out.add(ins[j][0])
            if ins[j][1].startswith(("jmp", "ret")):
                break
            j += 1
    # and a jump to itself (judge 20): `jmp 0x1015a4c6` at 0x1015a4c6 is how 0x10159ff0 stops for good. A state
    # that gets there runs until its budget is gone, in the original as in the unit: no state ever ends after
    # it, and nothing it does can be compared. It is not asked for.
    for a, x in ins:
        if x == "jmp 0x%x" % a:
            out.add(a)
    # and a software interrupt other than the breakpoint (judge 20): `int 6` in the CRT's x87 emulator entries
    # (0x1031e534, and thirteen like it) is RT_UNIMPL in the translation - the state ends there on both sides,
    # on every path; what follows it, up to the next label, runs in no state
    for k, (a, x) in enumerate(ins):
        if not _unimpl(x):
            continue
        j = k + 1
        while j < len(ins) and ins[j][0] not in labels:
            out.add(ins[j][0])
            if ins[j][1].startswith(("jmp", "ret")):
                break
            j += 1
    return out


_W_TABLE_JMP = re.compile(r"^dword ptr \[e[a-z]{2} \+ 0x[0-9a-f]+\]$")
_callers = {}


def _caller_cleaned(index, target):
    """0 for a function whose body cannot say what it pops (no `ret` of its own: a jump through its runtime's
    table, `mov eax, [table]; jmp [eax + K]`, or through a vtable at its end) when EVERY call to it in the image
    is cleaned up by its caller (`add esp, N` next): the callers are compiled against its prototype, and that
    is a cdecl function, which pops nothing (judge 15: 0x10310401). None otherwise: how many words a caller
    pushed for it cannot be read off the calls (pushes for an outer call sit before an inner one)."""
    sites = [m.group(2) for m in map(_W_SITE.match, index.get(target) or ()) if m]
    if not sites or any(x.startswith("ret") for x in sites):
        return None
    if not any(x.startswith("jmp ") and not _W_HEX.match(x[4:].strip()) and not _W_SWITCH.match(x[4:].strip())
               for x in sites):
        return None
    if not _callers:
        for f, body in index.items():
            seq = [m.group(2) for m in map(_W_SITE.match, body) if m]
            for k, ins in enumerate(seq):
                h = re.match(r"^call 0x(1[0-9a-f]{7})$", ins)
                if h:
                    _callers.setdefault(h.group(1), []).append(seq[k + 1] if k + 1 < len(seq) else "")
    nexts = _callers.get(target) or []
    if nexts and all(n.startswith("add esp, ") for n in nexts):
        return 0
    return None


_X87_D = {}
for _m in ("fld", "fild", "fbld", "fldz", "fld1", "fldpi", "fldl2t", "fldl2e", "fldlg2", "fldln2", "fxtract",
           "fsincos", "fptan", "fdecstp"):
    _X87_D[_m] = 1
for _m in ("fstp", "fistp", "fisttp", "fbstp", "fcomp", "fucomp", "fcomip", "fucomip", "ficomp", "faddp", "fsubp",
           "fsubrp", "fmulp", "fdivp", "fdivrp", "fpatan", "fyl2x", "fyl2xp1", "fincstp", "ffreep"):
    _X87_D[_m] = -1
_X87_D["fcompp"] = _X87_D["fucompp"] = -2
_W_INS = re.compile(r"^(\w+)\s*(.*)$")
_W_HEX = re.compile(r"^0x(1[0-9a-f]{7})$")
_W_JCC = re.compile(r"^(j(?!mp)[a-z]+|loop[a-z]*)$")
_x87_cache = {}


def _returns(index, target):
    """the function at `target` has a `ret` (a thunk: the function it jumps to)"""
    for _ in range(4):
        sites = [m.group(2) for m in map(_W_SITE.match, index.get(target) or ()) if m]
        if any(x.startswith("ret") for x in sites):
            return True
        h = _W_HEX.match(sites[0][4:].strip()) if len(sites) == 1 and sites[0].startswith("jmp ") else None
        if not h:
            return False
        target = h.group(1)
    return False


# THE CRT'S x87 INTRINSIC DISPATCHERS (judge 17). The CRT's float helpers (_CIfmod, _CIpow, _CIsin...) are
# `mov edx, <their table>; jmp <dispatcher>`, and the dispatcher reaches the work through a call it makes on
# every path, which this walk read as 0: it is not. The two-operand dispatcher (0x1031dd70: `fxch st(1)` on
# its way in) takes two values and leaves one, -1; the one-operand dispatcher (0x1031ddae) takes one and leaves
# one, 0. Read off their own prologue (MSVC's _cintrindisp2/_cintrindisp1): `push ebp; mov ebp, esp;
# add esp, 0xfffffd30; push ebx; wait; fnstcw [ebp - 0xa4]`. 0x1004a980 called _CIfmod through a stub that
# left two values on the stack where the original left one: st0 FAIL.
_CINTRIN_HEAD = ["push ebp", "mov ebp, esp", "add esp, 0xfffffd30", "push ebx", "wait", "fnstcw word ptr [ebp - 0xa4]"]


def _cintrin(index, target):
    """(x87 delta, values taken) for a CRT intrinsic dispatcher; None for anything else"""
    ins = [m.group(2).strip() for m in map(_W_SITE.match, index.get(target) or ()) if m]
    if ins[:len(_CINTRIN_HEAD)] != _CINTRIN_HEAD:
        return None
    return (-1, 2) if "fxch st(1)" in ins else (0, 1)


def x87_delta(index, target, depth=0):
    """How many values the function at `target` leaves on its caller's x87 stack, along its first path to a
    `ret`: 0 for one that leaves it as it found it (the ABI's rule for everything but a float result), +1 for
    a float result, -1 for _ftol (it pops the value its caller pushed for it). A direct call adds its callee's
    own count; a call back into a function still being counted adds 0. None when it cannot be told: a call
    through a pointer on a path that does not come out at 0 (that call may be what pushed or popped). The walk tools/cow/rise/rise.py's callee_xdelta
    makes over the instructions, made here over the generated body's sites."""
    if target in _x87_cache:
        return _x87_cache[target]
    cd = _cintrin(index, target)
    if cd is not None:
        _x87_cache[target] = cd[0]
        return cd[0]
    if depth > 400:
        return None                     # a chain no real program has: not counted on
    _x87_cache[target] = 0              # in progress: a call back into it adds nothing
    sites = []
    for ln in index.get(target) or ():
        m = _W_SITE.match(ln)
        if m:
            x = _W_INS.match(m.group(2))
            if x:
                sites.append((int(m.group(1), 16), x.group(1), x.group(2).strip()))
    at = {a: k for k, (a, _mn, _o) in enumerate(sites)}
    out = None
    # icd: the depth at the last call through a pointer not counted yet; when the code after it takes a value
    # below that depth, the call left one (the ABI allows 0 or 1). rise.callee_xdelta, the same rule.
    work, seen = [(0, 0, False, False, None)], set()
    while work and out is None:
        k, d, ind, neg, icd = work.pop()
        while 0 <= k < len(sites):
            if (k, d) in seen or len(seen) > 20000 or abs(d) > 8:
                break
            seen.add((k, d))
            a, mn, ops = sites[k]
            d += _X87_D.get(mn, 0)
            if icd is not None and d < icd:
                d, icd = d + 1, None
            neg = neg or (ind and d < 0)
            if mn in ("ret", "retn"):
                # a call through a pointer counted as 0. The ABI: a function leaves 0 values or 1 (a float), and
                # never takes one it was not given, so a path that never went below 0 after such a call and ends
                # at 0 or 1 is that count whatever the call did (had it pushed one, this would return 2:
                # 0x1003b980). Anything else may be the call's doing.
                out = ("?" if (ind and (neg or d not in (0, 1))) else d)
                break
            if mn == "call":
                h = _W_HEX.match(ops)
                if not h:
                    ind, icd = True, d
                elif h.group(1) != target:
                    sub = x87_delta(index, h.group(1), depth + 1)
                    if sub is None and not _returns(index, h.group(1)):
                        break                   # it never comes back (exit, a throw): this path ends there
                    if sub is None:
                        out = "?"
                        break
                    d += sub
                k += 1
                continue
            if mn == "jmp":
                h = _W_HEX.match(ops)
                if h and int(h.group(1), 16) in at:
                    k = at[int(h.group(1), 16)]
                    continue
                if h:
                    sub = x87_delta(index, h.group(1), depth + 1)       # a tail call
                    out = "?" if sub is None else d + sub
                elif not _W_SWITCH.match(ops):
                    out = "?" if (d or neg) else 0      # a tail call through a pointer: counted as 0, as a call is
                break
            if _W_JCC.match(mn):
                h = _W_HEX.match(ops)
                if h and int(h.group(1), 16) in at:
                    work.append((at[int(h.group(1), 16)], d, ind, neg, icd))
            k += 1
    res = None if out in (None, "?") else out
    if out is None:
        # no path to a `ret` the walk could follow (a jump through the function's own table): a body with no
        # x87 instruction, no call through a pointer, and only callees that leave the x87 as they found it,
        # leaves it as it found it whichever way it goes
        ok = True
        for a, mn, ops in sites:
            if _X87_D.get(mn, 0) or (mn == "call" and not _W_HEX.match(ops)):
                ok = False
                break
            if mn in ("call", "jmp") and _W_HEX.match(ops) and int(ops, 16) not in at:
                sub = x87_delta(index, ops[2:], depth + 1)
                if sub != 0 and not (sub is None and mn == "call" and not _returns(index, ops[2:])):
                    ok = False
                    break
        if ok and any(mn in ("ret", "retn") for _a, mn, _o in sites):
            res = 0
    _x87_cache[target] = res
    return res


def touches_x87(index, target):
    """True when the harness may NOT answer a call to `target` in its place: what the callee does to its
    caller's x87 stack cannot be told (x87_delta None), so an answer could not do the same. Callees that leave
    it as they found it are answered as before, and those with a known count (+1 a float result, -1 _ftol)
    are answered too: the harness does the same to the x87 stack (x87_list, cowdiff.c judge 15)."""
    return x87_delta(index, target) is None


def x87_list(index, callees):
    """[(callee, values it leaves on its caller's x87 stack)] for the callees of a row's lists whose count is
    not 0: the row's x87 table (cowdiff_batch.h)"""
    out = []
    for c, _pop in callees:
        d = x87_delta(index, "%08x" % c)
        if d:
            out.append((c, d))
    return out


def stub_list(index, entry, unit_text=""):
    """The row's stub list: [(callee address, bytes its ret pops)], in the order the entry calls them. Empty
    when the unit under test calls an image function by name instead of through a bridge: the harness can
    answer a call only where BOTH sides pass its seam (the bridges, and the rewritten side A)."""
    # A unit the model wrote reaches its callees through a different path than the instrumented original
    # (cow_bridge_indirect, not the named bridge the rewrite touches), so the harness would answer one side
    # and not the other. And a unit that calls an image function by name bypasses the seam entirely. Neither
    # is auto-stubbed; both run their callees for real, as judge v3 did.
    if "COW_OWNER: conveyor" in (unit_text or "") or re.search(r"\bf_[0-9a-f]{8}\s*\(", unit_text or ""):
        return []
    out, seen = [], set()
    for line in index.get(entry) or ():
        if _W_SITE.match(line):
            continue
        for c in _W_CALL.findall(line):
            if c == entry or c in seen:
                continue
            seen.add(c)
            pop = callee_purge(index, c)
            if pop is not None and len(out) < STUB_MAX and not touches_x87(index, c):
                out.append((int(c, 16), pop))
    return out


def pin_stub_list(index, entry, unit_text=""):
    """The callees a PINNED state may answer (judge 7, tools/cow/rise/seek.py): every direct callee of the
    entry, [(address, bytes its ret pops)]. Side A's call sites to them go through cow_stub_call and side B's
    calls through the runtime's seam, and an explicit answer comes from one table both read; a site with no
    answer runs the real callee, as it always did. Empty when the unit calls an image function by name: that
    call passes no seam, so the two sides could disagree about whether the callee ran."""
    if re.search(r"\bf_[0-9a-f]{8}\s*\(", unit_text or ""):
        return []
    out, seen = [], set()
    for line in index.get(entry) or ():
        if _W_SITE.match(line):
            continue
        for c in _W_CALL.findall(line):
            if c == entry or c in seen:
                continue
            seen.add(c)
            pop = callee_purge(index, c)
            if pop is not None and not touches_x87(index, c):
                out.append((int(c, 16), pop))
    return out


_W_IMPCALL = re.compile(r"^\s*/\* ([0-9a-f]{8}): call dword ptr \[(0x[0-9a-f]+)\] \*/\s*$")
_IMP_POPS = None


def import_pops(root=None):
    """{import address table slot: bytes the import pops} for every slot whose import's shim pops one count
    (the shims' RET(value, nargs), runtime/portable; the same reading rise makes, tools/cow/rise/rise.py
    import_args) or that the judge answers itself (judge_import_pops.h)."""
    global _IMP_POPS
    if _IMP_POPS is not None:
        return _IMP_POPS
    root = root or os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))
    counts, table = {}, {}
    for d, _sub, files in os.walk(os.path.join(root, "runtime")):
        for f in files:
            if not f.endswith(".c"):
                continue
            with open(os.path.join(d, f), encoding="utf-8", errors="replace") as fh:
                t = fh.read()
            for m in re.finditer(r"static void (sh_\w+)\(Guest\* g\)\s*\{", t):
                depth, k = 1, m.end()
                while depth and k < len(t):
                    depth += {"{": 1, "}": -1}.get(t[k], 0)
                    k += 1
                ns = {int(x) for x in re.findall(r"\bRET\([^;]*,\s*(\d+)\)\s*;", t[m.end():k])}
                if ns:
                    counts[m.group(1)] = ns
            for m in re.finditer(r'\{\s*"([\w.]+)",\s*"(\w+)",\s*(sh_\w+)\s*\}', t):
                table[(m.group(1).lower(), m.group(2))] = m.group(3)
    words = {k: next(iter(counts[v])) for k, v in table.items() if len(counts.get(v, ())) == 1}
    try:
        with open(os.path.join(root, "tools", "cow", "judge_import_pops.h"), encoding="utf-8") as fh:
            for m in re.finditer(r'\{ "([\w.]+)!(\w+)", (\d+)u \}', fh.read()):
                words.setdefault((m.group(1).lower(), m.group(2)), int(m.group(3)))
    except OSError:
        pass
    out = {}
    try:
        import pefile
        pe = pefile.PE(os.path.join(root, "generated", "FFXiMain.unpacked.dll"), fast_load=True)
        pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
        for d in getattr(pe, "DIRECTORY_ENTRY_IMPORT", ()):
            dll = d.dll.decode("ascii", "replace").lower()
            for i in d.imports:
                if i.name is None:
                    continue
                w = words.get((dll, i.name.decode("ascii", "replace")))
                if w is not None:
                    out[i.address & 0xFFFFFFFF] = 4 * w
    except Exception:           # no image here (a test): no import is answerable
        out = {}
    _IMP_POPS = out
    return out


def pin_import_list(index, entry, root=None):
    """THE IMPORTS A PINNED STATE MAY ANSWER (judge 23): [(import address table slot, bytes the import pops)]
    for every `call dword ptr [slot]` in the entry whose import's cleanup is known. The sandbox answers an
    import with what its shim does, and its shims fail what touches the world (CreateFileA, RegQueryValueExA,
    LoadTypeLib, WaitForMultipleObjects come back with an error), so the branch a success takes was a site no
    state reached: 0x102e71e7's `cmp eax, -1; jne` after CreateFileA, 0x100160c0's after RegQueryValueExA,
    0x1000fa80's after LoadTypeLib, and 0x1026be74, a wait loop that ends only when the wait fails. A state's
    --stub may name the slot: cowdiff.c answers the import the slot holds instead of running its shim, on both
    sides (cow_native, before the shim), with the import's own cleanup; the call is logged as any other."""
    pops = import_pops(root)
    out, seen = [], set()
    for line in index.get(entry) or ():
        m = _W_IMPCALL.match(line)
        if not m:
            continue
        slot = int(m.group(2), 16)
        if slot in pops and slot not in seen:
            seen.add(slot)
            out.append((slot, pops[slot]))
    return out


# ------------------------------------------------------------------------------------ Ghidra's signature

_GHIDRA_RET = (
    (re.compile(r"^void$"), "void"),
    (re.compile(r"^(bool|char|uchar|byte|sbyte|undefined1|BOOLEAN)$"), "u8"),
    (re.compile(r"^(short|ushort|word|undefined2|wchar_t|WORD)$"), "u16"),
    (re.compile(r"^(longlong|ulonglong|undefined8|__int64|__uint64|qword|int64|uint64)$"), "u64"),
    (re.compile(r"^float$"), "f32"),
    (re.compile(r"^(double|float10)$"), "f64"),
)
_SIG_RE = re.compile(r"([A-Za-z_][\w \t\*]*?)\s*(__\w+\s+)?(?:thunk_)?FUN_[0-9a-fA-F]{8}\s*\(([^)]*)\)")


def ghidra_sig(c_text):
    """{'kind', 'conv', 'params', 'stack_params'} read off `<type> [__conv] FUN_xxxxxxxx(<params>)`.

    A pointer, an `undefined4` or a type this does not know is a full 32-bit result: the strict reading,
    and therefore the safe one. stack_params is how many of the declared parameters travel on the stack
    (thiscall keeps one in ecx, fastcall up to two in ecx/edx); it caps what a unit may claim as its own
    argument slots.
    """
    head = (c_text or "").split("{", 1)[0]
    m = _SIG_RE.search(head)
    if not m:
        return {"kind": "u32", "conv": "", "params": 0, "stack_params": 0}
    t = " ".join(m.group(1).replace("\n", " ").split())
    kind = "u32"
    if "*" not in t:
        last = t.split()[-1] if t else ""
        for rx, k in _GHIDRA_RET:
            if rx.match(last):
                kind = k
                break
    conv = (m.group(2) or "").strip().lstrip("_")
    plist = m.group(3).strip()
    params = 0 if plist in ("", "void") else len([p for p in plist.split(",") if p.strip() and p.strip() != "..."])
    in_regs = 1 if conv == "thiscall" else 2 if conv == "fastcall" else 0
    return {"kind": kind, "conv": conv, "params": params, "stack_params": max(0, params - in_regs)}


def ghidra_ret_kind(c_text):
    return ghidra_sig(c_text)["kind"]


# ------------------------------------------------------------------------- who reads the return registers

_CALL_RE = re.compile(r"(?<![A-Za-z0-9_])(?:thunk_)?FUN_([0-9a-fA-F]{8})\s*\(")
_TAINT_EAX = re.compile(r"\bextraout_(?:EAX|AX|AL|AH|var)\w*")
_TAINT_EDX = re.compile(r"\bextraout_(?:EDX|DX|DL|DH)\w*")
_DECL_LINE = re.compile(r"^[ \t]*[A-Za-z_][\w \t\*]*\bextraout_\w+[ \t]*;[ \t]*$", re.M)


def scan_callers(c_text):
    """One decompiled function -> (callees it may be reading eax from, ...edx from, every callee it calls).

    Ghidra names a register that a call left behind and the callee's prototype does not declare
    `extraout_EAX` (or `extraout_var` for the upper bytes of a narrow result). Each such variable is the
    output of ONE call, and that call comes before the use in the text. Which one it is cannot be read off
    the C reliably, so EVERY call that textually precedes the last use is treated as read. That compares
    some units more than needed and can never compare one less than needed.
    """
    body = c_text or ""
    i = body.find("{")
    body = body[i:] if i >= 0 else ""
    body = _DECL_LINE.sub("", body)          # `undefined4 extraout_EAX;` is a declaration, not a use
    calls = [(m.start(), m.group(1).lower()) for m in _CALL_RE.finditer(body)]
    last_eax = max([m.start() for m in _TAINT_EAX.finditer(body)] or [-1])
    last_edx = max([m.start() for m in _TAINT_EDX.finditer(body)] or [-1])
    eax = {c for pos, c in calls if pos < last_eax}
    edx = {c for pos, c in calls if pos < last_edx}
    return eax, edx, {c for _pos, c in calls}


def build_retuse(records):
    """records: an iterable of {'addr': '0x...', 'c': '...'} (the Ghidra dump) -> the retuse table.

    {callee: [kind, stack_params, direct callers (not counting itself), taint]}   taint: 1 eax, 2 edx

    The taint is closed under one rule that the C cannot show directly: when a function is read for MORE
    than its own signature declares (a `void` whose eax a caller reads), the value came from somewhere
    inside it that the decompiler did not model - usually the last call it made - so every function it
    calls is treated as read too, and so on down.
    """
    sig, callees_of = {}, {}
    callers = {}
    taint = {}
    for d in records:
        a = (d.get("addr") or "").lower().replace("0x", "").zfill(8)
        if len(a) != 8:
            continue
        c = d.get("c") or ""
        sig[a] = ghidra_sig(c)
        eax, edx, called = scan_callers(c)
        callees_of[a] = called
        for x in called:
            if x != a:
                callers[x] = callers.get(x, 0) + 1
        for x in eax:
            taint[x] = taint.get(x, 0) | 1
        for x in edx:
            taint[x] = taint.get(x, 0) | 2
    # the closure: a function read beyond its declared result passes the read on to what it calls
    work = [a for a in taint]
    while work:
        a = work.pop()
        dead_eax, dead_edx = RET_KINDS[sig.get(a, {}).get("kind", "u32")]
        spill = (1 if (taint[a] & 1) and dead_eax else 0) | (2 if (taint[a] & 2) and dead_edx else 0)
        if not spill:
            continue
        for x in callees_of.get(a, ()):
            if (taint.get(x, 0) | spill) != taint.get(x, 0):
                taint[x] = taint.get(x, 0) | spill
                work.append(x)
    out = {}
    for a in set(sig) | set(callers) | set(taint):
        s = sig.get(a)
        if s is None:
            continue   # called but not in the dump: no signature, so no row, so judged in full
        out[a] = [s["kind"], s["stack_params"], callers.get(a, 0), taint.get(a, 0)]
    return out


_RETUSE_CACHE = {}


def load_retuse(root):
    """cow/retuse.json, or {} when it has not been built (every unit is then judged in full)."""
    path = os.path.join(root, RETUSE_REL)
    key = (path, os.path.getmtime(path) if os.path.isfile(path) else 0)
    if key not in _RETUSE_CACHE:
        _RETUSE_CACHE.clear()
        data = {}
        if os.path.isfile(path):
            with open(path, encoding="utf-8") as fh:
                data = json.load(fh)
        _RETUSE_CACHE[key] = data
    return _RETUSE_CACHE[key]


# ------------------------------------------------------------------------------------ the contract

def parse_contract(text):
    """The unit file's own claim: {'ret': kind, 'stack_args': n}, or None when it makes none.

        /* COW_CONTRACT ret=void stack_args=2 */
    """
    m = CONTRACT_RE.search(text or "")
    if not m or m.group(1) not in RET_KINDS:
        return None
    return {"ret": m.group(1), "stack_args": int(m.group(2))}


def _label(eax_dead, edx_dead, hint):
    if (eax_dead, edx_dead) == RET_KINDS["void"]:
        return hint if hint in ("f32", "f64") else "void"
    for k in ("u8", "u16", "u32"):
        if (eax_dead, edx_dead) == RET_KINDS[k]:
            return k
    return "u64" if hint == "u64" else "strict"


def effective_contract(text, use, derive):
    """(eax_dead, edx_dead, stack_args, label, why) - what the harness is told for one unit.

    text    the unit file (for its COW_CONTRACT line, if it has one)
    use     this function's row of the retuse table, or None
    derive  True for machine-written units (src/lifted): with no COW_CONTRACT line the contract is read
            from Ghidra's signature. False for hand units: no line means compare everything.
    """
    claim = parse_contract(text)
    if use is None:
        return 0, 0, 0, "strict", "no retuse row for this function: everything is compared"
    kind, stack_params, callers, taint = use[0], int(use[1]), int(use[2]), int(use[3])
    if claim is None and not derive:
        return 0, 0, 0, "strict", "no COW_CONTRACT line: everything is compared"
    eax_dead, edx_dead = RET_KINDS.get(kind, (0, 0))
    why = []
    if callers == 0:
        eax_dead, edx_dead = 0, 0
        why.append("no direct caller to witness the return contract")
    if taint & 1 and eax_dead:
        eax_dead = 0
        why.append("a direct caller reads eax after the call")
    if taint & 2 and edx_dead:
        edx_dead = 0
        why.append("a direct caller reads edx after the call")
    stack_args = 0
    if claim is not None:
        c_eax, c_edx = RET_KINDS[claim["ret"]]
        if (eax_dead & c_eax) != eax_dead or (edx_dead and not c_edx):
            why.append("the unit claims a wider result (%s) than the signature (%s)" % (claim["ret"], kind))
        eax_dead &= c_eax
        edx_dead = 1 if (edx_dead and c_edx) else 0
        stack_args = min(claim["stack_args"], stack_params)
        if claim["stack_args"] > stack_params:
            why.append("claims %d stack argument(s), the signature has %d" % (claim["stack_args"], stack_params))
    return eax_dead, edx_dead, stack_args, _label(eax_dead, edx_dead, kind), "; ".join(why)


# ------------------------------------------------------------------------------------ verdict lines

_PASS_RE = re.compile(r"^COWDIFF PASS (\w+) states=(\d+) blocks=(\d+)/(\d+)(.*)$")
_FAIL_RE = re.compile(r"^COWDIFF FAIL (\w+) (.*)$")
_KV_RE = re.compile(r"\b(clean|afault|asym|judge|samecrash|noret)=(\d+)")
_GRADE_RE = re.compile(r"\bgrade=(\w+)")
_WHY_RE = re.compile(r"first at state\s+(\d+)\s*\(([^)]*)\)")
_STATES_RE = re.compile(r"\bstates=(\d+)")
_BLOCKS_RE = re.compile(r"\bblocks=(\d+)/(\d+)")


def parse_line(line):
    """One line of cowdiff.exe output -> a result dict, or None when the line is not a verdict."""
    line = line.rstrip("\r\n")
    m = _PASS_RE.match(line)
    if m:
        kv = {k: int(v) for k, v in _KV_RE.findall(m.group(5))}
        g = _GRADE_RE.search(m.group(5))
        return {"entry": m.group(1).lower(), "pass": True, "states": int(m.group(2)),
                "cov": (int(m.group(3)), int(m.group(4))), "clean": kv.get("clean"),
                "afault": kv.get("afault"), "asym": kv.get("asym"), "judge": kv.get("judge", 1),
                "grade": g.group(1) if g else None, "why": "", "raw": line,
                "samecrash": kv.get("samecrash", 0), "noret": kv.get("noret", 0)}
    m = _FAIL_RE.match(line)
    if m:
        kv = {k: int(v) for k, v in _KV_RE.findall(m.group(2))}
        w = _WHY_RE.search(m.group(2))
        # judge 24 (fix 1): a FAIL line carries the row's states, its coverage and its same-crash count now,
        # and they are KEPT. They were thrown away, so every failing row was stored as states=0 and
        # blocks=0/0 - and a reader took that for a coverage claim. tier() does not look at any of them for
        # a row that did not pass, so this cannot move a verdict; it moves the diagnosis.
        st = _STATES_RE.search(m.group(2))
        bl = _BLOCKS_RE.search(m.group(2))
        return {"entry": m.group(1).lower(), "pass": False,
                "states": int(st.group(1)) if st else None,
                "cov": (int(bl.group(1)), int(bl.group(2))) if bl else None,
                "clean": kv.get("clean"), "afault": kv.get("afault"), "asym": kv.get("asym"),
                "judge": kv.get("judge", 1), "grade": "none",
                "why": w.group(2).strip() if w else "other",
                "first_state": int(w.group(1)) if w else None, "raw": line,
                "samecrash": kv.get("samecrash", 0), "noret": kv.get("noret", 0)}
    return None


def tier(res):
    """gold / silver / weak / fail / timeout for one parsed result (the rules are in the module docstring)."""
    if res is None:
        return "fail"
    if not res.get("pass"):
        return "timeout" if (res.get("why") or "") in ("timeout", "wall timeout") else "fail"
    clean, cov = res.get("clean"), res.get("cov")
    if res.get("judge") != 2 or clean is None or not cov or not cov[1]:
        return "weak"
    if clean >= GOLD_CLEAN and cov[0] == cov[1]:
        return "gold"
    # judge 20: an entry that never returns has no clean state to give; the harness passed it only because
    # every one of its states stopped alike on both sides (cowdiff_batch.h noret), and those count here
    if res.get("noret") and clean == 0 and cov[0] == cov[1] and (res.get("samecrash") or 0) >= GOLD_CLEAN \
            and res.get("samecrash") == res.get("states"):
        return "gold"
    if clean >= SILVER_CLEAN and cov[0] >= SILVER_COV * cov[1]:
        return "silver"
    return "weak"


# ------------------------------------------------------------------------------------ the record

def file_sha(path):
    """sha1 of a unit file with line endings normalised, so a CRLF checkout is the same file."""
    with open(path, "rb") as fh:
        data = fh.read().replace(b"\r\n", b"\n")
    return hashlib.sha1(data).hexdigest()


def judge_id(root):
    """12 hex digits naming the judge that is on disk right now (a missing file is part of the name)."""
    h = hashlib.sha1()
    for rel in JUDGE_FILES:
        p = os.path.join(root, rel)
        h.update(rel.encode() + b"\0")
        if os.path.isfile(p):
            with open(p, "rb") as fh:
                h.update(fh.read().replace(b"\r\n", b"\n"))
        h.update(b"\0")
    return h.hexdigest()[:12]


# THE SCOPE OF A JUDGE CHANGE (judge 21). The judge id is a hash of the judge files, so every change to them
# sent the whole ledger back to the judge: 21,000 units, two hours of provers, to hear 20,900 verdicts again that
# the change could not have touched. A change now names the judge it follows (CARRY_FROM) and says which of that
# judge's verdicts it can change (carries). Every other verdict of that judge goes to the new id as it stands,
# with `carried_from` naming the judge that gave it; what it can change is judged again. When the ledger's
# verdicts are not CARRY_FROM's (a judge change that did not say its scope, or a ledger from an older judge),
# nothing is carried and everything is judged again, as it always was. The next judge change sets CARRY_FROM to
# the id this one has, and rewrites carries() for what it changes: a carries() left as it is names the wrong
# changes, so it is checked against CARRY_FROM before anything is carried.
CARRY_FROM = "e65838e9771d"
CARRY_FOR = "judge 28"


def carries(index, entry, rec):
    """Judge 28 makes the unit side of `fnstsw` report the x87 exception flags the runtime reports, and puts
    the two headers it lives in (layout/x87.h, layout/cow_rise.h) into the judge id, which is where they
    belong: every lifted unit includes them through layout/cow.h, so what they say about an instruction is
    part of what a verdict means.

    No verdict that exists can move, and that is measured rather than argued. The word the change reads,
    `Guest.fswx`, is written in exactly two places in the harness: the per-state seeding, which sets it to
    zero (tools/cow/cowdiff.c), and the `--pin-st` parser, which was added by judge 26. No seed in
    cow/seeds contains an st entry (counted: none of them does), so every recorded row ran with fswx == 0
    on both sides - and `x | 0` is `x`. The seven gold rows whose units call cow_fsw_g
    (10312cf2, 10313904, 1031af50, 1031afb7, 1031e7e6, 1031ff23, 1031ff31) recompile to byte-identical
    behaviour for the same reason.

    Everything that is not gold is asked again, which is where the rows this unblocks live: 0x1031de3a
    (305 B, gated on `fnstsw; and ax, 0x20` at 0x1031de7b) and 0x1031b269 (163 B, the same shape)."""
    if rec is None:
        return False
    return rec.get("tier") == "gold" and rec.get("pass") is True




def carry_forward(root, jid, index=None):
    """CARRY_FROM's verdicts that this judge cannot change, moved to `jid` in the ledger. Returns (carried, asked
    again); (0, 0) when the ledger holds no verdict of CARRY_FROM."""
    path = os.path.join(root, "cow", "lift_proof_all.json")
    if jid == CARRY_FROM or not os.path.isfile(path):
        return 0, 0
    with open(path, encoding="utf-8") as fh:
        led = json.load(fh)
    old = {e: r for e, r in led.items() if r.get("judge") == CARRY_FROM}
    if not old:
        return 0, 0
    if index is None:
        here = os.path.dirname(os.path.abspath(__file__))
        if here not in sys.path:
            sys.path.insert(0, here)
        import trivial_audit
        index = trivial_audit.body_index()
    changes = {}
    for e, r in old.items():
        if carries(index, e, r):
            x = dict(r)
            x["judge"] = jid
            x["carried_from"] = CARRY_FROM
            changes[e] = x
    if changes:
        update_ledger(path, changes)
    return len(changes), len(old) - len(changes)


def make_record(res, src_sha, jid, label="strict", note=""):
    """What the proof ledger keeps for one unit. `pass` is True ONLY for gold, so every older reader of the
    ledger that counts `pass` now counts proven units and nothing else."""
    t = tier(res)
    cov = res.get("cov") or (0, 0)
    rec = {"pass": t == "gold", "tier": t, "verdict": "pass" if res.get("pass") else "fail",
           "grade": res.get("grade") or "none", "why": res.get("why") or "",
           "states": res.get("states") or 0, "blocks": "%d/%d" % (cov[0], cov[1]),
           "clean": res.get("clean") or 0, "afault": res.get("afault") or 0, "asym": res.get("asym") or 0,
           "contract": label, "src": src_sha, "judge": jid}
    if note:
        rec["note"] = note
    if not res.get("pass"):
        rec["raw"] = (res.get("raw") or "")[:700]
    return rec


def is_valid(rec, src_sha, jid):
    """A record counts only for the exact file and the exact judge that produced it."""
    return bool(rec) and rec.get("src") == src_sha and rec.get("judge") == jid


def write_json(path, data):
    """Atomic: a reader sees the old complete file or the new complete file, never half of one."""
    tmp = path + ".tmp"
    with open(tmp, "w", encoding="utf-8", newline="\n") as fh:
        json.dump(data, fh, indent=1, sort_keys=True)
    os.replace(tmp, path)


def update_ledger(path, changes, timeout=60.0):
    """Merge {entry: record} into the ledger at `path`, and return the merged ledger.

    TWO WRITERS. A baseline run and the conveyor may both be adding verdicts to cow/lift_proof_all.json.
    Each used to hold the whole ledger in memory and write all of it back, so whichever wrote second
    erased what the other had added since it started - verdicts lost with nothing wrong anywhere. A writer
    now states only the entries it is answering for; they are merged into whatever is on disk at that
    moment, under a lock that lives outside the repository (a stale lock, left by a process that died, is
    broken after `timeout` seconds).
    """
    lock = os.path.join(tempfile.gettempdir(),
                        "cow-ledger-%s.lock" % hashlib.sha1(os.path.abspath(path).lower().encode()).hexdigest()[:12])
    t0 = time.time()
    while True:
        try:
            os.close(os.open(lock, os.O_CREAT | os.O_EXCL | os.O_WRONLY))
            break
        except FileExistsError:
            if time.time() - t0 > timeout:
                try:
                    os.remove(lock)
                except OSError:
                    pass
                t0 = time.time()
            time.sleep(0.1)
    try:
        data = {}
        if os.path.isfile(path):
            try:
                with open(path, encoding="utf-8") as fh:
                    data = json.load(fh)
            except ValueError:
                data = {}
        data.update(changes)
        write_json(path, data)
        return data
    finally:
        try:
            os.remove(lock)
        except OSError:
            pass


# ------------------------------------------------------------------------------------ selftest

def _selftest():
    ok = [0, 0]

    def check(cond, what):
        ok[0 if cond else 1] += 1
        if not cond:
            print("SELFTEST FAIL: " + what)

    V = "/* COW_CONTRACT ret=void stack_args=2 */"
    # ---- signatures
    for sig, want in (("void __thiscall FUN_1024c910(int param_1,int param_2)\n{", ("void", "thiscall", 2, 1)),
                      ("undefined4 FUN_10010120(int param_1)\n\n{", ("u32", "", 1, 1)),
                      ("bool __fastcall FUN_10001234(void)\n{", ("u8", "fastcall", 0, 0)),
                      ("char * FUN_10001234(void)\n{", ("u32", "", 0, 0)),
                      ("longlong __cdecl FUN_10001234(int a,int b,int c)\n{", ("u64", "cdecl", 3, 3)),
                      ("float10 FUN_10001234(float param_1)\n{", ("f64", "", 1, 1)),
                      ("ushort FUN_10001234(void)\n{", ("u16", "", 0, 0)),
                      ("undefined FUN_10001234(void)\n{", ("u32", "", 0, 0)),
                      ("void thunk_FUN_10057160(void)\n{", ("void", "", 0, 0)),
                      ("void __fastcall FUN_10001234(int a,int b,int c)\n{", ("void", "fastcall", 3, 1)),
                      ("int __cdecl FUN_10001234(char *fmt,...)\n{", ("u32", "cdecl", 1, 1)),
                      ("garbage", ("u32", "", 0, 0))):
        s = ghidra_sig(sig)
        check((s["kind"], s["conv"], s["params"], s["stack_params"]) == want, "ghidra_sig %r -> %r" % (sig[:34], s))
    # ---- callers
    plain = "void FUN_10000000(int param_1)\n{\n  FUN_10000010(param_1);\n  FUN_10000020();\n  return;\n}"
    eax, edx, called = scan_callers(plain)
    check(not eax and not edx and called == {"10000010", "10000020"}, "plain caller reads nothing")
    reads = ("void FUN_10000100(void)\n{\n  int extraout_EAX;\n  undefined4 extraout_EDX;\n  FUN_10000010();\n"
             "  FUN_10000030(extraout_EAX);\n  FUN_10000040();\n  return;\n}")
    eax, edx, called = scan_callers(reads)
    check(eax == {"10000010", "10000030"}, "calls before the last use are read; the one after is not: %r" % eax)
    check(not edx, "a declaration alone is not a use")
    check("10000100" not in called, "the signature's own name is not a call")
    upper = "void FUN_10000200(void)\n{\n  undefined3 extraout_var;\n  char cVar1;\n  cVar1 = FUN_10000050();\n  FUN_10000060(CONCAT31(extraout_var,cVar1));\n}"
    check(scan_callers(upper)[0] == {"10000050", "10000060"}, "extraout_var is a read of the upper bytes")
    # ---- the table and its closure
    recs = [{"addr": "0x10000000", "c": plain},
            {"addr": "0x10000100", "c": reads},
            {"addr": "0x10000010", "c": "void FUN_10000010(int param_1)\n{\n  FUN_10000070();\n  return;\n}"},
            {"addr": "0x10000020", "c": "void FUN_10000020(void)\n{\n  return;\n}"},
            {"addr": "0x10000030", "c": "int FUN_10000030(int a)\n{\n  FUN_10000080();\n  return a;\n}"},
            {"addr": "0x10000070", "c": "void FUN_10000070(void)\n{\n  return;\n}"},
            {"addr": "0x10000080", "c": "void FUN_10000080(void)\n{\n  return;\n}"},
            {"addr": "0x10000090", "c": "void __cdecl FUN_10000090(int a,int b)\n{\n  return;\n}"}]
    use = build_retuse(recs)
    check(use["10000010"] == ["void", 1, 2, 1], "void, read by a caller: %r" % use["10000010"])
    check(use["10000070"][3] == 1, "the read passes down through a void function to what it calls")
    check(use["10000030"][3] == 1 and use["10000080"][3] == 0,
          "a function whose signature already declares eax does not pass the read on")
    check(use["10000020"] == ["void", 0, 1, 0], "void, one caller, nobody reads it")
    check(use["10000090"] == ["void", 2, 0, 0], "no caller at all")
    check("10000040" not in use, "called but not in the dump: no row")
    # ---- contracts
    check(effective_contract(V, None, True)[:4] == (0, 0, 0, "strict"), "no row: strict")
    check(effective_contract("x", use["10000020"], False)[:4] == (0, 0, 0, "strict"), "hand unit, no line: strict")
    check(effective_contract("x", use["10000020"], True)[:4] == (0xFFFFFFFF, 1, 0, "void"), "lifted void, derived")
    check(effective_contract("x", use["10000010"], True)[:4] == (0, 1, 0, "u32"), "void but a caller reads eax")
    check(effective_contract(V, use["10000090"], True)[:4] == (0, 0, 2, "strict"),
          "no witness: registers in full, own argument slots still its own")
    check(effective_contract(V, ["void", 1, 3, 0], True)[2] == 1, "stack_args capped by the signature")
    check(effective_contract("/* COW_CONTRACT ret=u32 stack_args=0 */", use["10000020"], True)[:4] == (0, 1, 0, "u32"),
          "a claim may be stricter than the signature")
    check(effective_contract(V, ["u32", 2, 3, 0], True)[:4] == (0, 1, 2, "u32"),
          "a claim may NOT be looser than the signature")
    check(effective_contract("x", ["u8", 0, 2, 0], True)[:4] == (0xFFFFFF00, 1, 0, "u8"), "char result")
    check(effective_contract("x", ["u8", 0, 2, 1], True)[:4] == (0, 1, 0, "u32"), "char result, upper bytes read")
    check(effective_contract("x", ["u64", 0, 2, 0], True)[:4] == (0, 0, 0, "u64"), "64-bit result")
    check(effective_contract("x", ["f64", 1, 2, 0], True)[:4] == (0xFFFFFFFF, 1, 0, "f64"), "float result")
    check(effective_contract("x", ["u32", 0, 2, 2], True)[:4] == (0, 0, 0, "strict"), "edx read by a caller")
    # ---- verdict lines
    p = parse_line("COWDIFF PASS 10010120 states=165 blocks=7/7 clean=100 afault=65 asym=0 grade=contract judge=2")
    check(p and p["pass"] and p["clean"] == 100 and p["cov"] == (7, 7) and p["grade"] == "contract", "parse PASS")
    check(tier(p) == "gold", "gold")
    L = "COWDIFF PASS 1 states=2000 blocks=%s clean=%d afault=0 asym=0 grade=exact judge=%d"
    check(tier(parse_line(L % ("6/7", 400, 2))) == "silver", "silver: a site missing")
    check(tier(parse_line(L % ("7/7", 40, 2))) == "silver", "silver: few clean states")
    check(tier(parse_line(L % ("4/112", 900, 2))) == "weak", "weak: 4 of 112 sites")
    check(tier(parse_line(L % ("7/7", 3, 2))) == "weak", "weak: 3 clean states")
    check(tier(parse_line(L % ("7/7", 2000, 1))) == "weak", "a PASS that is not judge 2 is weak")
    check(tier(parse_line("COWDIFF PASS 10010120 states=400 blocks=7/7")) == "weak", "an old-format PASS is weak")
    fl = ("COWDIFF FAIL 10010350 1 mismatch(es), first at state 3 (eax) fault 0/0 @00000000 00000000/00000000 x0 - "
          "store=missing A:0/00000000 B:0/00000000 reg=eax 00000007/00000009 esp=001937e4/001937e4 clean=2 "
          "afault=1 asym=0 judge=2 call=0:00000000/00000000 in=eax:00000001,ecx:00000000,edx:001829a4,"
          "ebx:07070707,esi:0018edac,edi:10001234,ebp:00000000,esp:001937e4 args=000001f4,00000000,00000001,ffffffff")
    f = parse_line(fl)
    check(f and not f["pass"] and f["why"] == "eax" and f["first_state"] == 3 and tier(f) == "fail", "parse FAIL")
    check(tier(parse_line("COWDIFF FAIL 1 1 mismatch(es), first at state 9 (timeout) fault 0/0")) == "timeout", "timeout")
    check(parse_line("[cowdiff] tracking 12 region(s), 17000 KB of guest memory") is None, "noise is not a verdict")
    # ---- the record
    rec = make_record(p, "abc", "j1", "void")
    check(rec["pass"] and rec["tier"] == "gold" and rec["blocks"] == "7/7" and is_valid(rec, "abc", "j1"), "record")
    check(not make_record(parse_line(L % ("6/7", 400, 2)), "a", "j")["pass"], "silver is not `pass`")
    check(not is_valid(rec, "abd", "j1") and not is_valid(rec, "abc", "j2") and not is_valid(None, "a", "b"), "stale")
    check(harness_flags()[:4] == ["--grade", "contract", "--stategen", "4"], "harness flags")
    ix = {"10001000": ["void f_10001000(Guest* g)", "    /* 10001000: mov eax, dword ptr [0x10400010] */",
                       "    /* 10001006: mov ecx, 0x10500000 */", "    /* 1000100b: call 0x10002000 */",
                       "        REGS_STORE; f_10002000(g); REGS_LOAD;", "    /* 10001010: jmp 0x10600000 */"],
          "10002000": ["void f_10002000(Guest* g)", "    /* 10002000: cmp byte ptr [0x10400020], 0 */",
                       "    /* 10002007: mov eax, dword ptr [ecx + 0x50] */",
                       "    /* 1000200a: lea eax, [eax*4 + 0x10700000] */"]}
    _world_cache.clear()
    check(world_list(ix, "10001000") == [(0x10400010, 4), (0x10400020, 1), (0x10500050, 4)], "world list")
    _world_cache.clear()
    ix2 = {"10003000": ["void f_10003000(Guest* g)", "    /* 10003000: call 0x10004000 */",
                        "        REGS_STORE; f_10004000(g); REGS_LOAD;", "    /* 10003005: call 0x10005000 */",
                        "        REGS_STORE; f_10005000(g); REGS_LOAD;", "    /* 1000300a: call 0x10006000 */",
                        "        REGS_STORE; f_10006000(g); REGS_LOAD;", "    /* 1000300f: ret 4 */"],
           "10004000": ["    /* 10004000: jmp 0x10004100 */"],                       # a thunk
           "10004100": ["    /* 10004100: xor eax, eax */", "    /* 10004102: ret 8 */"],
           "10005000": ["    /* 10005000: ret */", "    /* 10005001: ret 4 */"],      # rets disagree
           "10006000": ["    /* 10006000: jmp eax */"]}                              # indirect: unknown
    _purge_cache.clear()
    check(stub_list(ix2, "10003000") == [(0x10004000, 8)], "stub list: thunk followed, ambiguous ones left out")
    check(stub_list(ix2, "10003000", "x = f_10004000(g);") == [], "stub list: none when the unit calls f_ itself")
    _purge_cache.clear()
    d = tempfile.mkdtemp()
    led = os.path.join(d, "ledger.json")
    update_ledger(led, {"a": {"tier": "gold"}, "b": {"tier": "fail"}})
    other = update_ledger(led, {"c": {"tier": "gold"}})          # a second writer adds its own entry
    mine = update_ledger(led, {"b": {"tier": "gold"}})           # the first writer answers only for b
    check(mine == {"a": {"tier": "gold"}, "b": {"tier": "gold"}, "c": {"tier": "gold"}} and "c" in other,
          "update_ledger merges: neither writer erases the other's entries")
    # ---- judge 15: the x87 stack a callee leaves, and which callees the harness may answer
    def body(*ins):
        return [("    " + t) if t.startswith("f_") else "    /* %08x: %s */" % (0x10000000 + 0x10 * k, t)
                for k, t in enumerate(ins)]
    xi = {"1f000000": body("fnstcw word ptr [esp]", "fistp qword ptr [esp]", "ret"),       # _ftol
          "1f000100": body("fld dword ptr [eax]", "fstp dword ptr [ecx]", "ret"),
          "1f000200": body("fld dword ptr [eax]", "ret"),                                  # a float result
          "1f000300": body("fld dword ptr [eax]", "call 0x1f000000", "f_1f000000(g);", "ret"),
          "1f000400": body("mov eax, 1", "jmp dword ptr [ecx*4 + 0x10001000]", "ret"),     # its own switch
          "1f000500": body("call 0x1f000000", "f_1f000000(g);", "call 0x1f000100", "f_1f000100(g);",
                           "call 0x1f000300", "f_1f000300(g);", "ret")}
    _x87_cache.clear()
    for t, want in (("1f000000", -1), ("1f000100", 0), ("1f000200", 1), ("1f000300", 0), ("1f000400", 0)):
        check(x87_delta(xi, t) == want, "x87_delta %s -> %r, want %r" % (t, x87_delta(xi, t), want))
    got = [c for c, _p in stub_list(xi, "1f000500")]
    check(got == [0x1f000000, 0x1f000100, 0x1f000300], "stub_list answers _ftol too: %r" % got)
    got = pin_stub_list(xi, "1f000500")
    check([c for c, _p in got] == [0x1f000000, 0x1f000100, 0x1f000300], "pin_stub_list: %r" % got)
    check(x87_list(xi, got) == [(0x1f000000, -1)], "x87_list: %r" % x87_list(xi, got))
    _x87_cache.clear()
    # a tail call: its pop is the pop of the function it jumps to
    _purge_cache.clear()
    tc = {"1f000600": body("mov ecx, eax", "jmp 0x1f000700"), "1f000700": body("mov eax, 1", "ret 8")}
    tc["1f000600"] = ["    /* 1f000600: mov ecx, eax */", "    /* 1f000602: test ecx, ecx */",
                      "    /* 1f000604: jmp 0x1f000700 */"]
    check(callee_purge(tc, "1f000600") == 8, "callee_purge through a tail call: %r" % callee_purge(tc, "1f000600"))
    _purge_cache.clear()
    # ---- dead sites (judge 18)
    def body(*ins):
        out = []
        for x in ins:
            if x.endswith(":"):
                out.append("L_%s: ;" % x[:-1])
            else:
                out.append("    /* %s */" % x)
        return out
    _noret_cache.clear()
    idx = {
        # an adjustor thunk folded in behind the last ret, with no label and nothing that names it
        "10001000": body("10001000: mov eax, dword ptr [ecx + 4]", "10001003: ret ",
                         "10001010: sub ecx, 0x30", "10001013: jmp 0x10001000"),
        # the same run, but an instruction of the body names it (a handler it registers): still asked for
        "10002000": body("10002000: push 0x10002010", "10002005: ret ",
                         "10002010: sub ecx, 0x30", "10002013: ret "),
        # a read through a register just made zero: what follows it, up to the next label, runs in no state
        "10003000": body("10003000: test eax, eax", "10003002: je 0x10003008", "10003004: mov eax, dword ptr [eax]",
                         "10003006: jmp 0x10003010", "10003008:", "10003008: xor eax, eax",
                         "1000300a: mov eax, dword ptr [eax + 0x14]", "1000300d: mov dword ptr [edx + 4], eax",
                         "10003010:", "10003010: ret "),
        # not that: the register is loaded again before the read, or a label sits between
        "10004000": body("10004000: xor eax, eax", "10004002: mov eax, dword ptr [ecx]",
                         "10004004: mov eax, dword ptr [eax + 0x14]", "10004007: mov dword ptr [edx], eax",
                         "10004009: ret "),
        "10005000": body("10005000: xor eax, eax", "10005002:", "10005002: mov eax, dword ptr [eax + 0x14]",
                         "10005005: mov dword ptr [edx], eax", "10005007: jne 0x10005002", "10005009: ret "),
        # a switch: the walk cannot be read, the read through null still can
        "10006000": body("10006000: jmp dword ptr [eax*4 + 0x10006100]", "10006007:", "10006007: xor ecx, ecx",
                         "10006009: mov eax, dword ptr [ecx + 0x30]", "1000600c: push eax", "1000600d: jmp 0x10006020",
                         "10006012:", "10006012: push 0", "10006020:", "10006020: ret "),
    }
    check(dead_sites(idx, "10001000") == {0x10001010, 0x10001013}, "dead sites: a thunk folded in behind the ret")
    check(dead_sites(idx, "10002000") == set(), "dead sites: a run the body names is still asked for")
    check(dead_sites(idx, "10003000") == {0x1000300d}, "dead sites: what follows a read through null")
    check(dead_sites(idx, "10004000") == set(), "dead sites: the register was loaded again before the read")
    check(dead_sites(idx, "10005000") == set(), "dead sites: a label between the xor and the read")
    check(dead_sites(idx, "10006000") == {0x1000600c, 0x1000600d}, "dead sites: a read through null in a switch")
    esp_idx = {
        # judge 21: the run behind `mov eax, esp; test eax, eax; jne` (an alloca's null check)
        "1000a000": body("1000a000: mov eax, esp", "1000a002: test eax, eax", "1000a004: jne 0x1000a010",
                         "1000a006: mov eax, 0x80004005", "1000a00b: ret ", "1000a010:", "1000a010: xor eax, eax",
                         "1000a012: ret "),
        # not that: another register is tested, or the run behind the jump is a jump target
        "1000b000": body("1000b000: mov eax, esp", "1000b002: test ecx, ecx", "1000b004: jne 0x1000b010",
                         "1000b006: mov eax, 1", "1000b00b: ret ", "1000b010:", "1000b010: ret "),
        "1000c000": body("1000c000: mov eax, esp", "1000c002: test eax, eax", "1000c004: jne 0x1000c010",
                         "1000c006:", "1000c006: mov eax, 1", "1000c00b: ret ", "1000c010:", "1000c010: ret "),
    }
    check(dead_sites(esp_idx, "1000a000") == {0x1000a006, 0x1000a00b}, "dead sites: behind esp tested for null")
    check(dead_sites(esp_idx, "1000b000") == set(), "dead sites: a register that is not the copy of esp")
    check(dead_sites(esp_idx, "1000c000") == set(), "dead sites: a label behind the jne")
    _noret_cache.clear()
    # ---- judge 20: an entry every path of which ends in a software interrupt never returns, and its callers
    # do not come back past the call
    it = {"10007000": ["void f_10007000(Guest* g)", "    /* 10007000: add esp, 0x2c */", "    /* 10007003: int 6 */",
                       "    /* 10007005: fxch st(7) */", "    /* 10007007: ret */"],
          "10008000": ["void f_10008000(Guest* g)", "    /* 10008000: call 0x10007000 */",
                       "        REGS_STORE; f_10007000(g); REGS_LOAD;", "    /* 10008005: ret */"],
          "10009000": ["void f_10009000(Guest* g)", "    /* 10009000: int 3 */", "    /* 10009001: ret */"]}
    check(noreturn(it, "10007000"), "noreturn: every path ends in int 6")
    check(dead_sites(it, "10008000") == {0x10008005}, "noreturn: past a call to it is dead")
    check(not noreturn(it, "10009000"), "noreturn: int 3 is not a stop")
    _noret_cache.clear()
    p = parse_line("COWDIFF PASS 1031e531 states=2000 blocks=3/3 clean=0 afault=2000 asym=0 grade=exact judge=2"
                   " samecrash=2000 inconclusive=0 noret=1")
    check(tier(p) == "gold", "judge 20: a never-returning entry whose every state stopped alike is gold")
    p["samecrash"] = 1999
    check(tier(p) != "gold", "judge 20: one state that did not stop alike and it is not")
    p = parse_line("COWDIFF PASS 1031e531 states=2000 blocks=3/3 clean=0 afault=2000 asym=0 grade=exact judge=2"
                   " samecrash=2000 inconclusive=0")
    check(tier(p) != "gold", "judge 20: without the harness's noret it is not")
    print("judge2 selftest: %d passed, %d failed" % (ok[0], ok[1]))
    return 1 if ok[1] else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--selftest", action="store_true")
    ap.add_argument("--judge-id", action="store_true")
    ap.add_argument("--retuse", help="the Ghidra dump (functions_all.jsonl): write cow/retuse.json")
    ap.add_argument("--explain", help="an entry: print the contract it is judged under")
    a = ap.parse_args()
    root = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
    if a.selftest:
        return _selftest()
    if a.judge_id:
        print(judge_id(root))
        return 0
    if a.retuse:
        def records():
            with open(a.retuse, encoding="utf-8", errors="replace") as fh:
                for line in fh:
                    line = line.strip()
                    if line:
                        try:
                            yield json.loads(line)
                        except ValueError:
                            continue
        use = build_retuse(records())
        if len(use) < 1000:
            print("RETUSE FAIL: only %d function(s) read from the dump - wrong path or wrong format" % len(use))
            return 2
        out = os.path.join(root, RETUSE_REL)
        tmp = out + ".tmp"
        with open(tmp, "w", encoding="utf-8", newline="\n") as fh:
            fh.write("{\n" + ",\n".join('"%s":%s' % (k, json.dumps(use[k], separators=(",", ":")))
                                        for k in sorted(use)) + "\n}\n")
        os.replace(tmp, out)
        by = {}
        for k, u in use.items():
            lab = effective_contract("", u, True)[3]
            by[lab] = by.get(lab, 0) + 1
        n_void = sum(1 for u in use.values() if u[0] == "void")
        n_wit = sum(1 for u in use.values() if u[0] == "void" and u[2] == 0)
        n_taint = sum(1 for u in use.values() if u[0] == "void" and u[2] > 0 and u[3] & 1)
        print("RETUSE OK: %d functions -> %s" % (len(use), os.path.relpath(out, root)))
        print("  judged as: " + ", ".join("%s %d" % (k, by[k]) for k in sorted(by)))
        print("  void per Ghidra: %d   of those: no direct caller %d, a caller reads eax %d, relaxed %d"
              % (n_void, n_wit, n_taint, n_void - n_wit - n_taint))
        return 0
    if a.explain:
        e = a.explain.lower().replace("0x", "")
        use = load_retuse(root).get(e)
        path = os.path.join(root, "src", "lifted", "cow_%s.c" % e)
        text = open(path, encoding="utf-8", errors="replace").read() if os.path.isfile(path) else ""
        eax_dead, edx_dead, sargs, label, why = effective_contract(text, use, True)
        print("0x%s  retuse=%s  claim=%s" % (e, use, parse_contract(text)))
        print("  judged as %s: eax_dead=0x%08x edx_dead=%d stack_args=%d%s"
              % (label, eax_dead, edx_dead, sargs, ("  (" + why + ")") if why else ""))
        return 0
    ap.print_help()
    return 2


if __name__ == "__main__":
    sys.exit(main())
