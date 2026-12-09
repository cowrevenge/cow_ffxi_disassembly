"""Build and run tools/cow/cowdiff.c against one entry - the behaviour proof the gate depends on.

    python tools/cow/cowdiff.py 0x100083b0
    python tools/cow/cowdiff.py 0x100035a0 --states 500 --json
    python tools/cow/cowdiff.py 0x100083b0 --write-unreached --reason 'the SEH handler needs a raise'

What it does:

  1. finds the generated body of f_<hex> (or f_<hex>_body when the entry is already wrapped) in
     generated/all/funcs_*.c and copies it verbatim into build/cowdiff/cowdiff_target.c, inserting
     `++cow_cov[k]` before every `/* 100083b4: test byte ptr ... */` comment. That gives honest
     per-instruction coverage - and an unreached list that quotes the instruction - without editing
     recomp.py;
  2. binds side A to that copy and side B to cow_adapter_<hex> from src/ (or reports that there is
     no adapter yet);
  3. compiles with upstream's own tools/build.py machinery (imported, never edited): the whole-image
     objects are shared with build\\all64 and the two cowdiff files go to build\\cowdiff, which is
     what makes tools/cow/cow_build.py add src/**, layout/** and runtime/cow/ to the link;
  4. runs build\\cowdiff\\cowdiff.exe with the retail image and the game folder from meta/builds.json.

Coverage is not a loop-stopper: a short list goes into cow/unreached/<hex>.txt with a code-reading
reason and shows up in docs/cow/STATUS.md.
"""
import argparse
import hashlib
import io
import json
import os
import re
import subprocess
import sys
import time as _time

if hasattr(sys.stdout, 'reconfigure'):
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
GEN = os.path.join(ROOT, 'generated', 'all')
COWDIR = os.path.join(ROOT, 'build', 'cowdiff')
SITE_RE = re.compile(r'^\s*/\* ([0-9a-f]{8}): (.*?)\s*\*/\s*$')
OUR_SRC = ('src', 'layout')


def find_generated_source(entry):
    """(path, kind, lines) for f_<entry> or its _body, whichever the generator produced."""
    for name in sorted(os.listdir(GEN)):
        if not name.endswith('.c') or name == 'table.c':
            continue
        path = os.path.join(GEN, name)
        with open(path, encoding='utf-8', errors='replace') as fh:
            lines = fh.read().splitlines()
        for kind in ('_body', ''):
            head = 'void f_%s%s(Guest* g)' % (entry, kind)
            for i, line in enumerate(lines):
                if line == head:
                    j = i + 1
                    while j < len(lines) and lines[j] != '}':
                        j += 1
                    return path, kind, lines[i:j + 1]
    return None, None, None


TABLE_DEF = os.path.join(ROOT, 'src', 'tables', 'cow_trivial_rows.def')


def table_row(entry):
    """The row for <entry> in src/tables/cow_trivial_rows.def, or None.

    The trivial entries have no file each: their adapter is minted by a macro over the table, so the
    literal text `void cow_adapter_<hex>(Guest* g)` exists nowhere and the only honest answer to "is
    there a side B for this entry?" is "the table has a row for it"."""
    if not os.path.isfile(TABLE_DEF):
        return None
    with open(TABLE_DEF, encoding='utf-8', errors='replace') as fh:
        for line in fh:
            if line.startswith('COW_TRIVIAL_ROW(%s,' % entry):
                return line.strip()
    return None


def has_adapter(entry):
    for top in OUR_SRC:
        base = os.path.join(ROOT, top)
        for dirpath, dirs, files in os.walk(base):
            dirs.sort()
            for f in sorted(files):
                if not f.endswith('.c'):
                    continue
                with open(os.path.join(dirpath, f), encoding='utf-8', errors='replace') as fh:
                    if re.search(r'\bvoid\s+cow_adapter_%s\s*\(\s*Guest\s*\*\s*g\s*\)' % entry, fh.read()):
                        return os.path.relpath(os.path.join(dirpath, f), ROOT).replace('\\', '/')
    if table_row(entry):
        return os.path.relpath(TABLE_DEF, ROOT).replace('\\', '/')
    return None


