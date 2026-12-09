"""autostub2.py <entry> <out.json> <states.json,...>: the direct calls in the 8 instructions before each missed
site are answered by stubs (their own ret N): 0, 1 and an object, on copies of the given states"""
import os as _os, sys as _sys
HROOT=_os.environ['HUNT_ROOT']; HWORK=_os.environ['HUNT_WORK']; HHERE=_os.path.dirname(_os.path.abspath(__file__))
HDLL=_os.path.join(HROOT,'generated','FFXiMain.unpacked.dll')
def _dbgout(k): return _os.path.join(HWORK,'dbg_%s.out'%k)

import sys,json,csv,os,capstone,pefile
from capstone import x86
pe=pefile.PE(HDLL); IB=pe.OPTIONAL_HEADER.ImageBase; IMG=pe.get_memory_mapped_image()
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
e=sys.argv[1]; out=sys.argv[2]; srcs=sys.argv[3].split(',')
M=set(int(l,16) for l in open(os.environ['MS']) if l.strip() and not l.startswith('#'))
sz=int(os.environ['SZ'])
ent=int(e,16); ins=list(md.disasm(IMG[ent-IB:ent-IB+sz],ent)); pos={i.address:k for k,i in enumerate(ins)}
def ins_at(a): return next(md.disasm(IMG[a-IB:a-IB+16],a),None)
def purge(f):
    seen=set(); work=[f]
    while work:
        a=work.pop()
        while a not in seen and len(seen)<5000:
            i=ins_at(a)
            if i is None: break
            seen.add(a)
            if i.mnemonic=='ret': return i.operands[0].imm if i.operands else 0
            if i.mnemonic=='jmp':
                if i.operands[0].type==x86.X86_OP_IMM: a=i.operands[0].imm; continue
                break
            if i.mnemonic.startswith('j') and i.operands[0].type==x86.X86_OP_IMM: work.append(i.operands[0].imm)
            a+=i.size
    return 0
# frame helpers the lift takes in as its own code (stack probe, EH prolog): a stub of one is not the same function
HELPERS={0x10312190,0x10317730,0x10317764,0x1031d016,0x1031d077}
cal={}
for m in M:
    k=pos.get(m)
    if k is None: continue
    for j in range(max(0,k-32),min(len(ins),k+9)):
        i=ins[j]
        if i.mnemonic=='call' and i.operands[0].type==x86.X86_OP_IMM:
            t=i.operands[0].imm&0xffffffff
            if t in pos or not (IB<=t<IB+len(IMG)) or t in HELPERS: continue
            cal[t]=None
# only what the judge lets a pinned state answer (judge2.pin_stub_list: a callee with one ret, no x87), with the
# pop the judge has for it: a state naming any other callee is dropped whole by lift_proof
sys.path.insert(0,os.path.join(HROOT,'tools','cow')); sys.path.insert(0,os.path.join(HROOT,'tools','cow','ghidra'))
import judge2,trivial_audit
_ok=dict(judge2.pin_stub_list(trivial_audit.body_index(),e,open(os.environ['HUNT_TEXT'],encoding='utf-8').read()))
cal={c:_ok[c] for c in list(cal) if c in _ok}
cal=dict(list(cal.items())[:20])
# THE IMPORTS NEAR WHAT IS MISSED (judge 23): `call dword ptr [slot]` answered by its slot, with the import's own
# cleanup (judge2.import_pops). The sandbox's shims fail what touches the world (CreateFileA, RegQueryValueExA,
# LoadTypeLib), so the success branch behind such a call was reached by no state: 0x102e71e7's last site.
_imp=getattr(judge2,'import_pops',lambda:{})()
for m in M:
    k=pos.get(m)
    if k is None: continue
    for j in range(max(0,k-32),min(len(ins),k+9)):
        i=ins[j]
        if i.mnemonic=='call' and i.operands[0].type==x86.X86_OP_MEM and not i.operands[0].mem.base \
                and not i.operands[0].mem.index:
            t=i.operands[0].mem.disp&0xffffffff
            if t in _imp and t not in cal and len(cal)<28: cal[t]=_imp[t]
print('stubbing',{hex(k):v for k,v in cal.items()})
if not cal: sys.exit(1)
S=[]
for p in srcs:
    if os.path.isfile(p): S+=json.load(open(p))['states']
N=[]
# what the code compares the callee's answer with right after the call: each is an answer worth giving
EV=['0x0','0x1','heap+0x170040']
if any(c in _imp for c in cal): EV.append('0xffffffff')     # the failure an import says with -1 (INVALID_HANDLE_VALUE, WAIT_FAILED)
for c in cal:
    for k,i in enumerate(ins):
        if i.mnemonic=='call' and ((i.operands[0].type==x86.X86_OP_IMM and (i.operands[0].imm&0xffffffff)==c) or
                                   (i.operands[0].type==x86.X86_OP_MEM and not i.operands[0].mem.base and
                                    not i.operands[0].mem.index and (i.operands[0].mem.disp&0xffffffff)==c)):
            for j in ins[k+1:k+12]:
                if j.mnemonic in ('cmp','sub','test') and len(j.operands)==2 and j.operands[1].type==x86.X86_OP_IMM \
                        and j.operands[0].type==x86.X86_OP_REG and j.reg_name(j.operands[0].reg) in ('eax','ax','al'):
                    v='0x%x'%(j.operands[1].imm&0xffffffff)
                    if v not in EV: EV.append(v)
