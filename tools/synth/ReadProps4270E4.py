# Entry states for ReadProperties4270E4 (0x71004270E4), hand-made: a property block (u16 count, then u32 tag,
# u16 size and the value) with the sub-block tag (ReadSub4273EC is a stub and reads nothing), both bools, the
# id/GUID record (20 bytes) and unknown tags that get skipped; both byte orders. Half the states use the buffered
# fast path, the others the slow CInputStream::Read path (0x71000D4AC0, described as a stub that writes the bytes
# at x1); those have no GUID record (ReadIdGuid16D604 would read through Read itself).
#   tools/synthsnap.py 0x71004270E4 tools/synth/ReadProps4270E4.py
#   tools/equiv.py 0x71004270E4 --real --no-step-in --max-insns 200000
import random
import struct

A = 0x7700000000
READ = 0x71000D4AC0
READ_GUID = 0x710016D604   # its stub writes the 20-byte record at x0
SUB, BOOL1, GUID, BOOL2 = 0x8429C9D6, 0x82CBB2E8, 0xA9AFD486, 0xF8DA742C
rnd = random.Random(9)
STATES = []
for case in range(12):
    native = case % 2 == 1
    fast = case % 4 < 2
    e = '<' if native else '>'
    order = [SUB, BOOL1, GUID, BOOL2, 0x0BADF00D]
    rnd.shuffle(order)
    if not fast:
        order = [t for t in order if t != GUID]
    n = 1 + case % len(order)
    tags = order[:n]
    recs, reads = [], [struct.pack(e + 'H', n)]
    for t in tags:
        if t in (BOOL1, BOOL2):
            pay = bytes([rnd.choice([0, 1, 2])])
        elif t == GUID:
            pay = bytes(rnd.randrange(256) for _ in range(20))
        elif t == SUB:
            pay = b''
        else:
            pay = bytes(rnd.randrange(256) for _ in range(5))
        recs.append(struct.pack(e + 'IH', t, len(pay)) + pay)
        reads += [struct.pack(e + 'I', t), struct.pack(e + 'H', len(pay))]
        if t in (BOOL1, BOOL2):
            reads.append(pay)
    data = struct.pack(e + 'H', n) + b''.join(recs) + bytes(64)
    base = A + case * 0x1000000
    props, s, buf = base, base + 0x100000, base + 0x110000
    o = bytearray(0x40)
    struct.pack_into('<QQQQ', o, 0x8, 0, len(data), len(data), buf)
    o[0x29] = 1 if fast else 0
    struct.pack_into('<I', o, 0x38, 1 if native else 0)
    calls = {} if fast else {'mem': [(READ, k, 1, 0, len(b), int.from_bytes(b, 'little'))
                                     for k, b in enumerate(reads)]}
    if GUID in tags:
        g = bytes(rnd.randrange(256) for _ in range(20))
        calls['stack'] = [(READ_GUID, 0, 0, off, sz, int.from_bytes(g[off:off + sz], 'little'))
                          for off, sz in ((0, 8), (8, 8), (16, 4))]
    STATES.append(({0: props, 1: s, 2: base + 0x200000}, [(props, bytes(0x1D0)), (s, bytes(o)), (buf, data)],
                   calls))
