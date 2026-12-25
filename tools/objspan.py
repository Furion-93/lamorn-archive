r"""How far a function reaches through its pointer arguments, proven on the original code.

    .venv\Scripts\python tools\objspan.py <name|addr> ...    per argument the end of the bytes it uses, or `?`

ext(addr) -> ({argument: end or INF}, returned pointer) or None. All paths are followed to a fixpoint, into the callees too.
What is not understood counts as INF: the pointer stored, indexed or joined with another value, handed to a virtual callee,
a recursion. Imports go by their signature; CInputStream::Read, COutputStream::Write, CopyMemory and memcpy by a constant
length. Argument 8 is x8, the place of a result returned in memory. framecut.py cuts frame buffers with it; bufcheck.py is
the other way round: it only finds what certainly reaches too far.
"""
import functools
import os
import re
import subprocess
import sys

from common import *
import refit

from capstone import Cs,CS_ARCH_ARM64,CS_MODE_ARM
from capstone.arm64 import *
md=Cs(CS_ARCH_ARM64,CS_MODE_ARM); md.detail=True
INF=1<<40; MEMO={}; BUSY=set()
R={}
for i in range(29): R[ARM64_REG_X0+i]=i
for i in range(31): R[ARM64_REG_W0+i]=i
R[ARM64_REG_X29]=29; R[ARM64_REG_X30]=30
SZ={'b':1,'h':2,'s':4,'d':8,'q':16,'w':4,'x':8}
LOOK={'cmp','cmn','tst','ccmp','ccmn','prfm','nop','dmb','dsb','isb','fcmp','fcmpe','fccmp'}
def join(a,b):
    """abstract values: (arg, off), ('?', args)"""
    if a==b: return a
    s=set()
    for v in(a,b):
        if v is None: continue
        s|=v[1] if v[0]=='?' else {v[0]}
    return ('?',frozenset(s)) if s else None
PLT={}
LEN={'_ZN12CInputStream4ReadEPvmi':(1,),'_ZN13COutputStream5WriteEPKvm':(1,),'_Z10CopyMemoryPvPKvm':(0,1)}   # the length is argument 2; the callee gets no further
LA={}
# imports: how many integer arguments they take
CARG={'free':1,'malloc':1,'strlen':1,'cosf':0,'sinf':0,'tanf':0,'sqrtf':0,'acosf':0,'asinf':0,'atan2f':0,'atanf':0,'powf':0,'expf':0,'logf':0,'fmodf':0,'cos':0,'sin':0,'pow':0,'abort':0,'floorf':0,'log2f':0,
 '__stack_chk_fail':0,'exp2f':0,'log10f':0,'fmod':0,'sincosf':2,'strcmp':2,'strncmp':3,'memcmp':3,'memcpy':3,'memmove':3,'memset':3,'__cxa_guard_acquire':1,'__cxa_guard_release':1,'__cxa_atexit':3}
MUTEX=re.compile(r'_ZN2nn2os\d+(?:Lock|Unlock|TryLock|Initialize|Finalize)MutexEPNS0_9MutexTypeE')
def split(s):
    out=[];d=0;c=''
    for ch in s:
        if ch in '(<[{': d+=1
        if ch in ')>]}': d-=1
        if ch==',' and d==0: out.append(c.strip()); c=''
        else: c+=ch
    if c.strip(): out.append(c.strip())
    return out
@functools.lru_cache(None)
def params(sym):
    """(parameter types, is it in a class or namespace) of a mangled name"""
    s=subprocess.run(['c++filt',sym],capture_output=True,text=True).stdout.strip()
    if s==sym or not s.rstrip(' const').endswith(')'): return None
    s=s[:s.rfind(')')]; d=0
    for i in range(len(s)-1,-1,-1):
        if s[i] in ')>': d+=1
        if s[i] in '(<':
            if d==0: break
            d-=1
    else: return None
    return split(s[i+1:]),'::' in s[:i]
def sized(a,st):
    """the callees whose length argument bounds the access"""
    if not LA: LA.update({refit._W['by_name'][n].addr:n for n in LEN})
    if a not in LA: return None
    r=(0,None) if LA[a]!='_Z10CopyMemoryPvPKvm' else ext(a); k=st.get(102); e=k[1] if k else INF; A=LEN[LA[a]]
    return {**{i:INF for i in range(3) if i!=2},**{i:e for i in A}},(r[1] if r else ('?',frozenset(range(4))))