EV=EV[:10]
import random; random.seed(5)
_os=os

def _near_first(S,cap):
    """the states that start at the blocks holding what is missed come first, evenly; the rest fill up to cap"""
    import bisect,random as _r
    try: M=sorted(int(l,16) for l in open(_os.environ['MS']) if l.strip() and not l.startswith('#'))
    except (KeyError,OSError): M=[]
    ents=sorted({int(s['entry'],16) for s in S if s.get('entry')})
    need=set()
    for a in M:
        k=bisect.bisect_right(ents,a)-1
        if k>=0: need.add(ents[k])
    _r.seed(11); S=list(S); _r.shuffle(S)
    by={}
    for s in S:
        if s.get('entry') and int(s['entry'],16) in need: by.setdefault(s['entry'],[]).append(s)
    out=[]; i=0
    while len(out)<cap and any(len(v)>i for v in by.values()):
        for v in by.values():
            if len(v)>i and len(out)<cap: out.append(v[i])
        i+=1
    ids={id(s) for s in out}
    for s in S:
        if len(out)>=cap: break
        if id(s) not in ids: out.append(s)
    return out
if len(S)*len(EV)>1000: S=_near_first(S,1000//len(EV))
# WHAT AN ANSWERED OBJECT HOLDS. A callee answered with an object hands the code memory, and the code then walks it
# and compares what it finds: `cmp word ptr [ecx], 0x27` in a copy loop (0x1000d83e) is reached only where the string
# the callee made holds an apostrophe. The object gets a run of the values the code near what is missed compares
# memory with, at the size it compares them, then a terminating 0.
CMPS=[]
for m_ in sorted(M):
    k_=pos.get(m_)
    if k_ is None: continue
    for j in range(max(0,k_-24),min(len(ins),k_+24)):
        i=ins[j]
        if i.mnemonic=='cmp' and len(i.operands)==2 and i.operands[0].type==x86.X86_OP_MEM and i.operands[1].type==x86.X86_OP_IMM:
            v=(i.operands[0].size,i.operands[1].imm&((1<<(8*i.operands[0].size))-1))
            if v[1] and v not in CMPS: CMPS.append(v)
FILL=[]
if CMPS:
    sz_=CMPS[0][0]; run=[0x41]+[v for z,v in CMPS if z==sz_]+[0x42]+[v for z,v in CMPS if z==sz_]+[0]
    FILL=[{'where':'heap','off':'0x170040','bytes':b''.join(x.to_bytes(sz_,'little') for x in run).hex()}]
# ONE CALLEE AT A TIME. The rounds below give every callee near what is missed the same answer at once, so a
# branch on ONE callee's answer is only ever taken together with every other callee answering alike: 0x10011a00's
# `call 0x100da6a0; test al, al; jne 0x10011f0b` (4 sites, the last of 1425) wants that one callee to say yes
# and the ones before it (a sprintf, a lookup) to keep the answers the state already has, which reach the call.
# So each callee is also flipped on its own: the state keeps its own stubs, and only that callee's is set.
ONE=[]
for c in cal:
    for ev in EV:
        if ev=='heap+0x170040': continue
        ONE.append((c,ev))
S1=_near_first(S,max(1,500//max(1,len(ONE)))) if ONE else []
for c,ev in ONE:
    for s in S1:
        t=json.loads(json.dumps(s))
        for x in ('_mends','_g','_dep'): t.pop(x,None)
        st=[u for u in t.get('stubs',[]) if int(u['target'],16)!=c]
        if len(st)>=127: continue
        st.append({'target':'0x%08x'%c,'eax':ev,'pop':'0x%x'%cal[c],'nargs':cal[c]//4})
        t['stubs']=st; t['note']=(t.get('note','')+' autostub2 one 0x%08x=%s'%(c,ev)).strip()
        N.append(t)
for ev in EV:
    for s in S:
        t=json.loads(json.dumps(s))
        for x in ('_mends','_g','_dep'): t.pop(x,None)
        st=[u for u in t.get('stubs',[]) if int(u['target'],16) not in cal]
        for c,pop in cal.items(): st.append({'target':'0x%08x'%c,'eax':ev,'pop':'0x%x'%pop,'nargs':pop//4})
        t['stubs']=st[-127:]; t['note']=(t.get('note','')+' autostub2 '+ev).strip()
        if ev=='heap+0x170040' and FILL:
            t['mem']=[x for x in t.get('mem',[]) if not(x.get('where')=='heap' and x.get('off')=='0x170040')]+FILL
        N.append(t)
json.dump({'states':N[:1500]},open(out,'w')); print(len(N))
