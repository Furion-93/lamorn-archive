import sys, re
import os; sys.path.insert(0,'tools')
from common import BASE
for a in open(sys.argv[1]).read().split():
    src=open('src/ctor/Ctor%X.cpp'%(int(a,16)-BASE),encoding='utf-8').read()
    st=False
    for m in re.finditer(r'^[^\n]*\(([^()]*)\)\s*__asm__', src, re.M):
        ps=[p.strip() for p in m.group(1).split(',') if p.strip()]
        ints=[p for p in ps if not p.startswith(('f32','f64'))]
        if len(ints)>8: st=True
    if re.search(r'\ba8\b', src): st=True
    if st: print(a)
