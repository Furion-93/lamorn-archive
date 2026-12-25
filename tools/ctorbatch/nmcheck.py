"""nmcheck.py [--u] <addr file>: the csv name of every listed function is defined in its src/ctor object
(llvm-nm of the project LLVM). --u: the row must also still be U (before post). Last line: bad <count>."""
import os, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import plat
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
os.chdir(ROOT)
from common import load_functions, BASE
args = sys.argv[1:]
want_u = '--u' in args
args = [a for a in args if a != '--u']
nm = plat.llvm_tool('llvm-nm')
fs = {f.addr: f for f in load_functions()}
bad = 0
for a in open(args[0]).read().split():
    f = fs[int(a, 16)]
    o = os.path.join('build', 'obj', 'ctor', 'Ctor%X.cpp.o' % (f.addr - BASE))
    out = subprocess.run([nm, '--defined-only', o], capture_output=True, text=True).stdout
    if f.name not in out.split() or (want_u and f.status != 'U'):
        bad += 1; print(a, f.name, f.status)
print('bad', bad)