def instrument(body_lines, entry, cov='cow_cov', stubs=(), dead=()):
    """The generated body with a coverage counter before each instruction comment.

    `cov` names the array to bump: a single-entry build has one global, the table build has one array per
    row - and a counter that lands in the wrong array silently reports "0/N instruction sites", which is
    the difference between a proof and a shrug.

    `stubs` are the targets this state stubs (cow/seeds/<hex>.json "stubs"): a direct call to one of them
    in the generated body is rewritten to cow_stub_call(), which asks the harness's one stub table before
    running the callee - the same table side B reaches through rt_set_call_stub. Without the rewrite the
    two sides would disagree about whether the callee ran, which is worse than the blind spot it closes.

    `dead` (judge 17, judge2.dead_sites): instructions that only follow a call which never returns. They are
    not sites: no state can reach them, and a unit is not kept from gold by them.
    """
    dead = set(dead)
    out, sites, k = [], ['%s: entry' % entry], 1
    labels = []
    for line in body_lines:
        m = SITE_RE.match(line)
        if m:
            # BLOCK ENTRY (judge 14): a label before every instruction, so a state can start at any block
            if m.group(1) not in labels:
                labels.append(m.group(1))
                out.append('CE_%s: ;' % m.group(1))
        if m and m.group(1) not in dead:
            # cow_tick, not `++cov[k]`: the counter is where the per-row time budget is checked, and an
            # instrumented body that bumped its own counter directly would silently disable the watchdog
            # for every entry in the batch (see cow_tick in tools/cow/cowdiff.c).
            out.append('    cow_tick(&%s[%d]);' % (cov, k))
            sites.append('%s: %s' % (m.group(1), m.group(2)))
            k += 1
        if stubs:
            for t in stubs:
                line = line.replace('f_%s(g)' % t, 'cow_stub_call(g, 0x%su, f_%s)' % (t, t))
        out.append(line)
        if 'REGS_LOAD;' in line and k == 1:
            out.insert(len(out) - 1, '    cow_tick(&%s[0]);' % cov)
            out.append('@@ENTRY_SWITCH@@')
    # the start of a state that begins at a block: the registers and the x87 stack are the guest's, as at
    # the entry, and control goes to that block's first instruction
    sw = ['    switch (cow_entry_at)', '    {']
    sw += ['    case 0x%su: goto CE_%s;' % (a, a) for a in labels]
    sw += ['    default: break;', '    }']
    out = [x for ln in out for x in (sw if ln == '@@ENTRY_SWITCH@@' else [ln])]
    return out, sites


def render(entry, body_lines, adapter, stubs=()):
    body, sites = instrument(body_lines, entry, stubs=stubs)
    n = len(sites)
    L = ['/* generated by tools/cow/cowdiff.py from generated/all - do not edit, do not commit */',
         '#include "funcs.h"',
         '#include "cowdiff_batch.h"',
         '#if defined(_MSC_VER)',
         '#pragma warning(disable: 4102 4189 4101 4702)',
         '#endif',
         '',
         '/* the harness answers a stubbed callee on both sides; see tools/cow/cowdiff.c --stub */',
         'void cow_stub_call(Guest* g, unsigned target, GuestFn real);',
         'extern uint32_t cow_entry_at;       /* judge 14, BLOCK ENTRY: the block a state starts at (0: the entry) */',
         '',
         '/* a single-entry build has no table: the harness reads these and loops once */',
         'const CowBatchRow* cow_batch_rows = 0;',
         'const unsigned cow_batch_count = 0u;',
         '',
         'unsigned cow_cov[%d];' % n,
         'const unsigned cow_cov_count = %du;' % n,
         'const char* cow_target_entry = "%s";' % entry,
         'const char* const cow_cov_sites[%d] = {' % n]
    for s in sites:
        L.append('    "%s",' % s.replace('\\', '\\\\').replace('"', "'"))
    L += ['};', '', '/* side A: the generated translation, instrumented */',
          'static void cow_target_instrumented(Guest* g)']
    # body[0] is the generated `void f_<hex>(Guest* g)` header line: we name the copy ourselves
    L += body[1:]
    L += ['', 'GuestFn cow_side_a = cow_target_instrumented;', '']
    if adapter:
        L += ['/* side B: our code, through the adapter in %s */' % adapter,
              'void cow_adapter_%s(Guest* g);' % entry,
              'GuestFn cow_side_b = cow_adapter_%s;' % entry,
              'int cow_has_adapter = 1;']
    else:
        L += ['/* side B: nothing to compare yet - src/ has no cow_adapter_%s */' % entry,
              'static void cow_missing_adapter(Guest* g) { (void)g; }',
              'GuestFn cow_side_b = cow_missing_adapter;',
              'int cow_has_adapter = 0;']
    return '\n'.join(L) + '\n'


