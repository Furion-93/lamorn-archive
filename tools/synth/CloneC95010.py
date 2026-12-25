# Entry states for CloneC95010 (0x7100C95010), hand-made: source names of 0..12 characters, four records
# with random ids and curves (the copy stub does the curve), the new / new[] stubs giving buffers with old
# contents (an old name buffer and heap keys left by the new[] stub), the shared empty owner's count and
# the object's (dropped by the curve stub) high or about to drop.
#   tools/synthsnap.py 0x7100C95010 tools/synth/CloneC95010.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100C95010 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
NEW, NEWA = 0x710001B840, 0x71000227C0
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xC95010)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(64):
    base = A + case * 0x1000000
    misc, out = base + 0x100000, base + 0x200000
    chunks, ret, mem = [], [], []
    chunks.append((0x710182C348, q(misc, 0, misc + 0xE000)))
    chunks.append((misc + 0xE000, q(misc + 0xE100)))
    chunks.append((misc + 0xE100, q(misc + 0xE200)))
    chunks.append((misc + 0xE200, q(0x71000FC970) * 8))
    name = misc + 0x100
    n = rng.choice([0, 1, 3, 7, 12])
    chunks.append((name, bytes(rng.randrange(1, 256) for _ in range(n)) + b'\0'))
    src = misc + 0x1000
    sb = bytearray(rng.randrange(256) for _ in range(0x140))
    struct.pack_into('<Q', sb, 8, name)
    chunks.append((src, bytes(sb)))
    obj = misc + 0x4000
    chunks.append((obj, bytes(rng.randrange(256) for _ in range(0x150))))
    ret.append((NEW, 0, 0, obj))
    buf = misc + 0x6000
    chunks.append((buf, bytes(rng.randrange(256) for _ in range(0x40))))
    ret.append((NEWA, 0, 0, buf))
    # the new[] stub may leave an old name buffer and heap keys in the fresh object (paths a fresh object
    # cannot reach otherwise), the curve copy stub may drop the object's count
    if rng.random() < 0.4:
        old = misc + 0x7000
        chunks.append((old, q(16) + struct.pack('<iI', rng.choice([1, 3]), 0)))
        mem.append((NEWA, 0, None, obj + 0x20, 8, old))
        for k in range(4):
            if rng.random() < 0.5:
                mem.append((NEWA, 0, None, obj + 0x48 + 0x48 * k + 0x18, 8, misc + 0x7100 + 0x40 * k))
    if rng.random() < 0.2:
        mem.append((0x710013FF44, 3, None, obj + 8, 4, 0))
    vt = misc + 0x8000
    chunks.append((vt, q(0x71000FC970) * 4))
    chunks.append((0x7101825338, q(vt) + struct.pack('<iI', rng.choice([100, 0]), 0)))
    chunks.append((out, bytes(16)))
    regs = {0: src, 8: out}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'ret': ret, 'mem': mem}, {}))
