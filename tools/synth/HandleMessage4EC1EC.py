# Entry states for HandleMessage4EC1EC (0x71004EC1EC), hand-made: messages of every handled type and
# others; for 0x668FE46C the component state (0xD8 or not), the options byte and the queue (a ring of
# 0x3C-byte entries: empty, partly filled with the head anywhere, full so that it grows; the reserve
# runs natively with chosen buffers and frees the old one through the heap regions), the sender with or
# without its 0x30-byte reference, a listener (vtable of big stubs) or none. EventPoster::Post is a stub.
#   tools/synthsnap.py 0x71004EC1EC tools/synth/HandleMessage4EC1EC.py
#   tools/equiv.py 0x71004EC1EC --real --no-step-in --native 0x71004EC734
import random
import struct

A = 0x7700000000
NEWA = 0x71000227C0
STUB = 0x710007A864
POST = 0x71004BF7AC     # EventPoster::Post (this, u32, ptr): a stub that reads x2
STATES = []
rng = random.Random(4)
TYPES = [0x668FE46C] * 6 + [0x5844454C, 0x49435456, 0x41434D50, 0x41435456, 0x49434D50, 0x12345678, 0x49435455]

for case in range(48):
    base = A + case * 0x1000000
    self_, world, msg, opts, lis, ring = [base + k * 0x100000 for k in range(6)]
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    chunks = [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
              (regown, struct.pack('<Q', alloc) * 0x400), (alloc, struct.pack('<Q', avt)),
              (avt, struct.pack('<Q', STUB) * 8)]
    t = TYPES[case % len(TYPES)] if case >= 4 else 0x668FE46C
    m = bytearray(rng.randrange(256) for _ in range(0x48))
    struct.pack_into('<I', m, 0x40, t)
    m[0x3C] = rng.choice([0, 1])
    chunks.append((msg, bytes(m)))
    chunks.append((world + 0x6F0920, struct.pack('<II', 0x1111, 0x5000 + case)))
    chunks.append((opts, bytes(8) + bytes([rng.choice([0, 1])]) + bytes(7)))
    chunks.append((lis, struct.pack('<Q', lis + 0x800)))
    chunks.append((lis + 0x800, struct.pack('<4Q', STUB, STUB, POST, STUB)))  # Notify: 3 arguments
    s = bytearray(rng.randrange(256) for _ in range(0xA0))
    s[0x1C] = rng.choice([0xD8, 0xD9, 0xDF, 0xD0, 0x18])
    struct.pack_into('<Q', s, 0x30, opts)
    struct.pack_into('<Q', s, 0x48, lis if rng.random() < 0.7 else 0)
    cap = rng.choice([0, 1, 2, 4, 5, 8])
    count = rng.choice([0, 0, cap, max(cap - 1, 0), cap // 2]) if cap else 0
    head = rng.randrange(cap) if cap else 0
    tail = (head + count) % cap if cap else 0
    data = ring if cap else 0
    struct.pack_into('<QQQii', s, 0x80, data, head, tail, cap, count)
    chunks.append((self_, bytes(s)))
    if cap:
        chunks.append((ring, bytes(rng.randrange(256) for _ in range(0x3C * cap))))
    ret = [(NEWA, k, 0, base + 0x800000 + k * 0x10000) for k in range(4)]
    STATES.append(({0: self_, 1: world, 2: msg}, chunks, {'ret': ret}))
