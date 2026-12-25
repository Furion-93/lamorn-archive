# States for Fn_71003B4C94 (0x71003B4C94, the hold / grab update of the player's arm: aligns a held object's
# rotation with quaternion slerps): self (+0x20 params with the 0x21C57D2B link, +0x30 settings +0x7D4, +0x1A0 /
# +0x1E8 delegate lists (member pointers to the stand-in stubs Get47BB30 / Init15DD4), +0x109C.. the last
# quaternion, +0x1118, +0x13FC / +0x1400 timers, the byte block at +0x266F (+0x00 / +0x24 / +0x29 flags)); the
# linked 0x21C57D2B entity (+0x140 handle into the world's body table +0x6F02B8: +0x10 + 8 * (handle & 0x7FF) ->
# +0x00 handle, +0x84.. a point and a normal); the world block +0x6F0268 (+0x00 a ring of handles of type 0x3BBBE401
# with +0x30 -> +0x18 a mask, +0x30 -> +0x08 -> +0x190 flags with +0x710, +0x78 -> +0x04 a time scale). The pose
# (Fn_7100400778) is a stub whose matrix comes through 'stack' entries on x8; RotationToQuat runs natively; every
# other callee is a stub; everything not given is generated.
# Also: +0x10D0 the skeleton (vtable +0x30 / +0x100 / +0x120 / +0x128, a bone table), +0x1110 and the result of
# the +0x200 delegate list (job holders: vtable +0x20 / +0x28 / +0x30, +0x28 / +0x30 a job list); the vtable entries
# point at named stand-ins (the 8-argument +0x28 call at Init1D24C4, whose body reads all eight registers).
# REAL-EQUAL at 94 %; break tests caught (timer clamp, flag stores, quaternion stores, +0x1118, the +0x28 call's
# w3 / w6 as INCONCLUSIVE). Neutral: its x7 = frame + 0x50 instead of + 0x40 (a frame buffer is compared only by
# the bytes both sides write before the call). These numbers are for the gen_ctor draft (dropped since); the
# hand-written src/world/MorphBallDeath3B4C94.cpp is REAL-EQUAL here too (94 % / 96 %), a second check next to
# tools/synth/MorphBallDeath3B4C94.py.
#   tools/synthsnap.py 0x71003B4C94 tools/synth/Grab3B4C94.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Grab3B4C94.py) tools/equiv.py 0x71003B4C94 --real --no-step-in \
#     --native 0x7100088B58,0x7100FCFE10,0x7100F2B294,0x710122CFE4
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
KLINK, TRING = 0x21C57D2B, 0x3BBBE401
ew.TYPE_FNS.update({TRING: 0x7100F2B294, 1: 0x710122CFE4})
POSE, D7C76E0, D7C7264, D11D5C0, D350DB4, D4182F8, D580C20, D77438C, D12340C4, DTOR, RUNJ = (
    0x7100400778, 0x71007C76E0, 0x71007C7264, 0x710011D5C0, 0x7100350DB4, 0x71004182F8, 0x7100580C20,
    0x710077438C, 0x71012340C4, 0x71000FBF14, 0x710022F6C0)
DELEG1, DELEG2 = 0x710047BB30, 0x7100015DD4   # (ptr, ptr) stand-ins for the member functions
SK100, SK128, SK30 = 0x71000177D4, 0x7100002A84, 0x7100016540   # (ptr, ptr) / (ptr) / (ptr, i32, f64) stand-ins
M1110, JV30, JOB120, DG200, HOLD28 = 0x71000490DC, 0x71000991E8, 0x71000999D0, 0x7100090BA4, 0x71001D24C4  # stand-ins
ARITY = {M1110: '4:1', SK30: '2:1', JV30: '2:0', JOB120: '2:0', DG200: '2:0', HOLD28: '8:0', POSE: '2:0', D7C76E0: '2:0', D7C7264: '2:0', D11D5C0: '2:1', D350DB4: '3:0', D4182F8: '3:0',
         D580C20: '3:0', D12340C4: '2:1', DTOR: '1:0'}


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


