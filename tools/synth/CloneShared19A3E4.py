# Entry states for CloneShared19A3E4 (0x710019A3E4), hand-made: a source record with 0..3 elements in each
# list (their references count 1..3), a key whose key pointer is an arena with room, without room or null
# (or equal to the empty key: no assignment), and new / new[] at fixed addresses. In some states the empty
# keyed object (0x7101825338, through GOT 0x7101822E08) starts at count 0, so assigning the key destroys it; its Destroy (a big
# one-argument function, a stub) then fills the new record's lists with old elements (owned by the arena
# or by the heap regions' allocator, whose Free is a stub), so the release loops and frees run.
#   tools/synthsnap.py 0x710019A3E4 tools/synth/CloneShared19A3E4.py
#   tools/equiv.py 0x710019A3E4 --real --no-step-in
import struct

A = 0x7700000000
NEW, NEWA = 0x710001B840, 0x71000227C0
EMPTY, REGIONS, DEFAULT = 0x7101825338, 0x710182C348, 0x710182C368  # GOT 0x7101822E08 points at EMPTY
D_EMPTY = 0x7100075210   # _Z9Init75210P8Obj75210: Destroy of the empty keyed object
D_REF = 0x7100113E60     # _Z10Init113E60P9Obj113E60: Destroy of every other reference
FREE = 0x7100D4C614      # a big function as the allocator's Free
# (first list size, second list size, arena (room / full / none / same), destroy-fill (old a, old b, owned))
SCEN = [(0, 0, 'room', None), (2, 1, 'room', None), (3, 2, 'full', None), (1, 3, 'none', None),
        (2, 2, 'same', None), (1, 0, 'room', (2, 1, True)), (0, 2, 'full', (1, 2, False)),
        (3, 3, 'room', (3, 0, False)), (2, 1, 'none', (0, 3, True)), (1, 1, 'tight', None),
        (0, 1, 'room', (2, 2, False)), (2, 0, 'tight', (1, 1, True))]
STATES = []
for case, (na, nb, arena_kind, fill) in enumerate(SCEN):
    base = A + case * 0x10000000
    src, key, arena, abuf, rec, refs, heap, alloc, olds = (base, base + 0x1000, base + 0x2000, base + 0x100000,
                                                         base + 0x200000, base + 0x300000, base + 0x400000,
                                                         base + 0x500000, base + 0x600000)
    chunks = []
    vt_empty, vt_ref = refs + 0x8000, refs + 0x8100
    chunks.append((vt_empty, struct.pack('<4Q', D_EMPTY, D_EMPTY, D_EMPTY, D_EMPTY)))
    chunks.append((vt_ref, struct.pack('<4Q', D_REF, D_REF, D_REF, D_REF)))
    chunks.append((EMPTY, struct.pack('<Qi4x', vt_empty, 0 if fill else 3)))
    nref = [0]

    def ref(count):
        p = refs + 0x40 * nref[0]
        nref[0] += 1
        chunks.append((p, struct.pack('<Qi4x', vt_ref, count)))
        return p

    def elem_a(k, tag):
        b = bytearray((tag * 13 + k * 7 + i) & 0xFF for i in range(0x40))
        struct.pack_into('<QQQQ', b, 0x20, 0x1100 + k, ref(1 + k % 3), 0x2200 + k, ref(1 + (k + 1) % 3))
        return bytes(b)

    def elem_b(k, tag):
        b = bytearray((tag * 11 + k * 5 + i) & 0xFF for i in range(0x30))
        struct.pack_into('<QQB', b, 0x18, 0x3300 + k, ref(1 + k % 2), (k + tag) & 1)
        return bytes(b)

    da, db = src + 0x2000, src + 0x3000
    chunks.append((da, b''.join(elem_a(k, case) for k in range(na)) or b'\0'))
    chunks.append((db, b''.join(elem_b(k, case) for k in range(nb)) or b'\0'))
    r = bytearray(0x60)
    struct.pack_into('<QQQQ', r, 0, 0x4400, ref(2), 0x5555000000 + case, 0x6666000000 + case)
    struct.pack_into('<QQiiQ', r, 0x20, 0x7700, 0, na, na, da if na else 0)
    struct.pack_into('<QQiiQ', r, 0x40, 0x8800, 0, nb, nb, db if nb else 0)
    chunks.append((src, bytes(r)))
    room = {'room': 0x1000, 'full': 0x10, 'tight': 0x40 * na, 'none': 0, 'same': 0}[arena_kind]
    chunks.append((arena, struct.pack('<QQQQ', 0, abuf, room + 0x13, 0x13)))
    akey = 0 if arena_kind == 'same' else (0 if arena_kind == 'none' else arena)
    if arena_kind == 'none':
        akey = 0
    chunks.append((key, struct.pack('<QQ', akey, ref(2))))
    chunks.append((rec, bytes(0x60)))
    rets = [(NEW, 0, 0, rec), (NEWA, 0, 0, heap), (NEWA, 1, 0, heap + 0x1000)]
    mem = []
    if fill:
        oa, ob, owned = fill
        pa, pb = olds, olds + 0x1000
        chunks.append((pa, b''.join(elem_a(k, case + 50) for k in range(oa)) or b'\0'))
        chunks.append((pb, b''.join(elem_b(k, case + 60) for k in range(ob)) or b'\0'))
        for off, n, p in ((0x20, oa, pa), (0x40, ob, pb)):
            mem.append((D_EMPTY, 0, None, rec + off + 8, 8, (p if owned else 0) if n else 0))
            mem.append((D_EMPTY, 0, None, rec + off + 0x10, 4, n))
            mem.append((D_EMPTY, 0, None, rec + off + 0x18, 8, p if n else 0))
    chunks.append((REGIONS, struct.pack('<QQQ', olds, 0, base + 0x700000)))
    chunks.append((base + 0x700000, struct.pack('<Q', alloc if case % 2 else 0)))
    chunks.append((DEFAULT, struct.pack('<Q', alloc)))
    chunks.append((alloc, struct.pack('<Q', alloc + 0x100)))
    chunks.append((alloc + 0x100, struct.pack('<8Q', *[FREE] * 8)))
    STATES.append(({0: src, 1: key, 8: base + 0x800000}, chunks, {'ret': rets, 'mem': mem}))
