# Entry states for fn_7100ECA324 (InitECA324, the object reader of ReadObjects39333C): an in-memory stream
# (native order or swapped) holding the three u16 counts, the u8 flag and room for the skips; the chunk
# header (Fn_71000FE854), guid (Fn_7100144F8C) and record header (Fn_710036D114) readers are stubbed and
# give their outputs through the frame ('stack'); the arena (AllocTagged) is fixed, or null (new[] fallback);
# the 0x1B8-byte object comes from new.
#   tools/synthsnap.py 0x7100ECA324 tools/synth/ReadObjectECA324.py
#   tools/equiv.py 0x7100ECA324 --real --no-step-in --native 0x71000D4AC0,0x7100022260
import random
import struct

BASE = 0x7700000000
FE, GUID, HDR = 0x71000FE854, 0x7100144F8C, 0x710036D114
STUB = 0x710006D674
ALLOC, NEW, NEWA = 0x71000223E4, 0x710001B840, 0x71000227C0

STATES = []
for case in range(60):
    rnd = random.Random(400 + case)
    native = case % 5 != 4
    e = '<' if native else '>'
    n25 = 0 if case % 7 == 0 else rnd.randrange(1, 6)
    n28 = 0 if case % 6 == 1 else rnd.randrange(1, 5)
    n19 = 0 if case % 8 == 2 else rnd.randrange(1, 5)
    flag = rnd.choice([0, 1, 0x80])
    ins, data, arena, obj = BASE, BASE + 0x1000000, BASE + 0x2000000, BASE + 0x3000000
    short = case % 4 == 3
    buf = struct.pack(e + 'HHH', n25, n28, n19) + bytes([flag]) + bytes(rnd.randrange(8, 120) if short else 0x3000)
    s = bytearray(0x40)
    pos0 = rnd.choice([0, 0x10])
    buf = bytes(pos0) + buf
    struct.pack_into('<QQQQQ', s, 0, BASE + 0x5000000, pos0, len(buf), len(buf), data)
    s[0x29] = 0 if case % 3 == 2 else 1
    struct.pack_into('<Qi', s, 0x30, 0x1000 + 0x100 * case, 1 if native else 0)
    noarena = False   # a null arena makes both versions write at address 0
    ret = [(ALLOC, 0, 0, 0 if noarena else arena), (NEW, 0, 0, obj)]
    ret += [(NEWA, i, 0, BASE + 0x6000000 + i * 0x100000) for i in range(6)]
    stack = []
    g = 0

    def guid():
        global g
        stack.append((GUID, g, 0, 0, 8, rnd.randrange(1 << 64)))
        stack.append((GUID, g, 0, 8, 8, rnd.randrange(1 << 64)))
        g += 1
    stack.append((FE, 0, 0, 0, 8, rnd.randrange(1 << 32)))
    stack.append((FE, 0, 0, 8, 8, rnd.randrange(1, 64)))
    stack.append((FE, 0, 0, 0x18, 8, rnd.randrange(64)))
    guid()
    for _ in range(n19):
        guid()
    guid()
    stack.append((HDR, 0, 0, 0, 8, rnd.randrange(1 << 32)))
    stack.append((HDR, 0, 0, 8, 8, rnd.randrange(1, 100)))
    for i in range(n28):
        stack.append((FE, 1 + i, 0, 0, 8, rnd.randrange(1 << 32)))
        stack.append((FE, 1 + i, 0, 8, 8, rnd.randrange(1, 200)))
        stack.append((FE, 1 + i, 0, 0x18, 8, rnd.randrange(0, 40) * 2))
        guid()
    stack.append((HDR, 1, 0, 0, 8, rnd.randrange(1 << 32)))
    stack.append((HDR, 1, 0, 8, 8, rnd.choice([0, rnd.randrange(1, 300)])))
    chunks = [(ins, bytes(s)), (data, buf), (BASE + 0x5000000, struct.pack('<8Q', *([STUB] * 8))),
              (arena, bytes(0x1000)), (obj, bytes(0x1B8))]
    out = BASE + 0x4000000
    chunks.append((out, bytes(16)))
    STATES.append(({0: ins, 1: BASE + 0x7000000, 8: out}, chunks, {'ret': ret, 'stack': stack}))