def build(entry):
    """Compile and link the harness for ONE entry.

    Per-entry target file and executable: two cowdiff runs in flight (the gate on one unit while I am
    checking another) used to share build/cowdiff/cowdiff_target.c and cowdiff.exe, so one could link
    against the other's half-written object and report a cowdiff FAIL that was really a race. Object
    files stay shared - compile_stale() names them after the basename, and cowdiff_target_<hex> is
    unique per entry.
    """
    import build as upstream                                   # tools/build.py, imported not edited
    env = upstream.msvc_env('x64')
    buildinfo = __import__('buildinfo')
    b = buildinfo.current()
    target = os.path.join('build', 'cowdiff', 'cowdiff_target_%s.c' % entry)
    exe = os.path.join('build', 'cowdiff', 'cowdiff_%s.exe' % entry)
    with harness_lock():                                        # one cl/link over shared objects at a time
        stale_dependencies()          # #included data (the table rows) does not bump a .c mtime
        import build_cached                             # noqa: E402  the same cached path as build_check
        build_cached.ensure(upstream, 'generated/all', ['--all'])
        gen = ['generated\\all\\' + f for f in sorted(os.listdir(GEN)) if f.endswith('.c')]
        objs_a = upstream.compile_stale(env, gen + upstream.PORTABLE, 'build\\all64',
                                        ['/I', 'generated\\all'], upstream.CFLAGS64)
        os.makedirs(COWDIR, exist_ok=True)
        objs_b = upstream.compile_stale(env, ['tools\\cow\\cowdiff.c', target.replace('\\', '/')],
                                        'build\\cowdiff', ['/I', 'generated\\all', '/I', 'tools\\cow'],
                                        upstream.CFLAGS64)
        # compile_stale() adds src/**, layout/** and runtime/cow/ to BOTH calls above (the first one is a
        # whole-image build, the second is ours by objdir), so the same .obj can arrive twice. Linking a
        # file twice is LNK2005, so the second list keeps only what the first does not already have.
        have = {os.path.basename(o).lower() for o in objs_a}
        objs_b = [o for o in objs_b if os.path.basename(o).lower() not in have]
        stamp_dependencies()   # the objects that exist now were built from THIS table data
        args = ['/nologo', '/OUT:%s' % exe, '/MACHINE:X64', 'synchronization.lib'] + objs_a + objs_b
        if sum(len(a) + 3 for a in args) > 24000:
            # The obj list now outgrows the Windows command-line limit (WinError 206). link reads @file
            # happily, so when the list is long the arguments go into a response file instead.
            rsp = exe.replace('.exe', '.rsp')
            with open(rsp, 'w', encoding='utf-8') as fh:
                for a in args:
                    fh.write(('"%s"' % a if ' ' in a else a) + '\n')
            upstream.run(['link', '@%s' % rsp], env)
        else:
            upstream.run(['link'] + args, env)
    return exe, b


LOCK_TOKEN_ENV = "COW_HARNESS_LOCK_PID"


class _Lock:
    """Release-on-exit guard for the shared build; also survives a crashed owner."""

    def __init__(self, path):
        self.path = path
        self.is_dir = False
        self.holder = False        # True for the process that actually created the lock directory

    def __enter__(self):
        return self

    def __exit__(self, *exc):
        try:
            if self.is_dir:
                # only OUR directory: a release that deleted whatever was there took other holders' locks
                pid, _st, _t = _read_owner(self.path)
                if pid is None or pid == os.getpid():
                    import shutil
                    shutil.rmtree(self.path, ignore_errors=True)
            else:
                os.remove(self.path)
        except OSError:
            pass
        if getattr(self, "fd", None) is not None:
            _os_lock_release(self.fd)
            self.fd = None
        # the token means "an ancestor of mine holds it". If THIS process were the holder and it left the
        # variable behind, its next sibling - a process with no ancestor holding anything - would inherit a
        # free pass past mutual exclusion.
        if self.holder and os.environ.get(LOCK_TOKEN_ENV) == str(os.getpid()):
            os.environ.pop(LOCK_TOKEN_ENV, None)
        return False


class _NestedLock:
    """A pass-through for a descendant of the holder: the lock is already ours, so there is nothing to wait
    for and nothing to release. Releasing it would delete the directory out from under the real holder."""

    is_dir = False

    def __enter__(self):
        return self

    def __exit__(self, *exc):
        return False



def _table_data_hash():
    """sha1 of the #included table data - what cow_trivial.obj was really compiled from."""
    h = hashlib.sha1()
    for rel in ('src/tables/cow_trivial_rows.def',):
        p = os.path.join(ROOT, rel.replace('/', os.sep))
        h.update(rel.encode())
        if os.path.isfile(p):
            with open(p, 'rb') as fh:
                h.update(fh.read())
        else:
            h.update(b'<missing>')
    return h.hexdigest()


def stale_dependencies():
    """Drop cow_trivial.obj unless it was compiled from the CURRENT table data.

    compile_stale() compares a .c against its .obj, which is right for C and wrong for the table: the rows
    in src/tables/cow_trivial_rows.def are #included by src/tables/cow_trivial.c, so a row edit changes
    what that file compiles to without changing its mtime - and RESTORING a file (git checkout, or a copy
    back after a mutation test) can leave an mtime OLDER than the object built from the edited version.
    Both bit inside an hour: a mutated row reported PASS, a restored row failed. So the object carries a
    hash of the data it saw, not a timestamp.
    """
    want = _table_data_hash()
    for d in ('build/cowdiff', 'build/all64'):
        obj = os.path.join(ROOT, d.replace('/', os.sep), 'cow_trivial.obj')
        if not os.path.isfile(obj):
            continue
        stamp = obj + '.datasha'
        have = None
        if os.path.isfile(stamp):
            with io.open(stamp, encoding='ascii') as fh:
                have = fh.read().strip()
        if have != want:
            try:
                os.remove(obj)
                if have is not None:
                    os.remove(stamp)
                print('stale: removed %s (built from a different cow_trivial_rows.def)'
                      % os.path.relpath(obj, ROOT).replace('\\', '/'))
            except OSError:
                pass


