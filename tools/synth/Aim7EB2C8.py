# States for Init7EB2C8 (0x71007EB2C8, a head / aim pose that follows the hit of a probe toward a target): self
# (+0x08 settings with +0x1F0..+0x208 and +0x308 / +0x30C / +0x310, +0x98 / +0x9C enable bytes, +0x110 a float out,
# +0x120 / +0x128 poster nodes (NodeTreeNode first, vtable +0x88), +0x130 the cached pose and +0x160 its flag,
# +0x168 / +0x178 probe arguments, +0x188 a fixed direction used when +0x194 is set); the actor (vtable +0x10 type
# 0xB692D28B, +0xF8 a busy test, +0x68 the body with +0x140 handle and +0x18 id; +0x9D4 / +0x9D8 / +0x9E4; +0x20 ->
# +0x38 matrix and +0x90 -> +0x3ECF flags); the world (+0x6F0298: +0x20 the collision table, +0x690, +0x00 ->
# +0x08 -> +0x08 the target handle whose entity has a matrix). The probe (Fn_7100091E70) is a stub that fills the
# hit lists through its stack argument (contacts +0x48 / +0x968, points +0x970 / +0xBD0, the heap buffers
# +0x38 / +0x960 / +0xBC8); PoseAt and LookAt run natively, the posters / Init7EBED4 / Fn_7100498A30 are stubs.
#   tools/synthsnap.py 0x71007EB2C8 tools/synth/Aim7EB2C8.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Aim7EB2C8.py) MP4_EQUIV_POINTEE_AT=0x7100091E70=4 tools/equiv.py 0x71007EB2C8 --real --no-step-in \
#     --native 0x71002645B0,0x710012CDEC,0x710100379C
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
RET = 0x710006D674
QUERY, SETM, INIT_E, TYPEFN = 0x7100091E70, 0x7100498A30, 0x71007EBED4, 0x710100379C
BUSY, BODY = 0x7100002A84, 0x7100016540   # stubs with one pointer argument for the actor's vtable
ARITY = {QUERY: '9:0', SETM: '3:0', INIT_E: '1:0'}


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


def rot(rnd):
    """a random rotation (rows) with a position: 12 floats in the 3x4 layout"""
    import math
    a, b_, c = (rnd.uniform(-math.pi, math.pi) for _ in range(3))
    ca, sa, cb, sb, cc, sc = math.cos(a), math.sin(a), math.cos(b_), math.sin(b_), math.cos(c), math.sin(c)
    r = [[cb * cc, -cb * sc, sb], [sa * sb * cc + ca * sc, -sa * sb * sc + ca * cc, -sa * cb],
         [-ca * sb * cc + sa * sc, ca * sb * sc + sa * cc, ca * cb]]
    p = [rnd.uniform(-10, 10) for _ in range(3)]
    return [r[0][0], r[0][1], r[0][2], p[0], r[1][0], r[1][1], r[1][2], p[1], r[2][0], r[2][1], r[2][2], p[2]]


