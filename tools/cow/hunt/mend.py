import os as _os, sys as _sys
HROOT=_os.environ['HUNT_ROOT']; HWORK=_os.environ['HUNT_WORK']; HHERE=_os.path.dirname(_os.path.abspath(__file__))
HDLL=_os.path.join(HROOT,'generated','FFXiMain.unpacked.dll')
def _dbgout(k): return _os.path.join(HWORK,'dbg_%s.out'%k)
import json,subprocess,re,sys,os,capstone,pefile
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import callpop
from capstone import x86
_pe=pefile.PE(HDLL); IB=_pe.OPTIONAL_HEADER.ImageBase; IMG=_pe.get_memory_mapped_image()
MD=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); MD.detail=True
R32=['eax','ecx','edx','ebx','esp','ebp','esi','edi']
def dis(a): return next(MD.disasm(IMG[a-IB:a-IB+16],a),None)
def rn(i,r):
    n=i.reg_name(r) if r else None
    return {'ax':'eax','al':'eax','cx':'ecx','cl':'ecx','dx':'edx','dl':'edx','bx':'ebx','bl':'ebx','si':'esi','di':'edi','bp':'ebp'}.get(n,n)
def xrepair(trace,dep,ebp_obj=False):
    """the judge names no repair for a fault in an x87 load: walk the original's traced path of this state
    back from the faulting instruction to where its base and index came from (a register the state gave, or a
    frame word), and ask for an object in the base and 0 in the index"""
    ins=[dis(a) for a in trace]
    if not ins or ins[-1] is None: return []
    src={r:('reg',r) for r in R32}; delta=0
    for i in ins[:-1]:
        if i is None: return []
        m=i.mnemonic; ops=i.operands
        if m=='push': delta-=4; continue
        if m=='pop':
            r=rn(i,ops[0].reg) if ops[0].type==x86.X86_OP_REG else None
            if r: src[r]=('frame',0x1000-dep+delta)
            delta+=4; continue
        if m in('sub','add') and ops[0].type==x86.X86_OP_REG and rn(i,ops[0].reg)=='esp' and ops[1].type==x86.X86_OP_IMM:
            delta+= -ops[1].imm if m=='sub' else ops[1].imm; continue
        if m=='call':
            for r in ('eax','ecx','edx'): src[r]=('?',)
            continue
        if len(ops)>=1 and ops[0].type==x86.X86_OP_REG:
            d=rn(i,ops[0].reg)
            if m=='mov' and ops[1].type==x86.X86_OP_MEM and rn(i,ops[1].mem.base)=='esp' and not ops[1].mem.index:
                src[d]=('frame',0x1000-dep+delta+ops[1].mem.disp)
            elif m=='mov' and ops[1].type==x86.X86_OP_MEM and not ops[1].mem.base and not ops[1].mem.index and ops[1].size==4:
                src[d]=('glob',ops[1].mem.disp&0xffffffff)               # a pointer read out of a global
            elif m=='mov' and ops[1].type==x86.X86_OP_MEM and ops[1].mem.base and not ops[1].mem.index and ops[1].size==4 \
                    and rn(i,ops[1].mem.base) not in (('esp',) if ebp_obj else ('esp','ebp')):
                # (ebp too where the state gave it an object: a fragment runs on its parent's frame, and
                # `mov eax, [ebp + 0xc]; mov [eax], edi` (0x10324a50) wants an object in that parent's word)
                src[d]=('mem',src.get(rn(i,ops[1].mem.base),('?',)),ops[1].mem.disp)   # a field of an object
            elif m=='mov' and ops[1].type==x86.X86_OP_REG: src[d]=src.get(rn(i,ops[1].reg),('?',))
            elif m=='xor' and ops[1].type==x86.X86_OP_REG and ops[1].reg==ops[0].reg: src[d]=('const',)
            elif m=='mov' and ops[1].type==x86.X86_OP_IMM: src[d]=('const',)
            elif m.startswith('cmp') or m=='test': pass
            elif m=='lea' and ops[1].type==x86.X86_OP_MEM and rn(i,ops[1].mem.base)!='esp':
                # an index made from one register (`lea eax, [edx + edx + 2]`): it comes from that register
                b_,x_=rn(i,ops[1].mem.base),rn(i,ops[1].mem.index)
                one=[r_ for r_ in (b_,x_) if r_]
                if one and all(r_==one[0] for r_ in one): src[d]=('?',)+src.get(one[0],('?',))[:2]
                elif b_ and x_: src[d]=('lea',src.get(b_,('?',)),src.get(x_,('?',)))   # an element address: base + index
                else: src[d]=('?',)
            elif m in('inc','dec','add','sub','shl','sar','shr','and','or','imul','neg') : src[d]=('?',)+src.get(d,('?',))[:2]
            else: src[d]=('?',)
    f=ins[-1]
    if f.mnemonic=='call' and f.operands[0].type==x86.X86_OP_IMM:
        # it faulted inside a function it calls directly: that callee answers this state (0), and takes off
        # the stack what its own `ret N` takes
        t=f.operands[0].imm&0xffffffff; pop=0
        for i in MD.disasm(IMG[t-IB:t-IB+0x3000],t):
            if i.mnemonic=='ret':
                pop=i.operands[0].imm if i.operands else 0; break
        return [('callee',t,pop)]
    if f.mnemonic=='call' and f.operands[0].type==x86.X86_OP_MEM and f.operands[0].mem.base and not f.operands[0].mem.index:
        np=0
        for i in reversed(ins[:-1]):
            if i.mnemonic=='push': np+=1
            elif i.mnemonic=='call' or i.mnemonic.startswith('j'): break
        return [('slot',src.get(rn(f,f.operands[0].mem.base)),np,f.operands[0].mem.disp,callpop.stub_pop(IMG,IB,f.address,np))]
    if f.mnemonic=='call' and f.operands[0].type==x86.X86_OP_REG:
        # a call through a register that holds no code: a stub that takes what was pushed for it
        np=0
        for i in reversed(ins[:-1]):
            if i.mnemonic=='push': np+=1
            elif i.mnemonic=='call' or i.mnemonic.startswith('j'): break
        return [('stub',src.get(rn(f,f.operands[0].reg)),np,None,callpop.stub_pop(IMG,IB,f.address,np))]
    if f.mnemonic.startswith('rep'):
        # a string copy or fill that ran off its memory: no count (0 in ecx's source), objects under esi and edi
        return [('zero',src.get('ecx')),('obj',src.get('esi')),('obj',src.get('edi'))]
    mem=[o for o in f.operands if o.type==x86.X86_OP_MEM]
    if not mem: return []
    o=mem[0].mem; out=[]
    b=rn(f,o.base); x=rn(f,o.index)
    sb=src.get(b) if b else None
    if sb and sb[0]=='lea':
        # the address was made by `lea r, [base + index*n]`: an object in that base, 0 in that index
        out.append(('obj',sb[1])); out.append(('zero',sb[2]))
    elif b and b!='esp': out.append(('obj',sb))
    if x: out.append(('zero',src.get(x)))
    return out
