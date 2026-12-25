# Entry states for Fn_710095A2C4 (src/ctor/Ctor95A2C4.cpp): the parts linked to a component of kind 0xD8 are counted
# (Fn_71008280D0), collected (iterator Fn_7100734984 / Fn_7100065950, stubs: the handle is at +0x60 of the iterator,
# the position at +0) and reordered (Fn_7100152C68 returns u16 indices); every indexed entity of type 0xD898656D is
# turned towards its part (LookAt12CDEC, Fn_7100105EE0). The owner (+0x38) has type 0x7240E1B9 or is missing.
#   tools/synthsnap.py 0x710095A2C4 tools/synth/Ctor95A2C4.py
#   tools/equiv.py 0x710095A2C4 --real --no-step-in
import random
import struct

A = 0x7700000000
FIND, ITER, COUNT, RESERVE, NEXT, ADD, ORDER = (0x71008280B4, 0x7100734984, 0x71008280D0, 0x710071F37C, 0x7100065950,
                                                0x710095A5F4, 0x7100152C68)
LOOK, APPLY, FREE = 0x710012CDEC, 0x7100105EE0, 0x7100002A38
T_OWNER, T_PART, T_OTHER = 0x7240E1B9, 0xD898656D, 0x5555
TYPE_FN = {T_OWNER: 0x710006D674, T_PART: 0x71000FC970, T_OTHER: 0x710011E2D8}
STATES = []
rng = random.Random(0x95A2C4)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
KINDS = ['ok', 'ok', 'ok', 'ok', 'none', 'empty', 'stale', 'flags', 'type']

for case in range(80):
    base = A + case * 0x1000000
    self_, misc, world, ents = base, base + 0x10000, base + 0x100000, base + 0x800000
    chunks, stack = [], []
    ret = [(fn, i, 0, t) for t, fn in TYPE_FN.items() for i in range(16)]
    for j, fn in enumerate(TYPE_FN.values()):
        chunks.append((misc + 0x100 * j, q(*[fn] * 8)))

    def entity(h, t, kind, params):
        """the entity of handle h; returns the handle to store"""
        e = ents + 0x1000 * (h - 0x100)
        eb = bytearray(0x28)
        struct.pack_into('<Q', eb, 0, misc + 0x100 * list(TYPE_FN).index(T_OTHER if kind == 'type' else t))
        struct.pack_into('<I', eb, 0x18, h + (0x20000 if kind == 'stale' else 0))
        eb[0x1C] = 0xD8 | (6 if kind == 'flags' else 2)
        struct.pack_into('<Q', eb, 0x20, params)
        chunks.append((e, bytes(eb)))
        chunks.append((world + 0x570160 + 16 * h, q(0 if kind == 'empty' else e, 0)))
        return 0xFFFFFFFF if kind == 'none' else h

    okind = 'ok' if case % 4 else rng.choice(KINDS)
    owner = entity(0x100, T_OWNER, okind, 0)
    nmat = rng.choice([0, 2, 8])
    chunks.append((ents + 0x190, struct.pack('<i', nmat)))
    chunks.append((ents + 0x1B8, q(misc + 0x3000)))
    chunks.append((misc + 0x3000, struct.pack('<96f', *[rng.uniform(-9, 9) for _ in range(96)])))
    chunks.append((self_, bytes(0x1C) + bytes([0xD8 | rng.randrange(8) if case % 16 else 0x10])))
    chunks.append((self_ + 0x38, struct.pack('<I', owner)))
    chunks.append((self_ + 0x48, q(misc + 0x2000)))

    # what the search found: a list of `links` entries, counted by COUNT
    links = case % 5
    found, data = misc + 0x400, misc + 0x1000
    chunks.append((found + 0x10, struct.pack('<iIQ', links, 0, data)))
    chunks.append((data, bytes(0x30 * 5)))
    stack += [(FIND, 0, 8, 0, 8, found), (FIND, 0, 3, 0, 0, 0), (ITER, 0, 8, 0, 0, 0), (ITER, 0, 0, 0, 0, 0),
              (COUNT, 0, 0, 0, 0, 0), (COUNT, 0, 1, 0, 0, 0), (RESERVE, 0, 0, 0, 0, 0)]
    ret.append((COUNT, 0, 0, links if case % 11 else 0))
    # the linked parts, one per step of the iterator
    end = data + 0x30 * links
    for i in range(links + 1):
        params = misc + 0x600 + 0x40 * i
        chunks.append((params + 0x38, q(misc + 0x5000 + 0x100 * i)))
        h = entity(0x110 + i, T_OTHER, rng.choice(KINDS[:-1]), params if rng.random() < 0.8 else 0)
        pos = data + 0x30 * i
        if i == 0:
            stack += [(ITER, 1, 8, 0, 8, pos), (ITER, 1, 8, 8, 8, end), (ITER, 1, 8, 0x10, 8, misc + 0x800),
                      (ITER, 1, 8, 0x60, 4, h), (ITER, 1, 0, 0, 0, 0)]
        else:
            stack += [(NEXT, i - 1, 1, 0, 8, pos), (NEXT, i - 1, 3, 0x48, 4, h), (NEXT, i - 1, 0, 0, 0, 0)]
        stack.append((ADD, i, 0, 0, 0, 0))
    # the order: u16 indices into the handle table at self+0x48
    n = rng.choice([0, 1, 2, 3, 4])
    order = rng.sample(range(6), n)
    stack += [(ORDER, 0, 8, 0, 4, n), (ORDER, 0, 8, 8, 8, misc + 0x2800), (ORDER, 0, 2, 0, 0, 0), (ORDER, 0, 3, 0, 0, 0)]
    chunks.append((misc + 0x2800, struct.pack('<%dH' % max(n, 1), *(order or [0]))))
    handles = []
    for k in range(6):
        params = misc + 0x900 + 0x40 * k
        chunks.append((params + 0x38, q(misc + 0x6000 + 0x100 * k)))
        chunks.append((misc + 0x6000 + 0x100 * k + 0x3C, struct.pack('<3f', *[rng.uniform(-9, 9) for _ in range(3)])))
        # without an owner its matrices are read through null: then no part may have the type
        handles.append(entity(0x120 + k, T_PART, rng.choice(KINDS) if okind == 'ok' else 'type', params))
    chunks.append((misc + 0x2000, struct.pack('<6I', *handles)))
    for k in range(6):
        stack += [(LOOK, k, 8, 4 * j, 4, fb(rng.uniform(-1, 1))) for j in range(12)]
        stack += [(LOOK, k, r, 0, 0, 0) for r in (0, 1, 2)] + [(APPLY, k, 3, 0, 0, 0)]
    stack += [(FREE, k, 0, 0, 0, 0) for k in range(2)]
    STATES.append(({0: self_, 1: world, 2: misc + 0x7000}, chunks, {'ret': ret, 'stack': stack}))