STATES = []
for case in range(300):
    rnd = random.Random(0x7EB2C8 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, sett, actor, avt, body, act20, flags, fout = (b.alloc() for _ in range(8))
    gold = case % 3 == 1
    used = set()
    ret, stack = [], []

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 32) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    # settings
    sb = bytearray(0x318)
    ptrs = [b.alloc() if rnd.random() < 0.5 else 0 for _ in range(4)]
    if rnd.random() < 0.95:
        ptrs[rnd.randrange(4)] = b.alloc()
    struct.pack_into('<4Q', sb, 0x1F0, *ptrs)
    struct.pack_into('<3f', sb, 0x308, rnd.uniform(0, 1), rnd.choice([0.0, 0.3, 0.9, 1.0]),
                     rnd.choice([0.5, 2.0, 10.0, 100.0]))
    b.put(sett, sb)
    # the actor
    b.put(actor, struct.pack('<Q', avt))
    b.put(avt + 0x10, struct.pack('<Q', TYPEFN))
    b.put(avt + 0x68, struct.pack('<Q', BODY))
    b.put(avt + 0xF8, struct.pack('<Q', BUSY))
    ret.append((BUSY, 0, 0, int(rnd.random() < (0.05 if gold else 0.2))))
    for n in range(4):
        ret.append((BODY, n, 0, body))
    hb = handle()
    myid = rnd.randrange(1 << 32)
    b.put(body + 0x18, struct.pack('<I', myid))
    b.put(body + 0x140, struct.pack('<I', hb if rnd.random() < 0.95 else 0xFFFFFFFF))
    ab = bytearray(0x9E8)
    struct.pack_into('<Q', ab, 0x20, act20)
    near96 = rnd.random() < 0.25     # the length +0x9D8 - +0x9D4 near its limit 96
    lo = rnd.uniform(0, 50)
    lim = (lo, lo + rnd.uniform(88, 99)) if near96 else (rnd.uniform(0, 100), rnd.uniform(0, 100))
    struct.pack_into('<ff', ab, 0x9D4, *lim)
    struct.pack_into('<i', ab, 0x9E4, rnd.choice([1, 2]) if near96 else rnd.choice([0, 1, 2]))
    b.put(actor + 0x10, ab[0x10:])
    amat = b.alloc()
    am = rot(rnd)
    b.put(amat, struct.pack('<12f', *am))
    b.put(act20 + 0x38, struct.pack('<Q', amat))
    b.put(act20 + 0x90, struct.pack('<Q', flags))
    b.put(flags + 0x3ECF, bytes([rnd.randrange(2), rnd.randrange(2)]))
    # the world: collision table, target
    x23 = world + 0x6F0298
    table = b.alloc() if rnd.random() < (0.98 if gold else 0.93) else 0
    p, r = b.alloc(), b.alloc()
    th = handle()
    te = b.entity(th, {})
    tm = b.alloc()
    b.put(te + 0x38, struct.pack('<Q', tm))
    b.put(tm, struct.pack('<12f', *rot(rnd)))
    b.put(r + 8, struct.pack('<I', th))
    b.put(p + 8, struct.pack('<Q', r))
    b.put(x23, struct.pack('<Q', p))
    b.put(x23 + 0x20, struct.pack('<Q', table))
    b.put(x23 + 0x690, bytes([rnd.randrange(2)]))
    if table:
        en = b.alloc()
        b.put(table + 0x10 + (hb & 0x7FF) * 8, struct.pack('<Q', en if rnd.random() < 0.97 else 0))
        b.put(en, struct.pack('<I', hb if rnd.random() < 0.97 else hb ^ 0x800))
        b.put(en + 0x168, struct.pack('<Q', b.alloc()))
    # the probe's hits
    npt = rnd.choice([0, 1, 2, 3]) if not gold else rnd.choice([1, 2])
    pts, cts = b.alloc(), b.alloc()
    tgt = [am[3] + rnd.uniform(-5, 5), am[7] + rnd.uniform(-5, 5), am[11] + rnd.uniform(-5, 5)]
    pl = []
    for k in range(max(npt, 1)):
        pl += [tgt[0] + rnd.uniform(-1, 1), tgt[1] + rnd.uniform(-1, 1), tgt[2] + rnd.uniform(-1, 1)]
    b.put(pts, struct.pack('<%df' % len(pl), *pl))
    cb = bytearray(0x90)
    for half in range(2):
        o = 0x48 * half
        struct.pack_into('<h', cb, o + 4, rnd.randrange(max(npt, 1)))
        struct.pack_into('<12f', cb, o + 8, *rot(rnd))
        struct.pack_into('<I', cb, o + 0x34, myid if rnd.random() < 0.5 else rnd.randrange(1 << 32))
    b.put(cts, cb)
    stack += [(QUERY, 0, 100, 0x970, 4, npt), (QUERY, 0, 100, 0xBD0, 8, pts),
              (QUERY, 0, 100, 0x48, 4, 1), (QUERY, 0, 100, 0x968, 8, cts)]
    for off in (0x38, 0x960, 0xBC8):
        stack.append((QUERY, 0, 100, off, 8, b.alloc() if rnd.random() < 0.25 else 0))
    # the heap the buffers go back to
    heap, hvt, pages = b.alloc(), b.alloc(), b.alloc()
    b.put(hvt, struct.pack('<Q', RET) * 8)
    b.put(heap, struct.pack('<Q', hvt))
    b.put(pages, bytes(0x8000))
    b.chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, pages)), (0x710182C368, struct.pack('<Q', heap))]
    # the poster nodes
    nodes = []
    for _ in range(2):
        if rnd.random() < (0.95 if gold else 0.8):
            holder, node, nvt = b.alloc(), b.alloc(), b.alloc()
            b.put(holder, struct.pack('<Q', node))
            b.put(node, struct.pack('<Q', nvt))
            b.put(nvt, struct.pack('<Q', RET) * 0x20)
            nodes.append(holder)
        else:
            nodes.append(0)
    # self
    s = bytearray(0x198)
    struct.pack_into('<Q', s, 8, sett)
    s[0x98] = int(rnd.random() < 0.93)
    s[0x9C] = int(rnd.random() < 0.05)
    struct.pack_into('<Q', s, 0x110, fout)
    struct.pack_into('<QQ', s, 0x120, nodes[0], nodes[1])
    cm = rot(rnd)
    if rnd.random() < 0.5:
        cm[3], cm[7], cm[11] = (tgt[k] + rnd.uniform(-3, 3) for k in range(3))
    struct.pack_into('<12f', s, 0x130, *cm)
    s[0x160] = int(rnd.random() < 0.6)
    struct.pack_into('<Q', s, 0x168, b.alloc())
    struct.pack_into('<Q', s, 0x178, b.alloc())
    struct.pack_into('<3f', s, 0x188, *[rnd.uniform(-1, 1) for _ in range(3)])
    s[0x194] = int(rnd.random() < 0.3)
    b.put(self_, s)
    dt = rnd.choice([0.016, 0.033, 0.1])
    stack += ew.no_frame_writes([SETM, INIT_E, 0x710014F620, 0x710008607C, BUSY, BODY], 6)
    STATES.append(({0: self_, 1: world, 2: actor}, b.chunks, {'ret': ret, 'stack': stack}, {0: fb(dt)}))

if __name__ == '__main__':
    print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
