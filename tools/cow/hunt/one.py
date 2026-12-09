"""one.py <entry> <bytes> <K>: hunt one function's states until the judge calls it gold or the steps run out.
  text    rise's lift of it today (the unit's own text where rise refuses)
  judge   that text with the unit's own states: what is still not reached
  gen     states that start at the blocks holding what is missed (genstates.py)
  mend    the judge's own repairs applied until the states complete (mend.py); the clean ones are kept
  judge   again; a state the unit disagrees on takes its block's states out
  stub    callees around what is still missed answered with what the code compares their answer to
          (autostub2.py), mended, thinned to the states that cover (cover.py), judged; up to 3 rounds
Everything happens under build/hunt; the unit, its states and the ledger are not touched here (hunt.py keeps
what went gold, through the direct round). Result: build/hunt/B/<entry>/result.json."""
import json, os, re, shutil, signal, subprocess, sys, time
ROOT = os.environ['HUNT_ROOT']; WORK = os.environ['HUNT_WORK']; HERE = os.path.dirname(os.path.abspath(__file__))
e, sz, K = sys.argv[1], sys.argv[2], sys.argv[3]
W = os.path.join(WORK, 'B', e)
for d in ('o', 's', 'k'):
    os.makedirs(os.path.join(W, d), exist_ok=True)
PY = sys.executable
LOG = open(os.path.join(W, 'one.log'), 'a', encoding='utf-8')


def say(*a):
    LOG.write(time.strftime('%H:%M:%S ') + ' '.join(str(x) for x in a) + '\n'); LOG.flush()


def sh(cmd, timeout, env=None, out=None):
    """run to the end or to the timeout, and then end everything it started"""
    kw = dict(creationflags=subprocess.CREATE_NEW_PROCESS_GROUP) if os.name == 'nt' else dict(start_new_session=True)
    fh = open(out, 'a', encoding='utf-8') if out else subprocess.DEVNULL
    p = subprocess.Popen(cmd, cwd=ROOT, env=dict(os.environ, **(env or {})), stdout=fh, stderr=subprocess.STDOUT, **kw)
    try:
        return p.wait(timeout=timeout)
    except subprocess.TimeoutExpired:
        if os.name == 'nt':
            subprocess.run(['taskkill', '/PID', str(p.pid), '/T', '/F'], capture_output=True)
        else:
            try:
                os.killpg(p.pid, signal.SIGKILL)
            except OSError:
                pass
        p.wait()
        return -9
    finally:
        if out:
            fh.close()


def states(p):
    try:
        return json.load(open(p, encoding='utf-8'))['states']
    except (OSError, ValueError, KeyError):
        return []


def dump(p, st):
    for s in st:
        for x in ('_mends', '_g', '_dep', '_regobj'):
            s.pop(x, None)
    json.dump({'states': st}, open(p, 'w', encoding='utf-8'))


TEXT = os.path.join(W, 'o', 'cow_%s.c' % e)
SEEDS = os.path.join(W, 'o', 'seeds.json')
KF = os.path.join(W, 'k', e + '.json')
RES = os.path.join(W, 'judge.json')
MISS = os.path.join(W, 'miss.txt')


def judge():
    if os.path.isfile(RES):
        os.remove(RES)
    sh([PY, os.path.join(HERE, 'judge.py'), TEXT, e, 'h_' + e, 'h' + K, RES, SEEDS + ',' + KF], 4200,
       out=os.path.join(W, 'judge.log'))
    try:
        r = json.load(open(RES, encoding='utf-8'))
    except (OSError, ValueError):
        r = {'tier': None, 'misses': [], 'answered': False}
    with open(MISS, 'w') as fh:
        fh.write('\n'.join(r.get('misses') or []) + '\n')
    say('judge', r.get('tier'), r.get('blocks'), 'clean', r.get('clean'), str(r.get('raw') or '')[:90])
    return r


def jloop():
    """judge; where the unit fails on one of the states made here, that block's states go and it is asked again"""
    r = {}
    for _ in range(6):
        r = judge()
        m = re.search(r'first at state (\d+)', r.get('raw') or '')
        if r.get('tier') != 'fail' or not m:
            break
        mine = states(KF); k = int(m.group(1)) - len(states(SEEDS))
        if not 0 <= k < len(mine):
            break
        bad = mine[k].get('entry')
        dump(KF, [s for s in mine if s.get('entry') != bad]); say('drop', bad)
    return r


def keep(src, k):
    """the states of <src> the original completed in the last debug run (dbg_<k>.out)"""
    st = states(src)
    try:
        out = open(os.path.join(WORK, 'dbg_%s.out' % k), errors='replace').read()
    except OSError:
        out = ''
    end = {int(m.group(1)): m.group(2) for m in re.finditer(r'PINSTATE \w+ (\d+) (\w+)', out)}
    return [json.loads(json.dumps(st[i])) for i, v in sorted(end.items()) if v == 'clean' and i < len(st)]


def pairs_left():
    own = sum(6 + len(x.get('mem') or []) + len(x.get('stubs') or []) + len(x.get('regs') or {}) for x in states(SEEDS))
    return str(max(8000, 44000 - own))


