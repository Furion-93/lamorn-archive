# Entry states for Fn_71002683C8 (src/ctor/Ctor2683C8.cpp): generated memory for the world and the
# arguments, a source given or not (x5), the flag in w7; the stubbed descriptor init (fn_710038A00C) writes
# the fields the function copies out of its result (x0, a frame buffer); operator new / AllocGameMemory
# return fresh blocks. Every stubbed callee that gets a frame address is described (size 0).
#   tools/synthsnap.py 0x71002683C8 tools/synth/Ctor2683C8.py
#   tools/equiv.py Fn_71002683C8 --real --no-step-in
import random
import struct

BASE = 0x7700000000
DESC, NEW, ALLOC = 0x710038A00C, 0x710001B840, 0x71000FB750
CALLEES = (NEW, ALLOC, 0x71001451E4, 0x7100199FB0, 0x71002111F8, 0x7100211D40, 0x710023128C, DESC,
           0x7100414208, 0x710138EDB0, 0x710138EDC0)

STATES = []
rnd = random.Random(15)
for case in range(40):
    src = BASE + 0x5000000
    chunks = [(src, struct.pack('<QQ', 0 if case % 6 == 5 else BASE + 0x6000000, rnd.getrandbits(64)))]
    ident = rnd.getrandbits(32)
    reg = BASE + 0xA000000
    chunks.append((BASE + 0x6F0260, struct.pack('<Q', reg)))
    where = rnd.randrange(4)  # the list that holds the item, 3: none
    for k, off in enumerate((0x30, 0x568, 0xAA0)):
        end = reg + 0x100000 * (k + 1)
        nodes = [end + 0x1000 * (j + 1) for j in range(rnd.randrange(0, 3))]
        hit = rnd.randrange(len(nodes) + 1) if where == k else -1
        if where == k and hit == len(nodes):
            nodes.append(end + 0x8000)
        chunks.append((reg + off, struct.pack('<QQ', nodes[0] if nodes else end, end)))
        for j, nd in enumerate(nodes):
            item = nd + 0x100
            nxt = nodes[j + 1] if j + 1 < len(nodes) else end
            chunks += [(nd + 8, struct.pack('<QQQ', nxt, item, BASE + 0xB000000)),
                       (item + 0xC, struct.pack('<I', ident if j == hit else ident ^ 0x55))]
    calls = {'ret': [(NEW, i, 0, BASE + 0x8000000 + i * 0x10000) for i in range(6)] +
             [(ALLOC, i, 0, BASE + 0x9000000 + i * 0x10000) for i in range(4)], 'stack': []}
    for off, size in ((0x18, 4), (0x3C, 1), (0x40, 1), (0x48, 8), (0x50, 1), (0x58, 8)):
        v = rnd.randrange(2) if size == 1 else (rnd.getrandbits(32) if size == 4 else BASE + 0xC000000 + off * 0x1000)
        calls['stack'].append((DESC, 0, 0, off, size, v))
    # the descriptor's reference (+0x08) and the objects behind its two pointers: vtables of bare returns
    vt = BASE + 0xE000000
    chunks.append((vt, struct.pack('<8Q', *([0x710006D674] * 8))))
    calls['stack'].append((DESC, 0, 0, 0x8, 8, BASE + 0xE100000))
    for obj in (BASE + 0xE100000, BASE + 0xC000000 + 0x48 * 0x1000, BASE + 0xC000000 + 0x58 * 0x1000):
        chunks.append((obj, struct.pack('<Qi', vt, rnd.choice([1, 3]))))
    # the two element vectors the descriptor init fills (x7: 0x30-byte elements, reference at +0x20; x6:
    # 0x40-byte elements, reference at +0x38); their data on the heap or in place
    for reg_, stride, refoff, base in ((7, 0x30, 0x20, BASE + 0xF000000), (6, 0x40, 0x38, BASE + 0xF100000)):
        k = rnd.randrange(0, 3)
        calls['stack'] += [(DESC, 0, reg_, 0x10, 4, k), (DESC, 0, reg_, 0x18, 8, base if k or rnd.random() < 0.5 else 0)]
        for j in range(k):
            ref = base + 0x8000 + j * 0x100
            chunks += [(base + j * stride + refoff, struct.pack('<Q', ref)), (ref, struct.pack('<Qi', vt, rnd.choice([1, 2])))]
    for i in range(4):  # the reserve (Fn_71001451E4) gives the local vector room
        calls['stack'] += [(0x71001451E4, i, 0, 0x14, 4, 0 if case % 3 == 2 else 4), (0x71001451E4, i, 0, 0x18, 8, BASE + 0xD000000 + i * 0x1000)]
    for callee in CALLEES:
        for i in range(10):
            for reg in range(9):
                calls['stack'].append((callee, i, reg, 0, 0, 0))
            calls['stack'].append((callee, i, 100, 0, 0, 0))
    regs = {0: BASE, 1: ident, 2: BASE + 0x1000000, 3: BASE + 0x2000000, 4: BASE + 0x3000000,
            5: src, 6: BASE + 0x4000000, 7: rnd.randrange(2)}
    STATES.append((regs, chunks, calls))
