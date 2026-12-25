# Entry states for CCharacterVariantComponent::OnLinksResolved (0x7100FA20B0), hand-made: x0 the object (owner
# +0x10 with its link list
# +0x40, part +0x20 with source slots and an owner +0x90, the reference vector +0x88 with 0-3 references and
# room or not), x1 the world (slot table +0x570160). The stubbed iterator Fn_7100085A70 leaves the position
# (x1+0) and the linked handle (x1+0x60); the linked entity is alive or not and its part has a source or not.
# The source vcall (+0x118), the item lister GetModelRequests (writes count / data of the list at x2, answers
# true / false), the loader (0x7101874E00: Accepts per call, Make through x8), new[] and the default
# allocator (frees show up as calls) are stubs; the shared filter's guard is taken or not.
#   tools/synthsnap.py 0x7100FA20B0 tools/synth/FnFA20B0.py
#   tools/equiv.py 0x7100FA20B0 --real --no-step-in --no-build
import random
import struct

FIND = 0x7100085A70
SRC = 0x7100129708
LIST = 0x7100C83D84
ACCEPT, MAKE = 0x710012075C, 0x7100F0FB18
NEWA = 0x71000227C0
FREE = 0x7100F0818C
GENERIC = 0x7100F65B94

STATES = []
rnd = random.Random(0xFA20B0)
for k in range(128):
    base = 0x7700000000 + k * 0x1000000
    world = base
    heap = [base + 0x800000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    tab = 0x7780000000
    chunks.append((tab, b'\0' * 0x5000))
    avt = alloc(0x80)
    q = [GENERIC] * 16
    q[0x30 // 8] = FREE
    chunks.append((avt, struct.pack('<16Q', *q)))
    alc = alloc(0x10)
    chunks.append((alc, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, tab)))
    chunks.append((0x710182C368, struct.pack('<Q', alc)))

    svt = alloc(0x200)
    q = [GENERIC] * 64
    q[0x118 // 8] = SRC
    chunks.append((svt, struct.pack('<64Q', *q)))

    def part(with_src):
        p = alloc(0x130)
        pb = bytearray(0x130)
        struct.pack_into('<Q', pb, 0x90, alloc(0x4000))
        if with_src is not None:
            slots = alloc(0x10)
            s = 0
            if with_src:
                s = alloc(0x10)
                chunks.append((s, struct.pack('<Q', svt)))
            chunks.append((slots, struct.pack('<Q', s)))
            struct.pack_into('<I', pb, 0xF8, 1)
            struct.pack_into('<Q', pb, 0x120, slots)
        chunks.append((p, bytes(pb)))
        return p

    # link list and the linked entity
    n = rnd.choice((0, 1, 2))
    data = alloc(0x30 * 3)
    owner = alloc(0x60)
    chunks.append((owner + 0x40, b'\0' * 0x10 + struct.pack('<i4xQ', n, data)))
    h = (rnd.randrange(1, 60) << 17) | rnd.randrange(1, 100)
    ent = alloc(0x30)
    kind = rnd.choice((0, 0, 1, 2))
    chunks.append((ent, b'\0' * 0x18 + struct.pack('<IB3xQ', h if kind != 1 else h + 1, 6 if kind == 2 else 2,
                                                  part(rnd.choice((None, False, True, True))))))
    chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<Q', ent)))
    mem = [(FIND, 0, 1, 0, 8, data + 0x30 * rnd.choice((0, 0, n))), (FIND, 0, 1, 0x60, 4, rnd.choice((h, h, 0xFFFFFFFF)))]
    # the object
    rcnt = rnd.choice((0, 1, 3))
    rcap = rcnt + rnd.choice((0, 0, 2, 8))
    refs = alloc(16 * max(rcap, 1))
    chunks.append((refs, b''.join(struct.pack('<QB7x', rnd.getrandbits(48), rnd.getrandbits(1)) for _ in range(max(rcap, 1)))))
    obj = alloc(0xA0)
    ob = bytearray(0xA0)
    struct.pack_into('<Q', ob, 0x10, owner)
    struct.pack_into('<Q', ob, 0x20, part(rnd.choice((False, True, True))))
    struct.pack_into('<iiQ', ob, 0x88, rcnt, rcap, refs if rcap or rnd.random() < 0.5 else 0)
    chunks.append((obj, bytes(ob)))
    # loader
    lvt = alloc(0x80)
    q = [GENERIC] * 16
    q[0x20 // 8], q[0x48 // 8] = MAKE, ACCEPT
    chunks.append((lvt, struct.pack('<16Q', *q)))
    loader = alloc(0x10)
    chunks.append((loader, struct.pack('<Q', lvt)))
    chunks.append((0x7101874E00, struct.pack('<Q', loader)))
    chunks.append((0x7101916A08, struct.pack('<QQB', rnd.getrandbits(64), rnd.getrandbits(64), rnd.choice((0, 1)))))
    chunks.append((0x7101916A20, struct.pack('<Q', rnd.choice((0, 1)))))
    # stub results
    ret, stack = [], []
    ret.append(('__cxa_guard_acquire', 0, 0, rnd.choice((0, 1))))
    for c in range(3):
        ret.append((SRC, c, 0, alloc(0x40) if rnd.random() < 0.8 else 0))
    ni = rnd.choice((0, 1, 2, 4, 6))
    items = alloc(0x30 * max(ni, 1))
    chunks.append((items, bytes(rnd.getrandbits(8) for _ in range(0x30 * max(ni, 1)))))
    ret.append((LIST, 0, 0, rnd.choice((0, 1, 1))))
    stack += [(LIST, 0, 2, 0, 8, ni | ((ni + 2) << 32)), (LIST, 0, 2, 8, 8, items if ni or rnd.random() < 0.5 else 0)]
    for c in range(8):
        ret.append((ACCEPT, c, 0, rnd.choice((0, 1, 1))))
        stack += [(MAKE, c, 8, 0, 8, rnd.getrandbits(48)), (MAKE, c, 8, 8, 8, rnd.getrandbits(1))]
        ret.append((NEWA, c, 0, alloc(16 * 64)))
    STATES.append(({0: obj, 1: world}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
