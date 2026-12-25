# Entry states for CCharacterVariantComponent::LoadModels (0x710021829C): FindModels succeeds and fills
# the part list (x2: count, data); the link iterator (Fn_7100085A70) stops at an alive entity or at the end;
# the component's resource source (vtable +0x118 -> 0x710006D674, stubbed with the resource as result) gives a
# record table whose records have asset references or none (the factory's new block gets a reference to an
# asset of self's list); self's list holds references locked or not, with payloads loaded or not.
#   tools/synthsnap.py 0x710021829C tools/synth/LockAssets21829C.py
#   tools/equiv.py 0x710021829C --real --max-insns 60000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402

BASE = 0x7700000000
COLLECT, ADVANCE, NEW, GETRES = 0x7100218770, 0x7100085A70, 0x710001B840, 0x710006D674
STATES = []
rnd = random.Random(17)

for case in range(48):
    self_, world = BASE, BASE + 0x1000000
    b = Builder(BASE + 0x10000000, world)
    # assets: lock count, payload (loaded or not), pool slot
    assets = []
    for k in range(4):
        a = b.alloc()
        pl = b.alloc()
        b.put(pl, struct.pack('<Q', b.alloc() if rnd.random() < 0.85 else 0))
        b.put(a, struct.pack('<ii', 1, rnd.choice([1, 1, 3])))
        b.put(a + 0x38, struct.pack('<Qi', pl if rnd.random() < 0.85 else 0, rnd.choice([0, 1])))
        assets.append(a)
    refs = b.alloc()
    nrefs = rnd.randrange(1, 5)
    b.put(refs, b''.join(struct.pack('<QB7x', assets[k], rnd.randrange(2)) for k in range(nrefs)))
    b.put(self_ + 0x88, struct.pack('<iIQ', nrefs, 0, refs))
    # the record table
    nrec = rnd.randrange(1, 6)
    recs = b.alloc()
    rb = bytearray(0x70 * nrec)
    for r in range(nrec):
        struct.pack_into('<H', rb, r * 0x70 + 0x1E, rnd.choice([0, 1, 2]))
        if rnd.random() < 0.6:
            ref = b.alloc()
            b.put(ref, struct.pack('<QB7x', rnd.choice(assets), rnd.randrange(2)))
            struct.pack_into('<Q', rb, r * 0x70 + 0x68, ref)
    b.put(recs, bytes(rb))
    table = b.alloc()
    b.put(table + 0x38, bytes([nrec]))
    b.put(table + 0x58, struct.pack('<Q', recs))
    rdata = b.alloc()
    b.put(rdata + 8, struct.pack('<Q', table))
    res = b.alloc()
    b.put(res + 0xF8, struct.pack('<Q', rdata if rnd.random() < 0.9 else 0))
    # components with a resource source
    def comp(has):
        c = b.alloc()
        srcs, src, vt = b.alloc(), b.alloc(), b.alloc()
        b.put(c + 0xF8, struct.pack('<i', 1 if has else 0))
        b.put(c + 0x120, struct.pack('<Q', srcs))
        b.put(srcs, struct.pack('<Q', src))
        b.put(src, struct.pack('<Q', vt))
        b.put(vt + 0x118, struct.pack('<Q', GETRES))
        return c
    b.put(self_ + 0x20, struct.pack('<Q', comp(rnd.random() < 0.8)))
    h = 0x10200 + case
    e = b.entity(h, {}, params=comp(rnd.random() < 0.7))
    owner, links = b.alloc(), b.alloc()
    nl = rnd.randrange(3)
    b.put(owner + 0x50, struct.pack('<iIQ', nl, 0, links))
    b.put(self_ + 0x10, struct.pack('<Q', owner))
    # the parts
    parts = b.alloc()
    np_ = rnd.randrange(0, 4)
    b.put(parts, b''.join(b'\0' * 0x30 + struct.pack('<II', rnd.randrange(nrec), 0) for _ in range(np_)) or b'\0' * 8)
    made = b.alloc()
    b.put(made, struct.pack('<QB7x', rnd.choice(assets) if rnd.random() < 0.8 else b.alloc(), 0))
    calls = {'ret': [(COLLECT, 0, 0, 1 if case % 8 else 0), (GETRES, 0, 0, res), (GETRES, 1, 0, res)]
             + [(NEW, k, 0, made) for k in range(4)],
             'stack': [(COLLECT, 0, 2, 0, 4, np_), (COLLECT, 0, 2, 8, 8, parts),
                       (ADVANCE, 0, 3, 0x48, 4, h if rnd.random() < 0.8 else 0xFFFFFFFF)]}
    if rnd.random() < 0.3:
        calls['stack'].append((ADVANCE, 0, 1, 0, 8, links + 0x30 * nl))
    STATES.append(({0: self_, 1: world}, b.chunks, calls))
