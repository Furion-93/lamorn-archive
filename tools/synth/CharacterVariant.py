# Entry states for CCharacterVariantComponent::FindModels (0x7100218770) and Apply (0x7100579F00), hand-made: x0 the
# component, x1 the context, for FindModels also x2 the list and x3 whether the other variant counts. The link
# iterator (Fn_7100085A70, a stub) stops at an alive entity or at the end; the entity or else the component's own one
# has a character renderer (vtable +0x118, a stub) or not. The properties name a fixed variant, variants by game
# variables (known or not, 0 or not) and a default; the character's asset has the value's name in the first table, in
# the second or in none. A sibling of the type that gets the variant is alive, of another type or missing.
#   tools/synthsnap.py 0x7100579F00 tools/synth/CharacterVariant.py
#   tools/equiv.py 0x7100579F00 --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402

BASE = 0x7700000000
FIND, LOAD, ADVANCE, GETRES, GETTYPE = 0x7100218770, 0x710021829C, 0x7100085A70, 0x710006D674, 0x7100FA2680
RESERVE, SETACTIVE = 0x7100219158, 0x7100F65B94
NONE, DAMAGE, NAME = 0x1344B4AA, 0xE860F513, 0x5EED5EED
STATES = []
rnd = random.Random(0x579F00)


def q(*v):
    return struct.pack('<%dQ' % len(v), *v)


def ref(i):
    return struct.pack('<I16x', i)


