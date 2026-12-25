# Entry states for ReadPropsC2CDA4 (0x7100C2CDA4), hand-made: a property block (u16 count, then u32 tag,
# u16 size and the value) with the seven bools, both id/GUID records (20 bytes each) and an unknown tag that gets
# skipped; both byte orders. Half the states use the buffered fast path, the others the slow CInputStream::Read
# path (0x71000D4AC0, a stub that writes the bytes at x1); those have no GUID record.
#   tools/synthsnap.py 0x7100C2CDA4 tools/synth/ReadPropsC2CDA4.py
#   tools/equiv.py 0x7100C2CDA4 --real --no-step-in --max-insns 200000
import random
import struct

A = 0x7700000000
READ = 0x71000D4AC0
READ_GUID = 0x710016D604   # its stub writes the 20-byte record at x0
BOOLS = [0x7292D695, 0xE9CC23FA, 0x2E79E0E2, 0x95952A4F, 0x05CCA60B, 0x1E737F6E, 0x429A44A1]
GUIDS = [0x1003E895, 0x325388FC]
rnd = random.Random(9)
STATES = []
for case in range(12):
    native = case % 2 == 1
    fast = case % 4 < 2
    e = '<' if native else '>'
    order = BOOLS + GUIDS + [0x0BADF00D]
    rnd.shuffle(order)
    if not fast:
        order = [t for t in order if t not in GUIDS]
    n = len(order) - case % 3
    tags = order[:n]
    recs, reads = [], [struct.pack(e + 'H', n)]
    for t in tags:
        if t in BOOLS:
            pay = bytes([rnd.choice([0, 1, 2])])
        elif t in GUIDS:
            pay = bytes(rnd.randrange(256) for _ in range(20))
        else:
            pay = bytes(rnd.randrange(256) for _ in range(5))
        if t in GUIDS:  # the stub reads nothing: the record's bytes are not in the stream
            recs.append(struct.pack(e + 'IH', t, 20))
            reads += [struct.pack(e + 'I', t), struct.pack(e + 'H', 20)]
            continue
        recs.append(struct.pack(e + 'IH', t, len(pay)) + pay)
        reads += [struct.pack(e + 'I', t), struct.pack(e + 'H', len(pay))]
        if t in BOOLS:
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
    k = 0
    for t in tags:
        if t in GUIDS:
            g = bytes(rnd.randrange(256) for _ in range(20))
            calls.setdefault('stack', []).extend(
                (READ_GUID, k, 0, off, sz, int.from_bytes(g[off:off + sz], 'little'))
                for off, sz in ((0, 8), (8, 8), (16, 4)))
            k += 1
    STATES.append(({0: props, 1: s, 2: base + 0x200000}, [(props, bytes(0x40)), (s, bytes(o)), (buf, data)],
                   calls))
