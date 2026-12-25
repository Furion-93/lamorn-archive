# Entry states for LoadRecords537B24 (0x7100537B24): an in-memory CInputStream x1 (native order or not) with
# well-formed records (counts within the fixed arrays: 0..4 lists of 0..2 values, 0..2 values, 0..4 floats),
# an array x0 with or without room. The stream readers run natively.
#   tools/synthsnap.py 0x7100537B24 tools/synth/LoadRecords537B24.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7100537B24 --real --no-step-in --max-insns 300000 --max-calls 2000 \
#       --native 0x71000D4AC0,0x7100022260,0x710058AEC0,0x71003D4670,0x7100538058
import random
import struct

A = 0x7700000000
STATES = []
rnd = random.Random(537)
for case in range(12):
    base = A + case * 0x1000000
    arr, ins, data, recs = [base + k * 0x100000 for k in range(4)]
    native = case % 4 != 3
    e = '<' if native else '>'
    words = []
    n = [1, 2, 3, 0, 4, 2][case % 6] if case != 7 else 2
    words.append(n)
    for _ in range(n):
        words.append(rnd.randrange(1 << 32))
        words += [rnd.randrange(1 << 32) for _ in range(6)]
        words.append(rnd.randrange(1 << 32))
        nl = rnd.randrange(5)
        words.append(nl)
        for _ in range(nl):
            k = rnd.randrange(3)
            words.append(k)
            words += [rnd.randrange(1 << 32) for _ in range(k)]
        nv = rnd.randrange(3)
        words.append(nv)
        words += [rnd.randrange(1 << 32) for _ in range(nv)]
        nf = rnd.randrange(5)
        words.append(nf)
        words += [struct.unpack('<I', struct.pack('<f', rnd.uniform(-100, 100)))[0] for _ in range(nf)]
    buf = struct.pack(e + '%dI' % len(words), *words) + bytes(64)
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, ins + 0x800, 0, len(buf), len(buf), data)
    s[0x29] = 1
    struct.pack_into('<Qi', s, 0x30, 0, 1 if native else 0)
    cnt, cap = [(0, 16), (1, 8), (2, 2), (0, 0)][case % 4]
    chunks = [(ins, bytes(s)), (data, buf), (arr, struct.pack('<iiQ', cnt, cap, recs)),
              (recs, bytes(0x74 * 16))]
    STATES.append(({0: arr, 1: ins}, chunks))
