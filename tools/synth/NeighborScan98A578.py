# Entry states for NeighborScan98A578 (0x710098A578, src/game/NeighborScan98A578.cpp), hand-made: a tree of
# 1..6 nodes (first node at +0xD8, links left/right/parent) whose handles name entities of type 0x5B5FB670 (some
# without a shape, one handle -1 or missing), done flags, old neighbour lists, the parameters (max count,
# radius), a restart flag / saved position, the focus handle, the owner block of the world (mode 0xB or not)
# and a listener. GetSystemTick returns ticks that stop the scan after a few nodes; ClosestPoint (a stub)
# writes points near or far; the listener's Notify is a stub. The GetTypeId function and the candidate sort run natively:
#   tools/synthsnap.py 0x710098A578 tools/synth/NeighborScan98A578.py
#   tools/equiv.py 0x710098A578 --real --no-step-in --native 0x7100F405A4,0x7100B49E00
import random
import struct

A = 0x7B00000000
RET = 0x710006D674
TYPEFN = 0x7100F405A4
TICK = '_ZN2nn2os13GetSystemTickEv'
CLOSEST = 0x71000931D0
NOTIFY = 0x7100617EF0   # a stub with the signature (p, p, bool), so the arguments are compared
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def build(nodes, lo, hi, parent, links):
    if lo >= hi:
        return 0
    mid = (lo + hi) // 2
    links[mid] = [build(nodes, lo, mid, nodes[mid], links), build(nodes, mid + 1, hi, nodes[mid], links), parent]
    return nodes[mid]


for case in range(64):
    rnd = random.Random(case)
    base = A + case * 0x10000000
    self, world, nodebase, entbase = base, base + 0x1000000, base + 0x2000000, base + 0x3000000
    chunks = []
    n = rnd.randrange(1, 7)
    nodes = [nodebase + 0x100 * i for i in range(n)]
    links = {}
    build(nodes, 0, n, 0, links)
    handles = []
    for i in range(n):
        h = 0x200 + 0x10 * i + case
        r = rnd.random()
        if r < 0.08:
            h = 0xFFFFFFFF
        elif r < 0.15:
            chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0)))
            handles.append(h)
            continue
        handles.append(h)
        if h == 0xFFFFFFFF:
            continue
        e = entbase + 0x10000 * i
        vt, body, place = e + 0x1000, e + 0x2000, e + 0x3000
        eb = bytearray(0x170)
        struct.pack_into('<QQQI', eb, 0, vt, 0, 0, h)
        eb[0x1C] = 2
        struct.pack_into('<Q', eb, 0x20, body)
        struct.pack_into('<Q', eb, 0xE0, (e + 0x4000) if rnd.random() < 0.75 else 0)
        struct.pack_into('<i', eb, 0x160, rnd.randrange(5))
        pl = bytearray(struct.pack('<12f', *(rnd.uniform(-1, 1) for _ in range(12))) + bytes(0x18))
        struct.pack_into('<3f', pl, 0x30, 1.0, 1.0, 1.0)
        struct.pack_into('<3f', pl, 0x3C, *(rnd.uniform(-3, 3) for _ in range(3)))
        chunks += [(e, bytes(eb)), (vt, struct.pack('<3Q', RET, RET, TYPEFN)),
                   (body, bytes(0x38) + struct.pack('<Q', place)), (place, bytes(pl)),
                   (world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0))]
    for i, nd in enumerate(nodes):
        nb = bytearray(0x50)
        l, r, p = links[i]
        struct.pack_into('<QQQ', nb, 0, l, r, p)
        cnt = rnd.randrange(9)
        struct.pack_into('<Ii', nb, 0x20, handles[i], cnt)
        for k in range(cnt):
            struct.pack_into('<I', nb, 0x28 + 4 * k, rnd.choice(handles) if rnd.random() < 0.8 else 0x7777)
        nb[0x48] = 1 if rnd.random() < 0.2 else 0
        chunks.append((nd, bytes(nb)))
    params = base + 0x4000000
    chunks.append((params, bytes(8) + struct.pack('<If', rnd.randrange(11), rnd.uniform(0.5, 5.0))))
    listener = base + 0x5000000 if rnd.random() < 0.8 else 0
    if listener:
        chunks += [(listener, struct.pack('<Q', listener + 0x100)), (listener + 0x100, struct.pack('<3Q', RET, RET, NOTIFY))]
    s = bytearray(0x2220)
    s[0x1C] = rnd.choice([0xD8, 0xD9, 0xDF, 0x10])
    struct.pack_into('<Q', s, 0x30, params)
    struct.pack_into('<Q', s, 0x48, listener)
    struct.pack_into('<Q', s, 0xD8, nodes[0])
    phase = rnd.random() < 0.4
    s[0x2200] = 1 if phase else 0
    if phase:
        saved = rnd.choice(nodes + [0])
        struct.pack_into('<QQ', s, 0x21F0, saved, self + 0xD8 if saved or rnd.random() < 0.5 else nodebase + 0x800)
        if not saved:
            chunks.append((nodebase + 0x800, struct.pack('<Q', nodes[-1])))
    struct.pack_into('<I', s, 0x2208, rnd.choice(handles + [0x1234]))
    s[0x2218] = 1 if rnd.random() < 0.3 else 0
    s[0x2219] = rnd.randrange(2)
    chunks.append((self, bytes(s)))
    chunks += [(world + 0x6F0260, struct.pack('<Q', base + 0x6000000)),
               (world + 0x6F0934, struct.pack('<i', 0xB if rnd.random() < 0.3 else 0)),
               (0x710182A050, struct.pack('<f', 1e-6))]
    stop = rnd.randrange(1, 8)
    rets = [(TICK, k, 0, 1000 + 100 * k if k < stop else 10 ** 6) for k in range(12)]
    stack = []
    for k in range(40):
        for off in (0, 4, 8):
            stack.append((CLOSEST, k, 3, off, 4, fbits(rnd.uniform(-3, 3))))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'stack': stack}))
