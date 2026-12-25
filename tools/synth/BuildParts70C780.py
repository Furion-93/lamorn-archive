# Entry states for BuildParts70C780 (0x710070C780, the parts tree of a ribbon mesh, called by
# RibbonMesh70BB50): the vertex array (x0: count, capacity, 12-byte positions) and the quad array (x1: 16-byte
# index quads) of a ribbon-like strip, the output (x2: an array and the bounds) and the parts array (x3)
# start empty; the array growth, the triangle sort and the tree helpers run natively, new[] gives fixed
# blocks and Free reaches a stub heap.
#   tools/synthsnap.py 0x710070C780 tools/synth/BuildParts70C780.py
#   tools/equiv.py 0x710070C780 --real --no-step-in --native 0x710058583C,0x710070D3FC,0x710070D360,0x710070CF80,0x710070D4D4,0x71004E9A98 --max-insns 400000 --max-calls 5000
import random
import struct

A = 0x7700000000
NEWA = 0x71000227C0
HEAPS, FREE = 0x710182C348, 0x71001AE04C
STATES = []
for case in range(24):
    rnd = random.Random(245 + case)
    verts, quads, out, parts, vd, qd, blocks, alloc = (A, A + 0x100000, A + 0x200000, A + 0x300000, A + 0x400000,
                                                       A + 0x500000, A + 0x1000000, A + 0x3000000)
    seg = rnd.randrange(1, 12)
    nv = 2 * (seg + 1)
    vs = []
    for i in range(seg + 1):
        x, z = i * rnd.uniform(0.5, 2.0), rnd.uniform(-1, 1)
        y = rnd.uniform(-0.5, 0.5)
        vs += [(x, y, z - 0.5), (x, y, z + 0.5)]
    qs = [(2 * i, 2 * i + 1, 2 * i + 3, 2 * i + 2) for i in range(seg)]
    if case % 4 == 3:
        rnd.shuffle(qs)
    chunks = [(verts, struct.pack('<iiQ', nv, nv, vd)), (vd, b''.join(struct.pack('<3f', *v) for v in vs)),
              (quads, struct.pack('<iiQ', len(qs), len(qs), qd)), (qd, b''.join(struct.pack('<4I', *q) for q in qs)),
              (out, bytes(0x30)), (parts, bytes(0x10)),
              (HEAPS, struct.pack('<QQQ', A, 0, alloc)), (alloc + 0x800, struct.pack('<Q', alloc + 0x900)),
              (alloc + 0x900, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, FREE))]
    ret = []
    for i in range(40):
        b = blocks + i * 0x100000
        ret.append((NEWA, i, 0, b))
        chunks.append((b, bytes(0x800)))
        chunks.append((alloc + 8 * ((b - A) >> 20), struct.pack('<Q', alloc + 0x800)))
    STATES.append(({0: verts, 1: quads, 2: out, 3: parts}, chunks, {'ret': ret}))
