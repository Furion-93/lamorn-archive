# States for Fn_7100694200 (0x7100694200, a component's update that sweeps for touching objects and fires its
# connections): self (+0x10 the link context, +0x18 its own id, +0x20 owner params with a matrix at +0x38, +0xC0 /
# +0xD0 the sweep owner / box, +0x294 / +0x29C lists, +0x484 timer, +0x495 enable); the target FindLinkedTarget
# names (+0x20 node with a matrix +0x38 and delegates +0x178); the link iterator stub (Fn_7100085A70: x1 the
# iterator, x3 + 0x48 the handle) over a 0x1F969D66 entity (+0xED4); the broadphase query (Init383750 stub)
# fills its result at x5: +0x00 range count, +0x40 the ranges (begin, end), +0x968 items of 0x90 bytes (+0x30
# handle, +0x34 owner id); the touched entities of types 0x556AF09A / 0x7240E1B9 / 0x3F069BE4 / 0x387CD84E.
# the broadphase chains (+0x6F02C8: entries of 0x38 from +4, QueryChain stub gives the first index). Every callee is a stub with its results given here; type ids run natively.
#   tools/synthsnap.py 0x7100694200 tools/synth/Sweep694200.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Sweep694200.py) tools/equiv.py 0x7100694200 --real --no-step-in \
#     --native 0x7100F5E46C,0x710125B894,0x7100F52440,0x71010265DC,0x71012165DC,0x710123442C,0x710122CFE4
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
RET = 0x710006D674
PLACE, OFFSET, SHAPES, NEXTCALL = 0x71005FBAF0, 0x71006BC840, 0x710081D224, 0x7100090310
TLINK, TA, TB, TC, TD, TP = 0x1F969D66, 0x556AF09A, 0x7240E1B9, 0x3F069BE4, 0x387CD84E, 0x9007569F
ew.TYPE_FNS.update({TLINK: 0x7100F5E46C, TA: 0x710125B894, TB: 0x7100F52440, TC: 0x71010265DC,
                    TD: 0x71012165DC, TP: 0x710123442C, 1: 0x710122CFE4})
FLT, ADV, FIRE, DTOR, ENSURE, Q383, F695F6C, F6960E8, F6962B4, F6964CC, F6971E8, ACC, QCHAIN = (
    0x71000A6F8C, 0x7100085A70, 0x71000E9EE0, 0x71000FBF14, 0x710017316C, 0x7100383750, 0x7100695F6C,
    0x71006960E8, 0x71006962B4, 0x71006964CC, 0x71006971E8, 0x710055B210, 0x71006969C8)
ARITY = {ADV: '4:0', DTOR: '1:0', ENSURE: '1:0', F6962B4: '3:0', F6964CC: '3:1', ACC: '3:0', PLACE: '1:0', OFFSET: '1:0', SHAPES: '1:0', NEXTCALL: '2:0'}


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


def mat(rnd, b, pos=None):
    m = b.alloc()
    v = [rnd.uniform(-1, 1) for _ in range(12)]
    if pos:
        v[3], v[7], v[11] = pos
    b.put(m, struct.pack('<12f', *v))
    b.put(m + 0x3C, struct.pack('<3f', v[3], v[7], v[11]))
    return m, v


class Dense(ew.Builder):
    """objects close together: a page of its own for each makes every state of hundreds of objects slow"""
    size = 0x200

    def alloc(self, size=None):
        at = self.base + self.next
        self.next += (size or self.size) + 0x1F & ~0x1F
        return at


