# States for Init6524C8 (0x71006524C8, a per-frame callback that herds linked objects to three points around the
# player): self (+0x10 the link context: +0x40, +0x50 count, +0x58 records of 0x30 bytes; +0x20 owner with
# +0x18 id, +0x38 matrix, +0x90 message target; +0x30 settings +0x278 / +0x1B8; +0x658, +0x87C timers; +0x880 point
# count and +0x884 points (written); +0x8A8 the 12-byte entry array (handle, point, flag) with its inline
# storage at +0x8B4 and data pointer +0x8E8; +0x8FC / +0x900 clocks); the world's player (+0x6F0268 -> +0x20 ->
# +0x38 matrix); linked entities whose +0x20 node has kind 0xD8 (+0x1C & 0xF8), a matrix +0x38 and delegates
# +0x178 (member pointer to the stub Get47BB30). The link iterator stub (Fn_7100065950) moves the iterator (x1)
# one record on and names the n-th linked handle in the cursor (x3 + 0x48): first for the near query, then for
# the collect query. The array helpers, the sort, MakeMsg and ReleaseRef run natively.
#   tools/synthsnap.py 0x71006524C8 tools/synth/Herd6524C8.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Herd6524C8.py) MP4_EQUIV_POINTEE_AT=0x710083F1D8=0x58 tools/equiv.py 0x71006524C8 --real --no-step-in \
#     --native 0x71006530A0,0x7100653220,0x7100653314,0x710065336C,0x71006533DC,0x7100653550,0x71006535C8,0x7100653638,0x71006537BC,0x71005718A0,0x71005718E0
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
RET = 0x710006D674
ADV, GETOBJ, KIND, SEND, DELEG = 0x7100065950, 0x7100741900, 0x7100AB509C, 0x710083F1D8, 0x710047BB30
ARITY = {ADV: '4:0', GETOBJ: '1:0', KIND: '0:0', SEND: '2:0'}


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(300):
    rnd = random.Random(0x6524C8 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, ctx, recs, owner, omat, sett, ctrl, cvt = (b.alloc() for _ in range(8))
    gold = case % 3 == 1
    used = set()
    ret, stack = [], []

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 32) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    # the player and the three points
    q = b.alloc()
    b.put(world + 0x6F0268, struct.pack('<Q', q))
    player = b.alloc() if rnd.random() < (0.97 if gold else 0.9) else 0
    b.put(q + 0x20, struct.pack('<Q', player))
    pp = [rnd.uniform(-20, 20) for _ in range(3)] if player else [0.0, 0.0, 0.0]
    if player:
        pm = b.alloc()
        b.put(player + 0x38, struct.pack('<Q', pm))
        b.put(pm + 0x3C, struct.pack('<3f', *pp))
    points = [(pp[0], pp[1], pp[2] + 15), (pp[0] + 10, pp[1], pp[2] - 5), (pp[0] - 10, pp[1], pp[2] - 5)]

    def linked(p_ok=0.85):
        """a linked entity with a node of kind 0xD8 near one of the points (or not)"""
        h = handle()
        ok = rnd.random() < (0.97 if gold else p_ok)
        e = b.entity(h, {}, flags=2 if ok or rnd.random() < 0.5 else 6)
        if not ok and rnd.random() < 0.5:
            return h, None
        node, nm = b.alloc(), b.alloc()
        b.put(e + 0x20, struct.pack('<Q', node if ok or rnd.random() < 0.5 else 0))
        nb = bytearray(0x180)
        nb[0x1C] = 0xD8 | rnd.randrange(8) if ok or rnd.random() < 0.3 else 0xC8
        struct.pack_into('<Q', nb, 0x38, nm)
        # delegates: none, one or two (member pointers, non-virtual)
        dl = 0
        for _ in range(rnd.choice([0, 1, 1, 2])):
            d, o = b.alloc(), b.alloc()
            if rnd.random() < 0.5:
                b.put(d + 0x10, struct.pack('<QQQq', dl, o, DELEG, 0))
            else:   # virtual: the vtable offset in the pointer, adjustment * 2 + 1
                ovt = b.alloc()
                b.put(o + 0x10, struct.pack('<Q', ovt))
                b.put(ovt + 0x18, struct.pack('<Q', DELEG))
                b.put(d + 0x10, struct.pack('<QQQq', dl, o, 0x18, 0x21))
            dl = d
        struct.pack_into('<Q', nb, 0x178, dl)
        b.put(node, nb)
        p = rnd.choice(points)
        r = rnd.choice([0.5, 2.0, 5.0, 12.0, 20.0, 40.0])
        pos = [p[k] + rnd.uniform(-1, 1) * r / 1.8 for k in range(3)]
        if rnd.random() < 0.08:
            pos = list(p)
        m = [rnd.uniform(-1, 1) for _ in range(12)]
        m[3], m[7], m[11] = pos
        b.put(nm, struct.pack('<12f', *m))
        b.put(nm + 0x3C, struct.pack('<3f', *pos))
        return h, node

    # the entry array: handles already herded, their point (-1 or 0..2) and flag
    n = rnd.choice([0, 1, 2, 3, 3]) if not gold else rnd.choice([2, 3])
    arr = []
    for _ in range(n):
        h, node = linked(0.9)
        arr.append((h if rnd.random() < 0.97 else 0xFFFFFFFF, rnd.choice([-1, 0, 1, 2]), rnd.randrange(2)))
    # the near query and the collect query: linked handles (some already in the array)
    hits1 = [linked()[0] for _ in range(rnd.randrange(3))]
    # the array keeps 3 entries inline: at most 3 - n new ones, so no push has to move it to the heap
    hits2, fresh = [], 0
    for _ in range(rnd.randrange(4)):
        if arr and rnd.random() < 0.3:
            hits2.append(rnd.choice(arr)[0])
        elif fresh < 3 - n or (gold and fresh < 4 - n):   # the 4th moves the array to the heap
            hits2.append(linked()[0])
            fresh += 1
    count = rnd.randrange(max(len(hits1), len(hits2)) + 1, 7) if rnd.random() < 0.95 else 0
    end = recs + 0x30 * count
    call = 0
    for hits in (hits1, hits2):
        if not count:
            break
        seq = hits + [None]
        for k, h in enumerate(seq):
            stack.append((ADV, call, 1, 0, 8, recs + 0x30 * min(k + 1, count) if h is not None else end))
            stack.append((ADV, call, 1, 8, 8, end))
            stack.append((ADV, call, 3, 0x48, 4, h if h is not None else 0xFFFFFFFF))
            call += 1
    b.put(ctx + 0x50, struct.pack('<iI', count, 0))
    b.put(ctx + 0x58, struct.pack('<Q', recs))
    # the near query's message: the object, its kind, the shared pointer of the global
    obj = b.alloc() if rnd.random() < 0.8 else 0
    if obj:
        b.put(obj + 0x18, struct.pack('<I', rnd.randrange(1 << 32)))
    for k in range(4):
        ret += [(GETOBJ, k, 0, obj), (KIND, k, 0, rnd.choice([1, 3, 7]))]
    b.put(ctrl, struct.pack('<QI', cvt, rnd.choice([0, 2, 5])))
    b.put(cvt, struct.pack('<Q', RET) * 4)
    b.chunks.append((0x7101822E08, struct.pack('<Q', ctrl)))
    b.put(owner + 0x18, struct.pack('<I', rnd.randrange(1 << 32)))
    b.put(owner + 0x38, struct.pack('<Q', omat))
    near = rnd.choice(points)
    b.put(omat + 0x3C, struct.pack('<3f', *[near[k] + rnd.uniform(-8, 8) for k in range(3)]))
    b.put(owner + 0x90, struct.pack('<Q', b.alloc()))
    # settings
    sb = bytearray(0x280)
    struct.pack_into('<f', sb, 0x1B8, rnd.choice([3.0, 10.0, 30.0, 100.0]))
    struct.pack_into('<f', sb, 0x278, rnd.uniform(0, 2))
    b.put(sett, sb)
    # self
    s = bytearray(0x908)
    struct.pack_into('<QQQ', s, 0x10, ctx, 0, owner)
    struct.pack_into('<Q', s, 0x30, sett)
    struct.pack_into('<f', s, 0x658, rnd.uniform(0, 1.2))
    struct.pack_into('<f', s, 0x87C, rnd.choice([0.0, 0.0, 0.01, 1.0, -1.0]))
    struct.pack_into('<I', s, 0x880, rnd.randrange(4))
    struct.pack_into('<iBxxxi', s, 0x8A8, len(arr), 0, len(arr))
    for k, (h, pt, fl) in enumerate(arr):
        struct.pack_into('<IiB', s, 0x8B4 + 12 * k, h, pt, fl)
    struct.pack_into('<Q', s, 0x8E8, self_ + 0x8B4)
    struct.pack_into('<ff', s, 0x8FC, rnd.uniform(0, 10), rnd.uniform(0, 10))
    b.put(self_, s)
    dt = rnd.choice([0.016, 0.033, 0.1, 0.5])
    stack += ew.no_frame_writes([GETOBJ, KIND, SEND, DELEG], 8)
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack}, {0: fb(dt)}))

if __name__ == '__main__':
    print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
