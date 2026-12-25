r"""Cut the frame buffer of a draft into the objects that lie in it, only where that is proven to be safe.

    .venv\Scripts\python tools\framecut.py                     prove every cut in src/ctor again, list the ones that cannot be
    .venv\Scripts\python tools\framecut.py --since <commit>    only the cuts that this commit did not have
    .venv\Scripts\python tools\framecut.py --write <file> ...  cut these drafts at every proven place (then check.py)

A draft holds the original's stack frame in one `u8 frame[]`; the original had one object per part, and only then the
compiler addresses them from sp/x29 like it did. `locN` is the part from offset N on. A cut is proven when no use of a
part before it can reach over it: accesses by their size, callees by objspan.py. A virtual or unknown callee is allowed
only when the object behind the cut is built by a call (result in x8, constructor) after that callee ran. An address that
is stored, compared or indexed allows no cut behind it. A wrong cut is invisible to equiv.py (it stubs the callees) and
overwrites the stack in the native build.
"""
import argparse
import collections
import os
import re
import subprocess
import sys
from concurrent.futures import ProcessPoolExecutor

import build as builder
import objspan as span
import refit
from bufcheck import addr, splitargs

def callargs(t,p):
    d=1;c='';A=[];q=p
    while q<len(t):
        ch=t[q]
        if ch in '([{': d+=1
        if ch in ')]}':
            d-=1
            if d==0: break
        if ch==',' and d==1: A.append(c.strip()); c=''
        else: c+=ch
        q+=1
    if c.strip(): A.append(c.strip())
    return A,q+1
INF=span.INF
SZ={'u64':8,'u32':4,'u16':2,'u8':1,'f32':4,'f64':8,'s32':4,'s64':8,'s16':2,'s8':1,'bool':1}
ADR=r'(?:\(\w+\*?\)\s*)*\(*(?:\((?:u8\*|u64|void\*)\)\s*)*\(?(?:\(u8\*\))?frame(?: \+ (0x[0-9A-Fa-f]+|\d+))?\)*'
def size(t,H):
    t=t.strip()
    if t.endswith('*'): return 8
    if t in SZ: return SZ[t]
    m=re.fullmatch(r'Copy\d*<(\d+|0x\w+)>',t)
    if m: return int(m[1],0)
    m=re.search(r'struct %s \{([^{}()]*)\};'%re.escape(t),H)
    if not m: return None
    o=0;al=1
    for f in m[1].split(';'):
        f=re.sub(r'//.*','',f).strip()
        if not f: continue
        q=re.fullmatch(r'(\w+\*?) (\w+(?:, \w+)*)',f)
        if not q: return None
        s=size(q[1],''); 
        if not s: return None
        for _ in q[2].split(','): o=(o+s-1)//s*s+s; al=max(al,s)
    return (o+al-1)//al*al
