# Entry states for UpdateRegion3AF508 (0x71003AF508), hand-made: a shape set with or without variants, the
# transformed shape the Fn_71003C2B88 stub writes (0..6 planes, 0..8 points, planes 5 with x / y above or
# below 0), a region whose shared object exists or not (then the shared object and three parts come from
# the stubs, and their control blocks are dropped: strong / weak counts of 1 or more), 0..3 listeners and
# part lists of 0..3 parts. Every spin lock the function takes (the null control's, each part's and the shared
# object's two, the region's) is free or held at first: a YieldThread or SleepThread stub lets it go, the second lock
# of a control is held again by the DestroyObject stub. The vtables point at three functions of SharedControl
# (they read x0 only), which stay stubs. Callbacks (0x71001098B8, 0x71001098EC) and the matrix inverse run natively:
#   tools/synthsnap.py 0x71003AF508 tools/synth/RegionUpdate3AF508.py
#   tools/equiv.py 0x71003AF508 --real --no-step-in --max-insns 400000 --max-calls 1000
#     --native 0x71001098B8,0x71001098EC,0x71000BFA54     (env MP4_EQUIV_POINTEE_AT=0x7100109BF4=0x10,0x71007C5E78=0x10)
# with 0x71003C2B88,0x7100D5B300,0x7100D5B400,0x7100438AC4 native too the copied shape and the inverse are compared by what the
# transform makes of them.
import random
import struct

A = 0x7700000000
DELETE, DESTROY, NOTIFY = 0x71008D0610, 0x7100109440, 0x71001092E0
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
RELEASE, REGISTER, ADDPART, RESERVE = 0x710010A098, 0x7100109920, 0x7100109BF4, 0x710086FB90
NULLCTRL = 0x710182C840
TRANSFORM, MAKESHARED, MAKEPART = 0x71003C2B88, 0x710099B150, 0x71007C5E78


