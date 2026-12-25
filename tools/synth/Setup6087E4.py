# Entry states for Setup6087E4 (0x71006087E4, src/main/Setup6087E4.cpp), hand-made: a module with a tree root or
# none and old elements, an in-memory stream (native order or not) for the inline id reads, a version below /
# from 0x2F / 0x30 / 0x33, and element counts. The element reader (a stub) fills the 0xF8-byte element with
# arrays whose data is null or a block of a heap in the heap region table (its Free is a stub); the reserve
# stubs give the element and pair arrays room (or none, so the pushes grow):
#   tools/synthsnap.py 0x71006087E4 tools/synth/Setup6087E4.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71006087E4 --real --no-step-in
import random
import struct

A = 0x7900000000
RET = 0x710006D674
READLONG, READELEM, RES_E, RES_P, READCOUNT = 0x71001A5D18, 0x7100609294, 0x7100609A74, 0x7100609944, 0x71005523C4
HEAPFREE = 0x7100A64FC0   # the heap's Free (vtable +0x30): a stub
REGIONS = 0x710182C348
CALLEES = (READLONG, READELEM, RES_E, RES_P, READCOUNT, HEAPFREE, 0x7100360228, 0x710074E3F0, 0x7100609D48, 0x7100609430, 0x7100002A38,
           0x710016D538, 0x710060922C, 0x71006099D4, 0x710016D604, 0x71006090A4, 0x7100609260, 0x71006098D4, 0x710060910C,
           0x71005955E4, 0x71000D4AC0, 0x71001E0E7C, 0x71001024D4)
STATES = []

for case in range(48):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    self, stream, sdata, elems, pairs, heap, heapobj, table = [base + k * 0x100000 for k in range(8)]
    version = rnd.choice([0x20, 0x2F, 0x30, 0x33, 0x40])
    s = bytearray(0x1D0 + 0x30)
    struct.pack_into('<iiQ', s, 0x198, rnd.randrange(3), 8, elems)
    struct.pack_into('<Q', s, 0x1F8, base + 0x900000 if rnd.random() < 0.5 else 0)
    chunks = [(self, bytes(s))]
    n_elem = rnd.randrange(4)
    n_pair = rnd.randrange(4)
    st = bytearray(0x40)
    struct.pack_into('<QQQQBB', st, 8, 0, 0x100, 0x100, sdata, 0, 1 if rnd.random() < 0.8 else 0)
    struct.pack_into('<Qi', st, 0x30, 0, rnd.randrange(2))
    chunks += [(stream, bytes(st)), (sdata, bytes(rnd.randrange(256) for _ in range(0x100)))]
    # the heap region table: every block below `heap` belongs to the heap object
    chunks += [(REGIONS, struct.pack('<QQQ', heap, 0, table)), (table, struct.pack('<Q', heapobj) * 4),
               (heapobj, struct.pack('<Q', heapobj + 0x100)), (heapobj + 0x100, struct.pack('<7Q', *([RET] * 6 + [HEAPFREE])))]
    calls = {'ret': [(READLONG, 0, 0, n_elem), (READLONG, 1, 0, n_pair)], 'stack': [], 'mem': []}
    calls['ret'] += [(READCOUNT, k, 0, rnd.randrange(9)) for k in range(6)]
    small = case % 3 == 0
    calls['mem'] += [(RES_E, 0, 0, 4, 4, 0 if small else 16), (RES_E, 0, 0, 8, 8, 0 if small else elems + 0x10000),
                       (RES_P, 0, 0, 4, 4, 0 if small else 16), (RES_P, 0, 0, 8, 8, 0 if small else pairs)]
    for k in range(1, 6):
        calls['mem'] += [(RES_E, k, 0, 4, 4, 32), (RES_E, k, 0, 8, 8, elems + 0x20000 + 0x2000 * k),
                           (RES_P, k, 0, 4, 4, 32), (RES_P, k, 0, 8, 8, pairs + 0x1000 * k)]
    for k in range(n_elem):
        for a in range(12):
            off = [0x00, 0x10, 0x28, 0x38, 0x50, 0x60, 0x78, 0x88, 0xA0, 0xB0, 0xD0, 0xE0][a]
            data = heap + 0x1000 * (k * 16 + a) if rnd.random() < 0.4 else 0
            calls['stack'] += [(READELEM, k, 0, off, 4, rnd.randrange(5)), (READELEM, k, 0, off + 4, 4, 8),
                               (READELEM, k, 0, off + 8, 8, data)]
        calls['stack'] += [(READELEM, k, 0, 0xC8, 2, rnd.randrange(0x10000))]
    # nobody else writes into the frame buffers (leftover registers of the calls hold frame addresses)
    calls['stack'] += [(fn, k, reg, 0, 0, 0) for fn in CALLEES for k in range(24) for reg in range(9)]
    STATES.append(({0: self, 1: stream, 2: version}, chunks, calls))
