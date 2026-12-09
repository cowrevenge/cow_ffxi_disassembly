import os as _os, sys as _sys
HROOT=_os.environ['HUNT_ROOT']; HWORK=_os.environ['HUNT_WORK']; HHERE=_os.path.dirname(_os.path.abspath(__file__))
HDLL=_os.path.join(HROOT,'generated','FFXiMain.unpacked.dll')
def _dbgout(k): return _os.path.join(HWORK,'dbg_%s.out'%k)
import os
import re,sys,json,bisect
# genstates.py <unit.c> <entry> <missed sites file> <out json> : block-start states with the frame laid down as objects
text=open(sys.argv[1]).read(); e=sys.argv[2]
miss=[int(l,16) for l in open(sys.argv[3]) if l.strip() and not l.startswith('#')]
i=text.find('int cow_entry_fix_%s('%e)
FRAG='in_ebp = g->ebp' in text[i:]
cases={}
for m in re.finditer(r'    case 0x([0-9a-f]{8})u:\s*\{(.*?)\n    \}',text[i:],re.S):
    # `g->esp = sp0;` (the entry depth) and `sp0 + 0x8u` (a fragment's parent frame) are blocks too
    d=re.search(r'g->esp = (sp[01])(?: ([-+]) (0x[0-9a-f]+|[0-9]+)u)?;',m.group(2))
    # rise writes an offset under 10 in decimal (`g->esp = sp0 - 4u;`): read both, or every block of a function
    # whose frame is one pushed word gets no state (0x100543a0: 9 block starts, 0 states)
    cases[int(m.group(1),16)]=(d.group(1),(int(d.group(3),0) if d.group(2)=='-' else -int(d.group(3),0)) if d.group(3) else 0) if d else None
keys=sorted(cases)
need=[]
for a in miss:
    k=bisect.bisect_right(keys,a)-1
    if k>=0 and keys[k] not in need: need.append(keys[k])
# a row runs as many states as its CPU share allows: past ~75 blocks (300 states) mend's runs stop short, so
# a bigger set of blocks is thinned evenly (GEN_MAX blocks), the rest left for a later pass
_gm=int(os.environ.get('GEN_MAX','75'))
if len(need)>_gm:
    _st=len(need)/_gm; need=[need[int(k*_st)] for k in range(_gm)]
import capstone,pefile
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import callpop
from capstone import x86
pe=pefile.PE(HDLL); IB=pe.OPTIONAL_HEADER.ImageBase; IMG=pe.get_memory_mapped_image()
MD=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); MD.detail=True
FN=int(e,16); FSZ=int(sys.argv[5]) if len(sys.argv)>5 else 0x4000
def globals_of(start,size,depth,seen):
    out={}
    if start in seen or depth>2: return out
    seen.add(start)
    regsrc={}
    for i in MD.disasm(IMG[start-IB:start-IB+size],start):
        if i.mnemonic in('ret','int3'): 
            if depth>0: break
            continue
        ops=i.operands
        if i.mnemonic=='mov' and len(ops)==2 and ops[0].type==x86.X86_OP_REG and ops[1].type==x86.X86_OP_MEM and ops[1].mem.base==0 and ops[1].mem.index==0:
            a=ops[1].mem.disp&0xffffffff
            if IB<=a<IB+len(IMG): regsrc[ops[0].reg]=a; continue
        for o in ops:
            if o.type==x86.X86_OP_MEM and o.mem.base in regsrc:
                a=regsrc[o.mem.base]; out[a]=max(out.get(a,0),o.mem.disp)
        if i.mnemonic=='call' and ops and ops[0].type==x86.X86_OP_IMM:
            t=ops[0].imm&0xffffffff
            if IB<=t<IB+len(IMG):
                for k,v in globals_of(t,0x200,depth+1,seen).items(): out[k]=max(out.get(k,0),v)
        if i.mnemonic in('call','jmp') or i.mnemonic.startswith('j'):
            regsrc={}
        else:
            for o in ops:
                if o.type==x86.X86_OP_REG and o.access & capstone.CS_AC_WRITE: regsrc.pop(o.reg,None)
    return out