# mend.py <entry> <seeds dir> <tree>: apply the judge's PINFIX repairs to every state until clean or stuck
e,sd,tree=sys.argv[1],sys.argv[2],sys.argv[3]
# THE CALLEES A PINNED STATE MAY ANSWER (judge2.pin_stub_list: one ret, no x87). A state that answers any other is
# dropped whole by lift_proof, here and in the judge: 0x102bcc5f lost a third of its states to a stub of
# png_error (0x102bc97e) that this file gave them. States that carry one from before lose the stub, not the state.
sys.path.insert(0,os.path.join(HROOT,'tools','cow')); sys.path.insert(0,os.path.join(HROOT,'tools','cow','ghidra'))
import judge2,trivial_audit
try: _txt=open(os.environ['HUNT_TEXT'],encoding='utf-8').read()
except (KeyError,OSError): _txt=open(os.path.join(tree,'cow_%s.c'%e),encoding='utf-8').read() if os.path.isfile(os.path.join(tree,'cow_%s.c'%e)) else ''
STUB_OK={t for t,_p in judge2.pin_stub_list(trivial_audit.body_index(),e,_txt)}
STUBS_MAX=127      # the answers one state may hold (cowdiff.c PIN_STUBS_MAX 128, judge 21), one kept free
def _stub_fine(u):
    t=int(u['target'],16); return t in STUB_OK or 0xC0DE0000<=t<0xC0DF0000
