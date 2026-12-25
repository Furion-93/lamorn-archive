# Entry states for ReadValuesBB2430 (0x7100BB2430): ten link kinds, some the empty kind g_7101882070; the entity's
# link list has entries or not; the link search (Fn_7100085A70, a stub) finds an object or the end for each kind;
# the found objects are live and of type 0xF0240D23 or not. Fn_7100341208 is a stub. GetTypeId: plain-ret per type.
#   tools/synthsnap.py 0x7100BB2430 tools/synth/ReadValuesBB2430.py
#   tools/equiv.py 0x7100BB2430 --real --no-step-in
import random
import struct

A = 0x7700000000
ADV, NOKIND = 0x7100085A70, 0x7101882070
T_OBJ, T_OTHER = 0xF0240D23, 0x5555
TYPE_FN = {T_OBJ: 0x710097C6C0, T_OTHER: 0x710097C6F0}  # plain-ret functions with a known signature
STATES = []
rng = random.Random(0xBB2430)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(48):
    base = A + case * 0x1000000
    world, owner, misc, ents = base + 0x100000, base, base + 0xA00000, base + 0x800000
    chunks, ret, stack = [], [], []
    for j, (t, fn) in enumerate(TYPE_FN.items()):
        chunks.append((misc + 0x800 + 0x100 * j, q(*[fn] * 8)))
        for i in range(12):
            ret.append((fn, i, 0, t))
    nokind = 0x1234
    chunks.append((NOKIND, struct.pack('<I', nokind)))
    kinds = [rng.choice([nokind, rng.getrandbits(32)]) for _ in range(10)]
    chunks.append((misc, struct.pack('<10I', *kinds)))
    n = rng.choice([0, 2, 2, 3])
    data = misc + 0x1000
    chunks.append((owner, bytes(0x10) + q(misc + 0x2000)))
    chunks.append((misc + 0x2000 + 0x40, bytes(0x10) + struct.pack('<i4xQ', n, data)))
    chunks.append((data, bytes(0x30 * max(n, 1))))
    for k in range(10):
        h = 0x100 + k
        e = ents + 0x400 * k
        eb = bytearray(0x40)
        tt = T_OBJ if rng.random() < 0.8 else T_OTHER
        struct.pack_into('<Q', eb, 0, misc + 0x800 + 0x100 * list(TYPE_FN).index(tt))
        struct.pack_into('<I', eb, 0x18, h if rng.random() < 0.9 else h + 1)
        eb[0x1C] = 2 if rng.random() < 0.9 else 6
        chunks.append((e, bytes(eb)))
        chunks.append((world + 0x570160 + 16 * h, q(e)))
    for i in range(10):
        found = rng.random() < 0.8
        stack += [(ADV, i, 1, 0, 8, data if found else data + 0x30 * n), (ADV, i, 3, 0x48, 4, 0x100 + i if rng.random() < 0.9 else 0xFFFFFFFF),
                  (ADV, i, 0, 0, 0, 0), (ADV, i, 1, 0, 0, 0), (ADV, i, 3, 0, 0, 0)]
    # every stubbed callee writes nothing else into frame buffers it gets
    stack += [(t, i, r, 0, 0, 0) for t in (ADV, 0x7100341208, *TYPE_FN.values()) for i in range(40) for r in range(9)]
    STATES.append(({0: world, 1: owner, 2: misc, 8: misc + 0x3000}, chunks, {'ret': ret, 'stack': stack}))