FRESH={}; POS={}
def uses(T):
    """(offset, end offset, kind) of every use of frame; None if one is not understood"""
    i=T.find('\n// 0x71'); H,B=T[:i],T[i:]
    d=re.search(r'(?m)^( *)alignas\(\d+\) u8 frame\[(0x\w+|\d+)\];\n',B)
    if not d: return None
    B2=re.sub(r'//[^\n]*',lambda m:' '*len(m[0]),B); FRESH.clear(); POS.clear(); ln=lambda p:B2.count('\n',0,p); N={m.start() for m in re.finditer(r'\bframe\b',B2)}-{B.index('frame[',d.start())}; U=[]
    for m in re.finditer(r'At<([\w*]+(?:<\w+>)?)>\(frame, (0x[0-9A-Fa-f]+|\d+)\)',B2):
        s=size(m[1],H)
        if s is None: return None
        U.append((int(m[2],0),int(m[2],0)+s,'mem')); N.discard(m.start()+m[0].index('frame'))
    lab={m[2]:(m[4],m[3]) for m in re.finditer(r'(?m)^((?:\[\[.*?\]\] )?[\w:*]+) (\w+)\(([^\n;]*)\) (?:NOCAPTURE )?__asm__\("([^"]*)"\);',H)}
    for m in re.finditer(r'new \(\(frame \+ (0x\w+|\d+)\)\) (\w+)\(',B2):
        s=INF; o=int(m[1],0)     # built in place by the callee: what it writes through x8, not the size the draft assumes
        q=re.compile(r'(?:\(\([\w:]+ \(\*\)\([^()]*\)\)(\w+)\)|(\w+))\(').match(B2,m.end()); q=q and (q[1] or q[2])
        a=addr(lab[q][0]) if q in lab else None
        if a:
            r8=span.ext(a); e8=r8[0].get(8,0) if r8 else 0
            if 0<e8<INF: s=e8
        U.append((o,o+s if s<INF else INF,'arg')); FRESH.setdefault(o,[]).append(ln(m.start()))
        if s>=INF: POS.setdefault(o,[]).append(ln(m.start()))
        N.discard(m.start()+m[0].index('frame'))
    for m in re.finditer(r'(?:\(\(([\w:]+\*?) \(\*\)\(([^()\n]*)\)\)(\w+)\)|\b(\w+))\(',B2):
        nm=m[3] or m[4]
        if nm in('if','while','for','return','switch','At','sizeof','alignas','frame'): continue
        A,e=callargs(B2,m.end())
        if nm=='__builtin_memset' and len(A)==3 and 'frame' in A[0]:
            q=re.fullmatch(ADR,A[0]); z=re.fullmatch(r'0x[0-9A-Fa-f]+|\d+',A[2]); at=B2.index('frame',m.end())
            if q and z: U.append((int(q[1] or '0',0),int(q[1] or '0',0)+int(z[0],0),'mem')); N.discard(at)
            continue
        if not any('frame' in x for x in A): continue
        P=splitargs(m[2] if m[3] else lab[nm][1]) if (m[3] or nm in lab) else None; R=None; ok=False
        if nm in lab and P is not None and len(P)==len(A):
            a=addr(lab[nm][0]); sy=lab[nm][0]
            k={}; z=None
            if 1:
                z=re.fullmatch(r'(?:\(\w+\))*(0x[0-9A-Fa-f]+|\d+)u?l?l?',A[2].strip()) if len(A)>2 else None
                if z: k[102]=('=',int(z[1],0))
            if sy in span.CARG or not a:
                R=span.extern(sy,k) if sy in('memcpy','memmove','memset','memcmp') else None
            else: R=span.sized(a,k) or span.ext(a)
            ok=R is not None
        # is the result used?
        used=None
        rt=(m[1] if m[3] else lab[nm][0+0] and next((x[1] for x in re.finditer(r'(?m)^(?:\[\[.*?\]\] )?([\w:*]+) %s\('%re.escape(nm),H)),'')) if (m[3] or nm in lab) else ''
        if ok and R[1] is not None and not re.match(r'(?:f32|f64|float|double|void|Floats\d?f?\w*|v\d[fd])$',rt or ''):
            ls=B2.rfind('\n',0,m.start())+1; pre=B2[ls:m.start()].strip(); post=B2[e:B2.find('\n',e)].strip()
            q=re.fullmatch(r'(?:[\w*]+ )?(\w+) =(?: \(\w+\*?\))*',pre)
            if pre in('','return') and post==';': pass
            elif q and post==';' and len(re.findall(r'\b%s\b'%q[1],B2))<=1+len(re.findall(r'\breturn (?:\(\w+\))*%s;'%q[1],B2)): pass
            else: used=R[1]
        pos=m.end(); x=0
        for j,arg in enumerate(A):
            st=B2.index(arg,pos); pos=st+len(arg); fl=P is not None and j<len(P) and re.match(r'(?:f32|f64|float|double)\b(?!\*)',P[j].strip()); kx=x; x+=not fl
            q=re.fullmatch(ADR,arg)
            if not q or fl: continue
            o=int(q[1] or '0',0); end=INF; at=st+arg.index('frame')
            if ok and kx<8:
                end=R[0].get(kx,0)
                if used is not None and (kx in used[1] if used[0]=='?' else kx==used[0]): end=INF
            U.append((o,o+end if end<INF else INF,'arg')); N.discard(at)
            if end>=INF: POS.setdefault(o,[]).append(ln(m.start()))
            if j==0 and nm in lab and re.match(r'_ZN\w+?C[12]E',lab[nm][0]): FRESH.setdefault(o,[]).append(ln(m.start()))
    for p in N:     # stored, compared, indexed: the address may also be an end
        q=re.match(r'frame \+ (0x[0-9A-Fa-f]+|\d+)',B2[p:]); U.append((int(q[1],0) if q else 0,INF,'esc'))
    return U,d,i,int(d[2],0)
