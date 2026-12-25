# Entry states for ReachableF6B2A0 (0x7100F6B2A0), hand-made: x0 the owner (target handle +0x94, direction
# +0x648 finite / non-finite / too short, own shape +0x678 or none, busy +0x804), x1 the world (entity table
# +0x570160, record table +0x6F02B8 or none). The target is alive or not, of type 0x21C57D2B or not (GetTypeId
# runs natively), its record found or not (quaternion, position, origin, the record's shape, the filters). The
# sweep (Fn_7100091E70) is a stub answering hit or not and filling the hit list through its stack argument:
# 0..4 contacts (first or second half by the shape id, materials A / B / C / other, depth, the second vector or
# not, the contact's record with flags against the two masks or none) and heap buffers (frees show up as calls
# of the default allocator). The shape owner's Destroy is a stub (reference count 1 or more).
#   tools/synthsnap.py 0x7100F6B2A0 tools/synth/FnF6B2A0.py
#   tools/equiv.py 0x7100F6B2A0 --real --no-step-in --no-build --native 0x7100FCFE10,0x7100F52440
import math
import random
import struct

T_REC, T_OTHER = 0x7100FCFE10, 0x7100F52440
SWEEP = 0x7100091E70
FREE = 0x7100F0818C
GENERIC = 0x7100F65B94
DESTROY = 0x710006D678
MATA, MATB, MATC = 0x71019C343C, 0x71019C3464, 0x71019C3450
MASKA, MASKB = 0x7101827618, 0x7101827610
KD, KS = 0.7660444, None

