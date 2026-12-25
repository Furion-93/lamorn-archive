# Entry states for Barycentric074F60: triangles of every size, triangles shrunk to a line (second or third corner on
# the first one, or all three on one line) or to a point, and a triangle with NaN.
#   tools/synthsnap.py 0x7100074F60 tools/synth/Barycentric74F60.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100074F60 --real --no-step-in
import random
import struct

A = 0x7700000000
STATES = []
for case in range(120):
    rnd = random.Random(7496 + case)
    size = rnd.choice([1.0, 100.0, 1e-3, 1e-5, 1e6])
    a, b, c, p = [[rnd.uniform(-size, size) for _ in range(3)] for _ in range(4)]
    shape = case % 6
    if shape == 1:
        b = list(a)
    elif shape == 2:
        c = list(a)
    elif shape == 3:
        a = [float(round(v)) for v in a]
        step = [float(rnd.randrange(-4, 5)) for _ in range(3)]
        b, c = [u + v for u, v in zip(a, step)], [u + 3 * v for u, v in zip(a, step)]
    elif shape == 4 and case % 12 == 4:
        b, c = list(a), list(a)
    elif shape == 5 and case % 30 == 5:
        rnd.choice([a, b, c, p])[rnd.randrange(3)] = float('nan')
    chunks = [(A + 0x100 * k, struct.pack('<3f', *v)) for k, v in enumerate((a, b, c, p))]
    STATES.append(({k: A + 0x100 * k for k in range(4)}, chunks, {}, {}))
