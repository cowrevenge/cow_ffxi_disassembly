"""jbvar.py <entry> <out.json> <states.json,...>: copies of the states in which every object the state hands the
function starts with a jmp_buf that longjmp can take: esp back at the entry's frame, eip at a small function
that returns. A path that ends in a callee that never returns by itself (libpng's png_error: fprintf, then
longjmp(png_ptr, 1)) then ends, on both sides, the way it does in the program: by coming back somewhere.
Exits 1 when the function calls nothing that never returns."""
import os as _os
HROOT=_os.environ['HUNT_ROOT']
import sys,json,re,random
sys.path.insert(0,_os.path.join(HROOT,'tools','cow')); sys.path.insert(0,_os.path.join(HROOT,'tools','cow','ghidra'))
import judge2,trivial_audit
e,out,srcs=sys.argv[1],sys.argv[2],sys.argv[3].split(',')
idx=trivial_audit.body_index()
cs=set(re.findall(r'call 0x([0-9a-f]{8})','\n'.join(idx.get(e) or [])))
if not any(c=='103161a8' or (c in idx and judge2.noreturn(idx,c)) for c in cs): sys.exit(1)
S=[]
for p in srcs:
    if _os.path.isfile(p): S+=json.load(open(p))['states']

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
random.seed(3)
if len(S)>350 and not _os.environ.get('JB_SAME'): S=_near_first(S,350)
T=['0x100035a0','0x1001cf80','0x1000fda0','0x10018420']
le=lambda v:'%02x%02x%02x%02x'%(v&255,(v>>8)&255,(v>>16)&255,(v>>24)&255)
N=[]
# the same states again with the registers a block is entered with (ebx, esi, edi: set far above it) as
# objects where the state gave them a number: the object a callee is handed on the way out is one of them
S2=[]
for s in S:
    S2.append(s)
    r=s.get('regs') or {}
    z=[k for k in ('ebx','esi','edi') if str(r.get(k,'0x0')) in ('0','0x0')]
    if z and s.get('entry') and not _os.environ.get('JB_SAME'):
        t=json.loads(json.dumps(s))
        for k in z: t.setdefault('regs',{})[k]='heap+0x%x'%(0x1c0040+0x4000*['eax','ecx','edx','ebx','esi','edi'].index(k))
        S2.append(t)
S=S2
for n,s in enumerate(S):
    t=json.loads(json.dumps(s))
    for x in ('_mends','_g','_regobj'): t.pop(x,None)
    objs=set()
    for v in list(t.get('args') or [])+list((t.get('regs') or {}).values())+[m.get('bytes','') for m in t.get('mem') or []]:
        m=re.match(r'^[@&]?heap\+(0x[0-9a-f]+)$',str(v))
        if m: objs.add(int(m.group(1),16))
    if not objs: continue
    mem=t.setdefault('mem',[])
    have={(m.get('where'),int(str(m.get('off')),16)) for m in mem}
    for o in sorted(objs)[:12]:
        if ('heap',o+0x10) in have: continue
        mem.append({'where':'heap','off':hex(o+0x10),'bytes':'&frame+0xffc'})
        mem.append({'where':'heap','off':hex(o+0x14),'bytes':le(int(T[n%4],16))+'00000000'})
    # longjmp unwinds unless the buffer's registration (its +0x18, 0 here) is the chain's head: fs:[0] is 0 too
    if not any(m.get('where')=='teb' for m in mem): mem.append({'where':'teb','off':'0','bytes':'00000000'})
    if 'jmp_buf in its objects' not in t.get('note',''): t['note']=(t.get('note','')+' jmp_buf in its objects').strip()
    N.append(t)
json.dump({'states':N},open(out,'w')); print(len(N))
