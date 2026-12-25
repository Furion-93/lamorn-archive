# States for Init7542C4 (0x71007542C4, the step state machine of a scripted sequence, called with dt): self
# (+0x30 settings with the timing floats +0x39C..+0x3EC and the pointers +0x64 / +0x6C; +0x6F9C block: +0x000,
# +0x008, +0x02C.., +0x308 / +0x30C timer, +0x310 state 0..17, +0x314 mode; +0x72B4 the sequence key, +0x72F4,
# +0x7308; pointer pairs +0x6F28.. / +0x6F58.. compared with the list item; +0xD8 / +0xE0, +0x268 entries of
# 0x90 bytes); the world's sequence table (+0x10 -> +0x08 -> +0x7F5D8 the item list of 0x258-byte items keyed
# by a pointer pair, chained through +0xA0 until +0x2C == 1; +0x81C20 the table: +0xA200 sorted 20-byte keys,
# +0xA218 records of 0x98 bytes (+0x30 key pair, +0x40.. flags and floats), +0xA228 the state map). Every callee
# but memcpy and EulerQuat is a stub with its results given here; pointer values come from a small pool so the
# comparisons between them go both ways.
#   tools/synthsnap.py 0x71007542C4 tools/synth/Steps7542C4.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Steps7542C4.py) tools/equiv.py 0x71007542C4 --real --no-step-in \
#     --native 0x71009225A0
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
GET18F, PROBE, BOUNDS, FINDE, MAPFIND = 0x710018F940, 0x71001B2D04, 0x710021AA50, 0x71005AE624, 0x710065DE2C
F170, F17C, F198, F76C, F748, F7A4, F080, F870 = (0x7100755170, 0x710075517C, 0x7100755198, 0x710075576C,
                                                  0x710087D748, 0x710087E7A4, 0x710087F080, 0x710132C870)
FREE, SEND = 0x7100002A38, 0x71000C3DB0
ARITY = {GET18F: '3:0', PROBE: '5:0', BOUNDS: '4:0', FINDE: '2:0', F170: '1:0', F17C: '1:1', F198: '3:1',
         F76C: '2:0', F748: '4:0', F7A4: '2:0', F080: '2:0', F870: '2:0'}
DEFKEY = 0x71013C1A40


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


def fl(rnd):
    return rnd.choice([0.0, 0.5, 1.0, 2.0, -1.0, rnd.uniform(-3, 3), rnd.uniform(0, 10)])


