"""Grade the near-parity rows with seek's new states merged into their seed.

For each row: back up the tracked seed, write the merged seed, drop the stale
chunk, grade, print the record before and after. If the blocks count did not
improve the seed is restored - a seed that did not move its row is not kept
(standing rule). Writes are inside cow/seeds only, and every one is undone on
the no-improvement path.
"""
import json
import os
import shutil
import subprocess
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import cow_row_state as R

KEYS = R.KEYS


def rec_of(entry):
    path = os.path.join('build', 'scratch_%s.json' % entry)
    if not os.path.exists(path):
        return None
    store = json.load(open(path, encoding='utf-8')) or {}
    recs = store.get('records', store) or {}
    for k in ('0x' + entry, entry):
        if k in recs:
            return recs[k]
    return None


def blocks_of(rec):
    if not rec or not rec.get('blocks'):
        return (-1, -1)
    a, b = rec['blocks'].split('/')
    return (int(a), int(b))


def run(entry, new_states):
    seed = os.path.join('cow', 'seeds', entry + '.json')
    bak = seed + '.pretry'
    had = os.path.isfile(seed)
    if had:
        shutil.copyfile(seed, bak)
        doc = json.load(open(seed, encoding='utf-8'))
    else:
        doc = {'comment': 'seek states for %s' % entry, 'states': []}
    before = rec_of(entry)
    existing = {json.dumps(s, sort_keys=True) for s in doc.get('states', [])}
    added = [s for s in new_states if json.dumps(s, sort_keys=True) not in existing]
    doc['states'] = doc.get('states', []) + added
    print('\n=== %s   (%d states, +%d new)' % (entry, len(doc['states']), len(added)))
    print('  before:', {k: before.get(k) for k in KEYS} if before else 'no record read')
    with open(seed, 'w', encoding='utf-8', newline='\n') as fh:
        json.dump(doc, fh, indent=1)
    R.drop_stale_chunk(entry)
    # THE GRADE MUST NOT BE ALLOWED TO ANSWER FROM THE PREVIOUS RUN. rec_of() reads
    # build/scratch_<entry>.json, which the grader overwrites only when it finishes; a run that dies on the
    # row's time budget writes nothing at all, and the tool then printed the OLD record as the new result.
    # Three consecutive "identical" verdicts for 100575a0 (6 states, 24 states, and two different stub pops)
    # was this bug, not three reproductions: identical clean/afault/asym across differing inputs is
    # impossible. Delete first, and treat a missing file as "did not finish" - never as a comparison.
    scratch = os.path.join('build', 'scratch_%s.json' % entry)
    if os.path.isfile(scratch):
        os.remove(scratch)
    R.cmd_grade(entry)
    after = rec_of(entry)
    print('  after :', {k: after.get(k) for k in KEYS} if after else
          'NO RECORD - the grade did not finish (the row timed out); this is NOT a verdict')
    if after is None:
        if had:
            shutil.move(bak, seed)
        else:
            os.remove(seed)
        print('  DID NOT FINISH - seed restored; raise the row budget (tools/cow/cow_budget_retry.py) '
              'or shrink the state set')
        return False
    if blocks_of(after)[0] <= blocks_of(before)[0]:
        if had:
            shutil.move(bak, seed)
        else:
            os.remove(seed)
        print('  NO IMPROVEMENT - seed restored')
        return False
    if os.path.isfile(bak):
        os.remove(bak)
    print('  KEPT: +%d sites' % (blocks_of(after)[0] - blocks_of(before)[0]))
    return True


for entry in sys.argv[1:]:
    entry = entry.lower().replace('0x', '')
    src = os.path.join('build', 'seeds_near', entry + '.json')
    if not os.path.isfile(src):
        print('%s: no seek states' % entry)
        continue
    run(entry, json.load(open(src, encoding='utf-8'))['states'])
