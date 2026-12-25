# Entry states for the destructor draft of 0x71006D0900 (src/ctor/Ctor6D0900.cpp): x0 one object of 0x4040 bytes with job
# queues (0x100 bytes each from +0xC0: an owner +0x48, free blocks +0xA8, a count +0xC0), lists, arrays and shared pointers.
# Every state leaves a random part of the members empty. The callees that empty a queue or a list take one entry per call.
#   tools/synthsnap.py 0x71006D0900 tools/synth/Ctor6D0900.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x8=2:0,0x30=2:0 MP4_EQUIV_ARITY=0x7100019F00=1:0 \
#     tools/equiv.py 0x71006D0900 --real --no-step-in --max-insns 30000 --max-calls 600
import random
import struct

A = 0x7700000000
SIZE = 0x4100
# a queue's base: (the callee that pops an entry, or None where that is inlined or the queue is cleared in one call;
#                  the callee that unlinks a free block)
QUEUES = {0x19C0: (0x710069E200, 0x71006D2B04), 0x18C0: (0x71002E3D3C, 0x7100B4FA78), 0x17C0: (0x71002E3D3C, 0x7100B4FA78),
          0x16C0: (0x71001BF9B0, 0x71006D2B60), 0x15C0: (0x71002E49F4, 0x7100B4FBB8), 0x14C0: (0x71002E49F4, 0x7100B4FBB8),
          0x13C0: (None, 0x7100985394), 0x12C0: (0x71000C35FC, 0x7100B4FCF8), 0x11C0: (None, 0x7100985394),
          0x10C0: (0x71000C35FC, 0x7100B4FCF8), 0xCC0: (None, 0x7100985394), 0xBC0: (None, 0x7100985394),
          0xAC0: (None, 0x7100985394), 0x9C0: (None, 0x7100985394), 0x8C0: (0x7100042F44, 0x71006D2BBC)}
CLEARED = [0xFC0, 0xEC0, 0xDC0, 0x7C0, 0x6C0, 0x5C0, 0x4C0, 0x3C0, 0x2C0, 0x1C0, 0xC0]
POPJOB, NEXTNODE, FREENODE, FREENODE2 = 0x71006D2C18, 0x7100E87C7C, 0x7100E87C1C, 0x71006247A4
OTHERS = [0x71006D255C, 0x7100376014, 0x71006D28C4, 0x71006D2090, 0x71006D22E0, 0x71002C7DB8, 0x71002F5C94, 0x71006D23FC,
          0x71006D26C4, 0x710008EC10, 0x71002B225C, 0x7100002A38, 0x71006D2C64, 0x7100019F00]
STATES = []
rng = random.Random(0x6D0900)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)

