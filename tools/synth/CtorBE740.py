# Entry states for GetBE740 (0x71000BE740), hand-made: chains, trees and rings of points that are pulled to their goals,
# with fixed points, joints that keep a side, small and large budgets, too few steps, and bones that turn a little, half
# around or not at all. Its helper InitBFB90 runs as the original does (--native), as it fills the list of steps:
#   tools/synthsnap.py 0x71000BE740 tools/synth/CtorBE740.py
#   tools/equiv.py: see the status comment in src/ctor/CtorBE740.cpp
import math
import random
import struct

A = 0x7700000000
(BEGIN, READY, SHOW, BEFORE, AGAIN, ALLOWED) = STANDINS = (
    0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x71007146A0, 0x71007AF060)
PREPARE, JOINT, WORLD = 0x71000C0104, 0x71000BFE90, 0x71000CF780
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(600):
    rng = random.Random(0xBE740 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    pick = lambda *v: rng.choice(v)
    top = [base + 0x10000]
    chunks = []

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 0x1F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    point = lambda: [rng.uniform(-3, 3) for _ in range(3)]

    # --- the rig: values by {kind, page, entry}
    ref = lambda kind, entry, page=0, type=2: kind << 21 | type << 16 | entry << 6 | page
    turns, spots, poses, masks = (bytearray(noise(0x400)) for _ in range(4))
    rig = bytearray(noise(0x100))
    struct.pack_into('<H', rig, 0x16, 0x20)

    def put_turn(entry, pos, around=None):            # a matrix, 8 bytes per entry
        a = rng.uniform(-3, 3) if around is None else around
        c, s = math.cos(a), math.sin(a)
        rows = pick(((c, -s, 0), (s, c, 0), (0, 0, 1)), ((1, 0, 0), (0, c, -s), (0, s, c)))
        struct.pack_into('<12f', turns, entry * 8 + 4, *rows[0], pos[0], *rows[1], pos[1], *rows[2], pos[2])

    def put_spot(entry, pos):                         # a vector, 4 bytes per entry
        struct.pack_into('<3f', spots, entry * 4 + 4, *pos)

    n = pick(2, 3, 4, 5)
    many = flip(0.1)                                  # more than 32 points: only the first ones matter
    count = 40 if many else n
    # --- the points: 0 is where it hangs, the last one has the goal
    links = [(i, i + 1) for i in range(n - 1)]
    if flip(0.25):
        links = [(pick(*range(i + 1)), i + 1) for i in range(n - 1)]
    if flip(0.15) and n > 2:
        links.append((n - 1, 0))
    old = [point()]
    for a, b in links[:n - 1]:
        d = pick((1, 0, 0), (0, 1, 0), (0.6, 0.8, 0), point())
        old.append([old[a][k] + d[k] for k in range(3)])
    new = [p if flip(0.8) else point() for p in old]
    nodes = []
    setup = bytearray(noise(0x50))
    body = lambda: 0x50 + sum(len(x) for x in nodes)
    goals = pick(0, 1, 2, n) if n > 1 else 1
    bits = list(range(40)) if many else list(range(n))
    rng.shuffle(bits)
    at = []
    put_turn(0, point())
    for i in range(n):
        mine = [k for k, l in enumerate(links) if i in l]
        fixed = i == 0 and flip(0.7) or flip(0.05)
        node = bytearray(noise(0x50))
        node[0:4] = bytes([i, bits[i], len(mine) if flip(0.95) else 0, (pick(1, 2, 2, 3) if fixed else 0) | (4 if flip(0.1) else 0)])
        node[0xE:0xE + len(mine)] = bytes(mine)
        hang = [0, 0, 0]
        if i < goals and flip(0.95):                  # goal
            hang[0] = 0x18
            where = pick(point(), old[i], [x + pick(0.5, 1.5) for x in old[i]])
            put_turn(0x10 + 8 * i, where)
            put_spot(0x10 + 4 * i, where)
            what = ref(1, 0x10 + 8 * i, 0, 2) if flip(0.5) else ref(2, 0x10 + 4 * i, 0, 7)
            r = rng.random()
            what = 0xFFFFFFFF if r < 0.01 else ref(6, 0, 0, pick(2, 7)) if r < 0.03 else ref(1, 0, 0, 4) if r < 0.1 and i else what
            mask = ref(5, rng.getrandbits(5), 0, rng.getrandbits(5) & 1)
            entry = mask >> 11 & 31
            struct.pack_into('<I', masks, entry * 4 + 4, 0xFFFFFFFF if flip(0.97) else 0)
            mask = 0xFFFFFFFF if flip(0.04) and i else ref(7, 0) if flip(0.04) and i else mask
            struct.pack_into('<2I', node, 0x18, mask, what)
        if flip(0.9):                                 # bone
            hang[1] = 0x20
            far = pick(*[k for k in range(n) if k != i]) if flip(0.75) else -1
            # where the next point was, seen from the bone: away from it, at it, or nowhere
            put_turn(0x40 + 8 * i, old[i] if flip(0.9) else old[far])
            r = rng.random()
            turn = 0xFFFFFFFF if r < 0.01 else ref(6, 0) if r < 0.02 else ref(1, 0x40 + 8 * i, pick(0, 1))
            struct.pack_into('<IhhI', node, 0x20, turn, i, far, 0xFFFFFFFF if flip(0.4) else ref(1, 0x40 + 8 * i))
        if flip(0.3):                                 # joint
            hang[2] = 0x30
            struct.pack_into('<3Hh', node, 0x30, 0, 0, 0, 0x1C * i)
        struct.pack_into('<3h', node, 8, *hang)
        at.append(body())
        nodes.append(node)
    links_at, order_at, index_at, goal_at = body(), body() + 0x40, body() + 0x90, body() + 0x100
    tail = bytearray(0x110)
    for k, (a, b) in enumerate(links):
        a, b = (a, b) if flip(0.5) else (b, a)
        struct.pack_into('<I', tail, 4 * k, a | b << 16 | rng.getrandbits(4) << 12)
    for i in range(count):
        struct.pack_into('<h', tail, 0x90 + 2 * i, at[min(i, n - 1)])
        tail[0x40 + bits[i]] = min(i, n - 1)
    put_turn(0x70, old[0])
    put_spot(0x60, old[-1] if flip(0.8) else old[0])
    whole = pick(0.5, 2.0, 5.0)
    struct.pack_into('<2I2f', tail, 0x100, ref(3, 0x70) if flip(0.7) else ref(1, 0x70), ref(2, 0x60, 0, 7), pick(1.0, 0.5), pick(1.0, 1.1, 2.0))
    steps = pick(1, 2, 12, 12, 12, 12)
    rounds = pick(0, 1, 2, 3, 4)
    struct.pack_into('<4h', setup, 0x34, count if flip(0.97) else 0, goals, len(links), steps)
    struct.pack_into('<bbH2h', setup, 0x40, rounds, 0, pick(1, 2, 3, 6, 40, 40), links_at, 0)
    struct.pack_into('<3h', setup, 0x48, index_at, order_at, goal_at if flip(0.4) else 0)
    setup_at = alloc(bytes(setup) + b''.join(nodes) + tail)

    for k, page in enumerate((None, turns, spots, turns, poses, masks, None, None)):
        struct.pack_into('<Q', rig, 0x50 + 8 * k, alloc(q(*[alloc(page)] * 2) + q(*[0] * 62)) if page is not None else 0)

    # --- what it works on
    cells, lengths, pool, scales, planes, moved, seen = 0xC0, 0x180, 0x1C0, 0x400, 0x480, 0x540, 0x560
    me = bytearray(noise(0x580))
    for i in range(n):
        struct.pack_into('<6f', me, cells + 0x18 * i, *old[i], *(new[i] if flip(0.98) else [math.inf, 0, 0]))
        side = pick((1, 0, 0), (0, 1, 0), (-1, 0, 0), (0, 0, 1))
        struct.pack_into('<7f', me, planes + 0x1C * i, 0, 0, 1, pick(0.0, 1.0), *side)
        struct.pack_into('<3f', me, scales + 12 * i, 1.0, whole, 1.0)
    for k, (a, b) in enumerate(links):
        struct.pack_into('<f', me, lengths + 4 * k, pick(1.0, 1.0, math.dist(old[a], old[b])))
    struct.pack_into('<2I', me, moved, rng.getrandbits(n) if flip(0.4) and not many else 0, 0)
    struct.pack_into('<2I', me, seen, 1 if flip(0.1) else 0, 0)
    bones = b''
    for i in range(n):
        info = alloc(noise(0x10) + struct.pack('<2I', 0xFFFFFFFF if flip(0.1) else ref(1, 0x40 + 8 * i),
                                               pick(0xFFFFFFFF, 0x7FFFFFFF, ref(4, 8 * i, 0, 4), ref(4, 8 * i, 0, 3))))
        a = pick(0.0, 1.0, math.pi)
        c, s = math.cos(a), math.sin(a)
        bones += q(info) + fl(c, -s, 0, 1, s, c, 0, 2, 0, 0, 1, 3) + noise(0x30)
    blend = 0
    if flip(0.75):
        blend = alloc(noise(8) + q(alloc(noise(0x10) + fl(pick(0.25, 1.0)))) + bytes([rng.getrandbits(5)]) + noise(3)
                      + fl(pick(0.0, 0.0, 0.5, 1.0)) + noise(8))
    table = [0] * 16
    table[0x60 // 8], table[0x70 // 8], table[0x78 // 8] = BEGIN, READY, SHOW
    me[0:8] = q(alloc(q(*table)))
    me[0x32] = flip(0.97)
    me[0x40:0x58] = q(alloc(rig), setup_at, alloc(bones))
    me[0x60:0x68] = q(blend)
    struct.pack_into('<h', me, 0x7A, moved)
    struct.pack_into('<6h', me, 0x7E, seen, cells, lengths, pool, scales, planes)
    me[0x98:0xC0] = q(5, BEFORE if flip(0.3) else 0, AGAIN if flip(0.6) else 0, 7, ALLOWED if flip(0.3) else 0)
    ret = [(ALLOWED, 0, 0, pick(1, 1, 1, 1, 1, 0)), (READY, 0, 0, pick(*[1] * 20, 2))]
    ret += [(AGAIN, k, 0, int(flip(0.7))) for k in range(4)]
    stack = [(fn, k, r, 0, 0, 0) for fn in STANDINS + (PREPARE, JOINT, WORLD) for k in range(8) for r in range(9)]
    STATES.append(({0: alloc(me)}, chunks, {'ret': ret, 'stack': stack}, {0: fbits(pick(0.016, 0.033, 0.5))}))
