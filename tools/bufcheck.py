r"""Find drafts that hand a callee a local buffer smaller than what the callee uses through that pointer.

    .venv\Scripts\python tools\bufcheck.py            all of src/ctor: file, callee, argument, buffer, bytes left, bytes used
    .venv\Scripts\python tools\bufcheck.py <file> ... only these

A buffer `locN` of a draft is a part of the original's stack frame at offset N. Split too finely, a callee writes past its
part or reads what now belongs to another local. In the AArch64 build the parts often still lie side by side, and equiv.py
stubs the callee, so both look fine; the native build then overwrites its stack. Join the parts from N on up to the size
printed. What a callee uses is followed through moves, `add` with a constant and two levels of calls; for memcpy, Read
and the like the constant length counts.
"""
import os
import re
import subprocess
import sys
from common import *
import refit
from concurrent.futures import ProcessPoolExecutor
from capstone import Cs,CS_ARCH_ARM64,CS_MODE_ARM
from capstone.arm64 import *


def splitargs(s):
    out = []; d = 0; c = ''
    for ch in s:
        d += (ch in '(<') - (ch in ')>')
        if ch == ',' and d == 0: out.append(c.strip()); c = ''
        else: c += ch
    return out + [c.strip()] if c.strip() else out


md=Cs(CS_ARCH_ARM64,CS_MODE_ARM); md.detail=True
MEMO={}
def x(r):   # number of an X/W register
    if ARM64_REG_X0<=r<=ARM64_REG_X28: return r-ARM64_REG_X0
    if ARM64_REG_W0<=r<=ARM64_REG_W30: return r-ARM64_REG_W0
    return {ARM64_REG_X29:29,ARM64_REG_X30:30}.get(r)
SZ={'b':1,'h':2,'s':4,'d':8,'q':16,'w':4,'x':8}
def extent(a,depth=2):
    """arg -> (highest byte written, highest byte read), straight-line tracking; joins drop what was changed"""
    if (a,depth) in MEMO: return MEMO[a,depth]
    W=refit._W; f=W['by'].get(a); MEMO[a,depth]={}
    if not f: return {}
    code=bytes(W['m'].image[a-BASE:a-BASE+f.size]); st={i:(i,0) for i in range(8)}; E={}; T={}; dead=False
    def hit(arg,end,wr):
        e=E.setdefault(arg,[0,0]); k=0 if wr else 1; e[k]=max(e[k],end)
    for ins in md.disasm(code,a):
        if ins.address in T:
            s=T[ins.address]
            st=dict(s) if dead else {k:v for k,v in st.items() if s.get(k)==v}
        elif dead: st={}
        dead=False; m=ins.mnemonic; o=ins.operands
        if m in('b','cbz','cbnz','tbz','tbnz') or m.startswith('b.'):
            t=o[-1].imm if o and o[-1].type==ARM64_OP_IMM else None
            if t is not None and a<=t<a+f.size:
                if t>ins.address: T[t]={k:v for k,v in T[t].items() if st.get(k)==v} if t in T else dict(st)
            elif m=='b' and t is not None and depth:
                for i,e in extent(t,depth-1).items():
                    if i in st: hit(st[i][0],st[i][1]+e[0],1) if e[0] else 0; hit(st[i][0],st[i][1]+e[1],0) if e[1] else 0
            if m=='b': dead=True
            continue
        if m in('ret','br'): dead=True; continue
        if m in('bl','blr'):
            if m=='bl' and depth:
                for i,e in extent(o[0].imm,depth-1).items():
                    if i in st:
                        if e[0]: hit(st[i][0],st[i][1]+e[0],1)
                        if e[1]: hit(st[i][0],st[i][1]+e[1],0)
            for r in range(19): st.pop(r,None)
            continue
        mem=[q for q in o if q.type==ARM64_OP_MEM]
        if mem and m[:2] in('st','ld') and not m.startswith(('stlx','ldax','stx','ldx')):
            b=x(mem[0].mem.base); rs=[q for q in o if q.type==ARM64_OP_REG]
            if b in st and not mem[0].mem.index:
                n=4 if m in('ldrsw','ldursw','ldpsw') else {'b':1,'h':2}.get(m[-1]) if m in('strb','ldrb','sturb','ldurb','strh','ldrh','sturh','ldurh','ldrsb','ldrsh') else SZ.get(ins.reg_name(rs[0].reg)[0],4)
                post=len(o)>1 and o[-1].type==ARM64_OP_IMM
                off=0 if post else mem[0].mem.disp
                hit(st[b][0],st[b][1]+off+n*(2 if m in('stp','ldp') else 1),m[:2]=='st')
                if ins.writeback: st[b]=(st[b][0],st[b][1]+(o[-1].imm if post else mem[0].mem.disp))
            if m[:2]=='ld':
                for q in rs: st.pop(x(q.reg),None)
            continue
        if o and o[0].type==ARM64_OP_REG:
            d=x(o[0].reg); n=None
            if m=='mov' and len(o)==2 and o[1].type==ARM64_OP_REG and ins.op_str[0]=='x': n=st.get(x(o[1].reg))
            elif m in('add','sub') and len(o)==3 and o[1].type==ARM64_OP_REG and o[2].type==ARM64_OP_IMM and ins.op_str[0]=='x':
                s=st.get(x(o[1].reg)); v=o[2].imm<<(o[2].shift.value if o[2].shift.type else 0)
                n=s and (s[0],s[1]+(v if m=='add' else -v))
            if m in('cmp','cmn','tst','ccmp','fcmp'): continue
            st.pop(d,None)
            if n: st[d]=n
    MEMO[a,depth]=E; return E
