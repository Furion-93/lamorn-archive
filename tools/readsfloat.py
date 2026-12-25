# Rough check whether a function reads float argument registers before writing them (straight line up to
# the first branch or call): tools/readsfloat.py 0x71...
# readsf.py ADDR...: does the function read s0..s7/d0..d7/v0..v7 before writing it (straight-line guess)?
import subprocess, sys, re
for a in sys.argv[1:]:
    out = subprocess.run(['.venv/bin/python', 'tools/disasm.py', a], capture_output=True, text=True).stdout.split('\n')[1:]
    written, read = set(), set()
    for l in out:
        m = re.match(r'\s+\w+:\s+(\w+(?:\.\w+)?)\s*(.*?)\s*(;.*)?$', l)
        if not m: continue
        op, args = m.group(1), m.group(2)
        regs = re.findall(r'\b([sdvqh])([0-7])\b', args)
        if not regs: continue
        if op.startswith(('str', 'stp', 'stur', 'fcmp', 'st1')) :
            dst, srcs = [], regs
        else:
            dst, srcs = regs[:1], regs[1:]
        for r in srcs:
            if r[1] not in written: read.add(r[1])
        for r in dst:
            written.add(r[1])
        if op in ('ret', 'b', 'bl', 'blr', 'br'): break
    print(a, 'reads v' + ','.join(sorted(read)) if read else 'reads no float args')
