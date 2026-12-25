# Entry states for GroundAlignB067C8 (0x7100B067C8, src/world/GroundAlignB067C8.cpp), hand-made: the kind list
# (a kind 0xC entry on or off), the recorded path points (0..4, full ring or not), the guide entity (0x7AA90231 or
# not), the delays, the smoothed offsets (signs and sizes), the output's target (or not), the stretch end; the
# stubs give the slow-down, the path point and direction (steep or not), the probe hits and their distances, the
# take-over and the matrix:
#   tools/synthsnap.py 0x7100B067C8 tools/synth/GroundAlignB067C8.py
#   MP4_EQUIV_POINTEE_AT=0x7100D2FC88=12,0x710012CDEC=12 \
#   tools/equiv.py 0x7100B067C8 --real --no-step-in --native <NATIVE, printed by this spec> --max-insns 200000
# exp2f is not emulated: its PLT stub (original) and the import (compiled) would get different generated results,
# so the spec gives them.
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import TYPE_FNS, Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
GUIDE, OTHER = 0x7AA90231, 0x21C57D2B
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in (GUIDE, OTHER)) + ',0x710136F040'
SLOW, PPOS, PDIR, ENSURE, GATHER, TEST, TAKE, LOOK, FINISH = (0x710136F040, 0x710009BEF8, 0x710020AA48, 0x710017316C,
                                                             0x71001E1E60, 0x7100122EA0, 0x7100D2FC88, 0x710012CDEC,
                                                             0x710080C06C)
PREDICT = 0x7100C00A68
EXP2F = 0x710138DF80  # PLT stub of exp2f (not emulated)
STATES = []


def state(case, rnd):
    self_, world, misc = BASE, BASE + 0x1000000, BASE + 0x2000000
    b = Builder(BASE + 0x10000000, world)
    ret, stack, mem = [], [], []

    def maybe(p=0.85):
        return rnd.random() < p

    def f(v):
        return struct.pack('<f', v)

    def v3(lo=-3, hi=3):
        return [rnd.uniform(lo, hi) for _ in range(3)]

    # params: kinds, transform, hold time
    params = b.alloc()
    nk = rnd.choice([0, 1, 2])
    kinds = b.alloc()
    kb = bytearray()
    for _ in range(nk):
        k = b.alloc()
        b.put(k + 8, struct.pack('<I', rnd.choice([0xC, 0xC, 3])))
        b.put(k + 0x68, struct.pack('<I', rnd.choice([0, 1])))
        kb += struct.pack('<QQ', k, 0)
    b.put(kinds, bytes(kb) + bytes(16))
    tr = b.alloc()
    b.put(tr + 0x3C, b''.join(f(x) for x in v3()))
    pb = bytearray(0x280)
    struct.pack_into('<Q', pb, 0x38, tr)
    struct.pack_into('<i4xQ', pb, 0x1D0, nk, kinds)
    struct.pack_into('<f', pb, 0x278, rnd.uniform(0, 1))
    b.put(params, bytes(pb))
    # output
    out = misc
    ob = bytearray(0x80)
    gh = 0x30100 + case
    struct.pack_into('<I', ob, 0, gh if maybe(0.5) else 0xFFFFFFFF)
    struct.pack_into('<3f', ob, 0x28, *v3())
    ob[0x34] = rnd.choice([0, 1])
    b.put(out, bytes(ob))
    g = b.entity(gh, {0x18: GUIDE if maybe(0.8) else OTHER})
    gvt = struct.unpack('<Q', b.chunks[[a for a, _ in b.chunks].index(g)][1][:8])[0]
    b.put(gvt + 0x88, struct.pack('<Q', PREDICT))
    ret += [(PREDICT, 0, 32 + i, fbits(x)) for i, x in enumerate(v3())]
    # scene
    scene = b.alloc()
    if maybe(0.9):
        b.put(world + 0x6F02B8, struct.pack('<Q', scene))
    else:
        b.put(world + 0x6F02B8, struct.pack('<Q', 0))
        mem.append((ENSURE, 0, None, world + 0x6F02B8, 8, scene))
    # self
    s = bytearray(0x228)
    struct.pack_into('<Q', s, 0x20, b.alloc())
    struct.pack_into('<Q', s, 0x30, b.alloc())
    struct.pack_into('<3f', s, 0x40, *v3())
    struct.pack_into('<fff', s, 0x50, rnd.uniform(0, 1), rnd.choice([0.0, 0.5, 2.0]), rnd.choice([0.0, 1.0, 3.0]))
    npts = rnd.choice([0, 1, 2, 3, 4])
    pts = b.alloc()
    b.put(pts, b''.join(f(x) for _ in range(max(npts, 1)) for x in v3(-5, 5)))
    s[0x68] = rnd.choice([0, 1])
    struct.pack_into('<I', s, 0xA0, npts)
    struct.pack_into('<Q', s, 0xA8, pts)
    struct.pack_into('<f', s, 0x108, rnd.uniform(0, 5))
    struct.pack_into('<3f', s, 0x150, *v3(-5, 5))
    struct.pack_into('<fff', s, 0x218, rnd.choice([0.0, 0.05, 0.5]), rnd.uniform(-1, 1), rnd.uniform(-1, 1))
    b.put(self_, bytes(s))
    # stubs
    # (Get136F040 runs natively)
    ret += [(PPOS, 0, 32 + i, fbits(x)) for i, x in enumerate(v3())]
    dy = rnd.choice([0.0, 0.5, 0.9995, -1.0])
    ret += [(PDIR, 0, 32, fbits(rnd.uniform(-1, 1))), (PDIR, 0, 33, fbits(dy)), (PDIR, 0, 34, fbits(rnd.uniform(-1, 1)))]
    for k in range(10):
        ret.append((TEST, k, 0, 1 if maybe(0.5) else 0))
        stack.append((TEST, k, 5, 0xC, 4, fbits(rnd.uniform(0, 3))))
    ret.append((TAKE, 0, 0, 1 if maybe(0.2) else 0))
    for k in range(2):
        ret.append((EXP2F, k, 32, fbits(rnd.choice([0.5, 0.9, 0.05, 1.0]))))
    for k in range(12):
        stack.append((LOOK, 0, 8, 4 * k, 4, fbits(rnd.uniform(-1, 1))))
    stack += no_frame_writes((SLOW, PPOS, PDIR, ENSURE, GATHER, TEST, TAKE, LOOK, FINISH, PREDICT), 12)
    stack += [(t, k, 8, 0, 0, 0) for t in (GATHER, TEST, TAKE, FINISH, SLOW) for k in range(12)]
    dt = rnd.choice([1 / 60.0, 1 / 30.0, 0.1])
    return {0: self_, 1: world, 2: params, 3: out}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {0: fbits(dt)}


rnd = random.Random(47)
STATES = [state(case, rnd) for case in range(128)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
if __name__ == '__main__':
    print(NATIVE)