SIZED={'_ZN12CInputStream4ReadEPvmi':2,'memset':2,'memcpy':2,'memmove':2,'_Z10CopyMemoryPvPKvm':2,'memcmp':2}
def addr(sym):
    W=refit._W; q=re.match(r'[Ff]n_(71\w{8})$',sym)
    if q: return int(q[1],16)
    f=W['by_name'].get(sym); return f.addr if f else None
def one(f):
    t=open(f,errors='replace').read(); out=[]
    i=t.find('\n// 0x71')
    if i<0: return out
    b=t[i:]; buf={m[1]:int(m[2],0) for m in re.finditer(r'\bu8 (loc\w*|frame)\[(0x\w+|\d+)\];',b)}
    if not buf: return out
    D=[(m[1],m[2],m[3]) for m in re.finditer(r'(\w+)\(([^;\n]*)\) (?:NOCAPTURE )?__asm__\("(\w+)"\)',t[:i])]; sym={n:s for n,_,s in D}; types={n:splitargs(p) for n,p,_ in D}
    for m in re.finditer(r'\b(\w+)\(',b):
        if m[1] not in sym: continue
        a=addr(sym[m[1]]) or (1 if sym[m[1]] in SIZED else 0)
        if not a: continue
        d=1; j=m.end()
        while d and j<len(b): d+={'(':1,')':-1}.get(b[j],0); j+=1
        A=splitargs(b[m.end():j-1]); e=None
        T=types[m[1]]; fl=[k<len(T) and re.match(r'(?:f32|f64|float|double)$',T[k]) for k in range(len(A))]
        for j,p in enumerate(A):
            k=j-sum(map(bool,fl[:j]))     # the register: floats do not count
            if k>7 or fl[j]: continue
            q=re.fullmatch(r'(?:\(\w+\*?\))*\(*(?:\(u8\*\))?(loc\w*|frame)(?: \+ (0x\w+|\d+))?\)*',p.strip())
            if not q or q[1] not in buf : continue
            if e is None: e=extent(a)
            if sym[m[1]] in SIZED:
                n=SIZED[sym[m[1]]]; z=re.fullmatch(r'(?:\(\w+\))*(0x[0-9A-Fa-f]+|\d+)u?l?l?',A[n].strip()) if n<len(A) else None
                e={k:(int(z[1],0),0)} if z else {}
            left=buf[q[1]]-int(q[2] or '0',0)
            w,r=e.get(k,(0,0))
            if w>left or r>left: out.append((f,sym[m[1]],k,q[1],hex(left),'writes %#x'%w,'reads %#x'%r,'WRITE' if w>left else 'read'))
    return sorted(set(out))
if __name__=='__main__':
    L=sys.argv[1:] or [f for f in subprocess.run(['git','ls-files','src/ctor'],capture_output=True,text=True).stdout.split() if f.endswith('.cpp') and os.path.exists(f)]
    with ProcessPoolExecutor(3,initializer=refit._init) as ex: R=[x for r in ex.map(one,L,chunksize=50) for x in r]
    print(len(L),'files',len({r[0] for r in R}),'hit; writes in',len({r[0] for r in R if r[-1]=='WRITE'}))
    for r in R: print(*r)
