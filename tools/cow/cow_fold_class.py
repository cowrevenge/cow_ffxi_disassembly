import os, sys
REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO); sys.path.insert(0, 'tools/cow')
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C, judge2
proof, jid = C.load_proof(), judge2.judge_id(REPO)
sizes = {f['entry']: f['size'] for f in C.load_functions()}
recs = proof.get('records', proof) or {}
rows = [l.strip() for l in open('build/folded_rows.txt') if l.strip()]
out, tot = [], 0
for e in rows:
    st = C.state_of(e, proof, jid)
    rec = recs.get(e) or recs.get('0x'+e) or {}
    if st != 'gold':
        out.append((sizes.get(e,0), e, st, rec.get('tier'), rec.get('why'), rec.get('blocks')))
        tot += sizes.get(e, 0)
print('%d of the %d folded-guard units are NOT gold: %d B' % (len(out), len(rows), tot))
for s, e, st, t, w, b in sorted(out, reverse=True):
    print('  %6d %s %-8s %-9s %-22s %s' % (s, e, st or '', t or '', str(w)[:22], b))
