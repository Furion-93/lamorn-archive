# Entry states for GameUnloader::HandleEvent (0x7100279324), hand-made: every event it knows and some it does not, each
# step, the worlds gone or not after a turn, a frame with some, little or no time left.
#   tools/synthsnap.py 0x7100279324 tools/synth/GameUnloader279324.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE=4 MP4_EQUIV_POINTEE_SAME=4 MP4_EQUIV_POINTEE_AT=0x7100190130=0x18
#   tools/equiv.py 0x7100279324 --real --no-step-in --native 0x7100279960,0x7100279970,0x710027ADC8
import random
import struct

A = 0x7700000000
DESTROY = 0x7100005000
PUSH, UPDATE, FOCUS, UNLOADING, UNLOADED, MESSAGE11 = (
    0x7100190130, 0x7100279580, 0x710027B808, 0x710027C130, 0x710027C1A0, 0x710027C2D0)
TICK = '_ZN2nn2os13GetSystemTickEv'
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(160):
    rng = random.Random(0x279324 + case)
    base = A + case * 0x1000000
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    top = [base + 0x300000]
    chunks, ret, stack, mem = [], [], [], []

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 0x1F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    counted = lambda: alloc(q(alloc(q(0, DESTROY))) + w(rng.choice([0, 1, 1, 2, 3]), 7))
    session = alloc(noise(0x4F8) + w(rng.choice([9, 9, 2, 5])) + noise(4))
    state = base + 0x200000
    chunks.append((state + 0x7F5D0, q(session)))
    step = rng.choice([0, 1, 1, 2, 3, -1])
    stage = rng.choice([4, 4, 3, 0, 5])
    me = alloc(noise(0x20) + w(step) + noise(4) + q(alloc(noise(8) + q(state))) + noise(0x58) + w(stage) + noise(4))
    kind = rng.choice([8, 8, 8, 0x14, 0x14, 5, 7, 0])
    tick = rng.randrange(1000, 1 << 32)
    data = f(rng.choice([0.0, 0.016, 1.0]), rng.choice([0.0, 0.02, 0.05, 1.02])) + q(tick - rng.randrange(10))
    event = alloc(w(1, kind) + q(alloc(noise(8) + data), counted()))
    chunks.append((0x710182A050, struct.pack('<f', 0.001)))
    if rng.random() < 0.7:
        mem.append((UPDATE, 0, None, me + 0x88, 4, rng.choice([4, 3])))
    for i in range(40):
        ret.append((TICK, i, 0, tick))
        tick += rng.choice([0, 3, 7, 12]) if i else rng.choice([0, 0, 1, 40])
    for fn in (UNLOADING, UNLOADED, MESSAGE11):
        stack += [(fn, 0, 8, 8 * k, 8, v) for k, v in enumerate((rng.getrandbits(60), rng.getrandbits(40), counted()))]
    have = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in (DESTROY, PUSH, UPDATE, FOCUS, UNLOADING, UNLOADED, MESSAGE11, TICK)
              for i in range(24) for r in (0, 1, 8) if (fn, i, r) not in have]
    STATES.append(({0: me, 1: event, 2: alloc(q(1)), 3: alloc(q(1))}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {}))
