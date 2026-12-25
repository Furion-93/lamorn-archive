# Entry states for Fn_710088B304 (is the target at least as fast as a limit): an object table entry that is absent, of
# another id, kind or type or fine, its body in the physics world (absent, of another id or fine), the speed from one
# of two stored vectors or from the last step. The physics world may vanish during the comparison and is made again.
#   tools/synthsnap.py 0x710088B304 tools/synth/SpeedCheck88B304.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x7100839D50=2:0 tools/equiv.py 0x710088B304 --real --no-step-in
import random
import struct

A = 0x7700000000
TYPE, LIMIT, NEARLY, MAKE = 0x7100005000, 0x7100839D50, 0x71000F2E30, 0x710017316C
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(160):
    rnd = random.Random(8830 + case)
    world, self, entity, vt, physics, body, limits, limit, lvt = [A] + [A + 0x1000000 + 0x10000 * k for k in range(8)]
    ident = rnd.randrange(1, 64) << 17 | rnd.randrange(1, 0x1FFFF)
    number = rnd.randrange(1, 64) << 11 | rnd.randrange(0x7FF)
    found = rnd.choice(['fine'] * 8 + ['none', 'absent', 'id', 'flags'])
    there = rnd.choice(['fine'] * 8 + ['none', 'absent', 'id', 'world'])
    index = rnd.randrange(4)
    chunks = [(self + 0xE0, struct.pack('<I', 0xFFFFFFFF if found == 'none' else ident)), (self + 0xF8, struct.pack('<Qi', limits, index)),
              (self + 0x444, struct.pack('<f', rnd.choice([0.0, 1.0, 2.0, float('nan')]))), (limits + 16 * index, struct.pack('<Q', limit)),
              (limit, struct.pack('<Q', lvt)), (lvt + 0x60, struct.pack('<Q', LIMIT)),
              (world + 0x570160 + (ident & 0x1FFFF) * 16, struct.pack('<Q', 0 if found == 'absent' else entity)),
              (entity, struct.pack('<Q', vt)), (entity + 0x18, struct.pack('<I', ident ^ (0x20000 if found == 'id' else 0))),
              (entity + 0x1C, bytes([rnd.choice([0, 4, 6]) if found == 'flags' else rnd.choice([2, 0xFA, 3])])), (vt + 0x10, struct.pack('<Q', TYPE)),
              (entity + 0x140, struct.pack('<I', 0xFFFFFFFF if there == 'none' else number)),
              (world + 0x6F02B8, struct.pack('<Q', 0 if there == 'world' else physics)), (physics, struct.pack('<f', rnd.choice([1 / 60, 1 / 30, 0.5]))),
              (physics + 0x10 + 8 * (number & 0x7FF), struct.pack('<Q', 0 if there == 'absent' else body)),
              (body, struct.pack('<I', number ^ (0x800 if there == 'id' else 0)))]
    first = [rnd.choice([0.0, 1e-6, -1e-6]) for _ in range(3)]
    if rnd.random() < 0.6:
        first[rnd.randrange(3)] = rnd.choice([0.5, -2.0, float('nan')])
    base = [float(rnd.randrange(-500, 500)) for _ in range(3)]
    old = [v + rnd.uniform(-5, 5) for v in base]
    new = [v + rnd.choice([0.0, 1e-3, 0.5, -2.0]) for v in old]
    chunks += [(body + 0x78, struct.pack('<3f', *[rnd.uniform(-2, 2) for _ in range(3)])), (body + 0x84, struct.pack('<3f', *first)),
               (body + 0x28, struct.pack('<3d', *new)), (body + 0x50, struct.pack('<3d', *old)), (body + 0x120, struct.pack('<3d', *base))]
    ret = [(TYPE, 0, 0, rnd.choice([0x21C57D2B] * 8 + [0x1234])), (NEARLY, 0, 0, rnd.randrange(2)), (LIMIT, 0, 32, fbits(rnd.choice([0.0, 1.0, 2.0, 60.0])))]
    mem = []
    if case % 5 == 0:
        mem = [(NEARLY, 0, None, world + 0x6F02B8, 8, 0), (MAKE, 0, None, world + 0x6F02B8, 8, physics)]
    STATES.append(({0: self, 1: world}, chunks, {'ret': ret, 'mem': mem}, {}))