def stamp_dependencies():
    """Record, after a build, the table data the objects were compiled against."""
    want = _table_data_hash()
    for d in ('build/cowdiff', 'build/all64'):
        obj = os.path.join(ROOT, d.replace('/', os.sep), 'cow_trivial.obj')
        if os.path.isfile(obj):
            try:
                with io.open(obj + '.datasha', 'w', encoding='ascii') as fh:
                    fh.write(want)
            except OSError:
                pass


def _proc_start(pid):
    """The process's start time as a decimal string (Windows FILETIME ticks), or "0" when it cannot be read.
    Recorded beside the pid in the build lock so a recycled pid is not mistaken for the owner."""
    if os.name != "nt":
        try:
            with open("/proc/%d/stat" % int(pid), encoding="ascii", errors="replace") as fh:
                return fh.read().rsplit(")", 1)[1].split()[19]
        except (OSError, IndexError, ValueError):
            return "0"
    try:
        import ctypes
        k32 = ctypes.windll.kernel32
        h = k32.OpenProcess(0x1000, False, int(pid))
        if not h:
            return "0"
        times = [ctypes.c_ulonglong() for _ in range(4)]
        ok = k32.GetProcessTimes(h, *[ctypes.byref(t) for t in times])
        k32.CloseHandle(h)
        return str(times[0].value) if ok else "0"
    except Exception:
        return "0"


def _pid_alive(pid):
    """Is this process id still running? Used to take the build lock from a DEAD owner at once.

    The idiomatic probe, `os.kill(pid, 0)`, is a trap here: on Windows Python implements os.kill with
    TerminateProcess for every signal that is not a Ctrl event, so the portable-looking liveness check
    would KILL the very process it was asking about. Query the handle instead, and when we cannot tell,
    say "alive" so the conservative timeout rule still applies."""
    try:
        pid = int(pid)
    except (TypeError, ValueError):
        return True
    if pid <= 0:
        return True
    try:
        if os.name == "nt":
            import ctypes
            PROCESS_QUERY_LIMITED_INFORMATION = 0x1000
            STILL_ACTIVE = 259
            k32 = ctypes.windll.kernel32
            h = k32.OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, False, pid)
            if not h:
                return False
            code = ctypes.c_ulong()
            ok = k32.GetExitCodeProcess(h, ctypes.byref(code))
            k32.CloseHandle(h)
            return bool(ok) and code.value == STILL_ACTIVE
        os.kill(pid, 0)
        return True
    except Exception:
        return True


def _os_lock_try(fd):
    """Take the OS lock on byte 0 of `fd` without waiting. True when taken. The OS drops it the moment the
    process ends, however it ends, so this lock can never be left behind."""
    try:
        if os.name == "nt":
            import msvcrt
            os.lseek(fd, 0, 0)
            msvcrt.locking(fd, msvcrt.LK_NBLCK, 1)
        else:
            import fcntl
            fcntl.flock(fd, fcntl.LOCK_EX | fcntl.LOCK_NB)
        return True
    except OSError:
        return False


def _os_lock_release(fd):
    try:
        if os.name == "nt":
            import msvcrt
            os.lseek(fd, 0, 0)
            msvcrt.locking(fd, msvcrt.LK_UNLCK, 1)
        else:
            import fcntl
            fcntl.flock(fd, fcntl.LOCK_UN)
    except OSError:
        pass
    try:
        os.close(fd)
    except OSError:
        pass


def _read_owner(path):
    """(pid, start, text) of build\\.build.lock\\owner.txt, or (None, None, '') when it cannot be read."""
    try:
        with open(os.path.join(path, 'owner.txt'), encoding='utf-8', errors='replace') as fh:
            text = fh.read()
    except OSError:
        return None, None, ''
    m = re.search(r"pid=(\d+)", text)
    st = re.search(r"start=(\d+)", text)
    return (int(m.group(1)) if m else None), (st.group(1) if st else None), text