G=globals_of(FN,FSZ,0,set())
G={a:d for a,d in G.items() if 0<=d<0x4000}
GM=[{'where':'0x%08x'%a,'off':'0x0','bytes':'&heap+0x%x'%(0x1a0040+(k%12)*0x4000)} for k,a in enumerate(sorted(G))]
# a vtable for every object: each slot the function calls through `call [reg + off]` is a stub that pops what
# that call site pushed (stdcall / thiscall), and answers 0
VT=0x1f0040
pops={}
def callees(a,n,depth,seen,out):
    if a in seen or depth>2: return
    seen.add(a); out.append((a,n))
    for i in MD.disasm(IMG[a-IB:a-IB+n],a):
        if depth and i.mnemonic in ('ret','int3'): break
        if i.mnemonic=='call' and i.operands[0].type==x86.X86_OP_IMM:
            t=i.operands[0].imm&0xffffffff
            if IB<=t<IB+len(IMG): callees(t,0x400,depth+1,seen,out)
FNS=[]; callees(FN,FSZ,0,set(),FNS)
for a_,n_ in FNS:
  blk=[]
  for i in MD.disasm(IMG[a_-IB:a_-IB+n_],a_):
    if a_!=FN and i.mnemonic in('ret','int3'): break
    m=i.mnemonic
    if m=='push': blk.append(i)
    elif m=='call':
        o=i.operands[0]
        if o.type==x86.X86_OP_MEM and o.mem.base!=0 and o.mem.index==0 and 0<=o.mem.disp<0x1000:
            n=len(blk)
            # what the stub takes off is what the code after this call leaves it (callpop): the caller's own
            # `add esp` / `pop ecx` cleanup means 0
            pops.setdefault(o.mem.disp,set()).add((n,callpop.stub_pop(IMG,IB,i.address,n)))
        blk=[]
    elif m.startswith('j') or m=='ret' or (m in('add','sub') and i.op_str.startswith('esp')): blk=[]
VTM=[];STUBS=[]
for off,ns in sorted(pops.items()):
    if len(ns)!=1 or len(STUBS)>=30: continue
    n,pp=ns.pop(); t=0xC0DE0000+off
    VTM.append({'where':'heap','off':'0x%x'%(VT+off),'bytes':t.to_bytes(4,'little').hex()})
    STUBS.append({'target':'0x%08x'%t,'eax':'0x0','pop':'0x%x'%pp,'nargs':n})
print('vtable slots stubbed:',len(STUBS))
def objword0(o):
    return {'where':'heap','off':'0x%x'%int(o.split('+')[1],16),'bytes':'&heap+0x%x'%VT}
POOL=['heap+0x%x'%(0x100040+k*0x4000) for k in range(40)]+['heap+0x%x'%(0x1a0040+k*0x4000) for k in range(12)]
VTM+= [objword0(o) for o in POOL] if STUBS else []
print('globals laid down as objects:',len(GM))
S=[];obj=[0]
def nobj():
    o='heap+0x%x'%(0x100040+(obj[0]%40)*0x4000); obj[0]+=1; return o
