"""One aim round for the units in states.json, with what each of them went up with under a Linux build of the
same judge sources: the states (block starts, seek's drives, states the judge's own search found, pinned), and
for a unit that went up on another text of rise's, that text (texts/). Where the list a unit went up with is
not the one it has here with new states behind it (a state was shed, the order changed), the whole list
comes ({"all": [...]}) and is judged as it is. A function that has no unit on this box
comes with its text and is a unit from here on where it is kept; a unit that FAILs or timed out on this box is
taken the same way. Each unit: the text, the states it has
here and these after them (aim._merge), judged by the judge on this box (aim._judge), a state the lift fails on
shed, a new state the original faults in shed, kept ONLY where it ranks higher than its record: then the text
goes to src/lifted, the states to cow/seeds_auto, the verdict to the ledger, exactly as aim.run's round does it.
usage: direct.py <ROOT> <workers>"""
import json, os, shutil, sys, time

ROOT = sys.argv[1]
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow'))
os.chdir(ROOT)
import par_prove as P      # noqa: E402
import aim as A            # noqa: E402


def main():
    t0 = time.time()
    workers = int(sys.argv[2])
    lp = A._lift_proof()
    rc, out = P.run([P.PY, 'tools/cow/judge2.py', '--judge-id'], ROOT)
    jid = (out or [''])[-1].strip()
    lp.JUDGE_ID = jid
    led = P.read_ledger(ROOT)
    with open(os.path.join(HERE, 'states.json'), encoding='utf-8') as fh:
        new = json.load(fh)
    try:
        with open(os.path.join(HERE, 'expect.json'), encoding='utf-8') as fh:
            expect = json.load(fh)                    # what each unit stood at where the states were made
    except (OSError, ValueError):
        expect = {}
    work = os.path.join(A.AIM, 'direct')
    try_dir, sites_try = os.path.join(work, 'seeds_try'), os.path.join(A.AIM, 'sites_try')
    shutil.rmtree(work, ignore_errors=True)
    os.makedirs(try_dir)
    texts, shas = {}, {}
    for e in sorted(new):
        unit = os.path.join(ROOT, 'src', 'lifted', 'cow_%s.c' % e)
        mine = os.path.join(HERE, 'texts', 'cow_%s.c' % e)
        text = mine if os.path.isfile(mine) else unit
        rec0 = led.get(e) or {}
        if not os.path.isfile(text):
            continue                                  # a function with no unit here and no text in the drop
        if os.path.isfile(unit) and rec0.get('tier') == 'gold' and rec0.get('judge') == jid \
                and rec0.get('src') == P.file_sha(unit):
            continue                                  # gold since the states were made
        whole = isinstance(new[e], dict)              # {"all": [...]}: the unit's states are exactly these
        mine_st = new[e]['all'] if whole else new[e]
        if any(st.get('entry') for st in mine_st) and not A._has_entries(text, e):
            continue                                  # block starts, and a text that cannot be started at a block
        if whole:
            A._write_doc(os.path.join(try_dir, e + '.json'), [st for st in mine_st if A._parses(st)], P.file_sha(text))
        else:
            A._merge(e, [st for st in mine_st if A._parses(st)], os.path.join(try_dir, e + '.json'), text)
        texts[e] = text
        shas[e] = P.file_sha(text)
    ents = sorted(texts)
    print('direct: %d units, %d of them on rise\'s text; judge %s, %d provers\n'
          % (len(ents), sum(1 for e in ents if texts[e].startswith(HERE)), jid, workers), flush=True)
    if not ents:
        return 0
    tree = A._tree(texts)
    res = A._judge(ents, shas, jid, workers, tree, try_dir, sites_try, 'd12')
    dropped = A._shed_fail_states(res, ents, shas, jid, workers, tree, try_dir, sites_try, 'd12')
    led = P.read_ledger(ROOT)
    afault = A._shed_afault_states(res, ents, led, shas, jid, workers, tree, try_dir, sites_try, 'd12')
    keep, lines, gold = {}, [], 0
    for e in ents:
        rec, old = res.get(e) or {}, led.get(e) or {}
        if not P.answered(rec, shas[e], jid):
            lines.append('%s  no answer  (there: %s)' % (e, ' '.join(str(x) for x in expect.get(e) or ['?'])))
            continue
        kept = A._ranks_higher(rec, old)
        lines.append('%s  %s %s -> %s %s  %s  %s%s%s' % (
            e, old.get('tier'), old.get('blocks'), rec.get('tier'), rec.get('blocks'), 'KEPT' if kept else 'not kept',
            '' if kept else (rec.get('why') or '') + ' ' + str(rec.get('raw') or '')[:120],
            '  shed %d (lift fails)' % len(dropped[e]) if dropped.get(e) else '',
            '  shed %d (original faults)' % afault[e][0] if afault.get(e) else '')
            + ('' if kept and [rec.get('tier'), rec.get('blocks')] == (expect.get(e) or [])[:2]
               else '  (there: %s)' % ' '.join(str(x) for x in expect.get(e) or ['?'])))
        if kept:
            keep[e] = rec
            gold += rec.get('tier') == 'gold'
    if keep:
        dst = os.path.join(ROOT, 'cow', 'seeds_auto')
        os.makedirs(A.SITES, exist_ok=True)
        for e in keep:
            tp = os.path.join(try_dir, e + '.json')
            A._write_doc(os.path.join(dst, e + '.json'), A._states_of(tp), A._built_for(tp))
            unit = os.path.join(ROOT, 'src', 'lifted', 'cow_%s.c' % e)
            if os.path.abspath(texts[e]) != os.path.abspath(unit):
                shutil.copyfile(texts[e], unit)       # the text that was judged is the unit now
            if not A._states_of(tp):
                try:
                    os.remove(os.path.join(dst, e + '.json'))   # it needs no states: no empty file left behind
                except OSError:
                    pass
            s_ = os.path.join(sites_try, e + '.txt')
            if os.path.isfile(s_):
                shutil.copyfile(s_, os.path.join(A.SITES, e + '.txt'))
        P._ledger_write(ROOT, keep)
    head = 'direct: %d units judged, %d kept, NEW GOLD %d, %.0f min' % (len(ents), len(keep), gold,
                                                                         (time.time() - t0) / 60)
    with open(os.path.join(work, 'report.txt'), 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(head + '\n\n' + '\n'.join(lines) + '\n')
    print('\n' + head, flush=True)
    for ln in lines:
        print('  ' + ln, flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