p=os.path.join(sd,e+'.json')
def run_one(sdir):
    env=dict(os.environ,COW_LIFT_SRC=tree,ST='1',TS='0',N='1')
    K=os.environ.get('K')
    fn=_dbgout(K)
    subprocess.run([sys.executable,os.path.join(HHERE,'dbg.py'),sdir,e],env=env,stdout=subprocess.DEVNULL,stderr=subprocess.DEVNULL)
    try: return open(fn,errors='replace').read()
    except OSError: return ''
def run():
    # A ROW GETS A SHARE OF CPU, NOT A STATE COUNT: block states deep in a big function loop long, and a row of
    # 300 stopped after 8 (0x102ca990). The states go in chunks of MEND_CH, each its own row; the outputs are
    # joined with the state numbers they have in the whole file.
    CH=int(os.environ.get('MEND_CH','40'))
    allS=json.load(open(p))['states']
    if len(allS)<=CH: out=run_one(sd)
    else:
        cdir=sd.rstrip('/\\')+'_chunk'; os.makedirs(cdir,exist_ok=True); parts=[]
        for c0 in range(0,len(allS),CH):
            json.dump({'states':allS[c0:c0+CH]},open(os.path.join(cdir,e+'.json'),'w'))
            o=run_one(cdir)
            o=re.sub(r'(PINSTATE \w+ )(\d+)',lambda m:m.group(1)+str(int(m.group(2))+c0),o)
            o=re.sub(r'(first at state )(\d+)',lambda m:m.group(1)+str(int(m.group(2))+c0),o)
            parts.append(o)
        out='\n'.join(parts)
    K=os.environ.get('K')
    open(_dbgout(K),'w',encoding='utf-8',errors='replace').write(out)
    return out
