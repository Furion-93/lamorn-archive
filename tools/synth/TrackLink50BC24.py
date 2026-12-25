# Entry states for TrackLink50BC24 (0x710050BC24), hand-made: a tracker with 0 to 31 entries (some null,
# one per handle, with 0 to 8 keyed or unkeyed slots of several kinds), the object's handle live, dead,
# of another type or with a zero 0xF8 count, keyed and unkeyed keys, force 0 / 1. In two states GetType
# (vtable + 0x10, a big one-argument function that stays a stub) raises the tracker's count to 32, so the
# first empty entry is taken. Update (Fn_7100F25FE8) and operator new are stubs.
#   tools/synthsnap.py 0x710050BC24 tools/synth/TrackLink50BC24.py
#   tools/equiv.py 0x710050BC24 --real --no-step-in
import struct

A = 0x7700000000
TYPE = 0x749749F1
GETTYPE = 0x7100075210  # _Z9Init75210P8Obj75210
NEW = 0x710001B840
RES = 0x7101825338
# (entries: list of (handle index or None, slots [(keyed, id, kind)]), object state, key (keyed, id), kind,
#  force, count raised to 32 by GetType)
H = [0x10001 + 0x20005 * k for k in range(40)]
S2 = [(0, 0, 3), (1, 7, 3), (0, 0, 5)]
SCEN = [([], 'ok', (0, 0), 3, 1, False),
        ([(1, S2), (0, [(0, 0, 3)])], 'ok', (0, 0), 3, 1, False),
        ([(0, [(0, 0, k + 10) for k in range(7)])], 'ok', (0, 0), 3, 1, False),
        ([(0, [(1, 7, 3), (0, 0, 3)])], 'ok', (0, 0), 3, 1, False),
        ([(0, S2)], 'ok', (1, 8), 3, 1, False),
        ([None, (2, S2), (0, [(0, 0, k) for k in range(8)]), (0, [(0, 0, 9)])], 'ok', (0, 0), 9, 1, False),
        ([(0, [(1, k, 4) for k in range(5)])], 'ok', (1, 3), 4, 0, False),
        ([(5, []), None, (0, [])], 'ok', (0, 0), 2, 1, False),
        ([(0, S2)], 'dead', (0, 0), 3, 1, False),
        ([(0, S2)], 'type', (0, 0), 3, 1, False),
        ([None, (3, S2), None], 'ok', (0, 0), 6, 1, True),
        ([(k + 1, []) for k in range(31)], 'ok', (1, 2), 1, 1, True)]
STATES = []
for case, (entries, ostate, key, kind, force, bump) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, world, obj, vt, keyp, hp, ents, fresh = (base, base + 0x1000000, base + 0x100000, base + 0x110000,
                                                   base + 0x120000, base + 0x130000, base + 0x200000, base + 0x300000)
    chunks = []
    ptrs = []
    for i, e in enumerate(entries):
        if e is None:
            ptrs.append(0)
            continue
        hi, slots = e
        p = ents + 0x1000 * i
        b = bytearray(0x1D0)
        struct.pack_into('<I4xi', b, 0, H[hi], len(slots))
        for j, (keyed, kid, kd) in enumerate(slots):
            o = 0x10 + 0x38 * j
            struct.pack_into('<Ii', b, o, 0x1234 + j, kd)
            struct.pack_into('<IB', b, o + 0x30, kid, keyed)
        chunks.append((p, bytes(b)))
        ptrs.append(p)
    ptrs += [0] * (32 - len(ptrs))
    chunks.append((self_, bytes(0x30) + struct.pack('<i4x32Q', len(entries), *ptrs)))
    h = H[0]
    chunks.append((hp, struct.pack('<I', h)))
    b = bytearray(0x100)
    struct.pack_into('<Q', b, 0, vt)
    struct.pack_into('<IB', b, 0x18, h, 6 if ostate == 'dead' else 2)
    struct.pack_into('<i', b, 0xF8, 0 if case == 7 else 5)
    chunks.append((obj, bytes(b)))
    chunks.append((vt, struct.pack('<3Q', GETTYPE, GETTYPE, GETTYPE)))
    chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<QQ', obj, 0)))
    chunks.append((keyp, struct.pack('<IB3x', key[1], key[0])))
    chunks.append((fresh, bytes(0x1D0)))
    chunks.append((RES, struct.pack('<Qi4x', 0x7100000000, 5)))
    rets = [(GETTYPE, 0, 0, TYPE + (1 if ostate == 'type' else 0)), (NEW, 0, 0, fresh)]
    mem = [(GETTYPE, 0, None, self_ + 0x30, 4, 32)] if bump else []
    regs = {0: self_, 1: world, 2: hp, 3: 0x77 + case, 4: base + 0x500000, 5: keyp, 6: kind, 7: force}
    STATES.append((regs, chunks, {'ret': rets, 'mem': mem}))
