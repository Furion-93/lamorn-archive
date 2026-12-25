# Entry states for Fn_71000C62D0 (a particle emitter update), hand-made: x0 the instance (time +0x2C, 0-5 particles
# at +0x1A8 alive or past their end, the emitter offset +0xA0 with its flag +0xAC, the scale / rotation /
# translation through +0x18 indices into the float table +0x38 (identity or not), modifiers, curves, listeners);
# its definition (+0x1A0: kind +0x68, modifiers +0x18, behaviour chain +0x308, curves, the dead-position flags
# +0x4E8); x1 the context (life mode, frame fraction +0x58, offset flag +0x61, position list). The kill
# (Fn_71000C8D00, a stub) lowers the particle count through 'mem'; the behaviours (stubs) return the next one per
# call and set the state's kill flag (+0x70) per call; listeners answer per call.
#   tools/synthsnap.py 0x71000C62D0 tools/synth/FnC62D0.py
#   tools/equiv.py 0x71000C62D0 --real --no-step-in --no-build
import random
import struct

KILL = 0x71000C8D00
BEH = 0x710006D678       # behaviour step stub
STUB = 0x7100F6CF14      # virtual stubs (modifiers, curves, listeners)


def f(v):
    return struct.pack('<f', v)


STATES = []
rnd = random.Random(0xC62D0)
for k in range(96):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    owners_tab = alloc(0x8000)
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, owners_tab)))
    chunks.append((owners_tab, b'\0' * 0x8000))
    chunks.append((0x710182C368, struct.pack('<Q', 0)))
    vt = alloc(0x100)
    chunks.append((vt, struct.pack('<32Q', *([STUB] * 32))))

    def obj():
        o = alloc(0x20)
        chunks.append((o, struct.pack('<Q', vt)))
        return o

    self_, defn, ctx, state = alloc(0x300), alloc(0x500), alloc(0x100), alloc(0x80)
    sb = bytearray(0x300)
    # float table: [0] scale, [4] rotation, [8] translation, [12] ones
    table = alloc(0x40)
    ident = rnd.random() < 0.4
    scale = (1.0, 1.0, 1.0) if ident or rnd.random() < 0.3 else tuple(rnd.uniform(0.0, 2.0) for _ in range(3))
    rot = (1.0, 0.0, 0.0, 0.0) if ident else tuple(rnd.uniform(-1, 1) for _ in range(4))
    trans = (0.0, 0.0, 0.0) if ident else tuple(rnd.uniform(-3, 3) for _ in range(3))
    chunks.append((table, b''.join(f(v) for v in scale) + b'\0' * 4 + b''.join(f(v) for v in rot) +
                   b''.join(f(v) for v in trans) + b'\0' * 4))
    idx = alloc(0x100)
    chunks.append((idx + 0xA8, struct.pack('<III', 8, 4, 0)))   # translation, rotation, scale
    struct.pack_into('<Q', sb, 0x18, idx)
    now = rnd.randrange(100, 200)
    struct.pack_into('<i', sb, 0x2C, now)
    struct.pack_into('<Q', sb, 0x38, table)
    struct.pack_into('<3f', sb, 0xA0, *(rnd.uniform(-2, 2) for _ in range(3)))
    sb[0xAC] = rnd.choice((0, 1, 1))
    sb[0xCD] = rnd.choice((0, 8))
    # listeners
    nl = rnd.choice((0, 1, 2))
    end = alloc(0x20)
    nodes = [alloc(0x20) for _ in range(nl)]
    for j, nd in enumerate(nodes):
        chunks.append((nd, struct.pack('<QQQ', 0, nodes[j + 1] if j + 1 < nl else end, obj())))
    struct.pack_into('<QQ', sb, 0x150, nodes[0] if nodes else end, end)
    struct.pack_into('<Q', sb, 0x1A0, defn)
    n = rnd.choice((0, 1, 2, 3, 5))
    parts = alloc(0x48 * 6)
    pb = b''
    for j in range(n):
        st = now - rnd.randrange(0, 50)
        life = rnd.choice((0, 10, 60, 0x1000000, 100))
        e = st + life if rnd.random() < 0.75 else now - rnd.randrange(0, 5)
        pb += struct.pack('<ii3f3f', st, e, *(rnd.uniform(-5, 5) for _ in range(6))) + b''.join(f(rnd.uniform(-9, 9)) for _ in range(10))
    chunks.append((parts, pb or b'\0'))
    struct.pack_into('<Qi', sb, 0x1A8, parts, n)
    floats = alloc(0x400)
    chunks.append((floats, b'\0' * 0x400))
    struct.pack_into('<Q', sb, 0x1D0, floats)
    struct.pack_into('<Q', sb, 0x1E8, obj() if rnd.random() < 0.5 else 0)
    struct.pack_into('<Q', sb, 0x238, state)
    struct.pack_into('<H', sb, 0x270, rnd.choice((0x40, 0xFFFF, 0)))
    chunks.append((self_, bytes(sb)))
    chunks.append((state, b'\0' * 0x80))
    # definition
    db = bytearray(0x500)
    mods = 0
    if rnd.random() < 0.6:
        mods = alloc(0x40)
        nm = rnd.choice((0, 1, 2))
        marr = alloc(0x18 * 2)
        chunks.append((marr, b''.join(struct.pack('<Q16x', vt) for _ in range(2))))
        chunks.append((mods + 0x20, struct.pack('<Q2xhi', marr, nm, 3)))
    struct.pack_into('<Q', db, 0x18, mods)
    db[0x68] = rnd.choice((2, 4, 1))
    db[0xB7] = rnd.choice((0, 0x40))
    behs = [alloc(0x10) for _ in range(2)]
    for bnode in behs:
        chunks.append((bnode, struct.pack('<QQ', 0, BEH)))
    headp = alloc(0x10)
    chunks.append((headp, struct.pack('<Q', behs[0])))
    struct.pack_into('<Q', db, 0x308, headp)
    for off in (0x328, 0x330, 0x338):
        struct.pack_into('<Q', db, off, obj() if rnd.random() < 0.5 else 0)
    sub = 0
    if rnd.random() < 0.7:
        sub = alloc(0x100)
        chunks.append((sub + 0x20, struct.pack('<i', rnd.choice((0, 1)))))
        chunks.append((sub + 0x70, struct.pack('<i', rnd.choice((0, 1)))))
        chunks.append((sub + 0x92, bytes((rnd.choice((0, 1)),))))
    struct.pack_into('<Q', db, 0x4E8, sub)
    chunks.append((defn, bytes(db)))
    # context
    cb = bytearray(0x100)
    x8 = alloc(0x20)
    y = alloc(0x10)
    chunks.append((x8 + 0x18, struct.pack('<Q', y)))
    chunks.append((y + 8, struct.pack('<I', rnd.choice((0, 1)))))
    struct.pack_into('<Q', cb, 8, x8)
    if rnd.random() < 0.6:
        a = alloc(0x30)
        b = alloc(0x70)
        lst = alloc(0x10)
        pcnt = rnd.choice((0, 1, 2))
        pcap = rnd.choice((pcnt, pcnt + 2, 0)) if pcnt == 0 else rnd.choice((pcnt, pcnt + 2))
        pdata = alloc(12 * 8)
        chunks.append((pdata, b'\0' * 12 * 8))
        chunks.append((lst, struct.pack('<iiQ', pcnt, pcap, pdata if pcap else 0)))
        chunks.append((a + 0x20, struct.pack('<Q', b)))
        chunks.append((b + 0x60, struct.pack('<Q', lst)))
        struct.pack_into('<Q', cb, 0x20, a)
    struct.pack_into('<f', cb, 0x58, rnd.uniform(0, 1))
    cb[0x61] = rnd.choice((0, 1))
    chunks.append((ctx, bytes(cb)))
    ret, mem = [], []
    for j in range(8):
        mem.append((KILL, j, None, self_ + 0x1B0, 4, max(n - (j + 1), 0)))
    for j in range(40):
        ret.append((BEH, j, 0, behs[1] if j % 2 == 0 and rnd.random() < 0.3 else 0))
        mem.append((BEH, j, None, state + 0x70, 1, int(rnd.random() < 0.3)))
        ret.append((STUB, j, 0, rnd.choice((0, 1))))
        ret.append((0x71000227C0, j, 0, alloc(12 * 16)))
    STATES.append(({0: self_, 1: ctx}, chunks, {'ret': ret, 'mem': mem}))
