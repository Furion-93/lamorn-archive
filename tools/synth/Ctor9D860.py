# Entry states for Fn_710009D860: the place on a curve (x0: closed +8, count +0x40, points +0x48, lengths +0x58, total
# +0xA8, kind +0xB0: 0..4, other) nearest to the point x1 between the segments w2..w3. Per segment the control points
# (Fn_710009CC40), the parameter (Fn_710009E160: at, before and past the ends) and the point at a length
# (Fn_710009BEF8) are stubbed; x4 weighs distance against length (+0xC == 1).
#   tools/synthsnap.py 0x710009D860 tools/synth/Ctor9D860.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x710009D860 --real --no-step-in --max-insns 40000
import random
import struct

A = 0x7700000000
CONTROL, PARAM, PLACE = 0x710009CC40, 0x710009E160, 0x710009BEF8
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(300):
    rnd = random.Random(9860 + case)
    curve, point, weigh, points, lengths = (A + 0x10000 * k for k in range(5))
    count = rnd.choice([0, 1, 2, 2, 3, 4, 5, 5, 5])
    closed = rnd.randrange(2)
    top = max(count - 1, 0)
    first, last = rnd.randint(0, top), rnd.randint(0, top)
    if first > last and not (closed and rnd.random() < 0.8) and rnd.random() < 0.9:
        first, last = last, first
    if rnd.random() < 0.04:
        last = count + 1
    pts = [[rnd.uniform(-9, 9) for _ in range(3)] for _ in range(8)]
    special = rnd.random()
    if special < 0.15:
        pts[1] = list(pts[0])
    elif special < 0.3:
        pts[1][rnd.randrange(3)] = rnd.choice([float('inf'), float('nan')])
    at = [rnd.uniform(-9, 9) for _ in range(3)]
    chunks = [(curve + 8, bytes([closed])), (curve + 0x40, struct.pack('<i', count)), (curve + 0x48, struct.pack('<Q', points)),
              (curve + 0x58, struct.pack('<Q', lengths)), (curve + 0xA8, struct.pack('<f', rnd.uniform(5, 30))),
              (curve + 0xB0, struct.pack('<I', case % 6)), (points, b''.join(struct.pack('<3f', *p) for p in pts)),
              (lengths, struct.pack('<8f', *[k * rnd.uniform(3, 5) for k in range(8)])), (point, struct.pack('<3f', *at)),
              (weigh, struct.pack('<4sffI', b'\0' * 4, rnd.uniform(0, 2), rnd.uniform(0, 2), rnd.choice([0, 1, 2])))]
    ret, mem = [], []
    same = rnd.random() < 0.1
    for n in range(8):
        base = [rnd.uniform(-9, 9) for _ in range(3)]
        for k in range(12):
            mem.append((CONTROL, n, 2, 4 + 4 * k, 4, fb(base[k % 3] if same else rnd.uniform(-9, 9))))
        ret.append((PARAM, n, 32, fb(rnd.choice([-0.5, 0.0, 1.0, 1.5, float('nan')] + [rnd.random()] * 7))))
        how = rnd.random()
        out = list(at) if how < 0.1 else [rnd.uniform(-9, 9) for _ in range(3)]
        if 0.1 <= how < 0.25:
            out[rnd.randrange(3)] = rnd.choice([float('inf'), float('nan')])
        ret += [(PLACE, n, 32 + k, fb(c)) for k, c in enumerate(out)]
    STATES.append(({0: curve, 1: point, 2: first, 3: last, 4: weigh}, chunks, {'ret': ret, 'mem': mem}, {0: fb(rnd.uniform(0, 20))}))
