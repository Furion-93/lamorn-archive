# Entry states for Add52EAC0 (0x710052EAC0), hand-made: the definition table is missing, has no entry with
# the name's FNV-1a hash or has one (FillParts52EEF4, a stub, then gives 0..3 parts: 'stack' entries on its
# x1); the name has a counted block (count 1 or 2) or none; the label is empty or not (LookupName632F00 stub);
# the sorted array at +0x10 holds 0..5 items with keys below / equal / above the new item's key (the
# constructor stub writes the key into the new block through a 'mem' entry) and is full or not. The parts'
# release and the array helpers run natively with chosen buffers; heap regions for the inline frees.
#   tools/synthsnap.py 0x710052EAC0 tools/synth/Add52EAC0.py
#   tools/equiv.py 0x710052EAC0 --real --no-step-in --native 0x710052EE94,0x7100533258,0x7100532B60,0x7100532BA0
import random
import struct

A = 0x7700000000
FILL, CTOR, NEW, NEWA, LOOKUP = 0x710052EEF4, 0x71005300C0, 0x710001B840, 0x71000227C0, 0x7100632F00
STUB, RET = 0x710007A864, 0x710006D674
STATES = []
rng = random.Random(52)


def fnv(b):
    h = 0x811C9DC5
    for c in b:
        h = ((h ^ c) * 0x01000193) & 0xFFFFFFFF
    return h


for case in range(36):
    base = A + case * 0x1000000
    self_, ctx, inner, defs, name, label, items, parts, objs = [base + k * 0x100000 for k in range(9)]
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    chunks = [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
              (regown, struct.pack('<Q', alloc) * 0x400), (alloc, struct.pack('<Q', avt)),
              (avt, struct.pack('<Q', STUB) * 8)]
    text = bytes(rng.choice(b'abcdefghij_') for _ in range(rng.choice([0, 1, 5, 12])))
    hasdefs = case % 9 != 8
    match = case % 4 != 3
    nparts = rng.choice([0, 1, 2, 3]) if case > 2 else [1, 2, 3][case]
    ndefs = rng.choice([1, 2, 4])
    hashes = [rng.randrange(1 << 32) for _ in range(ndefs)]
    if match:
        hashes[rng.randrange(ndefs)] = fnv(text)
    chunks.append((ctx, struct.pack('<8xQ', inner)))
    chunks.append((inner + 0x98, struct.pack('<Q', defs if hasdefs else 0)))
    chunks.append((defs, struct.pack('<16xi4xQ', ndefs, defs + 0x1000)))
    chunks.append((defs + 0x1000, struct.pack('<%dQ' % ndefs, *[defs + 0x2000 + 0x100 * k for k in range(ndefs)])))
    for k, h in enumerate(hashes):
        chunks.append((defs + 0x2000 + 0x100 * k, bytes(0x18) + struct.pack('<I', h)))
    buf = name + 0x800 if case % 3 else 0
    chunks.append((name, struct.pack('<QQi', name + 0x400, buf, len(text))))
    chunks.append((name + 0x400, text + bytes(8)))
    if buf:
        chunks.append((buf, struct.pack('<Qi', 0, rng.choice([1, 2]))))
    chunks.append((label, struct.pack('<QQQ', label + 0x100, 0, rng.choice([0, 0, 7]))))
    # the array: items sorted by their key byte (+0x1598)
    nitems = rng.choice([0, 1, 2, 5]) if case > 2 else 3
    cap = nitems + rng.choice([0, 1, 4])
    keys = sorted(rng.choice([2, 5, 5, 9]) for _ in range(nitems))
    ptrs = []
    for k, key in enumerate(keys):
        it = objs + 0x2000 * k
        chunks.append((it + 0x1598, bytes([key])))
        ptrs.append(it)
    chunks.append((items, struct.pack('<%dQ' % max(cap, 1), *(ptrs + [0x3333] * (max(cap, 1) - nitems)))))
    s = bytearray(0x28)
    struct.pack_into('<QQiiQB', s, 0, 0xAAAA0000 + case, ctx, nitems, cap, items if cap else 0, rng.randrange(256))
    chunks.append((self_, bytes(s)))
    # the parts FillParts52EEF4 writes: counted blocks {count, -, object}
    owners = []
    for k in range(nparts):
        o = parts + 0x1000 + 0x100 * k
        chunks.append((o, struct.pack('<iiQQ', rng.choice([2, 3]), 0, 0, 0)))
        owners.append(o if rng.random() < 0.8 else 0)
    if nparts:
        chunks.append((parts, struct.pack('<%dQ' % nparts, *owners)))
    stack = [(FILL, 0, 1, 0, 4, nparts), (FILL, 0, 1, 4, 4, nparts), (FILL, 0, 1, 8, 8, parts if nparts else 0)]
    newblk = base + 0xC00000
    mem = [(CTOR, 0, None, newblk + 0x1598, 1, rng.choice([1, 2, 5, 7, 9, 12]))]
    calls = {'stack': stack + [(CTOR, 0, 4, 0, 0, 0), (CTOR, 0, 100, 0, 0, 0), (CTOR, 0, 8, 0, 0, 0),
                               (FILL, 0, 8, 0, 0, 0)],
             'mem': mem,
             'ret': [(NEW, 0, 0, newblk), (LOOKUP, 0, 0, 0x44)] + [(NEWA, k, 0, base + 0xD00000 + 0x10000 * k) for k in range(4)]}
    STATES.append(({0: self_, 1: 0xA1A1A1A100 + case, 2: name, 3: 0x33, 4: 0x44, 5: 0x5555500000, 6: 0x66,
                    7: 0x7777700000}, chunks, calls, {0: struct.unpack('<I', struct.pack('<f', 2.5))[0]}))
    STATES[-1][2]['args'] = [(0, 8, case & 1), (8, 8, label)]
