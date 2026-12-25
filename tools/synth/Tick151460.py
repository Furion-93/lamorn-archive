# Entry states for Fn_7100151460 (update of a joint chain): callbacks before and after, a list of chains of joint
# indices (ended by 0xFFFF or cut at 100), the step of each joint from its matrix (scaled, rotated by a second one, or
# zero), and the matrices moved by that step. Each callback is absent, a plain function or a virtual one.
#   tools/synthsnap.py 0x7100151460 tools/synth/Tick151460.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=2:1,0x71003731B0=5:0,0x7100596728=1:1,0x710065F8EC=1:0,0x7100839D50=3:1,0x71008B5428=3:0 \
#     tools/equiv.py 0x7100151460 --real --no-step-in --max-insns 40000
import random
import struct

A = 0x7700000000
TICK, CHAIN, SET, GET, MOVE, STEP = 0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x7100839D50, 0x71008B5428
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(200):
    rnd = random.Random(1514 + case)
    self, info, joint, jvt, cvt = A, A + 0x1000, A + 0x2000, A + 0x2100, A + 0x3000
    mats, modes, order, speeds, steps, turns, turn = [A + 0x4000 + 0x1000 * k for k in range(7)]
    chunks = [(self, bytes(rnd.randrange(256) for _ in range(0x330))), (joint, struct.pack('<Q', jvt)),
              (jvt + 0x20, struct.pack('<Q', SET)), (jvt + 0x30, struct.pack('<Q', SET)), (jvt + 0x50, struct.pack('<Q', GET))]
    next_at = [A + 0x20000]

    def callback(at, target):
        """16 bytes object and function, then the adjustment: odd for a virtual function"""
        k = next_at[0]
        next_at[0] += 0x100
        if rnd.random() < 0.5:
            chunks.append((at, struct.pack('<QQQQ', k, target, 2 * rnd.randrange(4) * 8, rnd.randrange(1 << 40))))
        else:
            adjust = 8 * rnd.randrange(4)
            chunks.append((at, struct.pack('<QQQQ', k, 0x40, 2 * adjust + 1, rnd.randrange(1 << 40))))
            chunks.append((k + adjust, struct.pack('<Q', cvt + 0x100 * adjust)))
            chunks.append((cvt + 0x100 * adjust + 0x40, struct.pack('<Q', target)))

    def callbacks(count_at, target):
        n = rnd.choice([0, 1, 2])
        data = next_at[0]
        next_at[0] += 0x100
        chunks.append((self + count_at, struct.pack('<iiQ', n, n, data)))
        for k in range(n):
            callback(data + 0x20 * k, target)

    callbacks_at = [(0x2C0, TICK), (0x2D0, CHAIN), (0x320, TICK)]
    for k, (at, target) in enumerate(callbacks_at):
        cvt = A + 0x40000 + 0x10000 * k
        callbacks(at, target)
    for k, (at, target) in enumerate([(0x2E0, MOVE), (0x300, STEP)]):
        cvt = A + 0x80000 + 0x10000 * k
        kind = rnd.choice([0, 0, 0, 1, 2])
        if kind == 0:
            chunks.append((self + at, struct.pack('<4Q', 0, 0, rnd.choice([0, 0, 2]), 0)))
        elif kind == 1:
            callback(self + at, target)
        else:
            chunks.append((self + at, struct.pack('<4Q', 0, target, 0, 0)))
    chunks += [(self + 0x30, struct.pack('<Q', info)), (info, bytes(rnd.randrange(256) for _ in range(0x80))),
               (info + 0x48, struct.pack('<i', rnd.choice([0, 3, 9]))), (info + 0x60, struct.pack('<f', rnd.uniform(0, 2))),
               (info + 0x72, bytes([rnd.randrange(2), 0, rnd.randrange(2)]))]
    chunks += [(self + 0x1D0, struct.pack('<fB', rnd.uniform(0, 2), rnd.randrange(2))), (self + 0x1D8, struct.pack('<Q', joint))]
    # the chains
    table, holder = A + 0x10000, A + 0x10800
    size = rnd.choice([4, 12, 130])
    chunks += [(holder + 8, struct.pack('<Q', table)), (table, struct.pack('<%dH' % size, *(list(range(1, size)) + [0xFFFF])))]
    nodes = [A + 0x11000 + 0x100 * k for k in range(rnd.choice([0, 1, 1, 3]))]
    end = rnd.choice([0, A + 0x12000])
    for k, node in enumerate(nodes):
        chunks.append((node, bytes(rnd.randrange(256) for _ in range(0x38))))
        chunks.append((node + 8, struct.pack('<Q', nodes[k + 1] if k + 1 < len(nodes) else end)))
        chunks.append((node + 0x28, struct.pack('<H', rnd.choice([0xFFFF, 0, 0, rnd.randrange(size)]))))
        chunks.append((node + 0x30, struct.pack('<Q', holder)))
    chunks.append((self + 0xD0, struct.pack('<QQ', nodes[0] if nodes else end, end)))
    # the joints
    n = rnd.choice([0, 1, 2, 5])
    joints = [rnd.randrange(8) for _ in range(n)]
    chunks += [(self + 0x1C0, struct.pack('<iiQ', n, n, order)), (order, struct.pack('<8H', *(joints + [0] * (8 - n)))),
               (self + 0x180, struct.pack('<f', rnd.choice([0.0, -1.0, 1.0, 4.0]))), (self + 0x190, struct.pack('<i', rnd.choice([8, 8, 8, 4, 0]))),
               (self + 0x198, struct.pack('<Q', modes)), (modes, struct.pack('<8I', *[rnd.choice([1, 1, 0, 2]) for _ in range(8)])),
               (self + 0x1B8, struct.pack('<Q', mats)), (mats, struct.pack('<96f', *[rnd.uniform(-3, 3) for _ in range(96)])),
               (self + 0x1F0, struct.pack('<Q', speeds)), (speeds, struct.pack('<24f', *[rnd.uniform(-2, 2) for _ in range(24)])),
               (self + 0x200, struct.pack('<Q', steps)), (steps, struct.pack('<24f', *[rnd.choice([0.0, rnd.uniform(-1, 1)]) for _ in range(24)])),
               (self + 0x210, struct.pack('<Q', turns)), (turns, struct.pack('<8Q', *[rnd.choice([0, turn + 0x40 * k, turn + 0x40 * k]) for k in range(8)])),
               (turn, struct.pack('<128f', *[rnd.uniform(-2, 2) for _ in range(128)]))]
    speed = rnd.choice([0.0, 0.0, rnd.uniform(0.1, 3)])
    STATES.append(({0: self, 1: A + 0x100000}, chunks, {'ret': [(GET, 0, 32, fbits(speed))]}, {0: fbits(rnd.uniform(0.01, 0.1))}))
