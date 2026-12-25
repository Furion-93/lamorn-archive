# Entry states for Fn_7100003E98 (view follower update), hand-made: x1 the world (entity table +0x570160, the
# view manager at +0x6F0260 with the current view and a node list of views, +0x6F0298 -> +8 -> +0x130 a stamp,
# +0x10 -> +8 -> +0x7F5D0 -> +0x138 a float), x0 the follower (state -1..2, blend, controller with flags, a
# root chain, limits; two id lists of 8-byte entries; start / current poses; +0x160 NaN or a value). The view
# chain is 1-3 views, each naming its parent by a key at +0x3CD0 or +0x78 -> +0xC8; entities are attached to
# one of the views or to none. All callees are stubs (Fn_710073CA80 writes its 0x50-byte block through x8).
#   tools/synthsnap.py 0x7100003E98 tools/synth/Fn3E98.py
#   tools/equiv.py 0x7100003E98 --real --no-step-in --no-build --max-insns 100000
import random
import struct

GENERIC = 0x710006D678
ROOTDATA, BLOCK = 0x7100063580, 0x710073CA80

STATES = []
rnd = random.Random(0x3E98)


def f(v):
    return struct.pack('<f', v)


for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    world = base
    heap = [base + 0x800000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    ovt = alloc(0x40)
    chunks.append((ovt, struct.pack('<8Q', *([GENERIC] * 8))))

    def owner():
        o = alloc(0x10)
        chunks.append((o, struct.pack('<Qi', ovt, 0x40000000)))
        return o

    # view chain
    nv = rnd.choice((1, 1, 2, 3))
    views = [alloc(0x4000) for _ in range(nv)]
    keys = [(rnd.getrandbits(64), rnd.getrandbits(64)) for _ in range(nv + 1)]
    nodes = []
    for i, v in enumerate(views):
        vb = bytearray(0x80)
        struct.pack_into('<QQ', vb, 0x10, *keys[i])
        pk = keys[i + 1]
        alt = 0
        if rnd.random() < 0.4:
            alt = alloc(0x100)
            chunks.append((alt + 0xC8, struct.pack('<QQ', *pk)))
        else:
            chunks.append((v + 0x3CD0, struct.pack('<QQ', *pk)))
        struct.pack_into('<Q', vb, 0x78, alt)
        chunks.append((v, bytes(vb)))
    order = views[1:] + ([alloc(0x40)] if rnd.random() < 0.5 else [])
    rnd.shuffle(order)
    for v in order:
        if v not in views:
            chunks.append((v, b'\0' * 0x10 + struct.pack('<QQ', rnd.getrandbits(64), rnd.getrandbits(64))))
        n = alloc(0x20)
        nodes.append((n, v))
    end = alloc(0x20)
    for i, (n, v) in enumerate(nodes):
        nxt = nodes[i + 1][0] if i + 1 < len(nodes) else end
        chunks.append((n, struct.pack('<QQQQ', 0, nxt, v, owner())))
    mgr = alloc(0x40)
    cur = views[0] if rnd.random() < 0.95 else 0
    chunks.append((mgr, struct.pack('<QQ', cur, owner()) + b'\0' * 0x20 +
                   struct.pack('<QQ', nodes[0][0] if nodes else end, end)))
    chunks.append((world + 0x6F0260, struct.pack('<Q', mgr)))
    st = alloc(0x10)
    so = alloc(0x200)
    stamp = rnd.choice((5, 6))
    chunks.append((so + 0x130, struct.pack('<I', stamp)))
    chunks.append((st, struct.pack('<QQ', 0, so)))
    chunks.append((world + 0x6F0298, struct.pack('<Q', st)))
    w1 = alloc(0x10)
    tb = alloc(0x10)
    fo = alloc(0x200)
    chunks.append((world + 0x10, struct.pack('<Q', w1)))
    chunks.append((w1, struct.pack('<QQ', 0, tb - 0x7F5D0)))
    chunks.append((tb, struct.pack('<Q', fo)))
    chunks.append((fo + 0x138, f(rnd.uniform(-5, 5))))

    # entities
    sp = [rnd.uniform(-10, 10) for _ in range(7)]

    def pose():
        if rnd.random() < 0.3:
            return list(sp)
        return [rnd.choice((0.0, 1.0, 2.5)) if rnd.random() < 0.5 else rnd.uniform(-10, 10) for _ in range(7)]

    handles = []
    for i in range(6):
        h = (rnd.randrange(1, 64) << 17) | (i + 1)
        handles.append(h)
        e = alloc(0x60)
        eo = alloc(0xA0)
        chunks.append((eo + 0x90, struct.pack('<Q', rnd.choice(views + [0x1234]))))
        pr = alloc(0x20)
        chunks.append((pr, b'\0' * 0xC + b''.join(f(rnd.uniform(-3, 3)) for _ in range(3)) +
                       f(rnd.uniform(0, 1)) + f(rnd.uniform(-3, 3))))
        eb = bytearray(0x60)
        struct.pack_into('<iB', eb, 0x18, h if rnd.random() < 0.9 else h + 1, rnd.choice((2, 2, 2, 6)))
        struct.pack_into('<QQQ', eb, 0x20, eo, 0, pr)
        struct.pack_into('<7f', eb, 0x38, *pose())
        chunks.append((e, bytes(eb)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<Q', e)))

    def idlist():
        n = rnd.choice((0, 1, 2, 3))
        a = alloc(0x40)
        chunks.append((a, b''.join(struct.pack('<ii', rnd.choice(handles + [-1]), rnd.choice((0, 1)))
                                   for _ in range(max(n, 1)))))
        return n, a

    # controller and its root chain
    root = alloc(0xA0)
    parent = 0
    if rnd.random() < 0.4:
        parent = root
        root = alloc(0xA0)
        chunks.append((parent, b'\0' * 0xA0))
    tail = alloc(0x90) if rnd.random() < 0.5 else 0
    if tail:
        chunks.append((tail, b'\0' * 0x90))
    chunks.append((root, struct.pack('<Q', parent) + b'\0' * 0x20 + struct.pack('<QQQ', tail if rnd.random() < 0.5 else 0,
                                                                              tail, rnd.randrange(4)) + b'\0' * 0x58))
    ctrl = alloc(0x90)
    cb = bytearray(0x90)
    struct.pack_into('<Q', cb, 0x28, root)
    cb[0x48] = rnd.getrandbits(3)
    cb[0x62] = rnd.getrandbits(2)
    struct.pack_into('<fff', cb, 0x84, rnd.choice((-1.0, 0.5, 2.0)), rnd.uniform(0, 3), rnd.uniform(0, 3))
    chunks.append((ctrl, bytes(cb)))
    self_ = alloc(0x2800)
    sb = bytearray(0x170)
    struct.pack_into('<if', sb, 0x18, rnd.choice((-1, 0, 0, 1, 1, 2)), rnd.choice((0.0, 0.5, 0.95)))
    struct.pack_into('<Q', sb, 0x20, ctrl if rnd.random() < 0.95 else 0)
    n1, a1 = idlist()
    struct.pack_into('<i4xQ', sb, 0x38, n1, a1)
    struct.pack_into('<7f', sb, 0x50, *sp)
    struct.pack_into('<7f', sb, 0x6C, *pose())
    n2, a2 = idlist()
    struct.pack_into('<i4xQ', sb, 0x140, n2, a2)
    sb[0x160:0x164] = struct.pack('<I', 0x7FC00000) if rnd.random() < 0.5 else f(rnd.uniform(-1, 1))
    chunks.append((self_, bytes(sb)))
    chunks.append((self_ + 0x27CC, struct.pack('<I', rnd.choice((5, 6)))))
    rd = alloc(0x10)
    chunks.append((rd, struct.pack('<Q', rnd.getrandbits(64))))
    ret = [(ROOTDATA, 0, 0, rd)]
    stack = [(BLOCK, 0, 8, 8 * w, 8, rnd.getrandbits(64)) for w in range(10)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'stack': stack}, {0: struct.unpack('<I', f(rnd.choice((0.0, 0.1, 0.5, 1.5))))[0]}))
