# Entry states for InitDEB694 (moves an effect on by 0 to 4 frames, in whole frames or parts): the time scale comes from
# a curve or not, the position is corrected by the scale or not, timers run out, the 900th frame ends it, list entries
# that are gone are removed (a destructor may add new ones), and the counts of the children are added up.
#   tools/synthsnap.py 0x7100DEB694 tools/synth/StepFramesDEB694.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x71003731B0=4:0,0x7100596728=3:1,0x710065F8EC=1:0,0x7100839D50=2:0,0x71008B5428=2:0
#   tools/equiv.py 0x7100DEB694 --real --no-step-in
import random
import struct

A = 0x7700000000
DESTROY, CURVE, STEP, COUNT, STOP, CALLBACK = 0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x7100839D50, 0x71008B5428
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(300):
    rnd = random.Random(694 + case)
    self, frame, config, vt, parent, places, extra, curve, childs, entries, state, live, gone = [A + 0x10000 * k for k in range(13)]
    objects = [A + 0x100000 + 0x1000 * k for k in range(16)]
    chunks = [(self, bytes(0x280)), (frame, bytes(rnd.randrange(256) for _ in range(0xC0))), (config, bytes(0x300)), (self, struct.pack('<Q', vt)),
              (vt + 8, struct.pack('<Q', DESTROY)), (vt + 0x28, struct.pack('<Q', CURVE)), (vt + 0x40, struct.pack('<Q', COUNT)),
              (vt + 0x70, struct.pack('<Q', COUNT)), (vt + 0x140, struct.pack('<Q', STOP)), (vt + 0x198, struct.pack('<Q', STEP)),
              (vt + 0x1B0, struct.pack('<Q', STOP)), (vt + 0x48, struct.pack('<Q', CALLBACK)), (live + 8, struct.pack('<I', 0)), (gone + 8, struct.pack('<I', 1))]
    now = rnd.choice([0, 1, 30, 899, 900, 1500])
    total = rnd.choice([0x1000000, 0, now, now + 1, 60, 2000])
    part = rnd.choice([0.0, 0.0, 0.25, 0.5, 0.75])
    index = rnd.randrange(0x7FD)
    virtual, shift = rnd.random() < 0.5, 8 * rnd.choice([0, 0, 2])
    if shift:
        chunks.append((self + shift, struct.pack('<Q', vt)))
    chunks += [(self + 0x2C, struct.pack('<i', now)), (self + 0x30, struct.pack('<d', now + part)), (self + 0x38, struct.pack('<Q', places)),
               (self + 0x60, struct.pack('<Q', childs)), (self + 0xA0, struct.pack('<3f', *[rnd.uniform(-9, 9) for _ in range(3)])),
               (self + 0xAC, bytes([rnd.choice([0, 1, 1, 1])])),
               (self + 0xC0, struct.pack('<ii', rnd.choice([0, 0, -1, 1, 1, 2, 5]), rnd.choice([-1, now + 1 - 900, now + 2 - 900, now - 900, 0]))),
               (self + 0xCC, struct.pack('<I', rnd.choice([0, 0, 0x2000, 0xFFFFFFFF, 0xFFFFDFFF]))), (self + 0x1A0, struct.pack('<Q', config)),
               (self + 0x1B0, struct.pack('<i', rnd.randrange(100))), (self + 0x1E0, struct.pack('<i', total)), (self + 0x208, struct.pack('<Q', entries)),
               (self + 0x238, struct.pack('<Q', state)), (self + 0x270, struct.pack('<H', rnd.choice([0, 6, 0x46, 0xFFFF])))]
    chunks.append((self + 0x18, struct.pack('<Q', parent)))
    size = rnd.choice([[1.0] * 3, [1.0, 1.0, 0.5], [1.0, 2.0, 1.0], [2.0, 0.5, 4.0], [0.0, -1.0, 1e-4], [rnd.uniform(0.1, 3) for _ in range(3)]])
    at = rnd.randrange(0x7FD)
    while abs(at - index) < 3:
        at = rnd.randrange(0x7FD)
    chunks += [(parent + 0xB0, struct.pack('<I', rnd.randrange(1 << 21) << 11 | index)), (places + 4 * index, struct.pack('<3f', *size)),
               (places + 4 * at, struct.pack('<3f', *[rnd.uniform(-50, 50) for _ in range(3)])),
               (config + 0x68, bytes([rnd.choice([2, 2, 4, 4, 0, 3])])), (config + 0xB7, bytes([rnd.choice([0, 0xBF, 0x40])])),
               (config + 0xC4, struct.pack('<I', rnd.choice([0, 1, 1, 1]) << 30 | rnd.randrange(1 << 19) << 11 | at)),
               (config + 0x128, struct.pack('<Q', rnd.choice([0, 0, curve]))), (curve, struct.pack('<Q', vt)),
               (config + 0x130, struct.pack('<QQ', 0x48 if virtual else CALLBACK, shift << 1 | virtual)),
               (config + 0x228, struct.pack('<Q', rnd.choice([0, curve]))), (config + 0x2E6, bytes([rnd.choice([0, 0x7F, 0x80, 0xFF, 0xFF])])),
               (frame + 0x50, struct.pack('<Q', rnd.choice([0, extra, extra]))), (extra + 0x61, bytes([rnd.choice([0, 0, 1, 9])])),
               (frame + 0x58, struct.pack('<f', rnd.choice([0.0, 0.5, 0.999, -3.0, 5000.0]))), (frame + 0xB8, bytes([rnd.choice([0, 1, 1, 0x80])]))]
    for k, obj in enumerate(objects):
        chunks += [(obj, struct.pack('<Q', vt)), (obj + 0x18, struct.pack('<Q', rnd.choice([live, live, gone])))]
    n = rnd.choice([0, 1, 3, 4])
    chunks += [(self + 0x68, struct.pack('<i', n)), (childs, struct.pack('<5Q', *(objects[:n] + [0] * (5 - n))))]
    m = rnd.choice([0, 1, 2, 5, 6])
    held = [rnd.random() < rnd.choice([0.5, 0.9, 0.1]) for _ in range(9)]
    chunks += [(self + 0x200, struct.pack('<i', m))] + [(entries + 16 * k, struct.pack('<QQ', 0xABC00 + k, objects[5 + k] if held[k] else 0)) for k in range(9)]
    mem = [(CURVE, 0, 3, 0, 4, fbits(rnd.choice([1.0, 2.0, 0.5, 0.0, -1.0, float('nan')])))]
    if rnd.random() < 0.3:                  # a destructor puts more entries at the end of the list
        mem.append((DESTROY, 0, None, self + 0x200, 4, m + rnd.choice([1, 2, 3])))
    ret = [(COUNT, k, 0, rnd.choice([0, 1, 1, 7, 0x100])) for k in range(16)]
    STATES.append(({0: self, 1: rnd.randrange(1 << 16), 2: frame}, chunks, {'ret': ret, 'mem': mem},
                   {0: struct.unpack('<Q', struct.pack('<d', rnd.choice([1 / 60, 1 / 60, 1 / 30, 1 / 24, 1 / 15, 1 / 120, 0.0, 1e-6])))[0]}))
