# Entry states for UsableEF9244 (0x7100EF9244), hand-made: handle -1, the entity dead or without a
# component; the view ring empty or not (head before / past the capacity), the view alive and typed or
# not; the 0xAFD50F72 child found / typed, masks sharing a bit or not; the accept stub; the armed child
# missing / armed with or without a count; the state pair; the linked child and its owner's flag 0x80.
#   tools/synthsnap.py 0x7100EF9244 tools/synth/UsableEF9244.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100EF9244 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
ACCEPT = 0x71001CBC40
TV, TF, TA, TL = 0x71000FC970, 0x710011E2D8, 0x710014D92C, 0x71001C047C
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xEF9244)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(256):
    base = A + case * 0x1000000
    misc, world = base + 0x100000, base + 0x200000
    chunks, ret = [], []
    used = set()

    def handle():
        while True:
            i = rng.randrange(1, 0x1FFFF)
            if i not in used:
                used.add(i)
                return i, i | (rng.randrange(0x7FFF) << 17)

    def entity(addr, vt, alive=None, extra=b'', size=0x40):
        i, h = handle()
        b = bytearray(size)
        alive = rng.random() < 0.92 if alive is None else alive
        struct.pack_into('<QQQI', b, 0, vt, 0, 0, h if alive else h ^ 0x20000)
        b[0x1C] = 2 | (rng.randrange(32) << 3)
        b[0x20:0x20 + len(extra)] = extra
        chunks.append((addr, bytes(b)))
        chunks.append((world + 0x570160 + i * 16, q(addr, 0)))
        return h if rng.random() < 0.95 else 0xFFFFFFFF

    for k, t in enumerate((TV, TF, TA, TL)):
        chunks.append((misc + 0x40 * k, q(t) * 4))
    comp = misc + 0x1000
    he = entity(misc + 0x800, misc, extra=q(comp if rng.random() < 0.95 else 0))
    # the children
    keys_a, keys_b, vals = [], [], []
    hf = entity(misc + 0x3000, misc + 0x40, size=0x40)
    chunks[-2] = (misc + 0x3000, chunks[-2][1][:0x38] + struct.pack('<I', rng.choice([1, 2, 4, 6])) + bytes(4))
    ret.append((TF, 0, 0, 0xAFD50F72 if rng.random() < 0.9 else 1))
    ha = entity(misc + 0x4000, misc + 0x80, extra=bytes(0x10) + q(misc + 0x4100) + bytes(0x50) +
                struct.pack('<i', rng.choice([0, 0, 2])), size=0x90)
    chunks.append((misc + 0x4100, bytes(0x20) + bytes([rng.choice([0, 1])])))
    r = 0x97422C3F if rng.random() < 0.85 else 2
    ret += [(TA, 0, 0, r), (TA, 1, 0, r)]
    ho_i, ho = handle()
    hl = entity(misc + 0x5000, misc + 0xC0, size=0x128)
    lb = bytearray([c for c in chunks if c[0] == misc + 0x5000][0][1])
    struct.pack_into('<I', lb, 0x120, ho if rng.random() < 0.9 else 0xFFFFFFFF)
    chunks = [c for c in chunks if c[0] != misc + 0x5000] + [(misc + 0x5000, bytes(lb))]
    r = 0x2095A979 if rng.random() < 0.85 else 2
    ret += [(TL, 0, 0, r), (TL, 1, 0, r)]
    o = misc + 0x6000
    oc = misc + 0x6100 if rng.random() < 0.9 else 0
    ob = bytearray(0x28)
    struct.pack_into('<QQQI', ob, 0, 0, 0, 0, ho if rng.random() < 0.92 else ho ^ 0x20000)
    ob[0x1C] = 2
    struct.pack_into('<Q', ob, 0x20, oc)
    chunks.append((o, bytes(ob)))
    chunks.append((world + 0x570160 + ho_i * 16, q(o, 0)))
    if oc:
        chunks.append((oc, bytes(0x8C) + struct.pack('<H', rng.choice([0x80, 0x80, 0x7F, 0x180]))))
    pairs_a = [(0xAFD50F72, hf)] if rng.random() < 0.9 else []
    pairs_b = []
    if rng.random() < 0.8:
        pairs_b.append((0x97422C3F, ha))
    if rng.random() < 0.9:
        pairs_b.append((0x2095A979, hl))
    pairs_a += [(rng.randrange(1 << 32), rng.randrange(1 << 32)) for _ in range(rng.randrange(2))]
    pairs_b += [(rng.randrange(1 << 32), rng.randrange(1 << 32)) for _ in range(rng.randrange(2))]
    rng.shuffle(pairs_a)
    rng.shuffle(pairs_b)
    # both key lists index the one handle array
    n = max(len(pairs_a), len(pairs_b))
    hv = [rng.randrange(1 << 32) for _ in range(n)]
    ka = []
    kb = []
    for j, (k_, v_) in enumerate(pairs_a):
        ka.append(k_)
        hv[j] = v_
    for j, (k_, v_) in enumerate(pairs_b):
        kb.append(k_)
    # B values share the array: put B's after A's
    hv2 = hv[:len(pairs_a)] + [v_ for k_, v_ in pairs_b]
    kb2 = [0] * len(pairs_a) + kb
    st = misc + 0x20000
    cb = bytearray(0x100)
    struct.pack_into('<Q', cb, 0x90, st)
    struct.pack_into('<Q', cb, 0xB0, misc + 0x7100)
    struct.pack_into('<iIQ', cb, 0xC8, len(ka), 0, misc + 0x7200)
    struct.pack_into('<iIQ', cb, 0xE8, len(kb2), 0, misc + 0x7300)
    chunks.append((comp, bytes(cb)))
    chunks.append((misc + 0x7100, struct.pack('<%dI' % (len(hv2) + 1), *hv2, 0)))
    chunks.append((misc + 0x7200, struct.pack('<%dI' % (len(ka) + 1), *ka, 0)))
    chunks.append((misc + 0x7300, struct.pack('<%dI' % (len(kb2) + 1), *kb2, 0)))
    chunks.append((st, bytes(0x3ECF) + bytes([rng.choice([1, 1, 1, 1, 0]), rng.choice([0, 0, 0, 0, 1])])))
    ret.append((ACCEPT, 0, 0, 1 if rng.random() < 0.85 else 0))
    # the view ring
    ring = misc + 0x8000
    cap = rng.choice([1, 2, 4])
    head = rng.choice([0, 1, cap, cap + 1])
    hv_ = entity(misc + 0x9000, misc, size=0x38)
    chunks[-2] = (misc + 0x9000, chunks[-2][1][:0x30] + q(misc + 0x9100))
    chunks.append((misc + 0x9100, bytes(0x1C) + struct.pack('<I', rng.choice([1, 3, 7, 7, 0]))))
    idx = cap if cap < head else cap - head
    data = [rng.randrange(1 << 32) for _ in range(cap + 2)]
    data[idx] = hv_
    chunks.append((misc + 0xA000, struct.pack('<%dI' % len(data), *data)))
    rb = bytearray(0x98)
    struct.pack_into('<QQ', rb, 0x78, misc + 0xA000, cap)
    struct.pack_into('<ii', rb, 0x90, head, rng.choice([0, 1, 3, 3]))
    chunks.append((ring, bytes(rb)))
    chunks.append((world + 0x6F0268, q(ring)))
    ret.append((TV, 0, 0, 0x3BBBE401 if rng.random() < 0.9 else 3))
    regs = {0: misc + 0xF000, 1: world, 2: he if rng.random() < 0.95 else 0xFFFFFFFF}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'ret': ret}, {}))
