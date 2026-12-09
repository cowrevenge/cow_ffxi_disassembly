"""cover.py <entry> <tree> <out.json> <states.json,...>: run every state with a long trace, then keep the fewest
clean states that reach every site any of them reaches (greedy), and at least 120 clean ones"""
import os as _os, sys as _sys
HROOT=_os.environ['HUNT_ROOT']; HWORK=_os.environ['HUNT_WORK']; HHERE=_os.path.dirname(_os.path.abspath(__file__))
HDLL=_os.path.join(HROOT,'generated','FFXiMain.unpacked.dll')
def _dbgout(k): return _os.path.join(HWORK,'dbg_%s.out'%k)

import json,os,re,subprocess,sys,collections
e,tree,out=sys.argv[1:4]; srcs=sys.argv[4].split(',')
S=[]
for p in srcs: S+=json.load(open(p))['states']
for s in S:
    for x in ('_mends','_g','_dep','_regobj'): s.pop(x,None)
W=os.path.join(HWORK,'CV_%s'%e); os.makedirs(W,exist_ok=True)
# A ROW TAKES 49152 OPTION/VALUE PAIRS OF PINS (cowdiff.c PIN_SRC_MAX) AND RUNS NOTHING OF WHAT IS OVER: a chunk of
# 300 states with 200 writes each ran as no state at all (`chunk 300 0 clean`), and a kept set over it lost
# sites in the judge (0x102bcc5f 155 -> 140). Chunks and the kept set are counted in pairs.
def pairs(s): return 6+len(s.get('mem') or [])+len(s.get('stubs') or [])+len(s.get('regs') or {})+2*len(s.get('answers') or [])
BUD=int(os.environ.get('COVER_PAIRS','36000'))
S.sort(key=pairs)
cov=[None]*len(S); clean_={}
cuts=[0]; acc=0
for i,s_ in enumerate(S):
    acc+=pairs(s_)
    if acc>30000 or i-cuts[-1]>=300: cuts.append(i); acc=pairs(s_)
cuts.append(len(S))
for c0,c1 in zip(cuts,cuts[1:]):
    CH=c1-c0
    if CH<=0: continue
    json.dump({'states':S[c0:c1]},open(os.path.join(W,e+'.json'),'w'))
    env=dict(os.environ,K=os.environ.get('CK','c'),HUNT_BIG='1',ST='1',TS='0',COW_LIFT_SRC=tree)
    subprocess.run([sys.executable,os.path.join(HHERE,'dbg.py'),W,e],env=env,stdout=subprocess.DEVNULL,stderr=subprocess.DEVNULL)
    cur=None; seen=set()
    with open(_dbgout(os.environ.get('CK','c')),errors='replace') as f:
        for ln in f:
            m=re.match(r'COWDIFF PINSTATE \w+ (\d+) (\w+)',ln)
            if m:
                k=int(m.group(1)); cur=c0+k if k<CH else None; clean_[c0+k if k<CH else -1]=(m.group(2)=='clean')
                if cur is not None and cur<len(S): cov[cur]=set()
                else: cur=None
                continue
            if cur is not None:
                t=re.match(r'\s+trace: ([0-9a-f]+):',ln)
                if t: cov[cur].add(int(t.group(1),16))
    print('chunk',c0,sum(1 for c in cov[c0:c0+CH] if c is not None),'clean',flush=True)
allc=set().union(*[c for c in cov if c])
left=set(allc); pick=[]; used=0
while left:
    b=max(range(len(S)),key=lambda i:(len(cov[i]&left),-pairs(S[i])) if cov[i] else (-1,0))
    g=cov[b]&left if cov[b] else set()
    if not g: break
    if used+pairs(S[b])>BUD: cov[b]=set(); continue
    pick.append(b); left-=g; used+=pairs(S[b])
extra=[i for i in range(len(S)) if cov[i] is not None and clean_.get(i) and i not in pick]
nc=sum(1 for i in pick if clean_.get(i))
for i in extra:
    if nc>=120 or used+pairs(S[i])>BUD: break
    pick.append(i); nc+=1; used+=pairs(S[i])
json.dump({'states':[S[i] for i in pick]},open(out,'w'))
print('addresses',len(allc),'states kept',len(pick),'of',len(S))
