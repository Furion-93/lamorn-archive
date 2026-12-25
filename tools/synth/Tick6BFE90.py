# Entry states for Init6BFE90 (0x71006BFE90, a timed tick through a delegate): self's timers (+0x168 with
# flags +0x16C/+0x164, +0x170 with flag +0x174) run down by s0; then for each of the A entries (+0xA8 count,
# +0xB0 data 0x14 bytes, +0xC0 handles) that Fn_71003E5C9C (stubbed) accepts, the object of type 0xEE14ACCD
# gets the state (+0x120; Fn_710067FF04 for kind 0xD8..) and, when +0x138 is set, its keys (+0x30 -> count
# +0x30, data +0x38, 0x14 bytes) go into a key tree on the stack (Init6C02C8 and the tree release
# 0x71006C0238 run natively, new[] gives the nodes, Free reaches a stub heap); then each of the B entries
# (+0x80 count, +0x88 keys, +0x98 handles) whose key is in the tree updates its object of type 0x40B721AC
# (+0x118; Fn_7100598AE0 for kind 0xD8..). When the first timer runs out, SendState(0xA748E632) follows.
#   tools/synthsnap.py 0x71006BFE90 tools/synth/Tick6BFE90.py
#   tools/equiv.py 0x71006BFE90 --real --no-step-in --native 0x71006C02C8,0x71006C0238,0x710135A8E0,0x710135A690,0x710122CFE4
import random
import struct

A = 0x7700000000
ACCEPT, NEWA = 0x71003E5C9C, 0x71000227C0
TEE, T40, OTHER = 0x710135A8E0, 0x710135A690, 0x710122CFE4
HEAPS, FREE = 0x710182C348, 0x71001AE04C
TABLE = 0x570160
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(100):
    rnd = random.Random(145 + case)
    world, self_, objs, nodes, alloc = A, A + 0x10000000, A + 0x14000000, A + 0x30000000, A + 0x3F000000
    chunks, ret = [], []
    used = set()
    nobj = [0]

    def new():
        nobj[0] += 1
        return objs + nobj[0] * 0x10000

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def entity(h, typefn, body):
        e = new()
        vt = e + 0x8000
        b = bytearray(body)
        struct.pack_into('<Q', b, 0, vt)
        struct.pack_into('<I', b, 0x18, h)
        b[0x1C] = rnd.choice([2, 0xDA, 0xDA, 4]) if rnd.random() < 0.9 else 2
        chunks.append((e, bytes(b)))
        chunks.append((vt + 0x10, struct.pack('<Q', typefn)))
        chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return e

    s = bytearray(0x180)
    s[0x16C] = 0 if case % 10 == 9 else 1
    s[0x164] = 0 if case % 11 == 5 else 1
    dt = rnd.uniform(0.01, 0.5)
    struct.pack_into('<f', s, 0x168, rnd.choice([dt * 0.5, dt * 3, 5.0]))
    s[0x174] = rnd.choice([0, 1])
    struct.pack_into('<f', s, 0x170, rnd.choice([dt * 0.5, dt * 3]))
    s[0x138] = rnd.choice([0, 1, 1])
    struct.pack_into('<Q', s, 0x130, A + 0x3E000000)
    keys = [rnd.randrange(1, 40) for _ in range(6)]
    # the A entries
    na = rnd.randrange(0, 4)
    ab, ah = new(), new()
    hs = []
    for i in range(na):
        h = handle()
        mode = rnd.randrange(5)
        hs.append(0xFFFFFFFF if mode == 0 else h)
        ret.append((ACCEPT, i, 0, rnd.choice([0, 1, 1, 3])))
        if mode in (1, 2):
            chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0)))
        elif mode >= 3:
            kl = new()
            nk = rnd.randrange(0, 3)
            body = bytearray(0x128)
            struct.pack_into('<Q', body, 0x30, kl)
            struct.pack_into('<I', body, 0x120, rnd.choice([0, 1]))
            entity(h, TEE if mode == 4 else OTHER, body)
            ks = b''.join(struct.pack('<I', rnd.choice(keys)) + bytes(0x10) for _ in range(nk))
            chunks += [(kl + 0x30, struct.pack('<iiQ', nk, 0, kl + 0x100)), (kl + 0x100, ks or bytes(4))]
    struct.pack_into('<IIQ', s, 0xA8, na, 0, ab)
    struct.pack_into('<Q', s, 0xC0, ah)
    chunks += [(ab, bytes(0x14 * 4)), (ah, struct.pack('<4I', *(hs + [0] * (4 - na))))]
    # the B entries
    nb = rnd.randrange(0, 4)
    bk, bh = new(), new()
    bhs = []
    for i in range(nb):
        h = handle()
        mode = rnd.randrange(4)
        bhs.append(0xFFFFFFFF if mode == 0 else h)
        if mode >= 2:
            body = bytearray(0x120)
            struct.pack_into('<I', body, 0x118, rnd.choice([0, 1]))
            entity(h, T40 if mode == 3 else OTHER, body)
    struct.pack_into('<IIQ', s, 0x80, nb, 0, bk)
    struct.pack_into('<Q', s, 0x98, bh)
    chunks += [(bk, b''.join(struct.pack('<I', rnd.choice(keys)) + bytes(0x10) for _ in range(4))),
               (bh, struct.pack('<4I', *(bhs + [0] * (4 - nb))))]
    chunks.append((self_, bytes(s)))
    for i in range(16):
        b = nodes + i * 0x100000
        ret.append((NEWA, i, 0, b))
        chunks.append((alloc + 8 * ((b - A) >> 20), struct.pack('<Q', alloc + 0x800)))
    chunks += [(HEAPS, struct.pack('<QQQ', A, 0, alloc)), (alloc + 0x800, struct.pack('<Q', alloc + 0x900)),
               (alloc + 0x900, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, FREE))]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret}, {0: fb(dt)}))
