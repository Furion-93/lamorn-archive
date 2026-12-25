# Entry states for Fn_7100065CA0 (0x7100065CA0), partly hand-made (work in progress): x0 a value sender
# (+0x30 its settings: +8 a curve, +0x28 a range, +0x32 a mode, +0x38 a flag; +0x40 / +0x110 the targets), x1 the
# world with the target entities (tools/synth/_targets.py), x2 the state context, s0 the value. Its callers never
# read s0, hence MP4_EQUIV_INTRET.
#   tools/synthsnap.py 0x7100065CA0 tools/synth/Fn65CA0.py
#   MP4_EQUIV_INTRET=1 MP4_EQUIV_ARITY=0x71000434c8=2:1,0x7100067488=2:0,0x71000674d8=2:1,0x7100067730=2:1,0x7100067a8c=2:1,\
#     0x71000688c4=4:0,0x710006914c=3:0,0x7100069860=1:0,0x7100069ce0=0:0,0x7100069d1c=1:0,0x7100069d94=2:0,\
#     0x710006a060=1:1,0x710006a15c=1:1\
#   tools/equiv.py 0x7100065CA0 --real --no-step-in --native <NATIVE>
# Result: no difference in 3200 states, 57 % / 45 % covered; --mutate 24: 7 caught, 12 not executed (the type
# handlers need component layouts per kind).
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _targets  # noqa: E402

_targets.FLOATS = True

RET = 0x710006D674
NATIVE = ','.join('0x%X' % a for a in [RET] + list(_targets.KINDS.values()))
STATES = []
rnd = random.Random(0x65CA0)


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(3200):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks = []
    sets = alloc(0x200)
    sb = bytearray(rnd.getrandbits(8) for _ in range(0x200))
    sb[0x32] = rnd.choice((0, 1, 2))
    sb[0x38] = int(r(0.3))
    lo = rnd.uniform(-1, 1)
    struct.pack_into('<ff', sb, 0x28, lo, lo + rnd.choice((0.0, rnd.uniform(0, 3))))
    chunks.append((sets, bytes(sb)))
    v = rnd.choice((0.0, 1.0, rnd.uniform(-0.5, 1.5)))
    world = 0x7800000000 + case * 0x1000000
    nt = rnd.choice((0, 2, 4, 6, 8))
    tarr = _targets.targets(alloc, chunks, rnd, world, case, nt, v)
    obj = alloc(0x200)
    ob = bytearray(rnd.getrandbits(8) for _ in range(0x200))
    struct.pack_into('<Q', ob, 0x30, sets)
    struct.pack_into('<I', ob, 0x40, nt)
    struct.pack_into('<Q', ob, 0x110, tarr)
    chunks.append((obj, bytes(ob)))
    ctx = alloc(0x200)
    STATES.append(({0: obj, 1: world, 2: ctx}, chunks, {}, {0: fb(v)}))
