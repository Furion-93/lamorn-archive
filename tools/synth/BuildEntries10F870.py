# Entry states for BuildEntries10F870 (0x710010F870), hand-made: 1..29 source records with kinds in and out of
# the table (negative, 41 and up) and mask bits 0..63, an object whose record list has room (no growth), and
# both GetE584 calls (0x710000E584) returning -1, so Fn_710010F924 (run natively) allocates a buffer
# (AllocTagged returns HEAP) and copies the built entries there with CopyMemory (run natively too): the
# entries the function builds on its stack then end up in compared memory.
#   tools/synthsnap.py 0x710010F870 tools/synth/BuildEntries10F870.py
#   MP4_EQUIV_SRET=0 tools/equiv.py 0x710010F870 --real --no-step-in --native 0x710010F924,0x7100022260
import struct

A = 0x7700000000
GET = 0x710000E584
ALLOC = 0x71000223E4
COUNTS = [1, 2, 3, 5, 8, 13, 29, 4, 7, 16, 21, 29]
STATES = []
for case, count in enumerate(COUNTS):
    base = A + case * 0x1000000
    obj, recs, src, heap = [base + k * 0x100000 for k in range(4)]
    # object: lock at +0x70 (stubbed SDK calls), record count 0 of 4 at +0x10/+0x14, records at +0x18
    o = bytearray(0x100)
    struct.pack_into('<IIQ', o, 0x10, 0, 4, recs)
    chunks = [(obj, bytes(o)), (recs, bytes(0x18 * 4))]
    d = bytearray(0x1C * count)
    for i in range(count):
        h = ((case * 31 + i + 1) * 0x9E3779B1) & 0xFFFFFFFF
        kind = [i % 41, 40, 41, -1, 0x7FFFFFFF, (h >> 8) % 45][(case + i) % 6]
        bit = (h >> 3) % 64
        struct.pack_into('<QIiIII', d, 0x1C * i, (h << 32) | (h ^ 0x5BD1E995), h ^ 0x27D4EB2F, kind, bit,
                         h ^ 0x165667B1, h ^ 0x85EBCA77)
    chunks.append((src, bytes(d)))
    chunks.append((heap, bytes(0x1C * 32)))
    calls = {'ret': [(GET, 0, 0, 0xFFFFFFFF), (GET, 1, 0, 0xFFFFFFFF), (ALLOC, 0, 0, heap)]}
    STATES.append(({0: obj, 1: src, 2: count}, chunks, calls))
