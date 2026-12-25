# Entry states for PickSpot651DD4 (0x7100651DD4, src/world/PickSpot651DD4.cpp), hand-made: follower, anchor,
# target (type 0xC0366DC7) with its placement, forward axis and spot mask, the navigator, the shape entity
# (type 0x21C57D2B) with its record in the world's record table, the 0x8 state entity, and 1..4 spots of kinds
# 2, 3, 4 (and others) at distances that make them out of reach or not, inside or outside the 45 degree cone,
# reachable or not (Fn_71003EE1C8 returns 0 / 1), with a ground probe (Fn_7100763C90) that hits (2, t = 1) or
# not, the front point on the target or not. The GetTypeId functions, InitSoundSegment and Vec3NearlyEqual
# run natively; the half-angle static is set:
#   tools/synthsnap.py 0x7100651DD4 tools/synth/PickSpot651DD4.py
#   tools/equiv.py 0x7100651DD4 --real --no-step-in --native 0x7100F8419C,0x7100F5627C,0x7100FCFE10,0x71001E1950,0x71002570A0
import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))

A = 0x7B00000000
RET = 0x710006D674
FOLLOWFN, TARGETFN, SHAPEFN = 0x7100F8419C, 0x7100F5627C, 0x7100FCFE10
REACH, PROBE = 0x71003EE1C8, 0x7100763C90
STATES = []


def placement(pos, fwd):
    p = bytearray(0x48)
    struct.pack_into('<f', p, 0x08, fwd[0])
    struct.pack_into('<f', p, 0x18, fwd[1])
    struct.pack_into('<f', p, 0x28, fwd[2])
    struct.pack_into('<3f', p, 0x3C, *pos)
    return bytes(p)


for case in range(48):
    base = A + case * 0x1000000
    self, world, spots, table, rec, nav = [base + k * 0x100000 for k in range(6)]
    ents = {}
    names = ['follower', 'anchor', 'target', 'navowner', 'shape', 'state']
    for i, nm in enumerate(names):
        ents[nm] = (base + 0x800000 + i * 0x20000, 0x10000 + 0x400 * i + case)
    near = case % 6 == 5
    their = (10.0 if not near else 1.0, 5.0, 0.25 * (case % 3))
    mine = (0.0, 5.0, 0.0)
    kind_seq = [[2, 4, 3, 1], [4, 2], [3], [2], [4, 3], [0, 3, 2]][case % 6]
    sign_fwd = [(-1.0, 0.0, 0.0), (1.0, 0.0, 0.0), (0.0, 0.0, 1.0)][(case // 6) % 3]
    s = bytearray(0x3F0)
    struct.pack_into('<Q', s, 0x20, base + 0x700000)
    struct.pack_into('<I', s, 0xA0, ents['follower'][1])
    struct.pack_into('<I', s, 0xAC, ents['navowner'][1])
    struct.pack_into('<I', s, 0xB0, ents['shape'][1])
    struct.pack_into('<I', s, 0xB4, ents['anchor'][1])
    struct.pack_into('<I', s, 0xB8, ents['state'][1])
    struct.pack_into('<i4xQQ', s, 0x3D8, len(kind_seq), spots, 0x1234)
    sp = b''.join(struct.pack('<if', k, [2.0, 3.0, 10.0, 2.0][i % 4] if k != 3 else 10.0)
                  for i, k in enumerate(kind_seq))
    chunks = [(self, bytes(s)), (spots, sp),
              (base + 0x700000, bytes(0x38) + struct.pack('<Q', base + 0x710000)),
              (base + 0x710000, placement(mine, (1.0, 0.0, 0.0))),
              (base + 0x720000, bytes(0x38) + struct.pack('<Q', base + 0x730000)),
              (base + 0x730000, placement(their, sign_fwd)),
              (nav, bytes(0xBE0) + struct.pack('<I', 0x77)),
              (world + 0x6F02B8, struct.pack('<Q', table)),
              (0x71018F0BD8, struct.pack('<f', 0.785398185)), (0x71018F0BE0, b'\x01')]
    sh = ents['shape'][1] + 0x300
    chunks += [(table + 0x10 + 8 * (sh & 0x7FF), struct.pack('<Q', rec)),
               (rec, struct.pack('<I', sh) + bytes(0x194) + struct.pack('<Q', 0x5550000 + case))]
    for nm, (ent, h) in ents.items():
        vt = ent + 0x10000
        e = bytearray(0x150)
        struct.pack_into('<QQQI', e, 0, vt, 0, 0, h)
        e[0x1C] = 2
        if nm == 'anchor':
            struct.pack_into('<I', e, 0x38, ents['target'][1])
        if nm == 'target':
            struct.pack_into('<Q', e, 0x20, base + 0x720000)
            e[0x84] = 0x1C if case % 7 else 0x04
        if nm == 'navowner':
            struct.pack_into('<Q', e, 0xA8, nav)
        if nm == 'shape':
            struct.pack_into('<I', e, 0x140, sh)
        if nm == 'state':
            struct.pack_into('<i', e, 0x88, 8 if case % 4 else 3)
        fn = {'follower': FOLLOWFN, 'target': TARGETFN, 'shape': SHAPEFN}.get(nm, RET)
        chunks += [(world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)), (ent, bytes(e)),
                   (vt, struct.pack('<3Q', RET, RET, fn))]
    calls = {'ret': [(REACH, n, 0, 1 if (case + n) % 5 == 0 else 0) for n in range(4)] +
                    [(PROBE, n, 0, 2 if (case + n) % 3 else 1) for n in range(4)],
             'stack': [(PROBE, n, 4, 0xC, 4, struct.unpack('<I', struct.pack('<f', 1.0 if case % 8 else 0.25))[0])
                       for n in range(4)]}
    STATES.append(({0: self, 1: world}, chunks, calls))
