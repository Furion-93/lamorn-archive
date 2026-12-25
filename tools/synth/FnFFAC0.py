# Entry states for fn_71001FFAC0 (screen rectangle of a point set), hand-made: x0 a point list (count, 12-byte
# points), x1 a 4x4 projection (w = z, scaled x / y, sometimes noisy, sometimes a zero w row), x2 a 3x4 transform
# (identity or noisy), x3 the rectangle (bounds, depth, w), w4 the flags (bit 0: hull path). Points are often
# on a quarter grid (exact ties, duplicates and collinear runs) and reach past the [-1, 1] square.
# Init2007F0 / Fn_71002006A0 run natively.
#   tools/synthsnap.py 0x71001FFAC0 tools/synth/FnFFAC0.py
#   tools/equiv.py 0x71001FFAC0 --real --no-step-in --no-build --native 0x71002007F0,0x71002006A0
import random
import struct


def f(v):
    return struct.pack('<f', v)


STATES = []
rnd = random.Random(0x1FFAC0)
for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    pts, proj, xf, rect = base, base + 0x1000, base + 0x1100, base + 0x1200
    chunks = []
    grid = rnd.random() < 0.6
    n = rnd.choice((0, 1, 2, 3, 3, 4, 4, 5, 6, 8, 8, 10, 12, 16, 20, 24))
    spread = rnd.choice((0.5, 1.0, 2.0, 4.0))
    pl = []
    for i in range(n):
        z = rnd.choice((1.0, 2.0)) if grid else rnd.uniform(0.5, 5)
        if grid:
            x = rnd.randrange(-8, 9) * 0.25 * spread
            y = rnd.randrange(-8, 9) * 0.25 * spread
        else:
            x = rnd.uniform(-spread, spread)
            y = rnd.uniform(-spread, spread)
        if pl and rnd.random() < 0.15:
            x, y, z = pl[rnd.randrange(len(pl))]
        elif len(pl) >= 2 and rnd.random() < 0.15:
            a, b = pl[-1], pl[-2]
            t = rnd.choice((0.5, 2.0, -1.0))
            x, y, z = a[0] + (b[0] - a[0]) * t, a[1] + (b[1] - a[1]) * t, a[2]
        pl.append((x * z, y * z, z) if not grid else (x, y, z))
    pb = struct.pack('<i', n) + b''.join(f(a) + f(b) + f(c) for a, b, c in pl)
    chunks.append((pts, pb + b'\0' * 16))
    m = [[1, 0, 0, 0], [0, 1, 0, 0], [0, 0, 1, 0], [0, 0, 1, 0]]
    if grid:
        m[2][3] = rnd.choice((0.0, -0.5))
        if rnd.random() < 0.3:
            m[3] = [0, 0, 0, 1.0]
    else:
        m = [[v + rnd.uniform(-0.1, 0.1) for v in r] for r in m]
    if rnd.random() < 0.05:
        m[3] = [0, 0, 0, 0]
    chunks.append((proj, b''.join(f(v) for r in m for v in r)))
    x = [[1, 0, 0, 0], [0, 1, 0, 0], [0, 0, 1, 0]]
    if not grid and rnd.random() < 0.7:
        x = [[v + rnd.uniform(-0.2, 0.2) for v in r] for r in x]
    chunks.append((xf, b''.join(f(v) for r in x for v in r)))
    r = [rnd.uniform(-0.5, 0.5), rnd.uniform(-0.5, 0.5), rnd.uniform(-0.5, 0.5), rnd.uniform(-0.5, 0.5),
         rnd.choice((rnd.uniform(0, 3), 3.4e38)), rnd.uniform(-1, 1)]
    if rnd.random() < 0.5:
        r[0:4] = [3.4e38, 3.4e38, -3.4e38, -3.4e38]
        r[1], r[2] = 3.4e38, -3.4e38
    chunks.append((rect, b''.join(f(v) for v in r)))
    flags = rnd.choice((0, 1, 1, 1, 3)) | (rnd.choice((0, 0x100)))
    STATES.append(({0: pts, 1: proj, 2: xf, 3: rect, 4: flags}, chunks, {}))
