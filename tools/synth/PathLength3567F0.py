# Entry states for Fn_71003567F0 (path length): self (x0) names a start node by handle (+0x8) and an end node
# (+0x14); the nodes (type 0xD898656D, through one fake vtable entry whose calls return the hash) lie in the
# world's entity table (x1 +0x570160). The distance from the position (x2 +0xC/+0x1C/+0x2C) to each node is
# summed; a node's body lists its links (+0xE8 count, +0xF0 types, +0xB0 handles), and the mode call
# (Fn_7100356C68 / Fn_71003575CC / Fn_7100357710 by self +0x100/+0x10C) returns the next node's handle, -1, or
# the end handle. Some states take the other path: self +0x110 names an entity of type 0xF0240D23 whose +0x168
# (less self +0x114 unless flagged) is the result.
#   tools/synthsnap.py 0x71003567F0 tools/synth/PathLength3567F0.py
#   tools/equiv.py 0x71003567F0 --real --no-step-in --no-build
import random
import struct

TYPEID = 0x7100004C48          # a done function reading x0 only: the fake vtable's +0x10, stubbed, its returns set below
NODE = 0xD898656D
OTHER = 0xF0240D23
NEXT = (0x7100356C68, 0x71003575CC, 0x7100357710)


def f(*v):
    return struct.pack('<%df' % len(v), *v)


def q(*v):
    return struct.pack('<%dQ' % len(v), *v)


def i32(*v):
    return struct.pack('<%di' % len(v), *v)


STATES = []
rnd = random.Random(0x3567F0)
for k in range(120):
    base = 0x7700000000 + k * 0x1000000
    self_, world, pos, vt = base, base + 0x100000, base + 0x200000, base + 0x300000
    n = 1 + k % 4                       # nodes in the chain
    handles = [0x10000 * (1 + j) + 5 * k + j + 1 for j in range(n + 1)]
    ents = [base + 0x400000 + j * 0x10000 for j in range(n + 1)]
    chunks = [(vt, q(0, 0, TYPEID)),
              (pos + 0xC, f(rnd.uniform(-20, 20))), (pos + 0x1C, f(rnd.uniform(-20, 20))),
              (pos + 0x2C, f(rnd.uniform(-20, 20)))]
    other = k % 7 == 6
    mode = rnd.choice((0, 1, 2))
    flag = rnd.choice((0, 0, 1))
    end = handles[n] if k % 3 else 0x7EEEE
    s = bytearray(0x118)
    struct.pack_into('<i', s, 0x8, handles[0] if k % 11 else -1)
    struct.pack_into('<i', s, 0xC, rnd.randrange(1 << 16))
    struct.pack_into('<i', s, 0x14, end)
    struct.pack_into('<2f', s, 0xF4, rnd.uniform(-5, 5), rnd.uniform(-5, 5))
    struct.pack_into('<i', s, 0x100, flag)
    struct.pack_into('<i', s, 0x108, rnd.choice((1, 2, 2)))
    struct.pack_into('<i', s, 0x10C, mode)
    struct.pack_into('<f', s, 0x114, rnd.uniform(-3, 3))
    rets = []
    if other:
        oh, oe, oa = 0x70000 + k, base + 0x800000, base + 0x810000
        struct.pack_into('<i', s, 0x110, oh)
        e = bytearray(0x170)
        struct.pack_into('<Q', e, 0, vt)
        struct.pack_into('<I', e, 0x18, oh)
        e[0x1C] = 2
        struct.pack_into('<Q', e, 0x30, oa)
        e[0xC8] = rnd.choice((0, 1))
        struct.pack_into('<f', e, 0x168, rnd.uniform(1, 9))
        chunks += [(oe, bytes(e)), (oa + 0x40, bytes((rnd.choice((0, 1)),))),
                   (world + 0x570160 + (oh & 0x1FFFF) * 16, q(oe, 0))]
        rets.append((TYPEID, 0, 0, OTHER if k % 2 else 0x1234))
    else:
        struct.pack_into('<i', s, 0x110, -1)
        for j in range(n + 1):
            e = bytearray(0x28)
            struct.pack_into('<Q', e, 0, vt)
            struct.pack_into('<I', e, 0x18, handles[j])
            e[0x1C] = 2 if (k + j) % 13 else 4
            body, xf = ents[j] + 0x1000, ents[j] + 0x2000
            struct.pack_into('<Q', e, 0x20, body)
            links = rnd.choice((1, 2, 3))
            at = rnd.randrange(links)
            types = [NODE if t == at else 0x55550000 + t for t in range(links)]
            nxt = handles[j + 1] if j < n else 0x7DDDD
            b = bytearray(0xF8)
            struct.pack_into('<Q', b, 0x38, xf)
            struct.pack_into('<Q', b, 0xB0, body + 0x200)
            struct.pack_into('<i', b, 0xE8, links)
            struct.pack_into('<Q', b, 0xF0, body + 0x300)
            chunks += [(ents[j], bytes(e)), (body, bytes(b)),
                       (body + 0x200, i32(*[nxt if t == at else 0x7CCCC for t in range(links)])),
                       (body + 0x300, struct.pack('<%dI' % links, *types)),
                       (xf + 0x3C, f(rnd.uniform(-20, 20), rnd.uniform(-20, 20), rnd.uniform(-20, 20))),
                       (world + 0x570160 + (handles[j] & 0x1FFFF) * 16, q(ents[j], 0))]
        for c in range(3 * (n + 1)):
            rets.append((TYPEID, c, 0, NODE if (k + c) % 17 else 0x4321))
        for c in range(n + 1):
            v = handles[c + 1] if c < n - 1 else (end if k % 5 else -1)
            for fn in NEXT:
                rets.append((fn, c, 0, v))
    chunks.insert(0, (self_, bytes(s)))
    STATES.append(({0: self_, 1: world, 2: pos}, chunks, {'ret': rets}))
