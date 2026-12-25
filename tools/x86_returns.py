#!/usr/bin/env python3
"""Writes config/x86_returns_arg.txt: the functions of the original that call something and still have
their first argument in x0 at every return (they save and restore it).

port/tools/x86_ir.py lets a `void` function return what x0 holds at its end, which it takes to be the
last call's result. For these functions it is the first argument instead, and callers use it
(`SetHandle(a, b)` followed by a load through x0). Entries that are not void in src/ have no effect.

    x86_returns.py [--check]        --check only compares with the file

Dataflow over the original code: which callee-saved registers and stack slots hold the first argument.
Functions with tail calls, indirect jumps or code the analysis cannot follow are left out.
"""
import argparse
import os
import re
import sys
from concurrent.futures import ProcessPoolExecutor

from capstone import CS_ARCH_ARM64, CS_MODE_ARM, Cs

from common import BASE, ROOT, load_functions, open_orig

OUT = os.path.join(ROOT, 'config', 'x86_returns_arg.txt')
CS=set(f'x{i}' for i in range(19,30))
def norm(r): return 'x'+r[1:] if r[0]=='w' and r[1:].isdigit() else r
MEM=re.compile(r'\[(\w+)(?:, #(-?0x[0-9a-f]+|-?\d+))?\](!)?(?:, #(-?0x[0-9a-f]+|-?\d+))?$')
def scan(img,a,size,md):
    ins={i.address:i for i in md.disasm(img[a-BASE:a-BASE+size],a)}
    if not any(i.mnemonic in('bl','blr') for i in ins.values()): return False
    # state: (frozenset of locations holding arg0, sp offset, x29 offset or None); slots keyed by entry-sp offset
    st={a:(frozenset(['x0']),0,None)}; work=[a]; rets=0; bad=False
    while work:
        pc=work.pop(); i=ins.get(pc)
        if i is None: return False
        L,sp,fp=st[pc]; L=set(L); m=i.mnemonic; ops=i.op_str; succ=[pc+4]
        def base(r): return sp if r=='sp' else fp if r=='x29' else None
        if m=='ret':
            if 'x0' not in L: return False
            rets+=1; succ=[]
        elif m in('bl','blr'): L={l for l in L if not isinstance(l,str) or l in CS}
        elif m=='br': return False
        elif m=='b' or m.startswith('b.') or m in('cbz','cbnz','tbz','tbnz'):
            t=int(ops.split('#')[-1],16); inside=a<=t<a+size
            if not inside: return False
            succ=[t] if m=='b' else [t,pc+4]
        elif m in('brk','udf'): succ=[]
        else:
            mm=MEM.search(ops); regs=[norm(x.strip()) for x in (ops[:mm.start()] if mm else ops).split(',') if x.strip()]
            if mm:
                b=base(mm.group(1)); off=int(mm.group(2) or '0',0); wb=mm.group(3); post=mm.group(4)
                sz=8 if regs and regs[0][0]=='x' else 16 if regs and regs[0][0]=='q' else 8
                rs=regs[:2] if m in('stp','ldp') else regs[:1]
                if m.startswith('st') and 'x' not in m[2:]:
                    if b is not None:
                        for k,r in enumerate(rs):
                            o=b+off+k*sz; wide=m in('str','stur','stp') and ops[0]=='x'
                            for q in range(o-7,o+sz): L.discard(q)
                            if wide and r in L: L.add(o)
                elif m.startswith('ld'):
                    new=[]
                    for k,r in enumerate(rs):
                        new.append((r, b is not None and m in('ldr','ldur','ldp') and ops[0]=='x' and (b+off+k*sz) in L))
                    for r,ok in new:
                        L.discard(r); 
                        if ok: L.add(r)
                        if r=='x29': fp=None
                elif m.startswith('st'): L.discard(regs[0])
                if wb or post:
                    d=off if wb else int(post,0); r=mm.group(1)
                    if r=='sp': sp+=d
                    elif r=='x29': fp=None if fp is None else fp+d
                    if r in L: L.discard(r)
            elif m in('add','sub') and regs[0] in('sp','x29') and regs[1] in('sp','x29') and regs[2][0]=='#':
                d=int(regs[2][1:],0)*(1 if m=='add' else -1); d=d<<12 if len(regs)>3 and 'lsl #12' in ops else d
                v=base(regs[1]); v=None if v is None else v+d
                if regs[0]=='sp':
                    if v is None: return False
                    sp=v
                else: fp=v
            elif m=='mov' and regs[0]=='x29' and regs[1]=='sp': fp=sp
            elif m=='mov' and regs[0]=='sp':
                if base(regs[1]) is None: return False
                sp=base(regs[1])
            elif m=='mov' and ops[0]=='x':
                if regs[1] in L: L.add(regs[0])
                else: L.discard(regs[0])
                if regs[0]=='x29': fp=None
            elif m in('cmp','cmn','tst','ccmp','fcmp','nop','dmb','prfm','clrex','fcmpe','ccmn'): pass
            elif regs:
                if regs[0]=='sp': return False
                L.discard(regs[0])
                if regs[0]=='x29': fp=None
        for t in succ:
            n=(frozenset(L),sp,fp)
            if t in st:
                o=st[t]
                if o[1]!=sp: return False
                n=(o[0]&n[0],sp,fp if o[2]==fp else None)
                if n==o: continue
            st[t]=n; work.append(t)
    return rets>0
def part(p):
    md=Cs(CS_ARCH_ARM64,CS_MODE_ARM); img = bytes(open_orig().image); r=[]
    for a,s in p:
        try:
            if scan(img, a, s, md): r.append(a)
        except Exception as e: print(hex(a),repr(e)[:80],file=sys.stderr)
    return r


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--check', action='store_true', help='only compare with the file')
    ap.add_argument('-j', type=int, default=6)
    a = ap.parse_args()
    functions = load_functions()
    todo = [(f.addr, f.size) for f in functions]
    with ProcessPoolExecutor(a.j) as ex:
        found = set(sum(ex.map(part, [todo[k::a.j] for k in range(a.j)]), []))
    names = sorted({f.name for f in functions if f.addr in found and f.name})
    text = ('# Generated by tools/x86_returns.py: functions that return their first argument although they call others\n'
            + ''.join(n + '\n' for n in names))
    print(f'{len(todo)} functions, {len(found)} return their first argument after a call, {len(names)} with a name')
    same = os.path.exists(OUT) and open(OUT, encoding='utf-8').read() == text
    if a.check:
        print('up to date' if same else 'config/x86_returns_arg.txt differs')
        return 0 if same else 1
    if not same:    # every x86 object depends on the file's time
        with open(OUT, 'w', encoding='utf-8', newline='\n') as f:
            f.write(text)
    return 0


if __name__ == '__main__':
    sys.exit(main())
