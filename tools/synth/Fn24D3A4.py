# Entry states for Fn_710024D3A4 (0x710024D3A4), hand-made: generated inputs rarely get through its entity
# lookups (a key of self->mParams (+0x20: values +0xB0, count +0xE8, keys +0xF0) -> handle -> world table at
# +0x570160 -> entity with the handle at +0x18, flags & 6 == 2 at +0x1C and the type from vtable slot 2). The
# state holds the 9 keys and their entities; each entity's vtable points at the real GetTypeId function of its
# type, which runs as original code (--native). Everything not given here is generated as for any input, so
# each state takes other paths through the float code. Some states leave entities out or flip the flags.
#   tools/synthsnap.py 0x710024D3A4 tools/synth/Fn24D3A4.py
#   tools/equiv.py 0x710024D3A4 --real --max-insns 60000 --native <TYPE_FNS>
# Result: INCONCLUSIVE with weak notes only (left-over s3/s4 at calls, uninitialised bytes of the optional
# buffers passed to Fn_7100257944 / Get257D78, a frame address), 80 % / 73 % covered in 16 states; broken
# stores to self+0x76C and self+0x3A4 are caught. Pointers that generated memory may leave null (self+0x30,
# +0x528, the parameters' +0x38, each entity's +0x20 and the result of Fn_71002546EC) are given here.
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402

BASE = 0x7700000000
# type hash -> its GetTypeId function (mov w0, #hash; ret)
TYPES = [(0x0A6893AB, 0x710122CFE4), (0x7C0C8199, 0x710122F1EC), (0xCDF88CA0, 0x7100FF6AD4),
         (0xAC126D56, 0x710121EB54), (0x97EE0FEA, 0x7100FF7B68), (0x17F40752, 0x710122FAC8),
         (0x21C57D2B, 0x7100FCFE10), (0x5B85EEB0, 0x710122DDFC), (0x647EFCCA, 0x7101220864)]
TYPE_FNS = ','.join('0x%X' % fn for _t, fn in TYPES)


def state(case, rnd):
    self_, params, world, keys, values, a3, a4 = [BASE + k * 0x1000000 for k in range(7)]
    ents = [BASE + 0x10000000 + k * 0x1000000 for k in range(len(TYPES))]
    vts = [BASE + 0x20000000 + k * 0x1000000 for k in range(len(TYPES))]
    chunks = []
    # entities present: all of them in the first states, then random subsets
    present = [True] * len(TYPES) if case < 4 else [rnd.random() < 0.75 for _ in TYPES]
    order = list(range(len(TYPES)))
    rnd.shuffle(order)
    kb, vb = bytearray(), bytearray()
    for i in order:
        t, fn = TYPES[i]
        h = 0x10040 + 0x111 * i + case
        kb += struct.pack('<I', t)
        vb += struct.pack('<I', h if present[i] else 0xFFFFFFFF)
        e = bytearray(0x28)
        struct.pack_into('<Q', e, 0, vts[i])
        struct.pack_into('<Q', e, 0x20, params)     # its own parameters: the same keys (nested lookups)
        struct.pack_into('<I', e, 0x18, h)
        e[0x1C] = 2 if (case < 8 or rnd.random() < 0.8) else 6
        chunks.append((ents[i], bytes(e)))
        chunks.append((vts[i] + 0x10, struct.pack('<Q', fn)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ents[i], 0)))
    chunks.append((keys, bytes(kb)))
    chunks.append((values, bytes(vb)))
    p = bytearray(0x48)
    struct.pack_into('<Q', p, 0x00, values)          # +0xB0
    struct.pack_into('<i', p, 0x38, len(TYPES))      # +0xE8
    struct.pack_into('<Q', p, 0x40, keys)            # +0xF0
    chunks.append((params + 0xB0, bytes(p)))
    chunks.append((self_ + 0x20, struct.pack('<QQQ', params, 0, BASE + 0x30000000)))
    chunks.append((self_ + 0x528, struct.pack('<Q', BASE + 0x31000000)))       # targets of self+0x458
    chunks.append((params + 0x38, struct.pack('<Q', BASE + 0x32000000)))
    flags = bytes(rnd.random() < 0.5 for _ in range(4))
    chunks.append((self_ + 0x780, flags))
    chunks.append((a4 + 0x20, bytes([case & 1])))
    regs = {0: self_, 1: world, 2: (case >> 1) & 1, 3: a3, 4: a4}
    s0 = 3.0 if case % 3 else rnd.uniform(0.5, 6.0)
    s1 = rnd.choice([1.0 / 60, 1.0 / 30, 0.1, 0.5])
    # Fn_71002546EC returns the settings object the function reads all over
    calls = {'ret': [(0x71002546EC, n, 0, BASE + 0x33000000) for n in range(4)]}
    return regs, chunks, calls, {0: fbits(s0), 1: fbits(s1), 2: fbits(3.0)}


rnd = random.Random(7)
STATES = [state(case, rnd) for case in range(24)]