def extern(n,st):
    """effects of an import on the arguments it takes: (arg -> end), returned"""
    if n in('memcpy','memmove','memset','memcmp'):
        k=st.get(102); e=k[1] if k else INF
        return ({0:e} if n=='memset' else {0:e,1:e}),(0,0) if n!='memcmp' else None
    if n in CARG: return {i:INF for i in range(CARG[n])},None
    if MUTEX.match(n): return {0:0x20},None
    if n not in PSIG:
        q=params(n); PSIG[n]=9 if not q else 0 if q[0]==['void'] and not q[1] else sum(x not in('float','double') for x in q[0] if x!='void')+(1 if q[1] else 0)
    return {i:INF for i in range(min(PSIG[n],9))},None
PSIG={}
def ext(a,depth=0):
    if a in MEMO: return MEMO[a]
    if a in BUSY or depth>12: return None
    W=refit._W; f=W['by'].get(a)
    if not f or f.size>0x6000: return None
    BUSY.add(a)
    try: r=run(a,f.size,depth)
    except Bad: r=None
    BUSY.discard(a)
    if r or not BUSY: MEMO[a]=r
    return r
def plt():
    from elftools.elf.elffile import ELFFile
    e=ELFFile(open(os.path.join(BUILD,'main.elf'),'rb')); return {(s['st_value'] if s['st_value']>=BASE else s['st_value']+BASE):s.name[2:] for s in e.get_section_by_name('.symtab').iter_symbols() if s.name.startswith('j_')}