for case in range(160):
    base = A + case * 0x2000000
    chunks, ret, stack, mem, virt = [], [], [], [], []
    top, fns = [base + 0x10000], [base + 0x1000000]
    full = rng.choice([0.3, 0.6, 0.9])
    chance = lambda p: rng.random() < p

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=12):
        f = fns[0]
        fns[0] += 0x100
        virt.extend(f + 4 * i for i in range(n))
        return obj(8 * n, q(*[f + 4 * i for i in range(n)]))

    ovt = vtable()
    owner = lambda: obj(0x20, q(ovt) + u(rng.choice([0, 1]) if chance(0.4) else rng.randrange(3, 50)))
    thing = lambda: obj(0x40, q(vtable()))
    some = lambda n=0x40: obj(n, rng.randbytes(n)) if chance(full) else 0
    me = obj(SIZE)
    s = bytearray(rng.randbytes(SIZE))
    put = lambda o, v, f='Q': struct.pack_into('<' + f, s, o, v)
    flag = lambda o: put(o, int(chance(full)), 'B')
    seen = {}

    def step(fn, cell, value, size):
        """the next call of fn leaves value in the member"""
        i = seen.get(fn, 0)
        seen[fn] = i + 1
        mem.append((fn, i, None, me + cell, size, value))

    put(0x4038, owner())
    n = rng.randrange(1, 4) if chance(full) else 0
    put(0x3FD8, n, 'I')
    put(0x3FE0, obj(0x200, b''.join(rng.randbytes(0x50) + q(owner()) for _ in range(n))) if n or chance(0.5) else 0)
    for o in (0x3FC8, 0x3E98, 0x3E88, 0x3C70, 0x1B00):
        put(o, some())

    def ring(o):
        """a queue of blocks popped inline: front (block, index), back, count"""
        size = 0x80 if o == 0x3F28 else 0x20
        k = rng.choice([0, 1, 2, 3, 5]) if chance(full) else 0
        blocks = [obj(0x40) for _ in range(3)]
        for i, b in enumerate(blocks):
            chunks[:] = [(a, q(0, blocks[(i + 1) % 3]).ljust(0x40, b'\0') if a == b else d) for a, d in chunks]
        at = rng.choice([0, 3, size - 1, size - 2])
        e, i = 0, at + rng.choice([k, k, 1, 2])
        while i >= size:
            e, i = e + 1, i - size
        for j, v in enumerate((blocks[0], at, blocks[e], i)):
            put(o + 8 * j, v)
        put(o + 0x38, k, 'I')

    ring(0x3F28)
    for o in (0x3F48, 0x3F08):      # a list taken apart from the front: previous +0, next +8; first +0, last +8, count +0x10
        k = rng.randrange(1, 4) if chance(full) else 0
        nodes = [obj(0x20) for _ in range(k)] + [0]
        for i in range(k):
            before = nodes[i - 1] if i else rng.choice([0, 0, obj(0x20)])
            chunks[:] = [(a, q(before, nodes[i + 1]) if a == nodes[i] else d) for a, d in chunks]
        put(o, nodes[0])
        put(o + 8, nodes[k - 1] if k and chance(0.7) else rng.randrange(1 << 40))
        put(o + 0x10, rng.randrange(1, 9))
    k = rng.randrange(1, 4) if chance(full) else 0
    put(0x3F20, k, 'I')
    for i in range(k):
        step(POPJOB, 0x3F20, k - 1 - i, 4)
    for o in (0x3E78, 0x3CA0 + 0, 0x1B30, 0x1B18, 0x40):
        flag(o)
    # two circular lists of nodes: +0x3E38 (next +8), +0x3CA8 (next +8, data +0x18)
    for o in (0x3E38, 0x3CA8):
        k = rng.randrange(1, 4) if chance(full) else 0
        nodes = [obj(0x20) for _ in range(k)] + [me + o if chance(0.5) else obj(0x20)]
        for i in range(k):
            chunks[:] = [(a, q(0, nodes[i + 1], 0, rng.randrange(1 << 40)) if a == nodes[i] else d) for a, d in chunks]
        put(o, nodes[0])
        put(o + 8, nodes[-1])
    # three hash tables: a chain (next +0x10) whose nodes one callee frees
    for o, fn in ((0x3E20, NEXTNODE), (0x3E08, FREENODE), (0x3DF0, FREENODE2)):
        k = rng.randrange(1, 5) if chance(full) else 0
        nodes = [obj(0x40, rng.randbytes(0x40)) for _ in range(k)] + [0]
        for i in range(k):
            chunks[:] = [(a, d[:0x10] + q(nodes[i + 1]) + d[0x18:] if a == nodes[i] else d) for a, d in chunks]
        put(o, nodes[0])
        rest = 1 if k > 2 and chance(0.6) else 0       # the last nodes are found again in the table's first slot
        if fn == NEXTNODE:
            for i in range(k):
                more = i + 1 < k and not (rest and i == k - 2)
                ret += [(fn, i, 0, nodes[i + 1] if more else 0), (fn, i, 1, rng.randrange(1 << 40))]
                step(fn, o, nodes[i + 1], 8)
        elif k:
            if rest:    # the first walk ends early
                chunks[:] = [(a, d[:0x10] + q(0) + d[0x18:] if a == nodes[k - 2] else d) for a, d in chunks]
            for i in range(k):
                step(fn, o, nodes[i + 1], 8)
    for o in (0x3DE8, 0x3DE0, 0x3DD8, 0xA0 + 0, 0x88):
        put(o, thing() if chance(full) else 0)
    k = rng.randrange(1, 4) if chance(full) else 0
    put(0x1AE8, k, 'I')
    put(0x1AF0, obj(0x40, q(*[some() for _ in range(k)])) if k or chance(0.5) else 0)
    for o, (pop, unlink) in QUEUES.items():
        put(o + 0x48, thing() if chance(full) else 0)
        if pop is None:
            ring(o + 0x88)
        else:
            k = rng.randrange(1, 4) if chance(full) else 0
            put(o + 0xC0, k, 'I')
            for i in range(k):
                step(pop, o + 0xC0, k - 1 - i, 4)
        k = rng.randrange(1, 3) if chance(full) else 0
        blocks = [obj(0x40) for _ in range(k)] + [0]
        put(o + 0xA8, blocks[0])
        for i in range(k):
            step(unlink, o + 0xA8, blocks[i + 1], 8)
    for o in CLEARED:
        put(o + 0x48, thing() if chance(full) else 0)
    put(0x98, owner())
    b = 0
    if chance(full):
        b = obj(0x100, rng.randbytes(0x28) + bytes([int(chance(0.5))]) + rng.randbytes(0x47) + q(owner()) +
                rng.randbytes(8) + q(owner()) + rng.randbytes(0x48))
    put(0x80, b)
    b = 0
    if chance(full):
        b = obj(0x100, rng.randbytes(0x28) + q(some()) + rng.randbytes(0x20) + bytes([int(chance(0.5))]) + rng.randbytes(0x80))
    put(0x78, b)
    chunks[:] = [(a, bytes(s) if a == me else d) for a, d in chunks]
    # the heap's regions (1 MB each) with their allocators
    alloc = thing()
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, alloc, 0])] * 64))
    chunks.append((0x710182C348, q(base, 0, regions)))
    chunks.append((0x710182C368, q(rng.choice([alloc, 0]))))
    names = {POPJOB, NEXTNODE, FREENODE, FREENODE2, *OTHERS, *(x for v in QUEUES.values() for x in v if x)}
    stack += [(fn, i, r, 0, 0, 0) for fn in sorted(names) for i in range(16) for r in range(3)]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(40 if fn == virt[-12 + 6] else 4) for r in range(2)]
    STATES.append(({0: me}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
