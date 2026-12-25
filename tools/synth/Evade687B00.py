# States for Fn_7100687B00 (0x7100687B00, Griever_CheckForFollowUpEvade): self (+0x14C -> +0x120 -> +0x20 kind
# 0xD8.., +0x2A0, +0x760/+0x761 the two checks, +0x144 -> +0xD8 mode, +0x20 -> +0x38 own matrix (facing +0x08 /
# +0x28, position +0x0C/+0x1C/+0x2C), +0x130 the 0xA2EF0D7C helper (or Fn_71006885B4 finds it), +0x208/+0x210
# timers, +0x220/+0x280 ignored handles, +0x30 settings +0x188..+0x1B4); the world's object lists (+0x6F0178 ->
# +0xA0 count, +0xA8 entries -> +0x10 first item, items chained through +0x40) and records (+0x6F02B8). Items
# (+0x18 handle, +0x20 model -> +0x38 -> +0x3C position) answer their vtable (+0xF8 skip, +0xD8 kind object
# with the id at +0x8C, +0x120 a float, +0x68 / +0x70 owner objects) through stubs with one pointer argument;
# the record finder and the behaviour's helpers are stubbed, the ray / segment tests run natively.
#   tools/synthsnap.py 0x7100687B00 tools/synth/Evade687B00.py
#   MP4_EQUIV_ARITY=0x71006885B4=4:0,0x7100688F80=2:0,0x71006889DC=2:1,0x7100688FC0=3:0,0x7100688964=2:0,\
#     0x7100689388=2:0,0x7100AA1BD4=3:0 tools/equiv.py 0x7100687B00 --real --no-step-in --native \
#     0x710047A780,0x71006FB338,0x71001E1950,0x7100AA1A70,0x7101264054,0x710122CFE4
import os
import math
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
SKIP, KIND, VALUE, OWN68, OWN70 = 0x7100002A84, 0x7100016540, 0x7100016B5C, 0x71000375E8, 0x7100060748
FINDREC, FIND_HELPER, HELPER_BUSY, TRY_EVADE, PICK, LOCK, CAN, START = (
    0x7100556F30, 0x71006885B4, 0x7100688F80, 0x71006889DC, 0x7100688FC0, 0x7100688964, 0x7100689388, 0x7100AA1BD4)
