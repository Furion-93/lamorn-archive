# Entry states for fn_71003A79BC (ReadBundle3A79BC): a stream in native order or not, in memory or not; the
# stubbed readers fill the parts the function destroys afterwards (references with owners, the second and
# first objects, the source's arrays and buffer, elements with items, items) or leave them empty; an old
# bundle at +0x138 or none; operator new returns a fresh block. Every stubbed callee that gets a frame
# address is described (size 0), so a difference after such a call stays strong.
#   tools/synthsnap.py 0x71003A79BC tools/synth/ReadBundle3A79BC.py
#   tools/equiv.py fn_71003A79BC --real --no-step-in
import random
import struct

BASE = 0x7700000000
EXTRAS, OBJECT, SOURCE, ELEMS, ITEMS, NEW = (0x71003A819C, 0x71003AAAD0, 0x71003AA2F0, 0x71003A91D0,
                                              0x71003A866C, 0x710001B840)
CALLEES = (0x710001A5B0, NEW, 0x71000D4AC0, 0x71000FE854, 0x710036D114, 0x71003A7F88, EXTRAS, ITEMS,
           0x71003A8BDC, ELEMS, SOURCE, OBJECT, 0x71003B90C4, 0x7100AEDB68, 0x710006D674)
VFN = 0x710006D674  # a bare `ret` for every virtual slot


def vtable(addr):
    return [(addr, struct.pack('<QQQQ', VFN, VFN, VFN, VFN))]


STATES = []
rnd = random.Random(4)
for case in range(40):
    self_, stream, vt = BASE, BASE + 0x1000000, BASE + 0x2000000
    chunks = vtable(vt)
    chunks += [(stream + 0x29, bytes([rnd.randrange(2)])), (stream + 0x38, struct.pack('<I', rnd.randrange(2))),
               (self_ + 0x138, struct.pack('<Q', 0 if rnd.random() < 0.4 else BASE + 0x3000000))]
    calls = {'ret': [(NEW, 0, 0, BASE + 0x4000000)], 'stack': []}
    full = rnd.random() < 0.7
    # the references (+0x20 of the extras) and the second object (+0x30)
    if full:
        n = rnd.randrange(1, 3)
        calls['stack'] += [(EXTRAS, 0, 0, 0x20, 4, n), (EXTRAS, 0, 0, 0x28, 8, BASE + 0x5000000)]
        for k in range(n):
            owner = BASE + 0x5100000 + k * 0x100
            chunks += [(BASE + 0x5000000 + k * 0x10, struct.pack('<QQ', 0, owner)),
                       (owner, struct.pack('<Qi', vt, rnd.choice([1, 3])))]
        calls['stack'].append((EXTRAS, 0, 0, 0x30, 8, BASE + 0x5200000 if rnd.random() < 0.6 else 0))
        chunks.append((BASE + 0x5200000, struct.pack('<Q', vt)))
        calls['stack'].append((OBJECT, 0, 8, 0, 8, BASE + 0x5300000 if rnd.random() < 0.6 else 0))
        chunks.append((BASE + 0x5300000, struct.pack('<Q', vt)))
        for off in (0x08, 0x18, 0x28, 0x38, 0x48, 0x50):  # the source's array data and buffer
            if rnd.random() < 0.5:
                calls['stack'].append((SOURCE, 0, 0, off, 8, BASE + 0x6000000 + off * 0x100))
        n = rnd.randrange(0, 3)
        calls['stack'] += [(ELEMS, 0, 2, 0, 4, n), (ELEMS, 0, 2, 8, 8, BASE + 0x7000000 if n else 0)]
        for k in range(n):
            m = rnd.randrange(0, 3)
            e = BASE + 0x7000000 + k * 0x60
            chunks.append((e, struct.pack('<i', m)))
            for j in range(m):
                chunks.append((e + 8 + j * 0x28, struct.pack('<Q', vt)))
        n = rnd.randrange(0, 3)
        calls['stack'] += [(ITEMS, 0, 2, 0, 4, n), (ITEMS, 0, 2, 8, 8, BASE + 0x8000000 if n else 0)]
        for k in range(n):
            chunks.append((BASE + 0x8000000 + k * 0x28, struct.pack('<Q', vt)))
    for callee in CALLEES:
        for i in range(8):
            for reg in range(9):
                calls['stack'].append((callee, i, reg, 0, 0, 0))
    regs = {0: self_, 1: stream}
    STATES.append((regs, chunks, calls))
