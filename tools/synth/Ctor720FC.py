# Entry states for 0x71000720FC (src/ctor/Ctor720FC.cpp): the step of a closest-point search on a simplex. x0 holds three
# lists of up to four points (16 bytes each, count behind them: +0 / +0x40, +0x44 / +0x84, +0x88 / +0xC8) and the target
# +0xCC; x1 gets the next direction. The states make simplices of 1 to 4 points with the target beside every face, edge
# and corner, inside, on them, and flat simplices.
#   tools/synthsnap.py 0x71000720FC tools/synth/Ctor720FC.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71000720FC --real --no-step-in
import math
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _heap import f, quiet, w  # noqa: E402

A = 0x7700000000
REMOVE = 0x7100005D40
STATES = []
rng = random.Random(0x720FC)


def point(s=4.0):
    return [rng.uniform(-s, s) for _ in range(3)]


def mix(points, weights):
    return [sum(p[k] * c for p, c in zip(points, weights)) for k in range(3)]


for case in range(900):
    n = 4 if case % 10 < 6 else 3 if case % 10 < 9 else rng.choice([1, 2, 2, 2])
    pts = [point() for _ in range(4)]
    kind = rng.random()
    if kind < 0.1:                               # flat: the last point in the plane of the others, or on an edge
        a = [rng.uniform(-1, 1) for _ in range(2)]
        pts[3] = mix(pts[:3], [a[0], a[1], 1 - a[0] - a[1]])
    elif kind < 0.16:
        i, j, k = rng.sample(range(n if n > 2 else 3), 3)
        t = rng.uniform(-1, 2)
        pts[i] = mix([pts[j], pts[k]], [t, 1 - t])
    elif kind < 0.2:
        i, j = rng.sample(range(max(n, 2)), 2)
        pts[i] = list(pts[j])
    # the target: weights of either sign over a face, an edge, a corner; then away from it
    some = rng.sample(range(n), rng.randint(1, n))
    c = [rng.uniform(0.05, 1) for _ in some]
    t = sum(c)
    goal = mix([pts[i] for i in some], [x / t for x in c])
    r = rng.random()
    if r < 0.75:
        mid = mix(pts[:n], [1 / n] * n)
        out = [g - m for g, m in zip(goal, mid)]
        ln = math.sqrt(sum(x * x for x in out)) or 1.0
        far = rng.choice([0.01, 0.5, 2, 6])
        goal = [g + far * (o / ln + rng.uniform(-0.6, 0.6)) for g, o in zip(goal, out)]
    elif r < 0.85:
        goal = point(8)
    if case % 97 == 5:
        pts[rng.randrange(n)][rng.randrange(3)] = rng.choice([math.inf, math.nan])
    # equiv takes a count next to a float for one double and lets it differ in the last bits (near64), unless the float is
    # small: in half of the states the neighbours of the counts +0x40 and +0xC8 are, so that the counts are compared
    two, three = [point() for _ in range(4)], [point() for _ in range(4)]
    if case % 2:
        for p in two:
            p[0] *= 0.01
        dx = goal[0] - rng.uniform(-0.04, 0.04)
        for p in pts + [goal]:
            p[0] -= dx
    chunks = []
    for at, rows in ((0, pts), (0x44, two), (0x88, three)):
        chunks.append((A + at, b''.join(f(*p) + w(rng.getrandbits(30)) for p in rows) + w(n)))
    chunks.append((A + 0xCC, f(*goal)))
    chunks.append((A + 0x1000000, f(*point(1))))
    STATES.append(({0: A, 1: A + 0x1000000}, chunks, {'stack': quiet((REMOVE,), 6)}))
