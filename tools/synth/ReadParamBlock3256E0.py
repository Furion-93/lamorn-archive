# Entry states for fn_71003256E0 (ReadParamBlock3256E0): an in-memory stream (sometimes not, sometimes in
# swapped order) holding the count and the u32s read inline, entry kinds 0-8 from the stubbed kind reader
# (Init325FF0), sub-kinds 0-3 for kind 5, made objects (Fn_7100326590) and buffers (Fn_7100101D14) present
# or not, and a type that is the null type (g_710182F520) or not, with or without an argument.
#   tools/synthsnap.py 0x71003256E0 tools/synth/ReadParamBlock3256E0.py
#   tools/equiv.py fn_71003256E0 --real --no-step-in
import random
import struct

BASE = 0x7700000000
KIND, NEW, MAKE, BUFFER = 0x7100325FF0, 0x710001B840, 0x7100326590, 0x7100101D14
NULLTYPE = 0x710182F520
GROW, U32X4, READ = 0x7100186820, 0x710032F15C, 0x71000D4AC0
FRAME_CALLEES = (0x7100325E90, 0x7100325FF0, 0x7100144F8C, 0x71002EFC10, 0x71003BC464, 0x7100157020,
                 0x7100047F30, 0x7100019F00, 0x710031F8EC, 0x7100326254, 0x7100185F34, 0x71003BCE10,
                 0x7100326128, 0x710032695C, 0x710084B15C, 0x71001392A0, 0x710032F15C, 0x7100101D14,
                 0x7100326590, 0x71000D4AC0, 0x710001B840, 0x7100186820)
STATES = []
rnd = random.Random(5)
for case in range(96):
    out, stream, factory, ctx, typ = BASE, BASE + 0x1000000, BASE + 0x2000000, BASE + 0x3000000, BASE + 0x4000000
    data, vtbl = BASE + 0x5000000, BASE + 0x6000000
    big = case % 10 == 9
    count = 20 if big else rnd.choice([0, 0, 1, 2, 3, 5, 8])
    words = [count] + [rnd.choice([0, 1, 1, 2, 2, 3, 7, 0x12345678]) for _ in range(60)]
    native = rnd.random() < 0.8
    raw = b''.join(struct.pack('<I' if native else '>I', w) for w in words)
    inmem = rnd.random() < 0.85
    chunks = [(stream + 0x08, struct.pack('<Q', 0)), (stream + 0x20, struct.pack('<Q', data)),
              (stream + 0x29, bytes([1 if inmem else 0])), (stream + 0x30, struct.pack('<Q', 0)),
              (stream + 0x38, struct.pack('<I', 1 if native else 0)), (data, raw),
              (factory, struct.pack('<Q', vtbl)), (vtbl + 0x20, struct.pack('<Q', 0x71002EFC10)),
              (NULLTYPE, struct.pack('<QQ', 0x1111, 0x2222))]
    r = rnd.random()
    if r < 0.4:
        chunks.append((typ, struct.pack('<QQ', 0x1111, 0x2222)))
    elif r < 0.6:
        chunks.append((typ, struct.pack('<QQ', 0x1111, 0x3333)))
    else:
        chunks.append((typ, struct.pack('<QQ', rnd.getrandbits(64), 0x2222)))
    calls = {'ret': [], 'stack': []}
    for i in range(45):
        calls['ret'].append((KIND, i, 0, rnd.choice([2, 2, 2, 3]) if big else rnd.choice([0, 1, 2, 3, 4, 5, 5, 5, 6, 7, 8])))
    calls['stack'].append((GROW, 0, 0, 0x418, 8, BASE + 0xB000000))
    for i, w in enumerate(words[:45]):  # the slow path reads the same words
        calls['stack'].append((READ, i, 1, 0, 4, w if native else int.from_bytes(struct.pack('>I', w), 'little')))
    for i in range(45):  # the 16 bytes ReadU32x4 reads
        for k in range(4):
            calls['stack'].append((U32X4, i, 0, k * 4, 4, rnd.getrandbits(32)))
    for i in range(10):
        calls['ret'].append((NEW, i, 0, BASE + 0x8000000 + i * 0x1000))
        calls['stack'].append((MAKE, i, 0, 0, 8, 0 if rnd.random() < 0.5 else BASE + 0x9000000 + i * 0x100))
        calls['stack'].append((BUFFER, i, 0, 0, 8, rnd.getrandbits(32)))
        calls['stack'].append((BUFFER, i, 0, 8, 8, 0 if rnd.random() < 0.5 else BASE + 0xA000000 + i * 0x100))
    # every other stubbed callee that gets a frame address writes nothing there
    for callee in FRAME_CALLEES:
        for i in range(48):
            for reg in (0, 1, 2, 3, 8):
                calls['stack'].append((callee, i, reg, 0, 0, 0))
    regs = {0: out, 1: stream, 2: factory, 3: ctx, 4: typ, 5: rnd.choice([0, 0, 1]),
            6: 0x4147454C if case % 12 else 0x41474500}
    STATES.append((regs, chunks, calls))
