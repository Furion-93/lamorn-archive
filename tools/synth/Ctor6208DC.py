# Entry states for DamageHandler::EvaluateDamage (0x71006208DC): the variables x6 and the conditions x7 (virtual
# functions, stubs), the source x3 with the handle of a live entity (component table +0x20: count +0xC8, classes +0xD0,
# handles +0xB0) and the damage x4; the result goes to x8. The big frame objects (0x1780 and 0xE58 bytes) are built by
# stubs: the entries of 'stack' give what they leave in the vector pointers (+0xA10, +0xB38, +0xC50, +0xC98, +0xD58,
# +0xDA0), the optional's flag (+0x950) and the two fields of the copy of a DamageInfo (0x710034A094) that are read back.
#   tools/synthsnap.py 0x71006208DC tools/synth/Ctor6208DC.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71006208DC --real --no-step-in --max-insns 40000 --native
#     0x710026D6C8,0x7100349F3C,0x710034A008   (what the original has inline)
import random
import struct

A = 0x7700000000
FREE = 0x7100002A38
STREAM = (0x7100002A40, 0x7100002A48, 0x7100002A50)          # +0x20, +0x28, +0x38
GUN = (0x7100002A58, 0x710007A864, 0x71000FC970, 0x710011E2D8)      # +0x18, +0x28, +0x30, +0x38
T18, T10, CALLBACK = 0x710006D674, 0x710122CFE4, 0x710122F1EC
COPY, FILL, BUILD, RESULT, FIND = 0x710034A094, 0x7100302F70, 0x7100302DB0, 0x7100302A90, 0x71002FE760
OTHER = (0x71001A6800, 0x7100265674, 0x71002FDD1C, 0x710042BFA4, 0x71004BF95C, 0x71002FF104, 0x7100303130, 0x7100301C94,
         0x7100302078)