for case in range(96):
    self_, world = BASE, BASE + 0x1000000
    b = Builder(BASE + 0x10000000, world)
    variants = [0x100 + k for k in range(4)]
    # game variables, sorted by id
    keys = sorted(rnd.sample(range(0x10, 0x40), rnd.randrange(0, 7)))
    st, tables, var, ka, va = (b.alloc() for _ in range(5))
    b.put(world + 0x10, q(st))
    b.put(st + 8, q(tables))
    b.put(tables + 0x7F5F0, q(var))
    b.put(var + 0x48, struct.pack('<iiQ', len(keys), 0, ka))
    b.put(var + 0x60, q(va if rnd.random() < 0.95 else 0))
    b.put(ka, b''.join(ref(k) for k in keys) + ref(0xFFFFFFFF))
    b.put(va, b''.join(struct.pack('<fi', rnd.choice((0.0, -1.0, 1.0, 0.5)), 0) for _ in range(8)))
    # the properties
    props, pl = b.alloc(), b.alloc()
    n = rnd.randrange(0, 4)
    b.put(props + 8, ref(rnd.choice(variants) if rnd.random() < 0.3 else NONE))
    b.put(props + 0x30, struct.pack('<iiQ', n, n, pl))
    b.put(pl, b''.join(ref(rnd.choice(keys + [NONE, 0x15])) + ref(rnd.choice(variants)) for _ in range(4)))
    b.put(props + 0x40, ref(NONE) + ref(rnd.choice(variants + [0x999])))
    b.put(props + 0xB8, struct.pack('<i', 5))
    b.put(self_ + 0x30, q(props))
    b.put(self_ + 0x9C, ref(rnd.choice(variants + [NONE])))
    # the character
    nv = rnd.randrange(0, 5)
    chars, rends = [], []
    for _ in range(2):
        r, ch, asset, table = (b.alloc() for _ in range(4))
        b.put(r + 0xF8, q(ch if rnd.random() < 0.9 else 0))
        b.put(ch + 8, q(asset))
        b.put(ch + 0x16, struct.pack('<H', 0x100))
        blocks = b.alloc()
        b.put(ch + 0x130, q(*[blocks + 0x200 * k for k in range(8)]))
        b.put(blocks, b''.join(q(*[blocks + 0x10000 + 0x2000 * (k * 64 + j) for j in range(64)]) for k in range(8)))
        b.put(asset + 0x39, bytes([nv]))
        b.put(asset + 0x68, q(table))
        vs = [b.alloc() for _ in range(4)]
        b.put(table, struct.pack('<HH', nv, 0) + q(*vs))
        for v, i in zip(vs, rnd.sample(variants, 4)):
            b.put(v + 0x18, struct.pack('<I', i))

        def names(has):
            t, h = b.alloc(), b.alloc()
            cnt = rnd.randrange(0, 4)
            hs = [rnd.getrandbits(32) for _ in range(4)]
            if has and cnt:
                hs[rnd.randrange(cnt)] = NAME
            b.put(h, struct.pack('<H6x4I', cnt, *hs))
            # a PoseValue: block, index and kind
            b.put(t + 8, q(h) + struct.pack('<4I', *[rnd.choice((0xFFFFFFFF, *[
                rnd.randrange(8) << 21 | rnd.randrange(0x3FF) << 6 | rnd.randrange(64) for _ in range(4)]))
                for _ in range(4)]))
            return t
        u18, more = b.alloc(), b.alloc()
        b.put(asset + 0x18, q(u18))
        b.put(u18 + 0x18, q(names(rnd.random() < 0.6)))
        b.put(asset + 0x28, q(more if rnd.random() < 0.8 else 0))
        b.put(more + 8, q(names(rnd.random() < 0.6)))
        rends.append(r)

    def comp(has):
        c, srcs, src, vt = (b.alloc() for _ in range(4))
        b.put(c + 0xF8, struct.pack('<i', 1 if has else 0))
        b.put(c + 0x120, q(srcs))
        b.put(srcs, q(src if rnd.random() < 0.9 else 0))
        b.put(src, q(vt))
        b.put(vt + 0x118, q(GETRES))
        return c
    own = comp(rnd.random() < 0.8)
    b.put(self_ + 0x20, q(own))
    # the sibling
    hs = 0x20400 + case
    e = b.entity(hs, {}, params=b.alloc(), flags=rnd.choice((2, 2, 2, 4)))
    evt = b.alloc()
    b.put(e, q(evt))
    b.put(evt + 0x10, q(GETTYPE))
    classes = [rnd.getrandbits(31) for _ in range(3)]
    if rnd.random() < 0.8:
        classes[1] = DAMAGE
    ck, cv = b.alloc(), b.alloc()
    b.put(ck, struct.pack('<3I', *classes))
    b.put(cv, struct.pack('<3I', 0xFFFFFFFF, hs, 0xFFFFFFFF))
    b.put(own + 0xB0, q(cv))
    b.put(own + 0xE8, struct.pack('<iiQ', rnd.choice((0, 3, 3, 3)), 3, ck))
    # the link
    h = 0x10200 + case
    b.entity(h, {}, params=comp(rnd.random() < 0.8), flags=rnd.choice((2, 2, 2, 4)))
    owner, links = b.alloc(), b.alloc()
    nl = rnd.randrange(3)
    b.put(owner + 0x50, struct.pack('<iIQ', nl, 0, links))
    b.put(self_ + 0x10, q(owner))
    # the ticker
    sig, svt = b.alloc(), b.alloc()
    b.put(self_ + 0x48, q(sig if rnd.random() < 0.8 else 0))
    b.put(sig, q(svt))
    b.put(svt + 0x10, q(SETACTIVE))
    b.put(0x7101875CA8, struct.pack('<I', NAME))
    parts, out = b.alloc(), b.alloc()
    np_ = rnd.randrange(0, 4)
    b.put(parts, b''.join(b'\0' * 0x30 + struct.pack('<II', rnd.randrange(9), 0) for _ in range(4)))
    b.put(out, struct.pack('<iiQ', 0, 0, 0))
    calls = {'ret': [(LOAD, 0, 0, 1 if case % 12 else 0), (FIND, 0, 0, 1 if rnd.random() < 0.9 else 0),
                     (GETRES, 0, 0, rends[0] if rnd.random() < 0.9 else 0), (GETRES, 1, 0, rends[1]),
                     (GETTYPE, 0, 0, DAMAGE if rnd.random() < 0.8 else 1)],
             'stack': [(FIND, 0, 2, 0, 4, np_), (FIND, 0, 2, 8, 8, parts),
                       (ADVANCE, 0, 3, 0x48, 4, h if rnd.random() < 0.8 else 0xFFFFFFFF)]}
    if rnd.random() < 0.2:
        calls['stack'].append((ADVANCE, 0, 1, 0, 8, links + 0x30 * nl))
    STATES.append(({0: self_, 1: world, 2: out, 3: rnd.randrange(2)}, b.chunks, calls))
