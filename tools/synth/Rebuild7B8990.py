# Entry states for Rebuild7B8990 (0x71007B8990, src/audio/Rebuild7B8990.cpp), hand-made: an object whose old
# shared data block goes (last reference or not), whose owned list holds 0..3 objects with room or not, and
# whose config has 0..5 entries of the four kinds (the in-place kind from the entry's curve or not, named or
# not); the world's sorted list has 0..4 keys. The allocations, the element moves / destroys, the curve
# copies and helpers and the inserts are stubs (the key insert bumps the key count); the stubs' stack
# buffers keep what the caller left. In every other state the Destroy call of the shared empty object (a stub, reached by
# a low reference count) fills the new block's arrays, which the game cannot do (they were just zeroed): only so the
# element moves, the frees and the growth of the reference list run and are compared:
#   tools/synthsnap.py 0x71007B8990 tools/synth/Rebuild7B8990.py
#   tools/equiv.py 0x71007B8990 --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7F00000000 - 0x100000000
NEW, NEWA = 0x710001B840, 0x71000227C0
NULLRES = 0x7101825338
RET = 0x710006D674
HEAPFREE = 0x7100A64FC0
REGIONS = 0x710182C348
INSERTKEY = 0x71004E6234
COPYKEYS, BUILDSMALL, SETSMALL, DESTROYSMALL = 0x710014008C, 0x7100275680, 0x71007B9794, 0x710029F348
INSERTF, INSERTS = 0x71005C79BC, 0x71007B987C
FILL = 0x7100107D10         # reads x0 only, like RET: the empty object's Destroy
OTHERS = (NEW, NEWA, FILL, RET, HEAPFREE, 0x7100002A38, 0x71007BA10C, 0x71007B9D78, 0x71007B9C10, 0x710013FF44, 0x71007BA244,
          0x71007BA550, 0x71007B9EBC, 0x71007BA040, 0x71007B9F74, 0x7100F45BC8, 0x71007B9CFC, 0x71007B9C80, INSERTKEY)
STATES = []