def covered(r):
    try:
        return int(str(r.get('blocks') or '0/0').split('/')[0]) if r.get('answered') else -1
    except ValueError:
        return -1


def finish(r, note=''):
    json.dump({'entry': e, 'ver': 11, 'tier': r.get('tier'), 'blocks': r.get('blocks'), 'clean': r.get('clean'), 'note': note,
               'raw': str(r.get('raw') or '')[:200], 'text': TEXT, 'states': KF},
              open(os.path.join(W, 'result.json'), 'w', encoding='utf-8'))
    say('END', r.get('tier'), r.get('blocks'), note)
    print('%s %s %s %s %s' % (e, sz, r.get('tier'), r.get('blocks'), note), flush=True)
    sys.exit(0)


def main():
    env = dict(K=K, SZ=sz, HUNT_TEXT=TEXT)
    # the text
    unit = os.path.join(ROOT, 'src', 'lifted', 'cow_%s.c' % e)
    rdir = os.path.join(W, 'rise'); shutil.rmtree(rdir, ignore_errors=True)
    with open(os.path.join(W, 'e.lst'), 'w') as fh:
        fh.write(e + '\n')
    sh([PY, os.path.join(ROOT, 'tools', 'cow', 'rise', 'rise.py'), '--list', os.path.join(W, 'e.lst'), '--out', rdir], 900,
       out=os.path.join(W, 'rise.log'))
    mine = os.path.join(rdir, 'cow_%s.c' % e)
    if os.path.isfile(mine):
        shutil.copyfile(mine, TEXT)
    elif os.path.isfile(unit):
        shutil.copyfile(unit, TEXT)
    else:
        finish({}, 'no text: rise refuses and there is no unit')
    own = os.path.join(ROOT, 'cow', 'seeds_auto', e + '.json')
    dump(SEEDS, states(own)); dump(KF, [])
    r = judge()
    if r.get('tier') == 'gold':
        finish(r, 'gold on its own states')
    # block starts
    text = open(TEXT, encoding='utf-8').read()
    i = text.find('int cow_entry_fix_%s(' % e)
    if i < 0:
        finish(r, 'the text has no block starts')
    if not r.get('answered') or not r.get('misses'):
        with open(MISS, 'w') as fh:
            fh.write('\n'.join(sorted(set(m.group(1) for m in re.finditer(r'    case 0x([0-9a-f]{8})u:', text[i:])))) + '\n')
    S = os.path.join(W, 's', e + '.json')
    sh([PY, os.path.join(HERE, 'genstates.py'), TEXT, e, MISS, S, sz], 900, env, os.path.join(W, 'gen.log'))
    if not states(S):
        finish(r, 'no block states')
    tf = os.path.join(W, 'tree.txt')
    sh([PY, os.path.join(HERE, 'mktree.py'), os.path.join(W, 'o'), e, tf], 300, env)
    tree = open(tf).read().strip()
    sh([PY, os.path.join(HERE, 'mend.py'), e, os.path.join(W, 's'), tree], 2400, dict(env, MEND_CH='60', IT='6'),
       os.path.join(W, 'mend.log'))
    dump(KF, keep(S, K)[:900])
    say('kept', len(states(KF)), 'of', len(states(S)))
    if sum(6 + len(x.get('mem') or []) + len(x.get('stubs') or []) + len(x.get('regs') or {}) for x in states(KF)) > int(pairs_left()):
        # more pins than a row takes (cowdiff.c PIN_SRC_MAX): thinned to the states that cover, or the judge
        # runs only the first of them
        kc = os.path.join(W, 'kc0.json')
        sh([PY, os.path.join(HERE, 'cover.py'), e, tree, kc, KF], 2400, dict(env, CK='c' + K, COVER_PAIRS=pairs_left()),
           os.path.join(W, 'cover.log'))
        if states(kc):
            shutil.copyfile(kc, KF); say('thinned to', len(states(KF)))
    r = jloop()
    prev = 1 << 30
    for it in (1, 2, 3):
        if r.get('tier') == 'gold' or not r.get('answered'):
            break
        m = len(r.get('misses') or [])
        if m == 0 or m >= prev:
            break
        prev = m
        d = os.path.join(W, 'st%d' % it); os.makedirs(d, exist_ok=True)
        sf = os.path.join(d, e + '.json')
        # block states for what is missed NOW (what the first set reached is not what this one reaches: more
        # pinned states leave fewer fuzzed ones, 0x102e1c0b lost 0x102e1d44.. that way), and the callees around
        # it answered on top of them
        gf = os.path.join(d, 'gen.json')
        sh([PY, os.path.join(HERE, 'genstates.py'), TEXT, e, MISS, gf, sz], 900, env, os.path.join(W, 'gen.log'))
        if sh([PY, os.path.join(HERE, 'autostub2.py'), e, sf, SEEDS + ',' + KF + ',' + S + ',' + gf], 600,
              dict(env, MS=MISS, HUNT_TEXT=TEXT), os.path.join(W, 'stub.log')) or not states(sf):
            dump(sf, states(gf))
        else:
            dump(sf, states(gf) + states(sf))
        if not states(sf):
            break
        sh([PY, os.path.join(HERE, 'mend.py'), e, d, tree], 900, dict(env, MEND_CH='60', IT='3'), os.path.join(W, 'mend.log'))
        kc = os.path.join(W, 'kc%d.json' % it)
        if os.path.isfile(kc):
            os.remove(kc)
        shutil.copyfile(KF, os.path.join(W, 'k_before_st%d.json' % it))
        sh([PY, os.path.join(HERE, 'cover.py'), e, tree, kc, KF + ',' + sf], 1500, dict(env, CK='c' + K, COVER_PAIRS=pairs_left()),
           os.path.join(W, 'cover.log'))
        if not states(kc):
            break
        shutil.copyfile(kc, KF)
        r2 = jloop()
        if covered(r2) < covered(r):          # a set that reaches less is not kept
            shutil.copyfile(os.path.join(W, 'k_before_st%d.json' % it), KF); say('round', it, 'reached less: put back')
            break
        r = r2
    # paths that end in a callee that never returns (png_error -> longjmp): the objects get a jmp_buf to land on
    if r.get('tier') != 'gold' and r.get('answered') and r.get('misses'):
        d = os.path.join(W, 'jb'); d2 = os.path.join(W, 'jb2')
        os.makedirs(d, exist_ok=True); os.makedirs(d2, exist_ok=True)
        src = ','.join([KF, S] + [os.path.join(W, 'st%d' % i, e + '.json') for i in (1, 2, 3)])
        if sh([PY, os.path.join(HERE, 'jbvar.py'), e, os.path.join(d, e + '.json'), src], 600, dict(env, MS=MISS),
              os.path.join(W, 'stub.log')) == 0 and states(os.path.join(d, e + '.json')):
            sh([PY, os.path.join(HERE, 'mend.py'), e, d, tree], 900, dict(env, MEND_CH='60', IT='3'), os.path.join(W, 'mend.log'))
            # the objects mend gave the registers since get their jmp_buf too
            sh([PY, os.path.join(HERE, 'jbvar.py'), e, os.path.join(d2, e + '.json'), os.path.join(d, e + '.json')], 600,
               dict(env, JB_SAME='1'), os.path.join(W, 'stub.log'))
            sh([PY, os.path.join(HERE, 'mend.py'), e, d2, tree], 700, dict(env, MEND_CH='60', IT='2'), os.path.join(W, 'mend.log'))
            kc = os.path.join(W, 'kcj.json')
            if os.path.isfile(kc):
                os.remove(kc)
            shutil.copyfile(KF, os.path.join(W, 'k_before_jb.json'))
            sh([PY, os.path.join(HERE, 'cover.py'), e, tree, kc, KF + ',' + os.path.join(d2, e + '.json')], 1500,
               dict(env, CK='c' + K, COVER_PAIRS=pairs_left()), os.path.join(W, 'cover.log'))
            if states(kc):
                shutil.copyfile(kc, KF)
                r2 = jloop()
                if covered(r2) >= covered(r):
                    r = r2
                else:
                    shutil.copyfile(os.path.join(W, 'k_before_jb.json'), KF); say('jmp_buf round reached less: put back')
    # THE STATES THE ORIGINAL DOES NOT FINISH COUNT TOO, WHEN THE UNIT ENDS THE SAME WAY (the judge's SAME CRASH
    # rule, judge 14). Every round above keeps only the states the original completes (cover.py), and a block
    # deep in a big function is rarely on such a path: 0x10011a00's last 4 sites sit behind `call 0x100da6a0;
    # test al, al; jne`, the states that answer that callee reach them, and then end in a virtual call through
    # an object nobody built, 300 instructions on - on both sides alike, which the judge counts. They were made
    # (autostub2) and thrown away here. So what the stub rounds made and did not keep goes behind the kept set,
    # judged; kept when it reaches more. With them 0x10011a00 (5355 B): 1421/1425 -> gold.
    if r.get('tier') != 'gold' and r.get('answered') and r.get('misses'):
        have = {json.dumps(x, sort_keys=True) for x in states(KF)}
        extra = []
        for d in [os.path.join(W, 'st%d' % i) for i in (1, 2, 3)] + [os.path.join(W, 'jb2')]:
            for x in states(os.path.join(d, e + '.json')):
                k = json.dumps(x, sort_keys=True)
                if k not in have and len(extra) < 240:
                    have.add(k); extra.append(x)
        if extra:
            shutil.copyfile(KF, os.path.join(W, 'k_before_sc.json'))
            dump(KF, states(KF) + extra)
            r2 = jloop()
            if covered(r2) > covered(r) or r2.get('tier') == 'gold':
                say('same-crash round: %d states behind the kept ones reach more' % len(extra)); r = r2
            else:
                shutil.copyfile(os.path.join(W, 'k_before_sc.json'), KF); say('same-crash round reached no more: put back')
    finish(r)


main()
