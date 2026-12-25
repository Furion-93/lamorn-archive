# Entry states for Fn_710009A364, hand-made: x0 an object with a first part (+0, or null) and a source (+8, or null,
# vtable of stubs); the source's target query (vcall +0x18, stubbed) leaves 0-6 targets in its list (x2: count +0,
# pointers from +8).
#   tools/synthsnap.py 0x710009A364 tools/synth/Fn9A364.py
#   tools/equiv.py 0x710009A364 --real --no-step-in --no-build
import random
import struct

FN = 0x710034F2A0      # a big function as the vcall target: stays a stub
STATES = []
rnd = random.Random(0x9A364)
for k in range(64):
    base = 0x7700000000 + k * 0x1000000
    obj, part, src, vt, tg = (base + j * 0x100000 for j in range(5))
    chunks = [(vt, struct.pack('<4Q', FN, FN, FN, FN)), (src, struct.pack('<Q', vt)),
              (part + 0x7BC, struct.pack('<f12xf', rnd.uniform(-9, 9), rnd.uniform(-9, 9)))]
    chunks.append((obj, struct.pack('<QQ', 0 if k % 11 == 5 else part, 0 if k % 9 == 4 else src)))
    n = rnd.choice((0, 1, 2, 3, 6))
    stack = [(FN, 0, 2, 0, 4, n)]
    for j in range(n):
        stack.append((FN, 0, 2, 8 + 8 * j, 8, tg + j * 0x1000))
    STATES.append(({0: obj, 1: rnd.getrandbits(32)}, chunks, {'stack': stack}))
