# Entry states for VisitFEE130 (0x7100FEE130), hand-made: the child handle of type 0xD645278A found in
# the self's type list or not, that entity alive or not (id, state, type id), its owner's link list
# (0..4 links; the iterator stub moves the cursor and writes the link handle), each linked entity alive or
# not, its component missing or with flags 0x400 / 0x40, the component's child of type 0x244019EB found,
# alive, typed, with a handle at +0x38 or -1.
#   tools/synthsnap.py 0x7100FEE130 tools/synth/VisitFEE130.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100FEE130 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
ADV = 0x7100085A70
SEND = 0x7100210FC4
INIT = 0x71000A9448
TYPE_E = 0x71000FC970
TYPE_T = [0x710011E2D8, 0x710014D92C, 0x71001C047C, 0x7100279EA4]
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xEE130)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)


def children(rng, types_handles, flags):
    """a child-list object: flags at +0x8C, handles at +0xB0, count at +0xC8, types at +0xD0"""
    return types_handles, flags


for case in range(96):
    base = A + case * 0x1000000
    misc, world = base + 0x100000, base + 0x200000
    chunks, ret, stack = [], [], []
    used = set()

    def slot():
        while True:
            i = rng.randrange(1, 0x1FFFF)
            if i not in used:
                used.add(i)
                return i

    def entity(addr, vt, handle, alive, extra=b''):
        b = bytearray(0x40)
        struct.pack_into('<QQQI', b, 0, vt, 0, 0, handle if alive != 'id' else handle ^ 0x20000)
        b[0x1C] = 2 | (rng.randrange(32) << 3) if alive != 'state' else rng.choice([0, 4, 6])
        b[len(extra) and 0x20 or 0x20:0x20 + len(extra)] = extra
        return bytes(b)

    def listobj(addr, pairs, flags):
        n = len(pairs)
        hb, tb = addr + 0x200, addr + 0x300
        b = bytearray(0xE0)
        struct.pack_into('<H', b, 0x8C, flags)
        struct.pack_into('<Q', b, 0xB0, hb)
        struct.pack_into('<iiQ', b, 0xC8, n, 0, tb)
        chunks.append((addr, bytes(b)))
        chunks.append((hb, struct.pack('<%dI' % (n + 1), *[p[1] for p in pairs], 0)))
        chunks.append((tb, struct.pack('<%dI' % (n + 1), *[p[0] for p in pairs], 0)))

    vte, vtt = misc + 0x100, [misc + 0x200 + 0x40 * k for k in range(4)]
    chunks.append((vte, q(TYPE_E) * 4))
    for k in range(4):
        chunks.append((vtt[k], q(TYPE_T[k]) * 4))
    # the self and its child of type 0xD645278A
    self_ = misc + 0x1000
    ie = slot()
    he = ie | (rng.randrange(0x7FFF) << 17)
    pairs = [(rng.randrange(1 << 32), rng.randrange(1 << 32)) for _ in range(rng.randrange(3))]
    found = rng.random() < 0.85
    if found:
        pairs.insert(rng.randrange(len(pairs) + 1), (0xD645278A, he))
    listobj(self_, pairs, rng.randrange(1 << 16))
    ent = misc + 0x2000
    owner = misc + 0x3000
    alive = rng.choice(['ok'] * 8 + ['id', 'state'])
    chunks.append((ent, entity(ent, vte, he, alive)[:0x10] + q(owner) + entity(ent, vte, he, alive)[0x18:]))
    chunks.append((world + 0x570160 + ie * 16, q(ent, 0)))
    ret.append((TYPE_E, 0, 0, 0xD645278A if rng.random() < 0.9 else 0xD645278B))
    # the owner's links and the iterator
    n = rng.choice([0, 1, 2, 3, 4])
    data = misc + 0x4000
    chunks.append((owner, bytes(0x50) + struct.pack('<ii', n, 0) + q(data)))
    end = data + n * 0x30
    iters = n if n else 0
    for k in range(iters + 1 if n else 0):
        cur = data + 0x30 * k if k < iters else end
        stack.append((ADV, k, 1, 0, 8, cur))
        if k < iters:
            ik = slot()
            hk = ik | (rng.randrange(0x7FFF) << 17)
            if rng.random() < 0.1:
                hk = 0xFFFFFFFF
            stack.append((ADV, k, 3, 0x48, 4, hk))
            c = misc + 0x10000 + k * 0x4000
            comp = c + 0x800
            ca = rng.choice(['ok'] * 6 + ['id', 'state'])
            has = rng.random() < 0.9
            chunks.append((c, entity(c, vte, hk, ca, q(comp if has else 0))))
            chunks.append((world + 0x570160 + ik * 16, q(c, 0)))
            it = slot()
            ht = it | (rng.randrange(0x7FFF) << 17)
            cp = [(rng.randrange(1 << 32), rng.randrange(1 << 32)) for _ in range(rng.randrange(3))]
            if rng.random() < 0.85:
                cp.insert(rng.randrange(len(cp) + 1), (0x244019EB, ht))
            listobj(comp, cp, rng.choice([0x400, 0x440, 0x440, 0x40, 0, 0x7FF]))
            t = c + 0x2000
            ta = rng.choice(['ok'] * 6 + ['id', 'state'])
            chunks.append((t, entity(t, vtt[k], ht, ta, bytes(0x18) +
                                     struct.pack('<I', 0xFFFFFFFF if rng.random() < 0.75 else 5))))
            chunks.append((world + 0x570160 + it * 16, q(t, 0)))
            ret.append((TYPE_T[k], 0, 0, 0x244019EB if rng.random() < 0.85 else 1))
        else:
            stack.append((ADV, k, 3, 0, 0, 0))
    st = {'ret': ret, 'stack': stack + [(SEND, 0, 3, 0, 0, 0), (SEND, 1, 3, 0, 0, 0), (SEND, 2, 3, 0, 0, 0),
                                        (SEND, 3, 3, 0, 0, 0)]}
    regs = {0: misc + 0x9000, 1: world, 2: misc + 0x9100, 3: self_}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, st, {}))