T_PART, T_PART10 = 0x49AD3E69, 0xB692D28B
STATES = []
rng = random.Random(0x6208DC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(160):
    base = A + case * 0x1000000
    self_, misc, world, ents = base, base + 0x10000, base + 0x100000, base + 0x800000
    heap = base + 0xA00000
    chunks = [(0x710182C348, q(base, 0, heap)), (0x710182C368, q(rng.choice([0, heap + 0x8000]))),
              (heap, b''.join(q(rng.choice([0, heap + 0x8000, heap + 0x8000])) for _ in range(0x20))),
              (heap + 0x8000, q(heap + 0x9000)), (heap + 0x9000, q(*[FREE] * 8))]
    ret, stack = [], []

    def entity(h, kind, vt=0, comp=0):
        e = ents + 0x1000 * (h - 0x100)
        eb = bytearray(0x28)
        struct.pack_into('<Q', eb, 0, vt)
        struct.pack_into('<I', eb, 0x18, h + (0x20000 if kind == 'stale' else 0))
        eb[0x1C] = 0xD8 | (6 if kind == 'flags' else 2)
        struct.pack_into('<Q', eb, 0x20, 0 if kind == 'nocomp' else comp)
        chunks.append((e, bytes(eb)))
        chunks.append((world + 0x570160 + 16 * h, q(0 if kind == 'empty' else e, 0)))
        return 0xFFFFFFFF if kind == 'none' else h

    BAD = ['none', 'empty', 'stale', 'flags', 'nocomp']
    comp, stream, gun, pvt = misc, misc + 0x1000, misc + 0x1100, misc + 0x1200
    owner = entity(0x100, 'ok' if case % 8 else rng.choice(BAD), misc + 0x1300, comp)
    part = entity(0x101, 'ok' if case % 5 else rng.choice(BAD[:4]), pvt)
    chunks += [(pvt + 0x10, q(T10, T18)), (stream, q(misc + 0x1400)), (gun, q(misc + 0x1500)),
               (misc + 0x1400 + 0x20, q(STREAM[0], STREAM[1], 0, STREAM[2])),
               (misc + 0x1500 + 0x18, q(GUN[0], 0, GUN[1], GUN[2], GUN[3]))]
    types = [rng.randrange(1, 1000) for _ in range(rng.randrange(3))]
    if rng.random() < 0.85:
        types.insert(rng.randrange(len(types) + 1), T_PART)
    chunks += [(comp + 0x38, q(misc + 0x2000)), (comp + 0xB0, q(misc + 0x2100)),
               (comp + 0xC8, struct.pack('<iIQ', len(types), 0, misc + 0x2200)),
               (misc + 0x2100, struct.pack('<4I', *([part if t == T_PART else 0xFFFFFFFF for t in types] + [0] * 4)[:4])),
               (misc + 0x2200, struct.pack('<4I', *(types + [0] * 4)[:4]))]
    ret += [(T18, i, 0, T_PART if rng.random() < 0.9 else 1) for i in range(4)]
    ret += [(T10, i, 0, T_PART10 if rng.random() < 0.9 else 1) for i in range(4)]
    # the gun: +0x38 a bool, +0x30 / +0x28 ids (1 and 1: nothing to do)
    mode = rng.choice([0, 0, 0, 1])
    one = rng.random() < 0.2
    ret += [(GUN[3], 0, 0, mode), (GUN[2], 0, 0, 1 if one else rng.choice([1, 0x20000, 0x7FFFF])),
            (GUN[1], 0, 0, 1 if one else rng.choice([2, 0x40000, 0x60001]))]
    # the arguments
    args = misc + 0x3000
    links = rng.randrange(3)
    chunks += [(args, struct.pack('<2I', owner, rng.getrandbits(31)) + struct.pack('<i', links)),
               (args + 0x88, q(misc + 0x3200)), (misc + 0x3100 + 0x88, struct.pack('<I', rng.randrange(8))),
               (misc + 0x3300 + 0x20, struct.pack('<I', 0xFFFFFFFF if rng.random() < 0.12 else 5))]
    # the callback of self (+0x1DE0: object, function, adjustment, flag) or the default search
    kind = case % 4
    cb = [(0, 0, 0, 0), (misc + 0x3400, CALLBACK, 0, 1), (misc + 0x3400, 0x18, 1, 0), (0, 0, 0, 1)][kind]
    if kind == 3:
        cb = (misc + 0x3400, CALLBACK, 0x20, 0)
    chunks += [(self_ + 0x1DE0, q(*cb)), (misc + 0x3400, q(misc + 0x3500)), (misc + 0x3500 + 0x18, q(CALLBACK)),
               (self_ + 0x20, q(misc + 0x3600)), (misc + 0x3600 + 0x18, struct.pack('<I', rng.getrandbits(20)))]

    # what the stubs leave in the frame objects
    def leave(fn, n, reg, fields):
        return [(fn, n, reg, off, 8, base + 0xB00000 + rng.randrange(0x1000) * 0x100 if rng.random() < 0.6 else 0)
                for off in fields] + [(fn, n, reg, 0x950, 1, rng.randrange(2))]
    SMALL, BIG = (0xA10, 0xB38), (0xA10, 0xB38, 0xC50, 0xC98, 0xD58, 0xDA0)
    for n in range(2):
        stack += leave(FILL, n, 0, BIG) + leave(FILL, n, 1, SMALL) + leave(BUILD, n, 0, BIG) + leave(BUILD, n, 2, SMALL)
        stack += leave(RESULT, n, 8, BIG)
    for n in range(8):
        stack += [(COPY, n, 0, 0x88, 4, rng.getrandbits(20)), (COPY, n, 0, 0x3F8, 4, rng.choice([0xFFFFFFFF, 0x77]))]
        stack += [(FIND, n, 5, 0x34, 1, rng.randrange(2))]
    stack += [(t, n, r, 0, 0, 0) for t in OTHER + STREAM + GUN + (COPY, FILL, BUILD, RESULT, FIND, T18, T10, CALLBACK, FREE)
              for n in range(16) for r in list(range(9)) + [100]]
    STATES.append(({0: self_, 1: world, 2: misc + 0x3700, 3: args, 4: misc + 0x3100, 5: misc + 0x3300, 6: stream, 7: gun,
                    8: misc + 0x4000}, chunks, {'ret': ret, 'stack': stack}))