def f(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def control(vt, strong, weak, spin=0, held=0):
    return struct.pack('<QiiII', vt, spin, held, weak, strong)


STATES = []
for case in range(96):
    rng = random.Random(0x3AF508 + case)
    base = A + case * 0x1000000
    self_, src, df, sset, var, mat, vt, objs, ctrls, lis, parts = [base + k * 0x100000 for k in range(11)]
    create = case % 2 == 0
    nplanes = [0, 1, 6, 3, 6, 2][case % 6]
    npoints = [0, 8, 3, 1][case % 4]
    variants = case % 3 == 1
    s = bytearray(0x440)
    for i in range(0, 0x440, 4):
        struct.pack_into('<I', s, i, 0x1000 + case * 0x40 + i)
    struct.pack_into('<I', s, 0x374, case % 4)
    nl = case % 4
    struct.pack_into('<iiQ', s, 0x410, nl, 0, lis)
    for k in range(3):
        struct.pack_into('<iiQ', s, 0x3C8 + 0x10 * k, (case + k) % 4, 0, parts + 0x1000 * k)
    struct.pack_into('<QQ', s, 0x400, ctrls, 0 if create else objs + 0x8000)
    chunks = [(self_, bytes(s)), (src, struct.pack('<QQ', df, 0xABC000 + case)),
              (df, bytes(0x28) + struct.pack('<Q', sset))]
    # the default shape at the set's start, variants after it
    def shape(seed):
        b = bytearray(0xCC)
        struct.pack_into('<i', b, 0, 6)
        for i in range(6):
            struct.pack_into('<4f', b, 4 + 0x10 * i, seed + i, seed - i, i * 0.5, -seed)
        struct.pack_into('<i', b, 0x64, 8)
        for i in range(8):
            struct.pack_into('<3f', b, 0x68 + 0xC * i, seed * 2 + i, i, -i)
        b[0xC8] = int(seed) & 1
        return bytes(b)
    ss = bytearray(shape(case + 0.25)) + bytes(0x100)
    struct.pack_into('<QQQQ', ss, 0xD0, sset + 0x400, 0, var, 1 if variants else 0)
    chunks.append((sset, bytes(ss)))
    chunks.append((sset + 0x400, bytes([(i * 3 + case) % 4 for i in range(16)])))
    chunks.append((var, b''.join(shape(case * 10 + k + 0.5) for k in range(4))))
    chunks.append((mat, struct.pack('<12f', *[1.0 + 0.1 * i for i in range(12)])))
    chunks.append((vt + 0x100, struct.pack('<8Q', 0, DELETE, DESTROY, *[0] * 5)))
    chunks.append((vt, struct.pack('<8Q', 0, DELETE, NOTIFY, *[0] * 5)))
    # control blocks: the region's, the null one, the new object's, three parts'
    # spin 0: YieldThread only after 10000 rounds (one lock of a few states), otherwise back-off in four steps
    contended = case >= 24
    mem, waits, vt2 = [], [0, 0, 0], vt + 0x100      # waits: YieldThread, SleepThread, DestroyObject calls so far

    def hold(lock):
        """is the next lock of this control held, and who lets it go? -> (spin count, held)"""
        if not contended or rng.random() < 0.3:
            return 0
        if spins[lock]:
            k = rng.choice([0, 1, spins[lock] - (spins[lock] >> 1) - 1, 99])
            n = spins[lock] - (spins[lock] >> 1)
            if k < n:
                mem.append((YIELD, waits[0] + k, None, lock + 0xC, 4, 0))
                waits[0] += k + 1
            else:
                waits[0] += n
                mem.append((SLEEP, waits[1], None, lock + 0xC, 4, 0))
                waits[1] += 1
        else:
            mem.append((YIELD, waits[0], None, lock + 0xC, 4, 0))
            waits[0] += 1
        return 1
    blocks = [NULLCTRL] + [ctrls + 0x100 * (k + 2) for k in range(3)] + [ctrls + 0x100, ctrls]
    spins = {c: rng.choice([4, 8, 9, 16]) for c in blocks}
    if case % 16 == 15:
        spins[blocks[(case // 16 + 2) % 6]] = 0
    order = blocks if create else blocks[-1:]
    for c in blocks:
        strong, weak = rng.choice([1, 2, 5]), rng.choice([1, 2, 3])
        if c in (NULLCTRL, ctrls):
            strong, weak = 100 + case, 90 + case
        held = hold(c) if c in order else 0
        chunks.append((c, control(vt2, strong, weak, spins[c], held)))
        if c in order and c not in (NULLCTRL, ctrls) and strong == 1:
            if hold(c):
                mem.append((DESTROY, waits[2], None, c + 0xC, 4, 1))
            waits[2] += 1
    chunks.append((objs, bytes(0x100)))
    for i in range(nl):
        chunks.append((objs + 0x200 * (i + 1), struct.pack('<Q', vt)))
    chunks.append((lis, b''.join(struct.pack('<QQ', 0, objs + 0x200 * (i + 1)) for i in range(4))))
    for k in range(3):
        chunks.append((parts + 0x1000 * k, b''.join(struct.pack('<QQ', 0, objs + 0x40000 + 0x1000 * k + 0x100 * i)
                                                    for i in range(4))))
        for i in range(4):
            chunks.append((objs + 0x40000 + 0x1000 * k + 0x100 * i, bytes(0x50) + struct.pack("<2I", 0xD1 + i, 0xD2 + k)))
    # the transformed shape (sret at x8)
    st = [(TRANSFORM, 0, 8, 0, 4, nplanes), (TRANSFORM, 0, 8, 0x64, 4, npoints), (TRANSFORM, 0, 8, 0xC8, 1, case & 1)]
    for i in range(6):
        x = [1.5, -2.0, 0.0][(case + i) % 3]
        y = [-1.0, 3.0][(case // 2 + i) % 2]
        for j, v in enumerate((x, y, 0.25 * i + case, -7.0 - i)):
            st.append((TRANSFORM, 0, 8, 4 + 0x10 * i + 4 * j, 4, f(v)))
    for i in range(8):
        for j in range(3):
            st.append((TRANSFORM, 0, 8, 0x68 + 0xC * i + 4 * j, 4, f(100.0 * case + 10 * i + j)))
    if create:
        st += [(MAKESHARED, 0, 8, 0, 8, ctrls + 0x100), (MAKESHARED, 0, 8, 8, 8, objs)]
        for k in range(3):
            st += [(MAKEPART, k, 0, 0, 8, ctrls + 0x100 * (k + 2)), (MAKEPART, k, 0, 8, 8, objs + 0x1000 * (k + 1))]
    # the buffers the other stubs get keep what the caller left
    st += [(fn, n, r, 0, 0, 0) for fn in (TRANSFORM, MAKESHARED, MAKEPART, RELEASE, REGISTER, ADDPART, RESERVE, DELETE,
                                          DESTROY, NOTIFY, YIELD, SLEEP) for n in range(20) for r in range(9)]
    STATES.append(({0: self_, 1: src, 2: 0x40 + case, 3: mat, 8: base + 0xF00000}, chunks + [(base + 0xF00000, bytes(0x10))],
                   {'stack': st, 'mem': mem}))
