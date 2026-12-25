# Entry states for Get1085318 (0x7101085318), hand-made: x3 holds at +8 a parameter set whose two key tables
# (keys +0xF0 / count +0xE8 and keys +0xD0 / count +0xC8, values +0xB0 for both) name entities in the world
# (x1) under the keys 0x21C57D2B, 0x0FBBDACD, 0x3F069BE4 and 0xAFD50F72, each entity of the type of its key
# (vtable +0x10 / +0x18). The type functions run as original code (--native); the rest is generated.
#   tools/synthsnap.py 0x7101085318 tools/synth/Get1085318.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7101085318 --real --no-build --max-insns 100000 --max-calls 300 --native <NATIVE>
# Result (M): REAL-EQUAL, 80 % / 80 % covered in 31 of 32 states. --mutate 30 on these states: of 22 mutations
# that ran, 10 come out DIFFERENT and 9 INCONCLUSIVE (weak differences); 3 stay equal.
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from _entityworld import TYPE_FNS, Builder  # noqa: E402

BASE = 0x7700000000
KEYS = [0x21C57D2B, 0x0FBBDACD, 0x3F069BE4, 0xAFD50F72]
RAY = 0x710020E140      # Fn_710020E140: fills a hit record at x8
NEW = 0x710001B840      # operator new(size, tag, heap)
RET = 0x710006D674      # a bare ret
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in KEYS) + ',0x%X' % RET


def params(b, rnd, order, case, addr=None):
    """a parameter set: two key tables (keys +0xF0 / count +0xE8, keys +0xD0 / count +0xC8, a count at +0xA8 for
    the second one as well) that index the one value array at +0xB0, so both have the same order and length;
    in the first table some keys are replaced by others"""
    rnd.shuffle(order)
    p = b.alloc() if addr is None else addr
    vals = b.alloc()
    b.put(vals, b''.join(struct.pack('<I', v) for _k, v in order))
    b.put(p + 0xB0, struct.pack('<Q', vals))
    keys1 = b.alloc()
    b.put(keys1, b''.join(struct.pack('<I', k if case % 3 == 0 or rnd.random() < 0.6 else 0x12345678 + 0x1111 * n)
                          for n, (k, _v) in enumerate(order)))
    b.put(p + 0xE8, struct.pack('<iI', len(order), 0))
    b.put(p + 0xF0, struct.pack('<Q', keys1))
    keys2 = b.alloc()
    b.put(keys2, b''.join(struct.pack('<I', k) for k, _v in order))
    b.put(p + 0xA8, struct.pack('<iI', len(order), 0))
    b.put(p + 0xC8, struct.pack('<iI', len(order), 0))
    b.put(p + 0xD0, struct.pack('<Q', keys2))
    return p


def state(case, rnd):
    self_, world, a2, a3 = BASE, BASE + 0x1000000, BASE + 0x2000000, BASE + 0x3000000
    b = Builder(BASE + 0x10000000, world)
    hs = {}
    for k, t in enumerate(KEYS):
        h = 0x10100 + 0x40 * k + case
        if case < 6 or rnd.random() < 0.7:
            b.entity(h, {0x10: t, 0x18: t})
            hs[t] = h
        elif rnd.random() < 0.5:
            hs[t] = 0xFFFFFFFF
    p = params(b, rnd, list(hs.items()), case)
    p38 = params(b, rnd, list(hs.items()), case + 1)
    b.put(p + 0x38, struct.pack('<Q', p38))
    # Fn_710020E140 (stubbed) writes a hit into the buffer at x8: position +0 / +4 / +8, more floats, a flag at
    # +0x24; the function goes on only when the position is within 1e-4 of p38 +0x3C / +0x40 / +0x44
    pos = [rnd.choice([0.0, 1.5, -20.25, 300.0]) for _k in range(3)]
    near = case % 4 != 3
    b.put(p38 + 0x3C, struct.pack('<3f', *(pos if near else [x + rnd.choice([0.0, 1.0]) for x in pos])))
    hit = list(pos) + [rnd.uniform(-1, 1) for _k in range(6)]
    stack = []
    for n in range(2):
        for k, v in enumerate(hit):
            stack.append((RAY, n, 8, 4 * k, 4, struct.unpack('<I', struct.pack('<f', v))[0]))
        stack.append((RAY, n, 8, 0x24, 4, 1 if case % 8 != 7 else 0))
    b.put(a3 + 8, struct.pack('<Q', p))
    b.put(a3 + 0x40, bytes([rnd.randrange(2)]))
    b.ptr(self_ + 0x18)
    x25 = b.ptr(self_ + 8)
    b.put(x25 + 0xB0, struct.pack('<I', rnd.randrange(7)))
    b.put(x25 + 0xC5, bytes([rnd.randrange(2), rnd.randrange(2)]))
    # a2's vtable +0x10 returns a parameter set: a2 itself, through a bare ret (run, so no leftover arguments); operator new returns fresh memory
    params(b, rnd, list(hs.items()), case + 2, addr=a2)
    b.ptr(a2 + 0x38)
    vt = b.ptr(a2)
    b.put(vt + 0x10, struct.pack('<Q', RET))
    ret = [(NEW, n, 0, b.alloc()) for n in range(16)]
    regs = {0: self_, 1: world, 2: a2, 3: a3}
    return regs, b.chunks, {'ret': ret, 'stack': stack}, {}


rnd = random.Random(5)
STATES = [state(case, rnd) for case in range(32)]