class Bad(Exception): pass
def run(a,size,depth):
    W=refit._W; ins={i.address:i for i in md.disasm(bytes(W['m'].image[a-BASE:a-BASE+size]),a)}
    E={}; ret=[None,False]; IN={a:{i:(i,0) for i in range(9)}}; work=[a]; n=0
    def hit(v,end):
        if v is None: return
        if v[0]=='?':
            for k in v[1]: E[k]=INF
        elif v[1]<0: E[v[0]]=INF
        else: E[v[0]]=max(E.get(v[0],0),v[1]+end if end<INF else INF)
    def lose(v): hit(v,INF)
    def go(t,st):
        o=IN.get(t)
        if o is None: IN[t]=dict(st); work.append(t); return
        ch=False; m={}
        for k in set(o)|set(st):
            if k>=100:
                if k in o and o[k]==st.get(k): m[k]=o[k]
                continue
            v=join(o.get(k),st.get(k))
            if v is not None: m[k]=v
        if m!=o: IN[t]=m; work.append(t)
    def call(t,st):
        """effects of a call of t; the value of x0 after it"""
        if not PLT: PLT.update({BASE+q:x for q,x in W['m'].plt_stubs().items()} if hasattr(W['m'],'plt_stubs') else plt())
        r=extern(re.sub(r'^j_','',PLT[t]),st) if t in PLT else sized(t,st) or ext(t,depth+1) if t is not None else None
        if r is None:
            for k in range(9):
                lose(st.get(k))
            return None
        for k,e in r[0].items(): hit(st.get(k),e)
        q=r[1]
        if q is None: return None
        if q[0]=='?':
            s=None
            for k in q[1]: s=join(s,('?',frozenset(st[k][1] if st[k][0]=='?' else {st[k][0]})) if st.get(k) else None)
            return s
        v=st.get(q[0])
        return v if v is None or v[0]=='?' else (v[0],v[1]+q[1])
    def leave(v):
        ret[0]=v if not ret[1] else join(ret[0],v); ret[1]=True
    while work:
        n+=1
        if n>4000: raise Bad
        p=work.pop(); st=dict(IN[p])
        while True:
            i=ins.get(p)
            if i is None: raise Bad
            m=i.mnemonic; o=i.operands; p+=4
            if m=='b' or m.startswith('b.') or m in('cbz','cbnz','tbz','tbnz'):
                t=o[-1].imm
                if a<=t<a+size: go(t,st)
                elif m=='b': leave(call(t,st))
                else: leave(call(t,st))
                if m=='b': break
                go(p,st); break
            if m=='ret': leave(st.get(0)); break
            if m=='br':
                for k in range(9): lose(st.get(k))
                for k,v in st.items():
                    if k<100: lose(v)
                break
            if m in('bl','blr'):
                v=call(o[0].imm if m=='bl' else None,st)
                for k in range(19): st.pop(k,None); st.pop(100+k,None)
                if v is not None: st[0]=v
                if p-4+4 not in ins: break
                continue
            if m in('brk','udf','hlt'): break
            if m in LOOK or m.startswith(('hint','bti','paci','auti')): continue
            mem=[q for q in o if q.type==ARM64_OP_MEM]; regs=[q.reg for q in o if q.type==ARM64_OP_REG]
            if mem:
                b=R.get(mem[0].mem.base); v=st.get(b) if b is not None else None; ix=R.get(mem[0].mem.index) if mem[0].mem.index else None
                if ix is not None and st.get(ix) is not None: lose(st[ix])
                known=re.fullmatch(r'(ld|st)(u?r|p|np|ar|lr|xr|axr|lxr|apr|ur|tr)(s?[bhw])?',m) and '{' not in i.op_str
                load=m[:2]=='ld'
                if v is not None:
                    if mem[0].mem.index or not known: lose(v)
                    else:
                        suf=m[-1] if m[-1] in 'bhw' and len(m)>3 else None; e={'b':1,'h':2,'w':4}.get(suf) or SZ.get(i.reg_name(regs[-1])[0],16)
                        if m[:3] in('ldp','stp') or m[:4] in('ldnp','stnp'): e*=2
                        post=o[-1].type==ARM64_OP_IMM
                        d=0 if post else mem[0].mem.disp
                        hit((v[0],v[1]+d) if v[0]!='?' else v,e)
                        if i.writeback: st[b]=v if v[0]=='?' else (v[0],v[1]+(o[-1].imm if post else mem[0].mem.disp))
                if load:
                    for q in regs:
                        k=R.get(q)
                        if k is not None and k!=(b if i.writeback else -1): st.pop(k,None); st.pop(100+k,None)
                else:
                    ex=m.startswith(('stx','stlx'))
                    for j,q in enumerate(regs):
                        k=R.get(q)
                        if k is None: continue
                        if ex and j==0: st.pop(k,None); st.pop(100+k,None)
                        elif st.get(k) is not None: lose(st[k])   # the pointer itself is stored
                if m.startswith(('sw','cas','ldadd','ldset','ldclr','ldeor','ldumax','ldumin','ldsmax','ldsmin')):
                    lose(v)
                continue
            # register to register
            src=[st.get(R[q]) for q in regs[1:] if q in R]; d=R.get(regs[0]) if regs else None; nv=None
            if '{' in i.op_str: 
                if any(st.get(R.get(q)) is not None for q in regs): raise Bad
            if m=='mov' and len(o)==2 and i.op_str[0]=='x' and src: nv=src[0]
            elif m in('add','sub') and len(o)==3 and o[2].type==ARM64_OP_IMM and i.op_str[0]=='x':
                s=src[0] if src else None; w=o[2].imm<<(o[2].shift.value if o[2].shift.type else 0)
                if s is not None: nv=s if s[0]=='?' else (s[0],s[1]+(w if m=='add' else -w))
            else:
                if m in('movk','bfi','bfxil') and d is not None: src.append(st.get(d))
                for s in src:
                    if s is not None: nv=join(nv,('?',frozenset(s[1] if s[0]=='?' else {s[0]})))
                if d is None:
                    for s in src: lose(s)          # into a vector register
            if d is not None:
                st.pop(d,None); st.pop(100+d,None)
                if m in('mov','movz') and len(o)==2 and o[1].type==ARM64_OP_IMM and 0<=o[1].imm<0x100000: st[100+d]=('=',o[1].imm)
                if nv is not None: st[d]=nv
    return E,ret[0]
if __name__=='__main__':
    sys.setrecursionlimit(8000); refit._init()
    for x in sys.argv[1:]:
        W=refit._W; a=int(x,16) if re.match(r'(?:0x)?71\w{8}$',x) else W['by_name'][x].addr
        r=ext(a); print(x,'not understood' if not r else ' '.join('%s:%s'%('x%d'%k,'?' if v>=INF else hex(v)) for k,v in sorted(r[0].items())) or 'uses none')
