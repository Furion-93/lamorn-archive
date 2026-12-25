# Entry states for fn_710033FF44 (QueryTargets33FF44): the query (Fn_710008A320) returns 0, 1 or 2 and fills
# heap blocks into the result's three small buffers (its 9th argument, on the stack); the provider
# (Fn_71002C3AA0) yields a target with an owner reference or none; the hit collector (Fn_7100096780) fills
# heap blocks into the second result. So the buffers' heap frees run.
#   tools/synthsnap.py 0x710033FF44 tools/synth/QueryTargets33FF44.py
#   tools/equiv.py fn_710033FF44 --real --max-insns 60000
import random
import struct

BASE = 0x7700000000
QUERY, PROVIDE, COLLECT = 0x710008A320, 0x71002C3AA0, 0x7100096780
HEAPS = (0x38, 0x960, 0xBC8)  # mHeap of the three buffers
STATES = []
rnd = random.Random(8)
for case in range(32):
    self_, a1, ctx, objref = BASE, BASE + 0x1000000, BASE + 0x2000000, BASE + 0x3000000
    target, owner = BASE + 0x4000000, BASE + 0x5000000
    chunks = [(objref, struct.pack('<Q', BASE + 0x6000000 if case % 8 else 0)),
              (self_ + 0x18, struct.pack('<Q', 0 if case % 4 == 0 else BASE + 0x7000000)),
              (ctx + 0xF30, struct.pack('<Q', BASE + 0x8000000 if rnd.random() < 0.8 else 0)),
              (owner + 8, struct.pack('<i', rnd.choice([1, 5])))]
    calls = {'ret': [(QUERY, 0, 0, rnd.choice([0, 1, 1, 2])), (QUERY, 1, 0, rnd.choice([0, 1, 2]))], 'stack': []}
    calls['stack'].append((QUERY, 0, 100, 0, 4, rnd.randrange(4)))
    for n in range(2):
        for off in HEAPS:
            if rnd.random() < 0.5:
                calls['stack'].append((QUERY, n, 100, off, 8, BASE + 0x10000000 + n * 0x100000 + off * 0x10))
    if rnd.random() < 0.8:
        calls['stack'] += [(PROVIDE, 0, 0, 0, 8, target), (PROVIDE, 0, 0, 8, 8, owner)]
    for n in range(4):
        for off in HEAPS:
            if rnd.random() < 0.3:
                calls['stack'].append((COLLECT, n, 2, off, 8, BASE + 0x20000000 + n * 0x100000 + off * 0x10))
    regs = {0: self_, 1: a1, 2: ctx, 3: objref, 4: BASE + 0x9000000, 5: BASE + 0xA000000, 6: BASE + 0xB000000,
            7: BASE + 0xC000000}
    calls['args'] = [(0, 8, BASE + 0xD000000)]
    STATES.append((regs, chunks, calls))
