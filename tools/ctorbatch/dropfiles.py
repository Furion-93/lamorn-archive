import sys,os; sys.path.insert(0,'tools')
from common import BASE
n=0
for a in open(sys.argv[1]).read().split():
    off=int(a,16)-BASE
    for p in ['src/ctor/Ctor%X.cpp'%off,'build/obj/ctor/Ctor%X.cpp.o'%off]:
        if os.path.exists(p): os.remove(p); n+=1
print('removed',n)