def f2(a, b_):
    return fb(a) | fb(b_) << 32


def rot(rnd):
    import math
    a, b_, c = (rnd.uniform(-math.pi, math.pi) for _ in range(3))
    ca, sa, cb, sb, cc, sc = math.cos(a), math.sin(a), math.cos(b_), math.sin(b_), math.cos(c), math.sin(c)
    r = [[cb * cc, -cb * sc, sb], [sa * sb * cc + ca * sc, -sa * sb * sc + ca * cc, -sa * cb],
         [-ca * sb * cc + sa * sc, ca * sb * sc + sa * cc, ca * cb]]
    p = [rnd.uniform(-10, 10) for _ in range(3)]
    return [r[0][0], r[0][1], r[0][2], p[0], r[1][0], r[1][1], r[1][2], p[1], r[2][0], r[2][1], r[2][2], p[2]]


STATES = []
for case in range(400):
    rnd = random.Random(0x3B4C94 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, sett = b.alloc(), b.alloc()
    gold = case % 3 == 1
    used = set()
    ret, stack = [], []

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 32) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    # the linked entity and its body record
    hl = handle()
    el = b.entity(hl, {0x10: KLINK if rnd.random() < 0.93 else 1}) if rnd.random() < (0.97 if gold else 0.85) else None
    bt = b.alloc()
    if el:
        bh = rnd.randrange(1, 1 << 31)
        b.put(el + 0x140, struct.pack('<I', bh if rnd.random() < 0.95 else 0xFFFFFFFF))
        rec = b.alloc()
        rb = bytearray(0x9C)
        struct.pack_into('<I', rb, 0, bh if rnd.random() < 0.95 else bh ^ 1)
        n = [rnd.uniform(-1, 1) for _ in range(3)]
        if rnd.random() < 0.3:
            n = [0.0, 0.0, rnd.choice([1.0, -1.0])]
        elif rnd.random() < 0.3:
            n = [0.0, 0.0, 0.0]          # (no normal: the point decides)
        struct.pack_into('<3f3f', rb, 0x84, *[rnd.uniform(-5, 5) for _ in range(3)], *n)
        b.put(rec, rb)
        b.put(bt + 0x10 + 8 * (bh & 0x7FF), struct.pack('<Q', rec if rnd.random() < 0.95 else 0))
    pairs = [(KLINK, hl)] if rnd.random() < 0.95 else []
    params = b.params(pairs)
    pm = b.alloc()
    b.put(pm, struct.pack('<12f', *rot(rnd)))
    b.put(params + 0x38, struct.pack('<Q', pm))
    # the world block
    w0, w30, w30b, flags, w78 = (b.alloc() for _ in range(5))
    blk = world + 0x6F0268
    b.put(blk, struct.pack('<Q', w0))
    b.put(blk + 0x30, struct.pack('<Q', w30))
    b.put(blk + 0x50, struct.pack('<Q', bt if rnd.random() < 0.95 else 0))
    b.put(blk + 0x78, struct.pack('<Q', w78))
    b.put(w78 + 4, struct.pack('<f', rnd.choice([1.0, 0.5, 2.0, 0.1, 0.016])))
    b.put(w30 + 8, struct.pack('<Q', w30b))
    b.put(w30b + 0x190, struct.pack('<Q', flags if rnd.random() < 0.9 else 0))
    b.put(flags + 0x710, struct.pack('<I', rnd.choice([0, 1, 0xFF])))
    # the ring of handles (+0x78 data, +0x80 index, +0x90 wrap, +0x94 count)
    nr = rnd.randrange(0, 3)
    rl = b.alloc()
    hs = []
    for _ in range(max(nr, 1)):
        h = handle()
        e = b.entity(h, {0x10: TRING if rnd.random() < 0.9 else 1})
        mk = b.alloc()
        b.put(mk + 0x18, struct.pack('<I', rnd.choice([0, 1, 2])))
        b.put(e + 0x30, struct.pack('<Q', mk))
        hs.append(h)
    b.put(rl, b''.join(struct.pack('<I', h) for h in hs))
    b.put(w0 + 0x78, struct.pack('<QQ', rl, rnd.randrange(max(nr, 1))))
    b.put(w0 + 0x90, struct.pack('<ii', max(nr, 1), nr))
    # settings: ids at +0x7D4 / +0x7C0 / +0x7AC / +0x798 / +0x784 (0x1344B4AA: none), looked up in the world's
    # sorted id table ([world+0x10] -> +0x08 -> +0x7F5F0: +0x48 count, +0x50 keys of 20 bytes, +0x60 values of 0x18
    # bytes with a timer at +0)
    ids = [rnd.choice([0x1344B4AA, rnd.randrange(1, 400)]) for _ in range(5)]
    for off, i in zip((0x7D4, 0x7C0, 0x7AC, 0x798, 0x784), ids):
        b.put(sett + off, struct.pack('<I', i))
    w1, w2, tb = b.alloc(), b.alloc(), b.alloc()
    b.put(world + 0x10, struct.pack('<Q', w1))
    b.put(w1 + 8, struct.pack('<Q', w2))
    b.put(w2 + 0x7F5F0, struct.pack('<Q', tb))
    keys = sorted(set([i for i in ids if i != 0x1344B4AA and rnd.random() < 0.7] + [rnd.randrange(1, 400) for _ in range(2)]))
    ka, va = b.alloc(), b.alloc()
    b.put(ka, b''.join(struct.pack('<I16x', k) for k in keys) or bytes(20))
    b.put(va, b''.join(struct.pack('<f20x', rnd.choice([0.0, -1.0, 0.5, 2.0])) for _ in keys) or bytes(0x18))
    b.put(tb + 0x48, struct.pack('<iIQQQ', len(keys), 0, ka, 0, va if rnd.random() < 0.95 else 0))
    # self
    s = bytearray(0x2700)
    struct.pack_into('<QQQ', s, 0x20, params, 0, sett)
    for off, fn in ((0x1A0, DELEG1), (0x1E8, DELEG2)):
        if rnd.random() < 0.7:
            d = b.alloc()
            b.put(d + 0x10, struct.pack('<QQQq', 0, b.alloc(), fn, 0))
            struct.pack_into('<Q', s, off, d)
    for off in range(0x1000, 0x1500, 4):    # (floats around the quaternion state)
        struct.pack_into('<f', s, off, rnd.choice([0.0, 0.5, 1.0, rnd.uniform(-1, 1)]))
    q = [rnd.uniform(-1, 1) for _ in range(4)]
    struct.pack_into('<4f', s, 0x109C, *q)
    struct.pack_into('<I', s, 0x1118, rnd.randrange(4))
    s[0x10AC] = int(rnd.random() < 0.6)      # the quaternion is valid
    # +0x10D0 a skeleton (none, or one without its bone table +0x120), +0x1110 a third delegate list
    # +0x10D0 the skeleton (vtable +0x30 / +0x100 / +0x120 / +0x128, +0xAC a flag, +0x120 a bone table with
    # +0x18 entries of 8 bytes (+4 an index & 0x7FF into the pose buffer +0x128))
    sk = 0
    if rnd.random() < 0.85:
        sk, skv = b.alloc(), b.alloc()
        b.put(sk, struct.pack('<Q', skv))
        b.put(sk + 0xAC, bytes([rnd.randrange(2)]))
        bt = 0
        if rnd.random() < 0.6:
            bt, be = b.alloc(), b.alloc()
            b.put(bt + 0x18, struct.pack('<Q', be))
            b.put(be, b''.join(struct.pack('<II', 0, rnd.randrange(0, 0x7FF) & ~3) for _ in range(8)))
        b.put(sk + 0x120, struct.pack('<QQ', bt, b.alloc() if bt else 0))
        b.put(skv + 0x30, struct.pack('<Q', SK30))
        b.put(skv + 0x100, struct.pack('<Q', SK100))
        b.put(skv + 0x120, struct.pack('<QQ', SK100, SK128))
    struct.pack_into('<Q', s, 0x10D0, sk)

    def holder():
        """an object with vtable +0x20 / +0x30 and a job list (+0x28 count, +0x30 -> pointers to pointers to jobs
        with +0x178 a busy flag, +0xAC a flag, vtable +0x120 / +0x128)"""
        o, ov, n = b.alloc(), b.alloc(), rnd.randrange(0, 3)
        b.put(o, struct.pack('<Q', ov))
        b.put(ov + 0x20, struct.pack('<QQQ', M1110, HOLD28, JV30))
        ps = []
        for _ in range(n):
            jb, jv, p = b.alloc(), b.alloc(), b.alloc()
            b.put(jb, struct.pack('<Q', jv))
            b.put(jb + 0xAC, bytes([rnd.randrange(2)]))
            b.put(jb + 0x178, bytes([rnd.randrange(2)]))
            b.put(jv + 0x120, struct.pack('<QQ', JOB120, SK128))
            b.put(p, struct.pack('<Q', jb))
            ps.append(p)
        arr = b.alloc()
        b.put(arr, b''.join(struct.pack('<Q', p) for p in ps) or bytes(8))
        b.put(o + 0x28, struct.pack('<iiQ', n, 0, arr))
        return o
    o3 = holder() if rnd.random() < 0.8 else 0
    struct.pack_into('<Q', s, 0x1110, o3)
    # +0x200 a delegate list whose last member returns (holder, flag)
    if rnd.random() < 0.85:
        prev = 0
        for _ in range(rnd.randrange(1, 3)):
            d = b.alloc()
            b.put(d + 0x10, struct.pack('<QQQq', prev, b.alloc(), DG200, 0))
            prev = d
        struct.pack_into('<Q', s, 0x200, prev)
        for n in range(4):
            ret += [(DG200, n, 0, holder() if rnd.random() < 0.8 else 0), (DG200, n, 1, rnd.randrange(2))]
    struct.pack_into('<h', s, 0x1340, rnd.choice([-1, 0, 2]))
    struct.pack_into('<ff', s, 0x13FC, rnd.choice([0.0, 0.3, 0.45, 1.0, rnd.uniform(0, 0.6)]), rnd.choice([0.0, 0.3, 0.45, 1.0, rnd.uniform(0, 0.6)]))
    for k in range(0x40):     # the flag block at +0x266F (+0x00, +0x24, +0x29 ...)
        s[0x2660 + k] = rnd.randrange(2) if rnd.random() < 0.8 else rnd.randrange(4)
    b.put(self_, s)
    # stub results: the pose matrix, the delegates' answers
    for n in range(8):
        m = rot(rnd)
        for k in range(6):
            stack.append((POSE, n, 8, 8 * k, 8, f2(m[2 * k], m[2 * k + 1])))
        ret += [(DELEG1, n, 0, int(rnd.random() < 0.5)), (DELEG2, n, 0, int(rnd.random() < 0.5)),
                (D350DB4, n, 0, int(rnd.random() < 0.5)), (D4182F8, n, 0, int(rnd.random() < 0.5)),
                (D580C20, n, 0, int(rnd.random() < 0.5)), (RUNJ, n, 0, int(rnd.random() < 0.5))]
    stack += ew.no_frame_writes([D7C76E0, D7C7264, D11D5C0, D350DB4, D4182F8, D580C20, D77438C, D12340C4,
                                 DTOR, RUNJ, DELEG1, DELEG2], 8)
    dt = rnd.choice([0.016, 0.1, 0.5])
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack}, {0: fb(dt)}))

if __name__ == '__main__':
    print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