def f_osplit(T):
    i=T.find('\n// 0x71'); H,B=T[:i],T[i:]; L=[(m[1],int(m[1][3:],16) if m[1]!='frame' else 0) for m in re.finditer(r'(?m)^ *alignas\(\d+\) u8 (frame|loc[0-9A-F]+)\[(?:0x\w+|\d+)\];',B)]
    if not L: return []
    if len(L)==1 and L[0][0]=='frame': return split1(T,0,'')
    out=[]
    for n,b in L:
        if n=='frame': continue
        B2=re.sub(r'\bframe\b','fr@ame',B); B2=re.sub(r'\b%s\b'%n,'frame',B2)
        for g,x in split1(H+B2,b,n)[:14]: out.append((g,x.replace('fr@ame','frame')))
    return out[:60]
def split1(T,base,own):
    r=uses(T)
    if not r: return []
    U,d,i,n=r
    if not U or min(u[0] for u in U)<0: return []
    if any(u[0]>=n for u in U): return []
    H,B=T[:i],T[i:]
    fr=dict(FRESH); ps=dict(POS)
    # an object that a call builds at b after the unknown calls that got something before b: they did not reach over b
    late=lambda o,e,b:e>=INF and b in fr and o in ps and max(ps[o])<=min(fr[b])
    ok=lambda b:0<b<n and all(e<=b or o>=b or k=='arg' and late(o,e,b) for o,e,k in U) and not any(k=='esc' and o<=b for o,e,k in U)
    hard=sorted({o for o,e,k in U if k=='arg' and ok(o)}); 
    soft=sorted({b for o,e,k in U if k=='arg' and e<INF for b in((e+7)//8*8,(e+3)//4*4) if any(o2==b and k2=='mem' for o2,_,k2 in U) and ok(b) and b not in hard})
    lo=min(o for o,_,_ in U); hard=[c for c in hard if c>lo]; soft=[c for c in soft if c>lo]
    if not hard and not soft: return []
    out=[]; seen=set()
    def make(cuts,trim,rev):
        cs=sorted({lo}|{c for c in cuts if c>lo}); P=[]
        for j,c in enumerate(cs):
            hi=cs[j+1] if j+1<len(cs) else n; e=max([x for o,x,_ in U if c<=o<hi]+[c+1]); al=(c+base)&-(c+base) if c+base else 16; al=min(al,16)
            s=hi-c if not trim or e>=INF or e>hi else min(hi-c,(e-c+min(al,8)-1)//min(al,8)*min(al,8))
            while al>s: al//=2
            P.append((c,hi,s,max(al,1)))
        def name(o): 
            c=max(x for x in cs if x<=o); return 'loc%X'%(c+base),o-c
        b=B[:d.start()]+''.join('%salignas(%d) u8 loc%X[0x%X];\n'%(d[1],a,c+base,s) for c,hi,s,a in (P[::-1] if rev else P))+'\0'+B[d.end():]
        def at(m): q,o=name(int(m[2],0)); return 'At<%s>(%s, 0x%X)'%(m[1],q,o)
        def ad(m): q,o=name(int(m[1],0)); return '%s + 0x%X'%(q,o)
        h,t=b.split('\0')
        t=re.sub(r'At<([\w*]+(?:<\w+>)?)>\(frame, (0x[0-9A-Fa-f]+|\d+)\)',at,t); t=re.sub(r'\bframe \+ (0x[0-9A-Fa-f]+|\d+)',ad,t); t=re.sub(r'(?<!// )\bframe\b(?!:)',name(0)[0] if lo==0 else 'frame',t)
        r=H+h+t
        D=re.findall(r'\bu8 (loc[0-9A-F]+)\[',h+t)
        if len(D)!=len(set(D)): return
        if r not in seen: seen.add(r); out.append(('osplit',r))
    for tr in(0,1):
        for rv in(0,1):
            if hard: make(hard,tr,rv)
            if soft: make(hard+soft,tr,rv)
    if len(hard)>1:
        for c in hard[:8]: make([x for x in hard if x!=c],1,0); make([c],0,0)
        for c in hard[:8]: make([x for x in hard if x!=c],1,1)
    return out[:40]
D=re.compile(r'(?m)^( *)alignas\(\d+\) u8 (loc([0-9A-F]+)|frame)\[(0x\w+|\d+)\];\n')
def bufs(t):
    i=t.find('\n// 0x71'); return {(int(m[3],16) if m[3] else 0):int(m[4],0) for m in D.finditer(t[i:])}
def joined(T):
    i=T.find('\n// 0x71'); H,B=T[:i],T[i:]; b=bufs(T); n=max(o+s for o,s in b.items()); n=(n+15)//16*16; first=[True]
    for o in b:
        nm='loc%X'%o
        B=re.sub(r'(At<[\w*]+(?:<\w+>)?>\()%s, (0x[0-9A-Fa-f]+|\d+)\)'%nm,lambda m:'%sframe, 0x%X)'%(m[1],int(m[2],0)+o),B)
        B=re.sub(r'\b%s \+ (0x[0-9A-Fa-f]+|\d+)'%nm,lambda m:'frame + 0x%X'%(int(m[1],0)+o),B)
    def d(m):
        if first[0]: first[0]=False; return '%salignas(16) u8 frame[0x%X];\n'%(m[1],n)
        return ''
    B=D.sub(d,B)
    return None if re.search(r'\bloc[0-9A-F]+\b',B) else H+B
def j(a):
    f,base=a; T=open(f,encoding='utf-8').read(); b=bufs(T)
    if len(b)<2: return None
    o=subprocess.run(['git','show',base+':'+f],capture_output=True,text=True).stdout if base else ''; ob=set(bufs(o)) if '\n// 0x71' in o else set()
    new=[x for x in sorted(b)[1:] if x not in ob]
    if not new: return None
    J=joined(T); r=uses(J) if J else None
    if not r: return f,'not understood',new
    U=r[0]; fr=dict(FRESH); ps=dict(POS)
    late=lambda o,e,c:e>=INF and c in fr and o in ps and max(ps[o])<=min(fr[c])
    bad=[]; prev=0
    for c in sorted(b)[1:]:      # what stays before an earlier cut does not reach a later one
        q={hex(o) for o,e,k in U if o>=prev and (not(e<=c or o>=c or k=='arg' and late(o,e,c)) or k=='esc' and o<=c)}; prev=c
        if q and c in new: bad.append('%#x (use of %s)'%(c,', '.join(sorted(q))))
    return f,'unproven' if bad else 'proven',bad
def init(): sys.setrecursionlimit(8000); refit._init()
if __name__=='__main__':
    ap=argparse.ArgumentParser(description=__doc__,formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('files',nargs='*'); ap.add_argument('--since',default=''); ap.add_argument('--write',action='store_true'); a=ap.parse_args()
    if a.write:
        init()
        for f in a.files:
            T=open(f,encoding='utf-8').read(); V=f_osplit(T); print(f,'cut' if V else 'no proven place')
            if V: open(f,'w',encoding='utf-8',newline='\n').write(V[0][1])
        sys.exit()
    L=a.files or [f for f in subprocess.run(['git','ls-files','src/ctor'],capture_output=True,text=True).stdout.split() if f.endswith('.cpp') and os.path.exists(f)]
    with ProcessPoolExecutor(builder.jobs(),initializer=init) as e: R=[x for x in e.map(j,[(f,a.since) for f in L],chunksize=20) if x]
    print(len(L),'files;',', '.join('%d %s'%(v,k) for k,v in collections.Counter(x[1] for x in R).items()))
    for x in R:
        if x[1]!='proven': print(x[0],x[1],*x[2])