def harness_lock(timeout=1800):
    """One compile/link at a time, across EVERY tool that touches the shared tree.

    Every harness shares build\\all64's objects, and tools/build.py rewrites generated/all while it runs. A
    link that races a build sees half-written .obj files and reports `unresolved external`.

    TWO LOCKS, ONE ORDER. The Python tools decide among themselves with an OS lock on build\\.build.oslock: the
    operating system releases it when the holder exits, crashes or is killed, so nobody ever has to guess
    whether a holder is dead. The directory build\\.build.lock is still made, because build_check.ps1 and
    gate.ps1 use it and wait on it. The directory used to BE the lock among the provers too, and guessing at
    dead owners there went wrong under 24 provers: a wrong takeover, then a release that deleted whatever
    directory was there - someone else's - and provers failing with "owner.txt: no such file" or waiting on
    a lock nobody held (Cycle1, 2026-11-16). Now a Python holder of the OS lock is provably the only Python
    holder, so a directory left by a dead Python run is cleared on the spot; one held by build_check.ps1 is
    still waited for (dead PowerShell owners by the old rules); and a release removes the directory only
    when it names this process.
    """
    os.makedirs(COWDIR, exist_ok=True)
    path = os.path.join(ROOT, 'build', '.build.lock')
    os.makedirs(os.path.dirname(path), exist_ok=True)
    # RE-ENTRANT DOWN A CHILD CHAIN: a descendant of the holder (it inherited the holder's pid in
    # LOCK_TOKEN_ENV, and the directory names that pid as a live owner) passes straight through.
    tok = os.environ.get(LOCK_TOKEN_ENV)
    if tok and tok.isdigit():
        pid, _st, _t = _read_owner(path)
        if pid is not None and str(pid) == tok and _pid_alive(pid):
            return _NestedLock()
    deadline = _time.time() + timeout
    fd = os.open(os.path.join(ROOT, 'build', '.build.oslock'), os.O_RDWR | os.O_CREAT, 0o666)
    while not _os_lock_try(fd):
        if _time.time() > deadline:
            os.close(fd)
            raise SystemExit('another cowdiff run still holds the build lock (build\\.build.oslock)')
        _time.sleep(0.2)
    # the OS lock is ours: no other Python tool is inside. The directory may still be held by build_check.ps1.
    try:
        while True:
            try:
                os.mkdir(path)
            except FileExistsError:
                pid, st, text = _read_owner(path)
                ours_kind = 'cowdiff' in text            # written by a Python holder (this function)
                dead = False
                if pid is None:
                    try:
                        dead = _time.time() - os.path.getmtime(path) > 15
                    except OSError:
                        continue                        # it went away while we looked: try again
                elif ours_kind:
                    dead = True                          # a Python holder would hold the OS lock, and we do
                else:
                    dead = not _pid_alive(pid) or (st is not None and _proc_start(pid) not in (st, "0"))
                try:
                    old = _time.time() - os.path.getmtime(path) > timeout / 2.0
                except OSError:
                    continue
                if dead or old:
                    import shutil
                    shutil.rmtree(path, ignore_errors=True)
                    continue
                if _time.time() > deadline:
                    raise SystemExit('build_check holds %s' % path)
                _time.sleep(2)
                continue
            try:
                with open(os.path.join(path, 'owner.txt'), 'w', encoding='utf-8') as fh:
                    fh.write('pid=%d start=%s cowdiff %s\n' % (os.getpid(), _proc_start(os.getpid()),
                                                               _time.strftime('%Y-%m-%dT%H:%M:%S')))
            except OSError:
                continue                                 # the directory vanished under us: make it again
            break
    except BaseException:
        _os_lock_release(fd)
        raise
    lock = _Lock(path)
    lock.is_dir = True
    lock.holder = True
    lock.fd = fd
    # inherited by every subprocess, which is the whole point: a tool that runs the lifter, the builder or a
    # proof row under it must not queue behind its own parent.
    os.environ[LOCK_TOKEN_ENV] = str(os.getpid())
    return lock



def stamp_phase(phase, cluster, note=''):
    """Append a phase mark for a cluster, if the loop is timing one.

    Done here rather than by the model remembering to call phase.py: every cluster so far has lost at
    least one boundary because the marks were stamped in a batch after the fact. Silent when there is
    no open cluster (a table row, a probe run, a --count), so it cannot invent timing for work that was
    never handed out.
    """
    try:
        import json as _json
        log = os.path.join(ROOT, 'build', 'phases.jsonl')
        if not os.path.isfile(log):
            return
        key = cluster.lower().replace('0x', '')
        for line in open(log, encoding='utf-8', errors='replace'):
            try:
                rec = _json.loads(line)
            except ValueError:
                continue
            if str(rec.get('cluster', '')).lower().replace('0x', '').split(',')[0] == key:
                cmd = [sys.executable, os.path.join(ROOT, 'tools', 'cow', 'phase.py'),
                       'mark', phase, '--cluster', '0x' + key]
                if note:
                    cmd += ['--note', note]
                try:
                    subprocess.run(cmd, cwd=ROOT, capture_output=True, timeout=60)
                except Exception:
                    pass
                return
    except Exception:
        pass