for b in need:
    c=cases[b]
    if not c: continue
    which,dep=c; dep+= 0x10 if which=='sp1' else 0   # sp1 = sp0 - 0x10 when sp0 is 16-aligned
    # deeper than the frame pins reach (0x1026be74 runs at sp0 - 0x1624): the state lays no frame words down
    for v in range(4):
        mem=[]
        for off in (range(0x1000-dep,min(0x1000,0x1000-dep+0x1e0),4) if dep<=0x1000 else ()):     # at most 120 words, the ones nearest esp (256 writes a state)
            mem.append({'where':'frame','off':'0x%x'%off,'bytes':('&'+nobj()) if v in (0,3) else '00000000'})
        regs={r:(nobj() if v<2 else '0x0') for r in ('eax','ecx','edx','ebx','esi','edi')}
        if FRAG and v!=2: regs['ebp']=nobj()   # a fragment runs on its parent's frame
        args=['@'+nobj() for _ in range(4)] if v!=2 else ['0','0','0','0']
        # the calls through an object this block makes: the slot takes what this call site pushed (another
        # site may push another count for the same slot of another class)
        loc={}; blk=[]
        for i in MD.disasm(IMG[b-IB:b-IB+0x180],b):
            if i.mnemonic=='push': blk.append(i)
            elif i.mnemonic=='call':
                o=i.operands[0]
                if o.type==x86.X86_OP_MEM and o.mem.base!=0 and o.mem.index==0 and 0<=o.mem.disp<0x1000 and o.mem.disp not in loc:
                    loc[o.mem.disp]=(len(blk),callpop.stub_pop(IMG,IB,i.address,len(blk)))
                blk=[]
            elif i.mnemonic in('ret','jmp'): break
            elif i.mnemonic.startswith('j') or (i.mnemonic in('add','sub') and i.op_str.startswith('esp')): blk=[]
        st_=[u for u in STUBS if (int(u['target'],16)-0xC0DE0000) not in loc]
        vt_=list(VTM)
        for off,(n,pp) in loc.items():
            if len(st_)>=30: break
            t=0xC0DE0000+off
            st_.append({'target':'0x%08x'%t,'eax':'0x0','pop':'0x%x'%pp,'nargs':n})
            if not any(x['where']=='heap' and int(x['off'],16)==VT+off for x in vt_):
                vt_.append({'where':'heap','off':'0x%x'%(VT+off),'bytes':t.to_bytes(4,'little').hex()})
        if loc and not STUBS: vt_+=[objword0(o) for o in POOL]
        for ans in (('0x0','0x1') if loc and v in (0,3) else ('0x0',)):
            for gm in ((GM,[]) if GM and v in (0,3) else (GM,)):
                S.append({'entry':'0x%08x'%b,'_g':1,'_dep':dep,'note':'frame as objects %d at %08x, calls answer %s%s'%(v,b,ans,'' if gm else ', globals as DllMain left them'),'args':list(args),'regs':dict(regs),'mem':gm+vt_+mem,
                          'stubs':[dict(u,eax=ans) for u in st_]})
if not cases or os.environ.get('ENTRY_ONLY'):
    # a text with no block entries: states at the function's entry, the arguments and registers as objects or 0
    for v in range(4):
        regs={r:(nobj() if v in(0,1) else '0x0') for r in ('eax','ecx','edx','ebx','esi','edi','ebp')}
        args=['@'+nobj() if v in(0,3) else '0' for _ in range(6)]
        for ans in ('0x0','0x1'):
            for gm in ((GM,[]) if GM else ([],)):
                S.append({'_g':1,'_dep':0,'note':'entry, objects %d, calls answer %s%s'%(v,ans,'' if gm else ', globals as DllMain left them'),'args':list(args),'nargs':6,'regs':dict(regs),'mem':gm+(VTM if STUBS else []),
                          'stubs':[dict(u,eax=ans) for u in STUBS]})
# the same states again with every object's first 64 bytes 0: a count, a length or a list head an object
# holds is then 0, and a loop over it ends (fuzzed heap words made 0x1026be74 walk for ever)
ZS=[]
for st0 in S:
    n=json.loads(json.dumps(st0)); n['note']+=', objects zeroed'
    zero=[]
    for o in POOL:
        off=int(o.split('+')[1],16)
        zero.append({'where':'heap','off':'0x%x'%(off+4 if STUBS else off),'bytes':'00'*28 if STUBS else '00'*32})
        zero.append({'where':'heap','off':'0x%x'%(off+0x20),'bytes':'00'*32})
    budget=250-len(n.get('mem',[]))
    if budget<=0: continue
    n['mem']=zero[:budget]+n.get('mem',[])     # what the state lays down itself goes last and wins
    ZS.append(n)
S+=ZS
json.dump({'comment':'genstates','unit':e,'states':S},open(sys.argv[4],'w'))
print(len(need),'block starts,',len(S),'states')