hist=[]
for it in range(int(os.environ.get('IT','25'))):
    d=json.load(open(p)); S=d['states']
    for s_ in S:
        if s_.get('stubs'): s_['stubs']=[u for u in s_['stubs'] if _stub_fine(u)]                       # over the harness's 256 pin writes, every pinned state of the row is dropped
        m_=s_.get('mem',[])
        while len(m_)>240:
            k_=next((j for j,x in enumerate(m_) if x['where']=='frame'),0); m_.pop(k_)
    json.dump(d,open(p,'w'))
    out=run()
    # a state the unit disagrees on ends the run there: every state after it was never tried. Set it
    # aside (kept under _bad) and run again, so one bad state does not hide the rest.
    for _drop in range(40):
        fm=re.search(r'COWDIFF FAIL \w+ \d+ mismatch\(es\), first at state (\d+) \(([^)]*)\)',out)
        if not fm or fm.group(2) in ('no clean state','timeout') or int(fm.group(1))>=len(S)-1: break
        d.setdefault('_bad',[]).append(S.pop(int(fm.group(1))))
        json.dump(d,open(p,'w')); print('   set aside state',fm.group(1),fm.group(2),flush=True)
        out=run()
    st={int(m.group(1)):m.group(2) for m in re.finditer(r'PINSTATE \w+ (\d+) (\w+)',out)}
    fx={int(m.group(1)):m for m in re.finditer(r'PINFIX \w+ (\d+) (?:mem=([0-9a-f]+)|(reg|arg)=(\d+)) span=([0-9a-f]+) frame=([0-9a-f]+) heap=([0-9a-f]+)',out)}
    from collections import Counter; print(it, Counter(st.values()), 'repairs', len(fx), flush=True)
    tr={}; cur=None
    for ln in out.splitlines():
        mm=re.search(r'PINSTATE \w+ (\d+) ',ln)
        if mm: cur=int(mm.group(1)); tr.setdefault(cur,[]); continue
        if 'TRACESTATE' in ln or 'FAIL' in ln[:20]: cur=None
        mm=re.match(r'\s+trace: ([0-9a-f]{8}): ',ln)
        if mm and cur is not None and ln.find('entry')<0: tr[cur].append(int(mm.group(1),16))
    xr=0
    # a call through a slot that holds no code (E000000D): the register the slot was read through is known
    # at the fault (PINSTATE regs, from the local harness), so the slot itself gets a stub
    HB=0x009b0000
    for mm_ in re.finditer(r'PINSTATE \w+ (\d+) afault \S+ eax=\w+ code=e000000d last=\w+ regs=([0-9a-f,]+)',out):
        k=int(mm_.group(1)); rv=dict(zip(['eax','ecx','edx','ebx','esi','edi','ebp'],[int(x,16) for x in mm_.group(2).split(',')]))
        t_=tr.get(k,[])
        if k>=len(S) or not t_: continue
        f_=dis(t_[-1])
        if not f_ or f_.mnemonic!='call' or f_.operands[0].type!=x86.X86_OP_MEM or f_.operands[0].mem.index: continue
        R_=rn(f_,f_.operands[0].mem.base)
        if R_ not in rv: continue
        sa=(rv[R_]+f_.operands[0].mem.disp)&0xffffffff
        if not (HB<=sa<HB+0x200000): continue
        s=S[k]; stl=s.setdefault('stubs',[])
        if len(stl)>=31: continue
        np_=0
        for a_ in reversed(t_[:-1]):
            i_=dis(a_)
            if i_ is None: break
            if i_.mnemonic=='push': np_+=1
            elif i_.mnemonic=='call' or i_.mnemonic.startswith('j'): break
        tgt=0xC0DEF100+4*len(stl)
        stl.append({'target':'0x%08x'%tgt,'eax':'0x0','pop':'0x%x'%callpop.stub_pop(IMG,IB,f_.address,np_),'nargs':np_})
        s['mem']=[x for x in s.get('mem',[]) if not(x['where']=='heap' and int(str(x['off']),16)==sa-HB)]+[{'where':'heap','off':'0x%x'%(sa-HB),'bytes':tgt.to_bytes(4,'little').hex()}]
        s['_mends']=s.get('_mends',0)+1; xr+=1
    # A REGISTER THE BLOCK WAS ENTERED WITH, READ THROUGH AS IT CAME: the fault is next to null, the faulting
    # instruction's base register still holds what the state gave it (nothing on the traced path writes it), and
    # the state gave it a number, not an object (0x102bcd72 `and dword ptr [esi + 0x6c], 0`, esi the png_ptr
    # set far above the block the state starts at). The judge's repair names a frame word for it, which is
    # not where the original has it. The register gets an object of its own.
    for mm_ in re.finditer(r'PINSTATE \w+ (\d+) afault bad=([0-9a-f]+)\S* eax=\w+ code=c0000005 last=\w+ regs=([0-9a-f,]+)',out):
        k=int(mm_.group(1)); t_=tr.get(k,[])
        if k>=len(S) or not t_ or int(mm_.group(2),16)>=0x10000: continue
        f_=dis(t_[-1])
        if f_ is None: continue
        mo=[o for o in f_.operands if o.type==x86.X86_OP_MEM and o.mem.base and not o.mem.index]
        if not mo: continue
        R_=rn(f_,mo[0].mem.base)
        if R_ not in ('eax','ecx','edx','ebx','esi','edi'): continue
        s=S[k]; cur_=str(s.get('regs',{}).get(R_,'0x0'))
        if 'heap' in cur_ or 'frame' in cur_ or s.get('_regobj',{}).get(R_): continue
        wrote=False
        for a_ in t_[:-1]:
            i_=dis(a_)
            if i_ is None: wrote=True; break
            if i_.mnemonic=='call': wrote=wrote or R_ in ('eax','ecx','edx')
            try: _r,_w=i_.regs_access()
            except Exception: _w=[]
            if any(rn(i_,w_)==R_ for w_ in _w): wrote=True
            if wrote: break
        if wrote: continue
        s.setdefault('regs',{})[R_]='heap+0x%x'%(0x1c0040+0x4000*['eax','ecx','edx','ebx','esi','edi'].index(R_))
        s.setdefault('_regobj',{})[R_]=1; s['_mends']=s.get('_mends',0)+1; xr+=1; fx.pop(k,None)
    for k,v in st.items():
        if v!='afault' or k>=len(S) or '_dep' not in S[k]: continue
        s=S[k]; n_=s.get('_mends',0)
        for x_ in xrepair(tr.get(k,[]),s['_dep'],'heap' in str((s.get('regs') or {}).get('ebp',''))):
            what,sr=x_[0],x_[1]
            if isinstance(sr,tuple) and sr[:2]==('reg','esp'): continue
            if what=='callee':
                if sr not in STUB_OK: continue       # the judge drops a state that answers any other callee
                if any(int(u['target'],16)==sr for u in s.get('stubs',[])) or len(s.get('stubs',[]))>=STUBS_MAX: continue
                s.setdefault('stubs',[]).append({'target':'0x%08x'%sr,'eax':'0x0','pop':'0x%x'%x_[2],'nargs':x_[2]//4})
                n_+=1; xr+=1; continue
            if what=='slot':
                # the object the call reads its target from: give that word a stub
                if not sr or sr[0] not in('reg','frame'): continue
                val=(s.get('regs',{}).get(sr[1]) if sr[0]=='reg' else next((x['bytes'] for x in s.get('mem',[]) if x['where']=='frame' and int(str(x['off']),16)==sr[1]),None))
                if not val or 'heap+' not in val: continue
                o=int(val.split('heap+')[1],16)+x_[3]
                t=0xC0DEF100+4*len(s.get('stubs',[]))
                if len(s.get('stubs',[]))>=STUBS_MAX: continue
                s.setdefault('stubs',[]).append({'target':'0x%08x'%t,'eax':'0x0','pop':'0x%x'%x_[4],'nargs':x_[2]})
                s['mem']=[x for x in s.get('mem',[]) if not(x['where']=='heap' and int(str(x['off']),16)==o)]+[{'where':'heap','off':'0x%x'%o,'bytes':t.to_bytes(4,'little').hex()}]
                n_+=1; xr+=1; continue
            if what=='zero' and sr and sr[0]=='?' and len(sr)>=3: sr=sr[1:]     # an index a few steps from its word
            if what=='obj' and sr and sr[0] in ('glob','mem'):
                # the pointer came out of a global or out of a field of an object this state laid down: that word
                # gets an object (a global with no pin first gets an object of its own)
                def where_of(q):
                    if q[0]=='glob':
                        return ('0x%08x'%q[1],0)
                    if q[0]=='mem':
                        inner=q[1]; v=None
                        if inner[0]=='reg': v=s.get('regs',{}).get(inner[1])
                        elif inner[0]=='frame': v=next((x['bytes'] for x in s.get('mem',[]) if x['where']=='frame' and int(str(x['off']),16)==inner[1]),None)
                        elif inner[0]=='glob':
                            v=next((x['bytes'] for x in s.get('mem',[]) if x['where']=='0x%08x'%inner[1]),None)
                            if v is None:
                                v='&heap+0x%x'%(0x160040+(n_%8)*0x4000)
                                s.setdefault('mem',[]).append({'where':'0x%08x'%inner[1],'off':'0x0','bytes':v})
                        if v and 'heap+' in v:
                            return ('heap',int(v.split('heap+')[1],16)+q[2])
                    return None
                wo=where_of(sr)
                if wo:
                    obj_='&heap+0x%x'%(0x20040+(n_%56)*0x4000); n_+=1; xr+=1
                    if wo[0]=='heap': w_,o_=('heap','0x%x'%wo[1])
                    else: w_,o_=(wo[0],'0x0')
                    s['mem']=[x for x in s.get('mem',[]) if not(x['where']==w_ and str(x['off'])==o_)]+[{'where':w_,'off':o_,'bytes':obj_}]
                continue
            if not sr or sr[0] not in('reg','frame'): continue
            if what=='stub':
                t=0xC0DEF100+4*len(s.get('stubs',[]))
                s.setdefault('stubs',[]).append({'target':'0x%08x'%t,'eax':'0x0','pop':'0x%x'%x_[4],'nargs':x_[2]})
                if sr[0]=='reg': s.setdefault('regs',{})[sr[1]]='0x%08x'%t
                else: s['mem']=[x for x in s.get('mem',[]) if not(x['where']=='frame' and int(str(x['off']),16)==sr[1])]+[{'where':'frame','off':'0x%x'%sr[1],'bytes':t.to_bytes(4,'little').hex()}]
                n_+=1; xr+=1; continue
            val=('&heap+0x%x'%(0x20040+(n_%56)*0x4000)) if what=='obj' else '00000000'
            n_+=1; xr+=1
            if sr[0]=='reg':
                s.setdefault('regs',{})[sr[1]]=val[1:] if what=='obj' else '0x0'
            elif sr[1]>=0x1004 and (sr[1]-0x1004)%4==0 and (sr[1]-0x1004)//4<6:
                a_=s.setdefault('args',['0']*4)
                while len(a_)<=(sr[1]-0x1004)//4: a_.append('0')
                a_[(sr[1]-0x1004)//4]=('@'+val[1:]) if what=='obj' else '0'
            elif sr[1]<0x1000:
                s['mem']=[x for x in s.get('mem',[]) if not(x['where']=='frame' and int(str(x['off']),16)==sr[1])]+[{'where':'frame','off':'0x%x'%sr[1],'bytes':val}]
        if n_!=s.get('_mends',0): fx.pop(k,None)      # the trace named the culprit: the judge's guess is not needed
        s['_mends']=n_
    print('   trace repairs',xr,flush=True)
    hist.append(sum(1 for v in st.values() if v=='clean'))
    if len(hist)>=13 and hist[-1]<=hist[-13] and not os.environ.get('NOSTOP'): print('   no new clean state in 12 rounds'); break
    if all(v=='clean' for v in st.values()) or (not fx and not xr): break
    for k,m in fx.items():
        s=S[k]; n_=s.get('_mends',0); s['_mends']=n_+1; obj='heap+0x%x'%(0x20040+(n_%56)*0x4000)
        if m.group(2):
            a=int(m.group(2),16); fr=int(m.group(6),16); hp=int(m.group(7),16)
            if fr<=a<fr+0x1000: w,o=('frame',a-fr)
            elif hp<=a<hp+0x400000: w,o=('heap',a-hp)
            else: w,o=('0x%08x'%a,0)
            zo=int(obj.split('+')[1],16)
            zr=[{'where':'heap','off':'0x%x'%(zo+4),'bytes':'00'*28}] if 'objects zeroed' in s.get('note','') else []
            s['mem']=zr+[x for x in s.get('mem',[]) if not(x['where']==w and int(str(x['off']),16)==o)]+[{'where':w,'off':'0x%x'%o,'bytes':'&'+obj}]+([{'where':'heap','off':'0x%x'%zo,'bytes':'&heap+0x1f0040'}] if s.get('stubs') else [])
        else:
            n=int(m.group(4))
            if m.group(3)=='reg': s.setdefault('regs',{})[['eax','ecx','edx','ebx','esi','edi','ebp'][n]]=obj
            else:
                a=s.setdefault('args',['0']*4)
                while len(a)<=n: a.append('0')
                a[n]='@'+obj
            if s.get('stubs'): s.setdefault('mem',[]).append({'where':'heap','off':'0x%x'%int(obj.split('+')[1],16),'bytes':'&heap+0x1f0040'})
    # the harness takes 256 pin writes a state, and one state over that drops every pinned state of the
    # row: the frame words genstates laid down first give way to the repairs
    for s_ in S:
        m_=s_.get('mem',[])
        while len(m_)>240:
            k_=next((j for j,x in enumerate(m_) if x['where']=='frame'),0); m_.pop(k_)
    json.dump(d,open(p,'w'))