def load_seeds(entry):
    """cow/seeds/<hex>.json -> the harness's --pin arguments.

      {"states":[{"note": "...", "args": ["arena", "stack+0x20"],
                  "mem": [{"where": "arena", "off": "0x1c", "bytes": "01"}]}]}

    Hand-written states run before the fuzzed ones, so a branch that random bytes will never reach
    (here: the flag bit that lets the counter move) is still tested. `where` is arena | stack | image
    or an absolute address; the harness resolves the tokens because only it knows where gwin_alloc put
    the sandbox.

    `on_call` has the same shape and is applied by the harness's *pinned import* (cowdiff.c
    g_pinned_imports) at the moment it answers - which is how a state says "the callee replaced this
    global while we were away", and turns a unit's decision to reload a pointer into something cowdiff
    can see instead of something we take on faith.

    `"answers": ["0x2000"]` names what that pinned import ANSWERS in eax. Without it the answer is
    drawn from the state's own stream - identical on both sides, but not predictable from here - so a
    unit that compares something in memory against the clock's answer reaches that branch only by
    luck. Naming the answer is how a clock-dependent branch is covered on purpose.

    `"stubs": [{"target": "0x1015e350", "eax": "0x1", "pop": "0xc"}]` ANSWERS a guest callee instead of
    running it, on both sides from one table (docs/cow/REFERENCE.md P4). Use it when the path you must
    prove ends in a call into state the launcher never initialised: without it both sides fault at the
    same place and the instructions after the call are unverified.

    A stub may carry `"writes": [{"where": "heap", "off": "0x94", "bytes": "ffffffff", "on_call": 3}]`:
    the callee performs that store when the harness answers it, on BOTH sides, optionally only on its Nth
    call in the state (judge 24, fix 2). Without it a state cannot end a loop the game ends by somebody
    else posting to memory - 0x10247960, the sound stream thread, spins in Sleep(1) until another thread
    writes -1 to stream+0x94, and an answer that can only set eax cannot say that.
    """
    # COW_SEEDS_AUTO: the cycle's seek step judges new synthesized states from a scratch directory, and only
    # the ones that raise a unit's tier are copied into cow/seeds_auto (tools/cow/cycle.py step 7)
    out = []
    for path in (os.path.join(ROOT, 'cow', 'seeds', entry + '.json'),
                 os.path.join(os.environ.get('COW_SEEDS_AUTO') or os.path.join(ROOT, 'cow', 'seeds_auto'),
                              entry + '.json')):
        if os.path.isfile(path):
            with open(path, encoding='utf-8') as fh:
                out += _seed_states(json.load(fh))
    return out


def _seed_states(doc):
    """one seed file's states -> [(note, [--pin arguments])]. Hand-written (cow/seeds) and synthesized
    (cow/seeds_auto, tools/cow/rise/seek.py) files are the same shape; a synthesized state may also name
    the registers it starts with ("regs": {"ecx": "heap+0x4000"}), and a memory value may be a pointer
    ("bytes": "&heap+0x8000": the address of that region, four bytes)."""
    out = []
    for st in doc.get('states', []):
        args = [str(a) for a in st.get('args', [])][:8]
        # A state may declare its own arity. The harness defaults to four argument words, so a unit
        # that reads a fifth or seventh one would have those words FUZZED even though the seed named
        # them - and a fuzzed pointer makes both sides fault in the callee, which is agreement without
        # being proof: everything after the call goes unverified. The seed knows how many words the
        # entry actually takes, so it says so, and the gate (which passes no --args of its own) gets
        # the same run this script does.
        try:
            nargs = int(st.get('nargs', 0) or 0)
        except (TypeError, ValueError):
            nargs = 0
        nargs = max(0, min(8, nargs))
        while len(args) < max(4, nargs):
            args.append('0')
        cmd = ['--pin-args', ','.join(args)]
        if nargs and nargs != 4:
            cmd += ['--args', str(nargs)]
        for r, v in sorted((st.get('regs') or {}).items()):
            cmd += ['--pin-reg', '%s=%s' % (r, v)]
        for e in (st.get('st') or []):
            # judge 26 (ask B): the x87 words the state names, as an ORDERED list because the harness applies
            # them in that order and a state may say fsw= and then top= to override one field of it:
            #   "st": [{"what": "st0", "bits": "0x7ff0000000000000"}, {"what": "fsw", "bits": "0x20"}]
            cmd += ['--pin-st', '%s=%s' % (str(e['what']), str(e['bits']))]
        if st.get('entry'):
            cmd += ['--pin-entry', str(st['entry'])]   # judge 14: the block the state starts at
        if st.get('keep'):
            cmd += ['--pin-keep', str(st['keep'])]     # judge 18: a state the harness's search found, rebuilt
        for a in st.get('answers', []):
            cmd += ['--pin-answer', str(a)]
        for s in st.get('stubs', []):
            spec = '%s=%s,%s' % (str(s['target']), str(s.get('eax', '0')), str(s.get('pop', '0')))
            if s.get('nargs') is not None:
                spec += ',%d' % int(s['nargs'])     # the callee's argument words (judge 7)
            cmd += ['--stub', spec]
            for w in s.get('writes', []):
                # judge 24 (fix 2): the callee ALSO writes. Same shape as a mem entry and the same grammar
                # on the harness side, plus which call of this callee in this state performs it
                # ("on_call": 1 is the first; absent means every call). This is how a state ends a loop the
                # game ends from another thread: the wait is answered normally and one answer posts the
                # word that makes the loop leave.
                where = str(w.get('where', 'arena'))
                off = str(w.get('off', '0'))
                spot = '%s+%s' % (where, off) if off not in ('0', '') else where
                wspec = '%s=@%s:%s' % (str(s['target']), spot, str(w.get('bytes', '')))
                if w.get('on_call'):
                    wspec += ',%d' % int(w['on_call'])
                cmd += ['--stub-write', wspec]
        for key, flag in (('mem', '--pin-mem'), ('on_call', '--pin-call')):
            for w in st.get(key, []):
                where = str(w.get('where', 'arena'))
                off = str(w.get('off', '0'))
                spot = '%s+%s' % (where, off) if off not in ('0', '') else where
                cmd += [flag, '@%s=%s' % (spot, str(w.get('bytes', '')))]
        out.append((st.get('note', ''), cmd))
    return out


