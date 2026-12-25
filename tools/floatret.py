r"""Find decompiled M/m functions whose original returns a float but whose definition in src/ returns an integer or void.

    .venv\Scripts\python tools\floatret.py

Compiled code has no dead stores: an s0 / d0 / v0 write that no path reads before the `ret` is the result. Such a
function compiles to almost nothing when it is declared u64 or void (Fn_71005C635C: 196 -> 4 bytes), and equiv.py
judges the return value from the decompiled callers only. Found with the hybrid build (35 functions, 2026-12-19).
Definitions that return their own vector struct are listed as well (the type name does not tell).
"""
import sys,re,glob,collections; sys.path.insert(0, 'tools')
import capstone,common,voidret
from common import BASE
m=common.open_orig(); funcs=common.load_functions(); md=capstone.Cs(capstone.CS_ARCH_ARM64,capstone.CS_MODE_ARM); md.detail=True
st={f.addr:f for f in funcs}
ty={}
bl=re.compile(r'^// 0x(71[0-9A-Fa-f]{8})\b[^\n]*\n(.*?)(?=^// 0x71[0-9A-Fa-f]{8}\b|\Z)',re.M|re.S)
first=re.compile(r'^(?!//|\s|[})])(?:\[\[[^\]]*\]\]\s*)*(?:static\s+|inline\s+)*(\w[\w:<>*& ]*?[\s*&]+)[\w:~]+\([^;{]*\)[^;{]*\{',re.M)
for p in glob.glob('src/**/*.cpp',recursive=True):
    s=open(p,encoding='utf-8',errors='replace').read()
    for b in bl.finditer(s):
        d=first.search(b[2])
        if d: ty.setdefault(int(b[1],16),[]).append((d[1].strip(),p))
S={'v0','q0','d0','s0','h0','b0'}; voidret.X0.clear(); voidret.X0.update(S)
fl=re.compile(r'f32|f64|float|double|F[234]\b|Floats|Vec|Point|v4f|Quat|Color|Pair|Rect|Size')
for a,L in sorted(ty.items()):
    f=st.get(a)
    if not f or f.status not in 'Mm' or all(fl.search(t) for t,_ in L): continue
    hit=[]
    for i in md.disasm(bytes(m.image[f.addr-BASE:f.addr-BASE+f.size]),f.addr):
        if i.mnemonic in('bl','blr','ret','b','br') or i.mnemonic.startswith(('st','b.','cb','tb')): continue
        if not voidret.regs(i)[1]&S: continue
        rd,rt,ps=voidret.x0_fate(md,m,f,i.address+4)
        if rt and not rd and not ps: hit.append('%X %s %s'%(i.address&0xffffffff,i.mnemonic,i.op_str))
    if hit: print('0x%X %d %s %s'%(a,f.size,f.name,f.status),L,len(hit),hit[-1])