STATES = []
for case in range(1200):
    rnd = random.Random(0x7542C4 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, sett, w1, w2, lst, items, table, keys, recs = (b.alloc() for _ in range(9))
    pool = [b.alloc() for _ in range(3)]
    gold = case % 3 == 1
    ret, stack = [], []

    def P():
        return rnd.choice(pool + [0]) if rnd.random() < 0.15 else rnd.choice(pool)

    # the world's chain
    b.put(world + 0x10, struct.pack('<Q', w1))
    b.put(w1 + 8, struct.pack('<Q', w2))
    b.put(w2 + 0x7F5D8, struct.pack('<Q', lst))
    tb = table if rnd.random() < (0.98 if gold else 0.9) else 0
    b.put(w2 + 0x7F5D8 + 0x2648, struct.pack('<Q', tb))
    # the sorted keys and their records
    nk = rnd.randrange(1, 5) if rnd.random() < 0.97 else 0
    kv = sorted(rnd.sample(range(1, 1000), nk))
    key = rnd.choice(kv) if kv and rnd.random() < 0.97 else rnd.randrange(1, 1000)
    b.put(keys, b''.join(struct.pack('<I16x', k) for k in kv) or bytes(20))
    b.put(table + 0xA200, struct.pack('<iIQ', nk, 0, keys))
    b.put(table + 0xA218, struct.pack('<Q', recs if rnd.random() < 0.99 else 0))
    # the list items: chains of key pairs
    pairs = [(P(), P()) for _ in range(3)]
    if case % 6 in (2, 4):
        pairs = [pairs[0]] * 3    # every key pair the same: the lookups by pair all find their item
    ni = rnd.randrange(1, 5)
    ib = bytearray(0x258 * ni)
    for i in range(ni):
        o = 0x258 * i
        k = rnd.choice(pairs)
        struct.pack_into('<QQ', ib, o, *k)
        struct.pack_into('<i', ib, o + 0x2C, 1 if rnd.random() < 0.6 else rnd.choice([0, 2]))
        struct.pack_into('<QQ', ib, o + 0xA0, *rnd.choice(pairs))
        for off in (0x50, 0x60, 0x70):
            struct.pack_into('<f', ib, o + off, rnd.uniform(-5, 5))
    b.put(items, ib)
    b.put(lst, struct.pack('<iIQ', ni if rnd.random() < 0.95 else 0, 0, items))
    for idx in range(max(nk, 1)):
        r = bytearray(0x90)
        struct.pack_into('<QQ', r, 0x30, *rnd.choice(pairs))
        struct.pack_into('<QQ', r, 0x40, P() if rnd.random() < 0.8 else 0, P() if rnd.random() < 0.5 else 0)
        for off in (0x64, 0x67, 0x68, 0x70, 0x80):
            r[off] = int(rnd.random() < 0.5)
        for off in (0x6C, 0x74, 0x78, 0x7C, 0x84, 0x88, 0x8C):
            struct.pack_into('<f', r, off, fl(rnd))
        b.put(recs + 0x98 * idx, r)
    # settings
    sb = bytearray(0x3F0)
    struct.pack_into('<QQ', sb, 0x64, *(pairs[0] if case % 6 == 2 else (P(), P())))   # (= the item's pair)
    for off in range(0x39C, 0x3F0, 4):
        struct.pack_into('<f', sb, off, rnd.choice([0.5, 1.0, 2.0, 4.0, rnd.uniform(0.1, 5)]))
    b.put(sett + 0x60, sb[0x60:0x78])
    b.put(sett + 0x39C, sb[0x39C:])
    # self
    b.put(self_ + 0x30, struct.pack('<Q', sett))
    b.put(self_ + 0x6F28, struct.pack('<QQQQ', P(), P(), P(), P()))
    b.put(self_ + 0x6F58, struct.pack('<QQ', P(), P()))
    blk = self_ + 0x6F9C
    st = rnd.randrange(0, 19) if not gold else rnd.randrange(1, 18)
    if case % 12 == 2:
        st = 1
    mode = rnd.choice([0, 1, 1, 2, 2, 3, 4, 5, 6])
    t1 = rnd.choice([0.0, 1.0, 2.0, 5.0])
    t2 = rnd.choice([0.0, t1 - 0.01, t1 + 1.0, t1 * 0.5, rnd.uniform(0, 5)])
    b.put(blk + 0x308, struct.pack('<ffii', t1, t2, st, mode))
    b.put(blk, struct.pack('<iii', rnd.choice([0, 3, 8, 12]), 0, rnd.choice([0, 1, 1])))
    b.put(blk + 8, struct.pack('<i', rnd.choice([0, 2]) if case % 6 == 2 else rnd.choice([0, 1, 2])))
    b.put(self_ + 0x72B4, struct.pack('<I', key))
    b.put(self_ + 0x72B4 + 0x54, struct.pack('<i', rnd.choice([-1, 0, 3, 32, 5])))
    b.put(self_ + 0xD8, struct.pack('<Q', b.alloc() if rnd.random() < 0.8 else 0))
    b.put(self_ + 0xE0, bytes([int(rnd.random() < 0.8)]))
    ne = rnd.randrange(0, 3)
    eb = bytearray(0x90 * max(ne, 1))
    for i in range(ne):
        o = 0x90 * i
        struct.pack_into('<i', eb, o + 4, rnd.choice([0xD, 0xD, 3]))
        struct.pack_into('<QQ', eb, o + 0x78, *rnd.choice(pairs))
        eb[o + 0x18] = int(rnd.random() < 0.7)
    b.put(self_ + 0x268, struct.pack('<i', ne))
    b.put(self_ + 0x270, eb)
    # stub results
    for n in range(4):
        ret += [(MAPFIND, n, 0, b.alloc() if rnd.random() < 0.8 else 0),
                (F76C, n, 0, b.alloc() if rnd.random() < 0.5 else 0),
                (FINDE, n, 0, b.alloc()),
                (PROBE, n, 0, int(rnd.random() < 0.6)),
                (F870, n, 0, b.alloc() if rnd.random() < 0.7 else 0)]
        o80 = b.alloc() if rnd.random() < 0.8 else 0
        if o80:
            b.put(o80 + 0x34, struct.pack('<I', rnd.choice([0, 1, 2, 5, 0x10, 0xFFFF])))
        ret.append((F080, n, 0, o80))
        for k in range(3):
            stack.append((BOUNDS, n, 3, 8 * k, 8, fb(fl(rnd)) | fb(fl(rnd)) << 32))
    stack += [(GET18F, 0, 2, 0, 4, rnd.choice([0, 1, 2])), (GET18F, 0, 2, 8, 8, b.alloc())]
    stack += ew.no_frame_writes([PROBE, FINDE, F870, F17C, F170, F748, SEND, FREE], 6)
    dt = rnd.choice([0.016, 0.1, 0.5, 2.0])
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack}, {0: fb(dt)}))

if __name__ == '__main__':
    print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