THELPER, OTHER = 0xA2EF0D7C, 1
ew.TYPE_FNS.update({THELPER: 0x7101264054, OTHER: 0x710122CFE4})
KIND_A = 0xA5EE2DC3
KINDS = [0x15D24E96, 0x4117E517, 0xD45F7757, 0xC4E8474C, 0xB8000EDB, 0x43085C4B, 0x29814D00, 0xF1F1EDC2,
         0x85A0F0A4, 0x21AF149A, 0x9E9E9C0F, 0xD5A1486E]


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(700):
    rnd = random.Random(6870 + case)
    gold = case % 10 == 0  # set up to reach the evade action of the +0x761 check
    gold2 = case % 10 == 5  # and of the +0x760 one (the segment passes self or misses it by 3..3.9)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, x20, mtx, sett, scene, ents, recs, ignore = (b.alloc() for _ in range(8))
    used = set()

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 32) << 17
            if h & 0x1FFFF not in used and h & 0x7FF not in {u & 0x7FF for u in used}:
                used.add(h & 0x1FFFF)
                return h

    s = bytearray(0x770)
    for off in (0x1E4, 0x1F8, 0x218):
        struct.pack_into('<I', s, off, rnd.randrange(1 << 32))
    # the owner chain: +0x14C -> +0x120 -> +0x20 kind
    h1, h2 = handle(), handle()
    a = b.entity(h1, {0x10: OTHER})
    b.put(a + 0x120, struct.pack('<I', h2))
    if rnd.random() < 0.95:
        bb = b.entity(h2, {0x10: OTHER})
        c = b.alloc()
        b.put(bb + 0x20, struct.pack('<Q', c if rnd.random() < 0.95 else 0))
        b.put(c + 0x1C, bytes([rnd.choice([0xD8, 0xDB, 0xD8, 0x18])]))
    struct.pack_into('<I', s, 0x14C, h1)
    s[0x2A0] = int(rnd.random() < 0.05)
    s[0x760] = 1 if gold2 else 0 if gold else int(rnd.random() < 0.5)
    s[0x761] = 1 if gold else int(rnd.random() < 0.6)
    h3 = handle()
    d = b.entity(h3, {0x10: OTHER})
    mode = (5 if case % 20 == 15 else 0) if gold2 else 5 if case % 5 == 0 else rnd.choice([5, 0, 0, 1])
    b.put(d + 0xD8, struct.pack('<I', mode))
    struct.pack_into('<I', s, 0x144, h3)
    # own matrix
    me = [rnd.uniform(-20, 20) for _ in range(3)]
    fx, fz = (0.0, 0.0) if rnd.random() < 0.06 else (rnd.uniform(-1, 1), rnd.uniform(-1, 1))
    ang0 = rnd.uniform(0, 6.283)
    if gold2:
        # facing 20..85 degrees off the direction to the items: both sides of the 60 degree cone
        phi = ang0 + rnd.choice([-1, 1]) * math.radians(rnd.uniform(20, 85))
        fx, fz = math.cos(phi), math.sin(phi)
    mb = bytearray(0x48)
    struct.pack_into('<ffff', mb, 0x00, rnd.uniform(-1, 1), rnd.uniform(-1, 1), fx, me[0])
    struct.pack_into('<ffff', mb, 0x10, rnd.uniform(-1, 1), rnd.uniform(-1, 1), rnd.uniform(-1, 1), me[1])
    struct.pack_into('<ffff', mb, 0x20, rnd.uniform(-1, 1), rnd.uniform(-1, 1), fz, me[2])
    struct.pack_into('<3f', mb, 0x3C, *(me if rnd.random() < 0.9 else [m + rnd.uniform(-1, 1) for m in me]))
    b.put(mtx, mb)
    x90 = b.alloc()
    b.put(x20 + 0x38, struct.pack('<Q', mtx))
    b.put(x20 + 0x90, struct.pack('<Q', x90))
    b.put(x90 + 0xC, struct.pack('<I', rnd.randrange(1 << 32)))
    struct.pack_into('<Q', s, 0x20, x20)
    # the helper
    hh = handle() if rnd.random() < 0.7 else 0xFFFFFFFF
    struct.pack_into('<I', s, 0x130, hh)
    found = handle()
    if case % 4 == 1 or rnd.random() < 0.85:
        hlp = b.entity(hh if hh != 0xFFFFFFFF else found, {0x10: THELPER if rnd.random() < 0.9 else OTHER})
        b.put(hlp + 0x8B0, struct.pack('<f', 0.0 if gold else rnd.choice([0.0, 0.0, 1.0])))
    struct.pack_into('<f', s, 0x208, 0.0 if gold2 else rnd.choice([0.0, 0.0, 1.0]))
    struct.pack_into('<f', s, 0x210, 0.0 if gold else rnd.choice([0.0, 0.0, 1.0]))
    # ignored handles
    items = []
    ni = rnd.choice([1, 2, 3, 4, 6])
    ihs = [handle() for _ in range(ni)]
    nig = 0 if case % 3 == 0 else rnd.choice([0, 0, 1, 2])
    ig = [rnd.choice(ihs) if rnd.random() < 0.5 else handle() for _ in range(nig)]
    if case % 5 == 0 or case % 4 == 1:
        # a list that does not hold the items (the second copy of the end of the search in some drafts)
        nig, ig = 1, [handle()]
    b.put(ignore, b''.join(struct.pack('<I', h) for h in ig) or bytes(4))
    struct.pack_into('<i', s, 0x220, nig)
    struct.pack_into('<Q', s, 0x280, ignore)
    sb = bytearray(0x1C0)
    for off in range(0x188, 0x1B8, 4):
        struct.pack_into('<f', sb, off, rnd.uniform(0.1, 5))
    b.put(sett, sb)
    struct.pack_into('<Q', s, 0x30, sett)
    b.put(self_, s)
    # the world's lists: entries of 16 bytes, some empty
    item_addrs = []
    for k in range(ni):
        it = b.alloc()
        item_addrs.append(it)
    ne = rnd.choice([1, 2, 3])
    eb = bytearray(16 * ne)
    split = sorted(rnd.sample(range(ni + 1), min(ne - 1, ni + 1)))
    groups, prev = [], 0
    for sp in split + [ni]:
        groups.append(item_addrs[prev:sp])
        prev = sp
    while len(groups) < ne:
        groups.append([])
    for k in range(ne):
        g = groups[k]
        if not g and rnd.random() < 0.5:
            continue
        lst = b.alloc()
        struct.pack_into('<Q', eb, 16 * k, lst)
        b.put(lst + 0x10, struct.pack('<Q', g[0] if g else 0))
        for i, it in enumerate(g):
            b.put(it + 0x40, struct.pack('<Q', g[i + 1] if i + 1 < len(g) else 0))
    b.put(ents, eb)
    b.put(scene + 0xA0, struct.pack('<iIQ', ne, 0, ents))
    b.put(world + 0x6F0178, struct.pack('<Q', scene))
    b.put(world + 0x6F02B8, struct.pack('<Q', recs))
    vt = b.alloc()
    vtb = bytearray(0x128)
    for off, fn in ((0xF8, SKIP), (0xD8, KIND), (0x120, VALUE), (0x68, OWN68), (0x70, OWN70)):
        struct.pack_into('<Q', vtb, off, fn)
    b.put(vt, vtb)
    recaddrs = []
    # the items of a state share one position (mostly): the n-th answer of the owner / record stubs belongs
    # to whichever item asks n-th, so a record's velocity has to fit every item
    dist = rnd.uniform(7, 9) if gold or gold2 else rnd.choice([rnd.uniform(2, 5), rnd.uniform(6, 12), rnd.uniform(6.2, 7)])
    ang = ang0 if gold2 else rnd.uniform(0, 6.283)
    pos0 = [me[0] + dist * math.cos(ang), me[1] + rnd.uniform(-1, 1), me[2] + dist * math.sin(ang)]
    for k, it in enumerate(item_addrs):
        pos = pos0 if rnd.random() < 0.85 else [p + rnd.uniform(-0.5, 0.5) for p in pos0]
        m = model = b.alloc()
        mt = b.alloc()
        b.put(model + 0x38, struct.pack('<Q', mt))
        b.put(mt + 0x3C, struct.pack('<3f', *pos))
        hd = bytearray(0x48)
        struct.pack_into('<Q', hd, 0, vt)
        struct.pack_into('<I', hd, 0x18, ihs[k])
        struct.pack_into('<Q', hd, 0x20, m)
        b.put(it, hd[:0x40])
        # a record moving toward self (or not)
        rh = handle()
        rec = b.alloc()
        toward = gold or gold2 or rnd.random() < 0.7
        sp_ = rnd.uniform(4, 8) if gold2 else rnd.uniform(9, 12) if gold else rnd.choice([rnd.uniform(0.5, 6), rnd.uniform(3, 8), rnd.uniform(0.2, 1.0)])
        # aimed at a point beside self (0..4 to the side): hits and near misses of the cylinder
        # (radius 1.5, height 3 from +1.5) and the sphere (radius 3)
        side = 0.0 if gold else rnd.choice([0.0, rnd.uniform(3.05, 3.9)]) if gold2 else rnd.choice([0.0, 0.0, rnd.uniform(0, 4), rnd.uniform(1.2, 1.8), rnd.uniform(2.7, 3.3), rnd.uniform(3.0, 4.0)])
        aim = [me[0] - side * math.sin(ang), me[1], me[2] + side * math.cos(ang)]
        v = [(aim[i] - pos[i]) / dist * sp_ if toward else rnd.uniform(-3, 3) for i in range(3)]
        v[1] = rnd.uniform(-0.2, 0.2) if toward else v[1]
        if rnd.random() < 0.05:
            v = [0.0, 0.0, 0.0]
        rb = bytearray(0x90)
        struct.pack_into('<I', rb, 0, rh if rnd.random() < 0.95 else rh ^ 0x800)
        struct.pack_into('<3f', rb, 0x84, *v)
        b.put(rec, rb)
        b.put(recs + 0x10 + (rh & 0x7FF) * 8, struct.pack('<Q', rec))
        own = b.alloc()
        b.put(own + 0x140, struct.pack('<I', rh if rnd.random() < 0.95 else 0xFFFFFFFF))
        recaddrs.append((own, rec))
    kobjs = []
    for kid in [KIND_A] + KINDS + [0x12345678]:
        ko = b.alloc()
        b.put(ko + 0x8C, struct.pack('<I', kid))
        kobjs.append(ko)
    ret = [(SKIP, k, 0, 0 if gold or gold2 else rnd.choice([0, 0, 0, 1])) for k in range(12)]
    # kind objects: 0xA5EE2DC3 for the +0x760 check, the table's ids (0xD5A1486E -> 1, two -> 2, the rest -> 0)
    # for the +0x761 one
    pick = kobjs[:1] * 6 if s[0x760] else []
    pick += kobjs[1:] + [kobjs[-2]] * 4 + [kobjs[10], kobjs[11]] * 2 + [0]
    # a third of the states sticks to one class, so that each class reaches the end of its path
    cls = case % 6
    if cls == 1:
        pick = kobjs[1:10]
    elif cls == 3:
        pick = kobjs[10:12]
    elif cls == 5:
        pick = kobjs[12:13]
    if gold2:
        pick = kobjs[:1]
    ret += [(KIND, k, 0, rnd.choice(pick)) for k in range(12)]
    ret += [(VALUE, k, 32, fb(1.0 if gold or gold2 else rnd.choice([0.0, 0.1, 0.3, 1.0, 1.0]))) for k in range(12)]
    ret += [(OWN68, k, 0, recaddrs[k % len(recaddrs)][0]) for k in range(12)]
    ret += [(OWN70, k, 0, b.alloc()) for k in range(12)]
    ret += [(FINDREC, k, 0, recaddrs[k % len(recaddrs)][1] if rnd.random() < 0.9 else 0) for k in range(12)]
    ret += [(FIND_HELPER, 0, 0, found if rnd.random() < 0.7 else 0xFFFFFFFF)]
    ret += [(HELPER_BUSY, k, 0, 0 if gold or gold2 else rnd.choice([0, 0, 1])) for k in range(12)]
    ret += [(TRY_EVADE, k, 0, 1 if gold else rnd.choice([0, 1, 1])) for k in range(12)]
    ret += [(PICK, k, 0, rnd.choice([0xFFFFFFFF, handle(), handle()])) for k in range(12)]
    ret += [(CAN, k, 0, 1 if gold2 else rnd.choice([0, 1, 1, 1])) for k in range(12)]
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret}))
