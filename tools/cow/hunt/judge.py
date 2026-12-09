"""judge.py <text.c> <entry> <name> <tag> <result.json> <states.json,...>: the judge's verdict on a text with these
states, in an aim directory of its own (build/hunt/<name>): nothing of the unit, its states or the ledger changes.
result.json: tier, blocks, clean, raw, and the sites no state reached (also build/hunt/<name>/sites/<entry>.txt)."""
import sys, os, json, shutil
ROOT = os.environ['HUNT_ROOT']
sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow')); os.chdir(ROOT)
import par_prove as P, aim as A, judge2      # noqa: E402
text, e, name, tag, resf = sys.argv[1:6]
jid = judge2.judge_id(ROOT); A._lift_proof().JUDGE_ID = jid
real_aim = A.AIM
A.AIM = os.path.join(ROOT, 'build', 'hunt', name); A.PINS = os.path.join(A.AIM, 'pins'); A.SITES = os.path.join(A.AIM, 'sites')
os.makedirs(os.path.join(A.AIM, 'why'), exist_ok=True)
w = os.path.join(real_aim, 'why', e + '.why.json')
if os.path.isfile(w):
    shutil.copyfile(w, os.path.join(A.AIM, 'why', e + '.why.json'))
texts = {e: text}; shas = {e: P.file_sha(text)}
tree = A._tree(texts)
d1 = os.path.join(A.AIM, 's1'); shutil.rmtree(d1, ignore_errors=True); os.makedirs(d1)
base = []
for src in sys.argv[6].split(','):
    base += A._states_of(src) if os.path.isfile(src) else []
base = [A._as_the_fix_reads(text, e, st) for st in base]
A._write_doc(os.path.join(d1, e + '.json'), base, None)
r = A._judge([e], shas, jid, int(os.environ.get('HUNT_PROVERS', '1')), tree, d1, A.SITES, tag).get(e) or {}
key, sites = A.site_list(e)
with open(resf, 'w', encoding='utf-8') as fh:
    json.dump({'tier': r.get('tier'), 'blocks': r.get('blocks'), 'clean': r.get('clean'), 'states': r.get('states'),
               'raw': r.get('raw'), 'why': r.get('why'), 'misses': sites or [], 'answered': bool(P.answered(r, shas[e], jid))}, fh)
print(e, r.get('tier'), r.get('blocks'), 'clean', r.get('clean'), '| misses', len(sites or []), flush=True)
