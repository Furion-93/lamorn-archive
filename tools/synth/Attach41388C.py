# Entry states for Attach41388C (0x710041388C), hand-made: the source target set or not, the slot taken or
# not, the record found in one of the three world lists or not, the old callback node, the listener. The two
# descriptions (InitDesc38A00C) are stubs that write the description (key owner, body and optional object
# present or not) and leave element lists in the moved-from lists (released elements, data freed through the
# heap regions or inline); the element reserve writes its buffer (capacity 0 in some states, for the growth).
# All other callees are stubs; the refcounted owners have counts that reach 0 or not.
#   tools/synthsnap.py 0x710041388C tools/synth/Attach41388C.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x710041388C --real --no-step-in
import os
import random
import struct

A = 0x7700000000
STUB = 0x710007A864
INITDESC, RESERVE, TAKE, NEW = 0x710038A00C, 0x71001451E4, 0x7100199FB0, 0x710001B840
GNULL = 0x7101825338
CONSTRUCT, SPAWN, REGOBJ, REGISTER = 0x710023128C, 0x7100414208, 0x71002111F8, 0x71001C2404
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(41388)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(48):
    base = A + case * 0x1000000
    self_, target, source, world, lists, misc, refs, bufs = [base + k * 0x100000 for k in range(8)]
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    chunks = [(0x710182C348, q(A, 0, regown)), (0x710182C368, q(0)),
              (regown, q(alloc) * 0x400), (alloc, q(avt)), (avt, q(STUB) * 8)]
    nref = [0]

    def ref(count=None):
        r = refs + 0x100 * nref[0]
        nref[0] += 1
        c = rng.choice([1, 1, 3, 9]) if count is None else count
        chunks.append((r, q(r + 0x80) + struct.pack('<i', c)))
        chunks.append((r + 0x80, q(STUB) * 4))
        return r

    # gEmptyKeyedObject (GOT 0x7101822E08) is gNullResource
    chunks += [(GNULL, q(GNULL + 0x80) + struct.pack('<i', 1000)), (GNULL + 0x80, q(STUB) * 4)]
    has_target = case > 0 and rng.random() < 0.85
    tv = [0, 0]
    if has_target:
        tv = rng.choice([[1, 0], [0, 5], [rng.randrange(1 << 64), rng.randrange(1 << 64)]])
    chunks.append((target, q(0, tv[0], tv[1]) + bytes(0x40) + f(rng.uniform(-5, 5))))
    slot = -1 if (case > 1 and rng.random() < 0.8) or case == 1 else rng.randrange(100)
    oldcb = rng.choice([0, 0, misc + 0x800])
    if oldcb:
        chunks.append((oldcb, q(misc + 0x880)))
        chunks.append((misc + 0x880, q(STUB) * 4))
    listener = rng.choice([0, misc + 0x900])
    if listener:
        chunks.append((listener, q(misc + 0x980)))
        chunks.append((misc + 0x980, q(STUB) * 4))
    st = bytearray(bytes(rng.randrange(256) for _ in range(0x90)))
    struct.pack_into('<QQQQ', st, 0x20, source, 0, target, oldcb)
    struct.pack_into('<Q', st, 0x48, listener)
    struct.pack_into('<ii', st, 0x84, slot, rng.randrange(10))
    chunks.append((self_, bytes(st)))
    # source: the transform and the info (key, value)
    info, xform = source + 0x1000, source + 0x2000
    key = rng.randrange(1 << 32)
    chunks.append((source, bytes(0x38) + q(xform) + bytes(0x50) + q(info)))
    chunks.append((info, bytes(0xC) + struct.pack('<I', key) + bytes(rng.randrange(256) for _ in range(0x10))))
    chunks.append((xform, f(*[rng.uniform(-10, 10) for _ in range(12)])))
    # callback list
    cbl = world + 0x1000
    tail = rng.choice([0, misc + 0xA00])
    head = rng.choice([0, misc + 0xA40]) if tail else rng.choice([0, 0, misc + 0xA40])
    chunks.append((cbl, q(head, tail, rng.randrange(5))))
    if tail:
        chunks.append((tail, bytes(0x40)))
    chunks.append((world, bytes(0x30) + q(cbl) + bytes(0x40)))
    chunks.append((world + 0x6F0260, q(lists)))
    # the three record lists
    where = rng.choice([0, 1, 2, None])
    lb = bytearray(0xAB0)
    for li, off in enumerate((0x30, 0x568, 0xAA0)):
        end = lists + 0x10000 + li * 0x1000
        nodes = []
        for k in range(rng.choice([0, 1, 2, 3])):
            nodes.append(end + 0x100 + k * 0x80)
        if where == li:
            if not nodes:
                nodes.append(end + 0x100)
            hit = rng.randrange(len(nodes))
        else:
            hit = -1
        for k, n in enumerate(nodes):
            rec = n + 0x40
            nxt = nodes[k + 1] if k + 1 < len(nodes) else end
            chunks.append((n, q(0, nxt, rec, ref())))
            chunks.append((rec, bytes(0xC) + struct.pack('<I', key if k == hit else key ^ (1 + k)) +
                           bytes(rng.randrange(256) for _ in range(0x10))))
        struct.pack_into('<QQ', lb, off, nodes[0] if nodes else end, end)
    chunks.append((lists, bytes(lb)))
    stack = []
    for n in range(2):
        d = []
        d += [(INITDESC, n, 0, 0, 8, rng.randrange(1 << 64)), (INITDESC, n, 0, 8, 8, ref()),
              (INITDESC, n, 0, 0x10, 8, rng.randrange(1 << 64)), (INITDESC, n, 0, 0x18, 4, rng.randrange(1 << 32))]
        for w in range(8):
            d.append((INITDESC, n, 0, 0x1C + 4 * w, 4, rng.randrange(1 << 32)))
        body = misc + 0x2000 + n * 0x100
        chunks.append((body, bytes(rng.randrange(256) for _ in range(0x60))))
        optobj = misc + 0x3000 + n * 0x100
        chunks.append((optobj, q(misc + 0x3080 + n * 0x100)))
        chunks.append((misc + 0x3080 + n * 0x100, q(STUB) * 4))
        d += [(INITDESC, n, 0, 0x3C, 1, rng.choice([0, 1])), (INITDESC, n, 0, 0x40, 1, rng.choice([0, 1, 1])),
              (INITDESC, n, 0, 0x48, 8, body if n == 0 else rng.choice([0, body])), (INITDESC, n, 0, 0x50, 1, rng.choice([0, 1])),
              (INITDESC, n, 0, 0x58, 8, rng.choice([0, optobj]))]
        # the optional argument (9th, on the stack): still set or taken
        d.append((INITDESC, n, 100, 0, 1, rng.choice([0, 0, 1])))
        # the moved-from lists: leftover elements
        for reg, size, rel in ((6, 0x40, (0x28, 0x38)), (7, 0x30, (0x20,))):
            cnt = rng.choice([0, 0, 1, 2])
            data = bufs + 0x10000 * n + 0x1000 * reg
            el = b''
            for k in range(cnt):
                e = bytearray(size)
                for r in rel:
                    struct.pack_into('<Q', e, r, ref())
                el += bytes(e)
            chunks.append((data, el + bytes(0x40)))
            own = rng.choice([0, data, 1])
            d += [(INITDESC, n, reg, 8, 8, own), (INITDESC, n, reg, 0x10, 4, cnt),
                  (INITDESC, n, reg, 0x14, 4, cnt), (INITDESC, n, reg, 0x18, 8, data if (cnt or rng.random() < 0.5) else 0)]
        d += [(INITDESC, n, r, 0, 0, 0) for r in (1, 2, 3, 4, 5, 8)]
        stack += d
    # element reserve: its buffer
    ebuf = bufs + 0x50000
    chunks.append((ebuf, bytes(0x100)))
    cap0 = 0 if rng.random() < 0.2 else 1
    stack += [(RESERVE, 0, 0, 0x14, 4, cap0), (RESERVE, 0, 0, 0x18, 8, ebuf), (RESERVE, 0, 0, 8, 8, rng.choice([0, ebuf])),
              (RESERVE, 1, 0, 0x14, 4, 4), (RESERVE, 1, 0, 0x18, 8, ebuf + 0x80), (RESERVE, 0, 1, 0, 0, 0),
              (RESERVE, 1, 1, 0, 0, 0)]
    # stack pointers handed to the other stubs: known
    stack += [(CONSTRUCT, 0, r, 0, 0, 0) for r in (0, 1, 2)] + [(SPAWN, 0, r, 0, 0, 0) for r in range(6)]
    stack += [(REGOBJ, 0, r, 0, 0, 0) for r in (0, 1)] + [(REGISTER, 0, r, 0, 0, 0) for r in (0, 1)]
    ret = [(TAKE, n, 0, rng.randrange(1 << 32)) for n in range(2)]
    ret += [(NEW, n, 0, bufs + 0x60000 + 0x1000 * n) for n in range(6)]
    for n in range(6):
        chunks.append((bufs + 0x60000 + 0x1000 * n, bytes(rng.randrange(256) for _ in range(0x1C0))))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}))
