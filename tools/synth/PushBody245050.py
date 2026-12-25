# Entry states for Fn_7100245050 (give a body the speed that leads to a wanted position): the physics world exists or is
# made, the body is absent, of another id, not movable or fine, the time step is zero or not, and the wanted position
# is there already, differs in one axis, or leads to a speed below the limit.
#   tools/synthsnap.py 0x7100245050 tools/synth/PushBody245050.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100245050 --real --no-step-in
import random
import struct

A = 0x7700000000
MAKE = 0x710017316C
STATES = []
for case in range(140):
    rnd = random.Random(2450 + case)
    world, self, physics, body = A, A + 0x1000000, A + 0x1010000, A + 0x1020000
    number = rnd.randrange(1, 64) << 11 | rnd.randrange(0x7FF)
    there = rnd.choice(['fine'] * 9 + ['none', 'absent', 'id'])
    made = rnd.random() < 0.2
    base = [float(rnd.randrange(-500, 500)) for _ in range(3)]
    at = [v + rnd.choice([0.0, 0.5, -1.25, 3.0]) for v in base]
    wanted = [u - v for u, v in zip(at, base)]
    axis = case % 5
    if axis < 3:
        wanted[axis] += rnd.choice([1e-6, 1e-3, 0.5, -2.0, float('nan')])
    mass = rnd.choice([1.0, 0.5, 20.0, 0.0, 1e-9])
    chunks = [(self, struct.pack('<I', 0xFFFFFFFF if there == 'none' else number)), (self + 0x84, struct.pack('<f', wanted[0])),
              (self + 0x94, struct.pack('<f', wanted[1])), (self + 0xA4, struct.pack('<f', wanted[2])),
              (world + 0x6F02B8, struct.pack('<Q', 0 if made else physics)), (physics, struct.pack('<ff', 1 / 30, rnd.choice([1 / 60, 1 / 60, 0.25, 0.0, -1 / 60]))),
              (physics + 0x10 + 8 * (number & 0x7FF), struct.pack('<Q', 0 if there == 'absent' else body)),
              (body, struct.pack('<I', number ^ (0x800 if there == 'id' else 0))), (body + 0x10, struct.pack('<i', rnd.choice([1, 1, 1, 1, 1, 0, 2]))),
              (body + 0x18, struct.pack('<Q', rnd.randrange(1 << 20))), (body + 0x24, struct.pack('<f', mass)),
              (body + 0x28, struct.pack('<3d', *at)), (body + 0x120, struct.pack('<3d', *base)),
              (body + 0xB4, struct.pack('<3f', *[rnd.uniform(-3, 3) for _ in range(3)]))]
    if there in ('none', 'absent', 'id'):
        chunks.append((0x10, struct.pack('<i', rnd.choice([0, 2]))))     # the original reads the mode of body 0
    calls = {'mem': [(MAKE, 0, None, world + 0x6F02B8, 8, physics)]} if made else {}
    STATES.append(({0: self, 1: world}, chunks, calls, {}))