def stub_targets(entry):
    """The callees this entry's seeds stub - side A's body must be rewritten for them, so the set has to
    be known before the target file is rendered, not only when the command line is built."""
    path = os.path.join(ROOT, 'cow', 'seeds', entry + '.json')
    if not os.path.isfile(path):
        return ()
    with open(path, encoding='utf-8') as fh:
        doc = json.load(fh)
    out = []
    for st in doc.get('states', []):
        for s in st.get('stubs', []):
            t = str(s.get('target', '')).lower().replace('0x', '')
            if t and t not in out:
                out.append(t)
    return tuple(out)


def scrap(entry):
    """A UNIT'S OWN HARNESS IS TAKEN AWAY ONCE IT HAS ANSWERED. build() links every unit it is asked about into
    an exe of its own (a whole image, with its pdb and ilk), from a target source and object of its own, and
    the next ask links it again whatever is there: nothing ever read one back, and nothing ever removed
    one. 322.8 GB of them stood under build/cowdiff on 2026-12-01 and, with the provers' directories, filled
    the drive. Kept only where the caller asked for the exe itself (--build-only) or brought its own
    (--no-build). The shared objects, which are the cache the next link is made from, stay."""
    for name in ('cowdiff_%s.exe', 'cowdiff_%s.pdb', 'cowdiff_%s.ilk', 'cowdiff_%s.rsp', 'cowdiff_%s.exp',
                 'cowdiff_%s.lib', 'cowdiff_target_%s.c', 'cowdiff_target_%s.obj'):
        try:
            os.remove(os.path.join(COWDIR, name % entry))
        except OSError:
            pass


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('entry', nargs='?', help='0x100083b0')
    ap.add_argument('--stale-deps', action='store_true',
                    help='drop objects whose #included data (the table rows) is newer, then stop - '
                         'build_check.ps1 calls this so a row edit cannot be linked in from an old .obj')
    ap.add_argument('--states', default='2000')
    ap.add_argument('--seed', default='12345')
    ap.add_argument('--args', dest='nargs', default='4')
    ap.add_argument('--json', action='store_true')
    ap.add_argument('--no-build', action='store_true')
    ap.add_argument('--build-only', action='store_true')
    ap.add_argument('--count', action='store_true',
                    help='print SITES=<n> for the generated body (how many instruction sites it has) and stop')
    ap.add_argument('--write-unreached', action='store_true')
    ap.add_argument('--judge', type=int, default=1, choices=(1, 2),
                    help='2: judge v2 - the contract comparison with the unit\'s own contract, clean-state '
                         'counting and the richer states (tools/cow/judge2.py). 1 (default here): the legacy '
                         'every-bit comparison the hand gate has always used')
    ap.add_argument('--self', dest='self_check', action='store_true',
                    help='run the ORIGINAL against itself: any FAIL is the harness, not the unit')
    ap.add_argument('--reason', default='', help='why an unreached instruction is unreachable')
    args = ap.parse_args()

    if args.stale_deps:
        stale_dependencies()
        print('STALE_DEPS OK')
        return 0
    if not args.entry:
        raise SystemExit('give an entry (0x100083b0), or --stale-deps')
    entry = args.entry.lower()
    if entry.startswith('0x'):
        entry = entry[2:]
    if len(entry) != 8 or any(c not in '0123456789abcdef' for c in entry):
        raise SystemExit('bad entry %r' % args.entry)

    path, kind, body = find_generated_source(entry)
    if body is None:
        raise SystemExit('no generated f_%s in generated/all - run python tools/build.py host' % entry)
    if args.count:
        sites = sum(1 for line in body if SITE_RE.match(line))
        print('SITES=%d file=%s%s' % (sites + 1, os.path.basename(path), ' as _body' if kind else ''))
        return 0
    adapter = has_adapter(entry)
    os.makedirs(COWDIR, exist_ok=True)
    target = os.path.join(COWDIR, 'cowdiff_target_%s.c' % entry)
    text = render(entry, body, adapter, stubs=stub_targets(entry))
    if not os.path.isfile(target) or open(target, encoding='utf-8').read() != text:
        with open(target, 'w', encoding='utf-8', newline='\n') as fh:
            fh.write(text)
        print('wrote %s (side A from %s%s, side B %s)'
              % (os.path.relpath(target, ROOT).replace('\\', '/'), os.path.basename(path),
                 ' as _body' if kind else '', adapter or 'MISSING'))

    if args.no_build:
        # Previously parsed and then ignored: every `cowdiff --no-build` still ran the whole build,
        # which is what made the harness look like a 20s tool when the exe itself answers in 0.02s.
        exe = os.path.join('build', 'cowdiff', 'cowdiff_%s.exe' % entry)
        if not os.path.isfile(os.path.join(ROOT, exe)):
            raise SystemExit('--no-build asked for, but %s does not exist - build it first' % exe)
        b = __import__('buildinfo').current()
    else:
        exe, b = build(entry)
    if args.build_only:
        print('COWDIFF BUILD OK %s' % exe)
        return 0
    if not adapter:
        print('COWDIFF FAIL %s no cow_adapter_%s in src/' % (entry, entry))
        return 1

    cmd = [exe, os.path.join(ROOT, 'generated', 'FFXiMain.retail.dll'), b['game'],
           '--entry', '0x' + entry, '--states', args.states, '--seed', args.seed,
           '--args', args.nargs]
    if args.judge >= 2:
        import judge2
        with open(os.path.join(ROOT, adapter), encoding='utf-8', errors='replace') as fh:
            unit_text = fh.read()
        # a machine-written unit (src/lifted) gets its contract from Ghidra's signature; a hand unit
        # without a COW_CONTRACT line is compared in full
        derive = adapter.replace('\\', '/').startswith('src/lifted/')
        eax_dead, edx_dead, stack_args, label, why = judge2.effective_contract(
            unit_text, judge2.load_retuse(ROOT).get(entry), derive)
        cmd += judge2.judge_flags() + ['--eax-dead', '0x%08x' % eax_dead, '--edx-dead', str(edx_dead),
                                       '--stack-args', str(stack_args)]
        if not args.json:
            print('judge 2: contract %s (eax_dead=0x%08x edx_dead=%d stack_args=%d)%s'
                  % (label, eax_dead, edx_dead, stack_args, (' - ' + why) if why else ''))
    if args.self_check:
        cmd += ['--self']
    seeds = load_seeds(entry)
    for _note, pins in seeds:
        cmd += pins
    if seeds and not args.json:
        print('seeds: %d hand-written state(s) from cow/seeds/%s.json: %s'
              % (len(seeds), entry, '; '.join(n or '(no note)' for n, _ in seeds)))
    if args.json:
        cmd += ['--json']
    elif args.write_unreached:
        # --write-unreached reads the harness's JSON to decide whether to write or remove the note;
        # without --json that read found nothing and the flag silently did nothing, which is how a
        # unit with an unreached `ret` ended up gated with no note and no explanation.
        cmd += ['--json']
    proc = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True,
                          encoding='utf-8', errors='replace')
    payload = (proc.stdout or '') + (proc.stderr or '')
    print(payload.rstrip())

    if args.write_unreached and proc.returncode == 0:
        js = None
        for line in payload.splitlines():
            line = line.strip()
            if line.startswith('{'):
                js = json.loads(line)
                break
        if js and js.get('blocks', 0) != js.get('blocks_total', 0):
            out = os.path.join(ROOT, 'cow', 'unreached', entry + '.txt')
            os.makedirs(os.path.dirname(out), exist_ok=True)
            with open(out, 'w', encoding='utf-8', newline='\n') as fh:
                fh.write('# %s: %d of %d instruction sites never reached by cowdiff\n'
                         % (entry, js['blocks_total'] - js['blocks'], js['blocks_total']))
                fh.write('# reason: %s\n' % (args.reason or 'NOT EXPLAINED - give a code-reading reason'))
                for u in js.get('unreached', []):
                    fh.write('  /* %s */\n' % u)
            print('wrote %s' % os.path.relpath(out, ROOT).replace('\\', '/'))
        elif os.path.isfile(os.path.join(ROOT, 'cow', 'unreached', entry + '.txt')):
            os.remove(os.path.join(ROOT, 'cow', 'unreached', entry + '.txt'))
            print('removed cow/unreached/%s.txt (now at full coverage)' % entry)
    if not args.no_build:
        scrap(entry)
    if args.entry and not getattr(args, 'count', False):
        stamp_phase('cowdiff_done', args.entry,
                    ('PASS' if proc.returncode == 0 else 'FAIL'))
    return proc.returncode


if __name__ == '__main__':
    sys.exit(main())
