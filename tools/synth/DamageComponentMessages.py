# Entry states for the messages of CDamageComponent (HandleMessage 0x7100947944, DamageByMsg 0x7100947EFC), its
# OnStateChange (0x710048FCE8) and its destructor (0x710036AA50), hand-made: every message, active or not, the event
# lists with 0 to 3 listeners, filters, damage over time and response sets on the heap or not, the callback of the
# recent damages first, last or missing. All take (component, ctx, message, value). The calls are stubs except the
# helpers that take a listener out of a list.
#   tools/synthsnap.py <address> tools/synth/DamageComponentMessages.py
#   tools/equiv.py <address> --real --no-step-in --native \
#       0x710036B49C,0x7100F173C4,0x7100955F30,0x7100A787F4,0x7100ABBD20,0x710048FEB0,0x7100002A38,0x7100948080
import random
import struct

A = 0x7700000000
VT, FREE, EQUALS = 0x7100F419FC, 0x7100839D50, 0x71006F799C
HEAPS, FALLBACK = 0x710182C348, 0x710182C368
XDEL, ACTV, ACMP, ICTV, ICMP = 0x5844454C, 0x41435456, 0x41434D50, 0x49435456, 0x49434D50
IDS = [XDEL, 0x27C25671, 0xB1C01315, 0xD3432BC4, 0x22F35204, 0x926A0F38, 0x7D0C323B, 0x58C913E5, 0x7470E292,
       0xF28A0D7A, ACTV, ACMP, ICTV, ICMP, 0, XDEL, 0xFFFFFFFF, XDEL]
LISTS = [0x400, 0x8B0, 0x8C8, 0x8E0, 0x8F8, 0x910, 0x928]
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

STATES = []
for case in range(72):
    rnd = random.Random(9470 + case)
    base = A + case * 0x1000000
    self_, ctx, msg, value, ent, ref, props, ring, calls, vt, pages, heap = [base + k * 0x8000 for k in range(12)]
    blocks = base + 0x100000
    chunks, ret = [], []
    count = [0]

    def block():
        count[0] += 1
        chunks.append((pages + 8 * count[0], q(rnd.choice([0, heap, heap]))))
        return blocks + (count[0] << 20) // 16

    def owned():
        """an object with a virtual Delete, or none"""
        if rnd.random() < 0.4:
            return 0
        at = block()
        chunks.append((at, q(vt) + bytes(0x40)))
        return at

    sb = bytearray(0x980)
    active = rnd.random() < 0.6
    struct.pack_into('<BI', sb, 0x08, rnd.random() < 0.5, 0)
    struct.pack_into('<Q', sb, 0x10, rnd.choice([0, block()]))
    struct.pack_into('<IB', sb, 0x18, 0x700 + case, 0xD8 | rnd.randrange(8) if active else rnd.choice([0xD0, 0x58, 0xF8]))
    struct.pack_into('<Q', sb, 0x20, rnd.choice([ent, ent, 0]) if IDS[case % len(IDS)] == XDEL else ent)
    struct.pack_into('<Q', sb, 0x28, rnd.random() < 0.5)
    struct.pack_into('<Q', sb, 0x30, props)
    struct.pack_into('<Q', sb, 0x48, rnd.choice([0, heap]))
    for at in (0x3F0, 0x3F8):
        struct.pack_into('<Q', sb, at, owned())
    for at in LISTS:
        n = rnd.choice([0, 0, 1, 2, 3])
        nodes = [block() for _ in range(n)]
        for j, node in enumerate(nodes):
            chunks.append((node, q(vt, nodes[j - 1] if j else 0, nodes[j + 1] if j + 1 < n else 0, 0, 0, 0, 0, self_)))
        struct.pack_into('<3Q', sb, at, nodes[0] if n else 0, nodes[-1] if n else 0, n)

    def values(n):
        return b''.join(struct.pack('<QQQ', rnd.random() < 0.6, owned(), 5) for _ in range(n))

    n = rnd.randrange(4)
    struct.pack_into('<iiiI', sb, 0x350, n, 0, n, 0)
    sb[0x360:0x360 + 0x18 * n] = values(n)
    n = rnd.randrange(3)
    items = block() if n or rnd.random() < 0.3 else 0
    if n:
        chunks.append((items, values(n)))
    struct.pack_into('<iiQ', sb, 0x3D8, n, n, items)
    struct.pack_into('<iiiI', sb, 0x418, 1, 0, rnd.randrange(3), 0)
    n = rnd.randrange(3)
    struct.pack_into('<iiQ', sb, 0x888, n, n, block() if n or rnd.random() < 0.3 else 0)
    struct.pack_into('<ii', sb, 0x8A8, 1, 2)
    for at in (0x940, 0x950):
        n = rnd.randrange(3)
        items = block() if n or rnd.random() < 0.3 else 0
        if n:
            chunks.append((items, bytes(0x1F8 * n)))
        struct.pack_into('<iiQ', sb, at, n, n, items)
    shared = block()
    struct.pack_into('<QQ', sb, 0x960, rnd.choice([ring, ring, 0]), shared)
    chunks.append((shared, struct.pack('<Qi', vt, rnd.choice([1, 2])) + bytes(4)))
    chunks.append((self_, bytes(sb)))

    n = rnd.randrange(4)
    callbacks = block()
    chunks += [(callbacks, bytes(0x20 * (n + 1))), (ring + 0x6118, struct.pack('<iiQ', n, n, callbacks))]
    hit = rnd.randrange(n + 1)
    ret += [(EQUALS, j, 0, j == hit) for j in range(n)]

    chunks.append((vt, q(*[VT] * 16)))
    chunks.append((heap, q(heap + 0x100)))
    chunks.append((heap + 0x100, q(*[FREE] * 8)))
    chunks += [(HEAPS, q(blocks, 0, pages)), (FALLBACK, q(rnd.choice([0, heap])))]

    eb = bytearray(0x200)
    struct.pack_into('<I', eb, 0x18, 0x500 + case)
    struct.pack_into('<Q', eb, 0x38, ref)
    chunks += [(ent, bytes(eb)), (ref, bytes(range(0x30))), (props, q(vt) + bytes(0x1F8))]
    chunks.append((ctx + 0x6F0288, q(calls)))
    mb = bytearray(0x50)
    struct.pack_into('<III', mb, 0, 1, 2, 0x600 + case)
    mb[0x0C:0x3C] = bytes(range(0x40, 0x70))
    mb[0x3C] = case % 3 != 0
    struct.pack_into('<IIQ', mb, 0x40, IDS[case % len(IDS)], 0, value)
    chunks += [(msg, bytes(mb)), (value, bytes(0x400))]
    STATES.append(({0: self_, 1: ctx, 2: msg, 3: value}, chunks, {'ret': ret}, {}))