for case in range(192):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    self, cfg, ents, place, olddata, oldblk, owned, vt, heap, heapobj, table, lst, keys, misc = \
        [base + k * 0x40000 for k in range(14)]
    world = base + 0x800000
    n = rnd.randrange(6)
    oc = rnd.randrange(4)
    ocap = rnd.choice([oc, oc + 6])
    s = bytearray(0x58)
    struct.pack_into('<QQQ', s, 0x20, place, 0, cfg)
    same = rnd.random() < 0.15     # the old data is already the new block (its temporary owner goes)
    struct.pack_into('<QQ', s, 0x38, heap + 0x1010 if same else olddata, oldblk)
    struct.pack_into('<iiQ', s, 0x48, oc, ocap, owned)
    c = bytearray(0x30)
    struct.pack_into('<iiQf', c, 0x18, n, 0, ents, rnd.uniform(-5, 5))
    e = bytearray(0x330 * max(n, 1))
    for j in range(n):
        o = 0x330 * j
        for k in range(0, 0x320, 4):
            struct.pack_into('<I', e, o + k, rnd.getrandbits(32))
        struct.pack_into('<I', e, o, rnd.getrandbits(32))
        if rnd.random() < 0.4:
            e[o + 0x3C:o + 0x4C] = bytes(0x10)
        struct.pack_into('<ff', e, o + 0x320, rnd.uniform(-9, 9), rnd.uniform(-9, 9))
        kind = rnd.randrange(4)
        e[o + 0x328] = 1 if kind < 2 else 0
        e[o + 0x32A] = 1 if kind in (1, 3) else 0
        e[o + 0x329] = rnd.randrange(256)
        e[o + 0x32B] = rnd.randrange(2)
    chunks = [(self, bytes(s)), (cfg, bytes(c)), (ents, bytes(e)),
              (place, bytes(0x90) + struct.pack('<Q', misc)), (misc, bytes(0x40)),
              (oldblk, struct.pack('<Qi', vt, rnd.choice([1, 3]))), (vt, struct.pack('<2Q', RET, RET)),
              (owned, struct.pack('<%dQ' % max(oc, 1), *[heap + 0x300000 + 0x100 * k for k in range(max(oc, 1))])),
              (REGIONS, struct.pack('<QQQ', heap, 0, table)), (table, struct.pack('<Q', heapobj) * 8),
              (heapobj, struct.pack('<Q', heapobj + 0x100)),
              (heapobj + 0x100, struct.pack('<7Q', *([RET] * 6 + [HEAPFREE])))]
    # the world's sorted list
    m = rnd.randrange(5)
    fl = sorted(rnd.uniform(-6, 6) for _ in range(m))
    chunks += [(world + 0x6F02D8, struct.pack('<Q', lst)),
               (lst, bytes(0x30) + struct.pack('<iiQ', m, 0, lst + 0x1000) + bytes(8) + struct.pack('<Q', lst + 0x2000)),
               (lst + 0x1000, struct.pack('<%df' % max(m, 1), *(fl or [0.0])))]
    filled = case % 2 == 1
    if not filled:
        chunks.append((NULLRES, struct.pack('<Qi', vt, 0x1000)))
    ret = [(NEW, 0, 0, heap + 0x1000)]
    ret += [(NEW, k, 0, heap + 0x2000 + 0x100 * k) for k in range(1, 8)]
    ret += [(NEWA, k, 0, heap + 0x100000 + 0x8000 * k) for k in range(12)]
    chunks.append((heap + 0x1000, struct.pack('<Q', vt) + bytes(0x70)))
    st, mem = [], []
    have = rnd.randrange(4) if filled else 0
    mem += [(INSERTKEY, k, 0, 0, 4, have + k + 1) for k in range(6)]
    if filled:
        chunks.append((NULLRES, struct.pack('<Qi', vt + 0x40, rnd.choice([-1, -2, -1, 0]))))
        chunks.append((vt + 0x40, struct.pack('<2Q', 0, FILL)))
        for k, off in enumerate((0, 0x10, 0x28, 0x38, 0x48, 0x58)):
            size = (0x14, 8, 0xA0, 0x40, 0x188, 0x1E8)[k]
            cnt = have if k < 2 else rnd.choice([0, 1, 2, 3])
            cap = rnd.choice([cnt, cnt, cnt + 1, 9])
            data = heap + 0x500000 + 0x4000 * k
            chunks.append((data, bytes(rnd.getrandbits(8) for _ in range(size * 10))))
            arr = heap + 0x1010 + off
            mem += [(FILL, 0, None, arr, 4, cnt), (FILL, 0, None, arr + 4, 4, cap),
                    (FILL, 0, None, arr + 8, 8, data if cap else 0)]
    kl = bytearray(0x58)
    struct.pack_into('<QQiiQ', kl, 0, 0, misc + 0x800, rnd.randrange(4), 0, keys)
    st += [(COPYKEYS, k, 0, o, 8, struct.unpack_from('<Q', kl, o)[0]) for k in range(6) for o in (8, 0x10, 0x18)]
    chunks.append((keys, struct.pack('<21f', *(rnd.uniform(-3, 3) for _ in range(21)))))
    # the built curve may hold heap keys (freed with it)
    st += [(SETSMALL, k, 0, 0x18, 8, heap + 0x400000 + 0x100 * k if rnd.random() < 0.6 else 0) for k in range(6)]
    for fn, regs in ((BUILDSMALL, (0, 1)), (SETSMALL, (1,)), (DESTROYSMALL, (0,)), (INSERTF, (3,)),
                     (COPYKEYS, (1,))):
        st += [(fn, k, r, 0, 0, 0) for k in range(6) for r in regs]
    st += [(fn, k, r, 0, 0, 0) for fn in OTHERS for k in range(16) for r in range(9)]
    STATES.append(({0: self, 1: world}, chunks, {'ret': ret, 'stack': st, 'mem': mem}))