STATES = []
for case in range(500):
    rnd = random.Random(0x694200 + case)
    world = A
    b = Dense(A + 0x10000000, world)
    self_ = b.alloc(0x2000)
    gold = case % 3 == 1
    used = set()
    ret, stack = [], []

    def handle():
        while True:
            h = rnd.randrange(1, 1 << (17 if rnd.random() < 0.03 else 11)) | rnd.randrange(1, 32) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def ent(typ, p=0.9):
        h = handle()
        if rnd.random() > (0.98 if gold else p):
            b.put(world + ew.TABLE + (h & 0x1FFFF) * 16, bytes(16))     # (an empty slot)
            return h, None
        t = typ if rnd.random() < 0.93 else 1
        b.size = 0x1000 if typ in (TP, TLINK) else 0x200
        e = b.entity(h, {0x10: t, 0x18: t})     # (both type slots are asked)
        b.size = 0x200
        vt = struct.unpack('<Q', next(d for a, d in b.chunks if a == e)[:8])[0]
        b.put(vt + 0x80, struct.pack('<Q', SHAPES))
        b.put(vt + 0xE0, struct.pack('<QQ', PLACE, OFFSET))
        return h, e

    def node(e, m=None, sub_always=False, linked=True):
        """the entity's params: keys 0x556AF09A / 0x7240E1B9 (-1, a handle of nothing or of such an entity), kind, id,
        a matrix"""
        pr = []
        for k in (TA, TB):
            if rnd.random() < 0.6:
                way = rnd.random()
                if way < 0.4 or not linked:
                    pr.append((k, 0xFFFFFFFF if way < 0.6 else handle()))
                else:
                    h, named = ent(k, 0.95)
                    if named:
                        node(named, linked=False)
                    pr.append((k, h))
        rnd.shuffle(pr)
        n = b.params(pr)
        b.put(n + 0x18, struct.pack('<I', rnd.choice([0x51, 0x52, rnd.randrange(1 << 31)])))
        b.put(n + 0x1C, bytes([0xD8 | rnd.randrange(4) if rnd.random() < 0.9 else 0xC8]))
        if not sub_always and rnd.random() < 0.6:
            b.put(n + 0x20, struct.pack('<Q', 0))
        else:
            sub = b.alloc()
            b.put(sub + 0x18, struct.pack('<I', rnd.randrange(1 << 31)))
            b.put(sub + 0x90, struct.pack('<Q', b.alloc()))
            b.put(n + 0x20, struct.pack('<Q', sub))
        b.put(n + 0x38, struct.pack('<Q', m if m else mat(rnd, b)[0]))
        b.put(e + 0x20, struct.pack('<Q', n))
        return n

    # the owner's matrix and the target's (the same in some states: no move)
    om, ov = mat(rnd, b)
    hp, ep = ent(TP, 0.8)
    if ep:
        node(ep)
        b.put(ep + 0xF50, struct.pack('<I', rnd.choice([0, 0, 1])))
    pp = [(rnd.randrange(1 << 32), handle())] if rnd.random() < 0.3 else []
    if rnd.random() < 0.9:
        pp.append((TP, hp))
    hd, ed = ent(TD, 0.85)
    if ed:
        b.put(ed + 0x1B0, struct.pack('<i', rnd.choice([3, 3, 1, 0])))
    if rnd.random() < 0.85:
        pp.insert(rnd.randrange(len(pp) + 1), (TD, hd))
    oparams = b.params(pp)
    b.put(oparams + 0x38, struct.pack('<Q', om))
    ht, et = ent(1, 0.9)
    if et:
        if rnd.random() < 0.4:
            tm = om
        else:
            tm, _ = mat(rnd, b)
        tn = node(et, tm)
        # its delegates (+0x10 the next one, +0x18 object, +0x20 function, +0x28 adjustment / virtual bit)
        link = 0
        for _ in range(rnd.choice([0, 1, 2])):
            d, obj, ovt, virtual = b.alloc(), b.alloc(), b.alloc(), rnd.random() < 0.5
            b.put(ovt + 0x18, struct.pack('<Q', NEXTCALL))
            b.put(obj, struct.pack('<Q', ovt))
            b.put(d + 0x10, struct.pack('<QQQQ', link, obj, 0x18 if virtual else NEXTCALL, int(virtual)))
            link = d
        b.put(tn + 0x178, struct.pack('<Q', link))
    ret.append((FLT, 0, 0, ht if rnd.random() < 0.95 else 0xFFFFFFFF))
    for n in range(1, 6):
        h2, e2 = ent(1, 0.85)
        if e2:
            node(e2, sub_always=True)
        ret.append((FLT, n, 0, h2 if rnd.random() < 0.8 else 0xFFFFFFFF))
    # the state ids (statics) and the link context's connections (+0x30 count, +0x38 entries of 0x40, +0x00 state)
    sids = {0x7101A92B3C: 0x51, 0x7101A92B44: 0x52, 0x7101A92B50: 0x53, 0x7101A92B54: 0x54}
    for addr, v in sids.items():
        b.chunks.append((addr, struct.pack('<I', v)))
    ctx, recs = b.alloc(), b.alloc()
    nconn = rnd.randrange(0, 4)
    cl = b.alloc()
    b.put(cl, b''.join(struct.pack('<I60x', rnd.choice([0x51, 0x52, 0x53, 7])) for _ in range(max(nconn, 1))))
    b.put(ctx + 0x30, struct.pack('<iIQ', nconn, 0, cl))
    cnt = rnd.choice([0, 1, 2])
    b.put(ctx + 0x50, struct.pack('<iIQ', cnt, 0, recs))
    hl, el = ent(TLINK, 0.85)
    if el:
        b.put(el + 0xED4, struct.pack('<f', rnd.choice([0.0, 50.0, 300.0, 500.0])))
    if cnt:
        stack += [(ADV, 0, 1, 0, 8, recs if rnd.random() < 0.9 else recs + 0x30 * cnt),
                  (ADV, 0, 1, 8, 8, recs + 0x30 * cnt), (ADV, 0, 3, 0x48, 4, hl)]
    # the broadphase result: ranges of items, items with a handle and an owner id
    myid = rnd.randrange(1 << 31)
    owners = []
    big = case % 10 == 5          # many owners and a long range: the local lists grow onto the heap
    for _ in range(rnd.randrange(7, 9) if big else rnd.randrange(1, 4)):
        ho, eo = ent(1, 0.9)
        if eo:
            node(eo)
        owners.append(ho)
    nr = rnd.randrange(2, 4) if big else rnd.randrange(0, 3)
    items, ranges = b.alloc(3 * 180 * 0x90), b.alloc()
    ni = 0
    rb = b''
    ib = bytearray()
    touched = []
    for _ in range(nr):
        k = rnd.randrange(28, 70 if case % 20 == 5 else 180) if big else rnd.randrange(1, 4)
        rb += struct.pack('<ii', ni, ni + k - 1)
        for _j in range(k):
            typ = rnd.choice([TA, TB, TC, TD, 1])
            h, e = ent(typ, 0.85)
            if e:
                node(e)
                touched.append((h, e, typ))
            it = bytearray(0x90)
            own = owners[_j % len(owners)] if big and _j < len(owners) else rnd.choice(owners)
            if big and rnd.random() < 0.9:
                own = owners[0]
            struct.pack_into('<II', it, 0x30, h, myid if rnd.random() < 0.1 else own)
            ib += it
            ni += 1
    b.put(items, bytes(ib) or bytes(0x90))
    b.put(ranges, rb or bytes(8))
    stack += [(Q383, 0, 5, 0, 4, nr), (Q383, 0, 5, 0x40, 8, ranges), (Q383, 0, 5, 0x968, 8, items)]
    for off in (0x38, 0x960, 0xBC8):        # (its own lists on the heap)
        stack.append((Q383, 0, 5, off, 8, b.alloc() if rnd.random() < 0.4 else 0))
    # what the third kind of entity answers: its place, its offset and its shapes
    m, off3, shapes = mat(rnd, b)[0], b.alloc(), b.alloc()
    b.put(off3, struct.pack('<3f', *[rnd.uniform(-1, 1) for _ in range(3)]))
    nsh = rnd.choice([0, 1, 2, 3])
    b.put(shapes, struct.pack('<QQ', 0, 0) * 0 + struct.pack('<iI', nsh, 0))
    sl = b.alloc()
    b.put(sl, b''.join(struct.pack('<QQ', b.alloc() if rnd.random() < 0.8 else 0, 0) for _ in range(3)))
    b.put(shapes + 0x30, struct.pack('<Q', sl))
    for n in range(48):
        ret += [(PLACE, n, 0, m), (OFFSET, n, 0, off3), (SHAPES, n, 0, shapes)]
    ret.append((Q383, 0, 0, int(rnd.random() < (0.9 if gold else 0.7))))
    # world: +0x6F0268 -> +0x50 the broadphase
    w, bp = b.alloc(), b.alloc(0x1000)
    b.put(world + 0x6F0268, struct.pack('<Q', w))
    b.put(w + 0x50, struct.pack('<Q', b.alloc() if rnd.random() < 0.9 else 0))
    b.put(world + 0x6F02C8, struct.pack('<Q', bp))
    for n in range(8):
        ret.append((0x710130F518, n, 0, int(rnd.random() < 0.6)))   # the chain walk's filter callback
    # the broadphase's chains: entries of 0x38 bytes from +4 (+0x00 handle, +0x34 next index, 0x1FFFF ends)
    nb = rnd.randrange(0, 4)
    idxs = rnd.sample(range(0, 16), nb)
    for j, ix in enumerate(idxs):
        typ = rnd.choice([TC, TC, TC, TA, TB, TD, 1])
        h, e = ent(typ, 0.85)
        if e:
            node(e)
        nxt = idxs[j + 1] if j + 1 < nb else 0x1FFFF
        b.put(bp + 4 + 0x38 * ix, struct.pack('<I', h if rnd.random() < 0.95 else 0xFFFFFFFF))
        b.put(bp + 4 + 0x38 * ix + 0x34, struct.pack('<I', nxt))
    for n in range(4):
        ret.append((QCHAIN, n, 0, idxs[0] if idxs and rnd.random() < 0.9 else 0x1FFFF))
    # self
    s = bytearray(0x4A0)
    struct.pack_into('<QII', s, 0x10, ctx, myid, 0)
    struct.pack_into('<Q', s, 0x20, oparams)
    struct.pack_into('<QQQ', s, 0xC0, b.alloc() if rnd.random() < 0.9 else 0, 0, b.alloc() if rnd.random() < 0.9 else 0)
    struct.pack_into('<f', s, 0x484, rnd.choice([-1.0, 0.0, 0.5, 3.0]))
    struct.pack_into('<i', s, 0x474, rnd.choice([0x3B, 0x3B, 0x3A, rnd.randrange(0x3C)]))   # (the ring wraps at 0x3C)
    for k in range(rnd.randrange(0, 5)):
        struct.pack_into('<If', s, 0x29C + 8 * k, rnd.choice([0x51, 0x52, rnd.randrange(1 << 31)]), rnd.uniform(0, 1))
    s[0x495] = int(rnd.random() < 0.95)
    # two counted objects (+0x30 count, vtable of rets) at +0x1B0 / +0x1B8
    for off in (0x1B0, 0x1B8):
        if rnd.random() < 0.8:
            co, cvt = b.alloc(), b.alloc()
            b.put(cvt, struct.pack('<Q', RET) * 16)
            b.put(co, struct.pack('<Q', cvt))
            b.put(co + 0x30, struct.pack('<I', rnd.choice([1, 2, 5])))
            struct.pack_into('<Q', s, off, co)
    s[0x496], s[0x497] = rnd.randrange(2), rnd.randrange(2)
    b.put(self_, s)
    heap, hvt, pages = b.alloc(), b.alloc(), b.alloc()
    b.put(hvt, struct.pack('<Q', RET) * 8)
    b.put(heap, struct.pack('<Q', hvt))
    b.put(pages, bytes(0x8000))
    b.chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, pages)), (0x710182C368, struct.pack('<Q', heap))]
    for n in range(40):
        ret += [(ACC, n, 0, int(rnd.random() < 0.6)), (F6962B4, n, 0, int(rnd.random() < 0.5)),
                (0x71000227C0, n, 0, b.alloc())]
    have = {x[:3] for x in stack}
    stack += [x for x in ew.no_frame_writes([FLT, ADV, Q383, FIRE, DTOR, ENSURE, F695F6C, F6960E8, F6962B4, F6964CC, F6971E8, ACC, QCHAIN, PLACE,
                                             OFFSET, SHAPES, NEXTCALL, 0x710130F518, 0x7100696674, 0x71000227C0, 0x7100002A38], 48)
              if x[:3] not in have]
    dt = rnd.choice([0.016, 0.1, 0.5])
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack}, {0: fb(dt)}))

if __name__ == '__main__':
    print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
