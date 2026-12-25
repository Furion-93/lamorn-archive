# States for Fn_710063C3CC (0x710063C3CC, the camera / aim tracking update toward a 0x7AA90231 entity): x3 the target
# (+0x00 its handle, +0x78 / +0x7C view angle and distance), x0 self (+0x10 the settings: +0x98 count, +0xA0
# entries, floats; +0x54 / +0xA8 / +0xAC), x1 the world (its 0x6F0298 view block generated), x2 generated, s0 dt. The entity's vtable: +0x18 its type
# (run natively), +0xA8 its matrix (a stand-in stub with two pointer arguments whose result is a hand-made matrix),
# +0x120 a test with three pointer arguments (a stand-in stub with a bool result), +0xC8 its view (+0x98 count,
# +0xA0 entries, floats +0xD8..+0x104; a one-pointer stand-in). Everything else is generated.
#   tools/synthsnap.py 0x710063C3CC tools/synth/Track63C3CC.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Track63C3CC.py) tools/equiv.py 0x710063C3CC --real --no-step-in --native 0x7100FC0EC0
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
TYPE = 0x7AA90231
ARITY = {0x710063F18C: '5:0', 0x71001F3570: '2:0', 0x710063EA40: '6:1'}
MTX, TEST, VIEW = 0x7100015DD4, 0x71000999D0, 0x7100002A84   # stand-ins: (ptr, ptr) -> ptr, (ptr x3) -> bool, (ptr) -> ptr


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(300):
    rnd = random.Random(0x63C3CC + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    tgt = b.alloc()
    h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 32) << 17
    alive = rnd.random() < 0.95
    e = b.entity(h, {0x18: TYPE if rnd.random() < 0.95 else 0x0A6893AB}, flags=2 if alive else 6)
    vt = b.alloc()
    b.put(e, struct.pack('<Q', vt))
    b.put(vt + 0x18, struct.pack('<Q', ew.TYPE_FNS[TYPE] if rnd.random() < 0.95 else ew.TYPE_FNS[0x0A6893AB]))
    b.put(vt + 0xA8, struct.pack('<Q', MTX))
    b.put(vt + 0x120, struct.pack('<Q', TEST))
    b.put(vt + 0xC8, struct.pack('<Q', VIEW))
    # the view the entity hands back: +0x98 count, +0xA0 entries (+0x08 two floats, +0x10 a word), floats
    view, lst = b.alloc(), b.alloc()
    nv = rnd.randrange(0, 4)
    ents = []
    for _ in range(max(nv, 1)):
        o = b.alloc()
        b.put(o + 8, struct.pack('<ffI', rnd.uniform(-5, 5), rnd.uniform(-5, 5), rnd.randrange(4)))
        ents.append(o)
    b.put(lst, b''.join(struct.pack('<QQ', o, 0) for o in ents))
    b.put(view + 0x98, struct.pack('<iIQ', nv, 0, lst))
    for off in (0xD8, 0xDC, 0xE0, 0xE4, 0x100, 0x104):
        b.put(view + off, struct.pack('<f', rnd.uniform(-3, 3)))
    m = b.alloc()
    b.put(m, struct.pack('<12f', *[rnd.uniform(-1, 1) for _ in range(9)] +
                         [rnd.uniform(-10, 10) for _ in range(3)]))
    ret = [(MTX, n, 0, m) for n in range(16)] + [(TEST, n, 0, int(rnd.random() < 0.7)) for n in range(16)]
    ret += [(VIEW, n, 0, view) for n in range(16)]
    b.put(tgt, struct.pack('<I', h if rnd.random() < 0.97 else 0xFFFFFFFF))
    b.put(tgt + 0x78, struct.pack('<ff', rnd.choice([0.5, 1.0, 1.5]), rnd.choice([1.0, 5.0, 20.0])))
    stack = ew.no_frame_writes([MTX, TEST, VIEW], 4)
    wv, wc = b.alloc(), b.alloc()
    b.put(world + 0x6F0298, struct.pack('<Q', wv))
    b.put(wv + 0x10, struct.pack('<Q', wc))
    b.put(wc + 0x98, struct.pack('<f', rnd.choice([0.5, 1.0, 1.7])))
    # self: +0x10 the settings (the same layout as the view: +0x98 count, +0xA0 entries, floats), +0x54 / +0xA8 / +0xAC
    self_, sett = b.alloc(), b.alloc()
    sb = bytearray(0x120)
    for off in range(0x40, 0x120, 4):
        struct.pack_into('<f', sb, off, rnd.choice([0.0, 0.5, 1.0, rnd.uniform(-2, 2)]))
    struct.pack_into('<Q', sb, 0x10, sett)
    struct.pack_into('<f', sb, 0x54, rnd.uniform(-1, 1))
    struct.pack_into('<ff', sb, 0xA8, rnd.uniform(0, 1), rnd.uniform(0, 1))
    struct.pack_into('<I', sb, 0x64, rnd.randrange(4))
    struct.pack_into('<I', sb, 0xE8, rnd.randrange(2))
    sb[0x90], sb[0x91] = rnd.randrange(2), rnd.randrange(2)
    sb[0xCC] = rnd.randrange(2)
    b.put(self_, sb)
    sl = b.alloc()
    ns = rnd.randrange(0, 4)
    se = []
    for _ in range(max(ns, 1)):
        o = b.alloc()
        b.put(o + 8, struct.pack('<ffI', rnd.uniform(-5, 5), rnd.uniform(-5, 5), rnd.randrange(4)))
        se.append(o)
    b.put(sl, b''.join(struct.pack('<QQ', o, 0) for o in se))
    b.put(sett + 0x98, struct.pack('<iIQ', ns, 0, sl))
    for off in range(0xA8, 0x110, 4):
        b.put(sett + off, struct.pack('<f', rnd.choice([0.0, 0.5, 1.0, rnd.uniform(-3, 3)])))
    STATES.append(({0: self_, 1: world, 2: b.alloc(), 3: tgt}, b.chunks, {'ret': ret, 'stack': stack},
                   {0: fb(rnd.choice([0.016, 0.1, 0.5]))}))

if __name__ == '__main__':
    print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
