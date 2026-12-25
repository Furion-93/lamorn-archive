# Entry states for Collect1205250 (0x7101205250), hand-made: an enabled / disabled component whose type list
# holds the type 0xFBBDACD 0..5 times; the stubbed set calls (Fn_710026E1E0 reserve, Fn_710026DFF8 push)
# leave the handle set with 0..9 handles (written through x0 into the stack set: count and data pointer to
# a buffer, the heap pointer null or a heap block); the output array empty, roomy or full (its growth through
# AllocTagged, fixed blocks per call; the old data freed through the heap region table):
#   tools/synthsnap.py 0x7101205250 tools/synth/Ctor1205250.py
#   tools/equiv.py 0x7101205250 --real --no-step-in
import struct

A = 0x7700000000
RESERVE, PUSH, ALLOC = 0x710026E1E0, 0x710026DFF8, 0x71000223E4
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
RET = 0x710006D674
K = 0x0FBBDACD
STATES = []
for case in range(16):
    base = A + case * 0x1000000
    comp, types, handles, out, old, setbuf, blocks, alloc, vt, regown = [base + k * 0x100000 for k in range(10)]
    flags = 0xD8 | (case & 7) if case != 3 else 0xD0
    ntypes = [0, 3, 5, 6, 2, 8, 4, 7][case % 8]
    nk = [0, 1, 3, 2, 1, 5, 4, 2][case % 8] if ntypes else 0
    tl = [K if i < nk else 0x1000 + i for i in range(ntypes)]
    tl = tl[::2] + tl[1::2]
    nset = [9, 1, 3, 0, 5, 2, 7, 4][(case + 3) % 8] if nk else 0
    cnt, cap = [(0, 0), (2, 8), (4, 4), (3, 5), (0, 2), (6, 6), (1, 1), (5, 20)][case % 8]
    c = bytearray(0xD8)
    c[0x1C] = flags
    struct.pack_into('<i4xQ', c, 0xA8, ntypes, handles)
    struct.pack_into('<i4xQ', c, 0xC8, ntypes, types)
    chunks = [(comp, bytes(c)), (types, struct.pack('<%dI' % max(ntypes, 1), *(tl or [0]))),
              (handles, struct.pack('<8I', *[0x20000 + 0x111 * i + case for i in range(8)])),
              (out, struct.pack('<iiQ', cnt, cap, old if cap else 0)),
              (old, struct.pack('<20I', *[0x30000 + i for i in range(20)])),
              (setbuf, struct.pack('<9I', *[0x40000 + 0x10 * i + case for i in range(9)])),
              (blocks, bytes(0x400)), (vt, struct.pack('<7Q', *([RET] * 7))), (alloc, struct.pack('<Q', vt))]
    own = bytearray(8 * 4)
    struct.pack_into('<Q', own, 8 * (case % 3), alloc if case % 2 else 0)
    chunks += [(regown, bytes(own)), (REGIONS, struct.pack('<QQQ', old - (case % 3) * 0x100000, 0, regown)),
               (DEFAULT, struct.pack('<Q', alloc if case % 4 == 1 else 0))]
    st = []
    if nk:
        st = [(RESERVE, 0, 0, 0, 4, nset), (RESERVE, 0, 0, 0xA0, 8, setbuf),
              (RESERVE, 0, 0, 0x98, 8, old + 0x40 if case % 5 == 2 else 0)]
    ret = [(ALLOC, k, 0, blocks + 0x80 * k) for k in range(8)]
    STATES.append(({0: base + 0xA00000, 1: comp, 2: out}, chunks, {'stack': st, 'ret': ret}))