STATES = []
for case in range(160):
    rnd = random.Random(0xF6B2A0 + case)
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    world = base + 0x800000
    chunks, rets, stack = [], [], []
    tab = 0x7780000000
    chunks.append((tab, b'\0' * 0x5000))
    avt = alloc(0x80)
    q = [GENERIC] * 16
    q[0x30 // 8] = FREE
    chunks.append((avt, struct.pack('<16Q', *q)))
    alc = alloc(0x10)
    chunks.append((alc, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, tab)))
    chunks.append((0x710182C368, struct.pack('<Q', alc)))
    chunks += [(MATA, struct.pack('<I', 0x111)), (MATB, struct.pack('<I', 0x222)), (MATC, struct.pack('<I', 0x333))]
    chunks += [(MASKA, struct.pack('<I', 0x10)), (MASKB, struct.pack('<I', 0x04))]

    # the target entity
    th = 0x10100 + case
    link = 0x20000 + 0x55 + case
    e = alloc(0x200)
    evt = alloc(0x80)
    b = bytearray(0x150)
    struct.pack_into('<Q', b, 0, evt)
    struct.pack_into('<IB', b, 0x18, th if case % 23 != 4 else th + 1, 2 if case % 19 != 5 else 6)
    struct.pack_into('<I', b, 0x140, link if case % 21 != 6 else 0xFFFFFFFF)
    chunks.append((e, bytes(b)))
    chunks.append((evt, struct.pack('<8Q', *([T_REC if case % 13 != 3 else T_OTHER] * 8))))
    if case % 29 != 7:
        chunks.append((world + 0x570160 + (th & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))

    # the shapes and their owners
    def shared():
        sp = alloc(0x20)
        chunks.append((sp, struct.pack('<QI', 0, 0x5000 + rnd.randrange(3))))
        ow = alloc(0x20)
        ovt = alloc(0x20)
        chunks.append((ow, struct.pack('<Qi', ovt, rnd.choice([1, 2, 5]))))
        chunks.append((ovt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
        return sp, ow

    rsp, row = shared()
    osp, oow = shared()
    own = rnd.random() < 0.4

    # the record table and the records
    rt = alloc(0x10 + 0x800 * 8)
    chunks.append((world + 0x6F02B8, struct.pack('<Q', rt if case % 17 != 2 else 0)))
    slots = {}
    rec = alloc(0x1B0)
    r = bytearray(0x1B0)
    struct.pack_into('<I', r, 0, link if case % 27 != 8 else link + 1)
    struct.pack_into('<3d', r, 0x28, *[rnd.uniform(-500, 500) for _ in range(3)])
    qv = [rnd.uniform(-1, 1) for _ in range(4)]
    n = math.sqrt(sum(x * x for x in qv)) or 1.0
    struct.pack_into('<4f', r, 0x40, *[x / n for x in qv])
    struct.pack_into('<3d', r, 0x120, *[rnd.uniform(-500, 500) for _ in range(3)])
    struct.pack_into('<QQ', r, 0x168, rsp, row)
    struct.pack_into('<Q', r, 0x198, base + 0x30000)
    struct.pack_into('<Q', r, 0x1A8, base + 0x30100)
    chunks.append((rec, bytes(r)))
    if case % 25 != 9:
        slots[link & 0x7FF] = rec

    # the sweep's hits: half ids against the shape id (shape id 0x5000..0x5002)
    sid_choices = [0x5000, 0x5001, 0x5002, 0xFFFFFFFF, 0x30300]
    hc = rnd.randint(0, 4)
    hitc = alloc(0x90 * max(hc, 1))
    cb = b''
    for k in range(hc):
        for j in range(2):
            hb = bytearray(0x48)
            struct.pack_into('<ff', hb, 8, rnd.uniform(-1, 1), rnd.choice([0.5, 0.05, -0.2, KD, 2.0, float('nan')]))
            struct.pack_into('<I', hb, 0x1C, rnd.choice([0x111, 0x222, 0x333, 0x444, 0x444]))
            hid = rnd.choice(sid_choices)
            if hid == 0x30300:
                hid = 0x30300 + k * 2 + j
                if rnd.random() < 0.8:
                    cr = alloc(0x170)
                    cbuf = bytearray(0x170)
                    struct.pack_into('<I', cbuf, 0, hid if rnd.random() < 0.85 else hid + 1)
                    struct.pack_into('<I', cbuf, 0x160, rnd.choice([0, 0x10, 0x04, 0x01, 0x14]))
                    chunks.append((cr, bytes(cbuf)))
                    slots[hid & 0x7FF] = cr
            struct.pack_into('<I', hb, 0x30, hid)
            struct.pack_into('<ff', hb, 0x38, rnd.uniform(-1, 1), rnd.choice([0.5, 0.05, -0.2, KD, 2.0]))
            hb[0x44] = rnd.randrange(2)
            cb += bytes(hb)
    chunks.append((hitc, cb or bytes(0x90)))
    for slot, a in slots.items():
        chunks.append((rt + 0x10 + slot * 8, struct.pack('<Q', a)))
    stack += [(SWEEP, 0, 100, 0x48, 4, hc), (SWEEP, 0, 100, 0x968, 8, hitc)]
    for off in (0x38, 0x960, 0xBC8):
        if rnd.random() < 0.3:
            stack.append((SWEEP, 0, 100, off, 8, alloc(0x40)))
    rets.append((SWEEP, 0, 0, rnd.choice([0, 1, 1, 1])))

    # the owner
    s = bytearray(0x810)
    struct.pack_into('<I', s, 0x94, th if case % 31 != 10 else 0xFFFFFFFF)
    kind = rnd.random()
    if kind < 0.1:
        d = [float('inf'), 1.0, 0.0]
    elif kind < 0.15:
        d = [0.0, float('nan'), 0.0]
    elif kind < 0.2:
        d = [0.0, 0.0, float('-inf')]
    elif kind < 0.27:
        d = [1e-20, 0.0, 0.0]
    else:
        d = [rnd.uniform(-5, 5) for _ in range(3)]
    struct.pack_into('<3f', s, 0x648, *d)
    if own:
        struct.pack_into('<QQ', s, 0x678, osp, oow)
    else:
        struct.pack_into('<QQ', s, 0x678, 0, oow)
    s[0x804] = 1 if case % 11 == 1 else 0
    self = alloc(0x810)
    chunks.append((self, bytes(s)))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'stack': stack}))
