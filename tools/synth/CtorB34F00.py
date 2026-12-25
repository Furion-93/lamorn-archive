# Entry states for Fn_7100B34F00 (a constructor that builds two node pools into parameter blocks), hand-made:
# the description (x3) with or without curve keys (+0x40), its flags byte +0x98 (bits 3, 4, 5), the extra block
# switch (+0x70), the ranges at +0x90; the shared reference (x4) with a refcount that does or does not drop
# to zero. The stubbed builders give objects whose vtables point at a stub (0x710006C7F8):
# Fn_71001392A0 (x8 result, twice), Fn_7100ACC1C0 and InitA838C0 (results), the asset flag +0xA0 set or not:
#   tools/synthsnap.py 0x7100B34F00 tools/synth/CtorB34F00.py
#   tools/equiv.py 0x7100B34F00 --real --no-step-in --native 0x7100186000,0x7100186660,0x7100D65DE4 \
#       --max-insns 100000 --max-calls 200      (add 0x71001392A0 to --native to check the node values)
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
STUB = 0x710006C7F8
BUILD, ACC, A838, ACQ, C33 = 0x71001392A0, 0x7100ACC1C0, 0x7100A838C0, 0x71000AC830, 0x7100C33070
STATES = []
only = os.environ.get('SPEC_CASES')
only = {int(x) for x in only.split(',')} if only else None

for case in range(24):
    if only is not None and case not in only:
        continue
    rnd = random.Random(0xB34F00 + case)
    base = A + case * 0x1000000
    self, desc, ref, rc, keys, objs, x1 = [base + k * 0x10000 for k in range(7)]
    chunks = []
    mems, rets = [], []
    chunks.append((self, bytes(0x200) if case % 2 else bytes([0x5A, 0xA5, 0x3C, 0x00][k % 4] for k in range(0x200))))
    # the shared reference: {value, counted object}; the object's vtable +8 is the stub
    chunks.append((ref, struct.pack('<QQ', 0x1234500 + case, rc)))
    chunks.append((rc, struct.pack('<Qi', rc + 0x100, [1, 3, -1][case % 3])))
    chunks.append((rc + 0x100, struct.pack('<8Q', *[STUB] * 8)))
    # the description
    d = bytearray(0xA0)
    struct.pack_into('<Q', d, 0x08, desc + 0x1000)
    struct.pack_into('<5f', d, 0x18, *[rnd.uniform(-2, 2) for _ in range(5)])
    struct.pack_into('<f', d, 0x28, rnd.uniform(0.1, 3))
    nkeys = [0, 1, 3][case % 3]
    struct.pack_into('<i4xQ', d, 0x40, nkeys, keys)
    d[0x70] = case % 2
    struct.pack_into('<IIi', d, 0x84, 0x111 + case, 0x222, 0x333)
    lo = rnd.uniform(0, 1)
    struct.pack_into('<ff', d, 0x90, lo, lo + rnd.choice([0.0, 1e-7, 0.5, 2.0]))
    d[0x98] = (case * 7) & 0x3F
    chunks.append((desc, bytes(d)))
    chunks.append((desc + 0x1000, bytes(0x40)))
    chunks.append((keys, b''.join(struct.pack('<f24x', rnd.uniform(0.2, 5)) for _ in range(max(nkeys, 1)))))
    # the built objects: vtable at +0x100, every slot the stub
    for k in range(6):
        o = objs + k * 0x200
        chunks.append((o, struct.pack('<Q', o + 0x100) + bytes(0x18)))
        chunks.append((o + 0x100, struct.pack('<8Q', *[STUB] * 8)))
    mems += [(BUILD, 0, 8, 0, 8, objs), (BUILD, 1, 8, 0, 8, objs + 0x200 if case % 4 else 0),
             (ACC, 0, 8, 0, 8, objs + 0x400), (A838, 0, 0, 0, 8, objs + 0x600), (A838, 1, 0, 0, 8, objs + 0x800)]
    # InitC33070's result: {value, counted object} at self + 0x178
    mems += [(C33, 0, 8, 0, 8, 0x5555000 + case), (C33, 0, 8, 8, 8, rc + 0x40)]
    chunks.append((rc + 0x40, struct.pack('<Qi', rc + 0x100, [1, 0, -1][case % 3])))
    rets += [(STUB, k, 0, 0x7712000000 + k * 8) for k in range(12)]
    STATES.append(({0: self, 1: x1, 2: 0x4242 + case, 3: desc, 4: ref}, chunks, {'mem': mems, 'ret': rets}))
