# Entry states for RefreshLinked1B40D0 (fn_71001B40D0), hand-made: x0 the object (descriptor +0x30: name +0x38 of
# length +0x48 = 0-5, hash kind +0x50 = 0 / 1 / 2, hash +0x20 (sometimes the 'none' value 0x1344B4AA), filter flag
# +0x88; an old cache +0x70, with or without a heap buffer +0x60), x1 the world. The query (Fn_71001CCA10, stubbed) leaves 0-4
# handles in its result (x3: count +0, handles +8): unset, dead, without parameters, or live with 0-2 children. The
# filter's visit (vtable 0x71017CE750 slot 0x10 = 0x7100AEB6D0, stubbed) leaves 0-2 results (0 or not) and a byte.
#   tools/synthsnap.py 0x71001B40D0 tools/synth/RefreshLinked1B40D0.py
#   tools/equiv.py 0x71001B40D0 --real --no-step-in --no-build
import random
import struct

QUERY, VISIT, HASH = 0x71001CCA10, 0x7100AEB6D0, 0x71001B4870
STATES = []
rnd = random.Random(0x1B40D0)
for k in range(96):
    base = 0x7700000000 + k * 0x1000000
    obj, desc, name, world, hs, ents = (base + j * 0x100000 for j in range(6))
    chunks = []
    o = bytearray(0x78)
    struct.pack_into('<Q', o, 0x30, desc)
    o[0x70] = rnd.choice((0, 1))
    struct.pack_into('<Q', o, 0x60, 0 if k % 3 else base + 0x800000)
    chunks.append((obj, bytes(o)))
    d = bytearray(0x90)
    struct.pack_into('<I', d, 0x20, rnd.choice((0x1344B4AA, 0x12345678, 0x9ABCDEF0)))
    struct.pack_into('<Q', d, 0x38, name)
    struct.pack_into('<Q', d, 0x48, rnd.choice((0, 1, 2, 3, 4, 4, 4, 5)))
    struct.pack_into('<I', d, 0x50, rnd.choice((0, 1, 1, 2)))
    d[0x88] = rnd.choice((0, 1))
    chunks.append((desc, bytes(d)))
    chunks.append((name, bytes(rnd.randrange(0x41, 0x5B) for _ in range(8))))
    n = rnd.choice((0, 1, 1, 2, 3, 4))
    handles = []
    stack, ret = [], [(HASH, 0, 0, rnd.getrandbits(32))]
    visits = 0
    for j in range(n):
        kind = rnd.choice(('unset', 'dead', 'noparams', 'live', 'live', 'live'))
        if kind == 'unset':
            handles.append(0xFFFFFFFF)
            continue
        h = (0x20000 * (j + 1) + 0x100 + k) & 0xFFFFFFFF
        handles.append(h)
        e = ents + j * 0x10000
        p = e + 0x8000
        b = bytearray(0x28)
        struct.pack_into('<IB', b, 0x18, h, 6 if kind == 'dead' else 2)
        struct.pack_into('<Q', b, 0x20, 0 if kind == 'noparams' else p)
        chunks.append((e, bytes(b)))
        chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<QQ', e, 0)))
        nc = rnd.choice((0, 1, 2))
        pb = bytearray(0x128)
        struct.pack_into('<i', pb, 0xF8, nc)
        struct.pack_into('<Q', pb, 0x120, p + 0x200)
        chunks.append((p, bytes(pb)))
        chunks.append((p + 0x200, b''.join(struct.pack('<Q', e + 0x4000 + c * 0x100) for c in range(max(nc, 1)))))
        if kind == 'live':
            for c in range(nc):
                nr = rnd.choice((0, 1, 2))
                stack.append((VISIT, visits, 0, 0x18, 4, nr))
                stack.append((VISIT, visits, 0, 0x10, 1, rnd.randrange(256)))
                if rnd.random() < 0.3:   # a result buffer on the heap, freed afterwards
                    stack.append((VISIT, visits, 0, 0x70, 8, base + 0x900000 + visits * 0x100))
                for r in range(nr):
                    stack.append((VISIT, visits, 0, 0x24 + 4 * r, 4, rnd.choice((0, 0, 7))))
                visits += 1
    chunks.append((hs, b''.join(struct.pack('<I', h) for h in handles) or b'\0'))
    stack += [(QUERY, 0, 3, 0, 4, n), (QUERY, 0, 3, 8, 8, hs if n else 0)]
    STATES.append(({0: obj, 1: world}, chunks, {'stack': stack, 'ret': ret}))
