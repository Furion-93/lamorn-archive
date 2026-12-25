# Entry states for ApplyAxes671D24 (0x7100671D24): four node indices (negative, past the count, a null node,
# other flags, no handles, or a node with one or two handles: more would read past the 8-byte value, which
# is undefined); each handle is a slot (group, page, item) or negative (RunOpsE56A68, stubbed); the value
# is normalised or scaled and clamped (around +-60 / +-45).
#   tools/synthsnap.py 0x7100671D24 tools/synth/ApplyAxes671D24.py
#   tools/equiv.py 0x7100671D24 --real --no-step-in
import random
import struct

A = 0x7700000000
STATES = []
for case in range(80):
    rnd = random.Random(125 + case)
    nodesp, model, skel, nodearr, nodes, vin, opts, groups, pages = (
        A, A + 0x100000, A + 0x200000, A + 0x300000, A + 0x400000, A + 0x500000, A + 0x600000, A + 0x700000,
        A + 0x1000000)
    chunks = []
    cnt = rnd.randrange(4, 12)
    hoff = rnd.choice([0x40, 0x100, 0x800])
    host = model + hoff
    chunks.append((model, struct.pack('<QQ', 0, skel) + bytes(6) + struct.pack('<H', hoff)))
    sk = bytearray(0x50)
    struct.pack_into('<H', sk, 0x3C, cnt)
    struct.pack_into('<Q', sk, 0x48, nodearr)
    chunks.append((skel, bytes(sk)))
    arr = []
    grp = {}
    npage = [0]
    for n in range(cnt):
        kind = rnd.randrange(8)
        if kind == 0:
            arr.append(0)
            continue
        nd = bytearray(0x38)
        struct.pack_into('<H', nd, 0x11, 0x1002 | rnd.choice([0, 0x80, 0x800]) if kind != 1 else 0x1003)
        k = 0 if kind == 2 else rnd.randrange(1, 3)
        struct.pack_into('<i', nd, 0x2C, k)
        for i in range(k):
            if rnd.random() < 0.25:
                h = -rnd.randrange(1, 0x8000)
            else:
                g, pg, it = rnd.randrange(8), rnd.randrange(64), rnd.randrange(0x400)
                h = g << 21 | it << 6 | pg
                if g not in grp:
                    grp[g] = groups + g * 0x1000
                npage[0] += 1
                page = pages + npage[0] * 0x2000
                chunks.append((grp[g] + pg * 8, struct.pack('<Q', page)))
                chunks.append((page, bytes(0x1004)))
            struct.pack_into('<i', nd, 0x30 + 4 * i, h)
        a = nodes + n * 0x100
        chunks.append((a, bytes(nd)))
        arr.append(a)
    # past the count: a valid looking node (taking it would write its slot)
    extra = nodes + 0xF0000
    nd = bytearray(0x38)
    struct.pack_into('<H', nd, 0x11, 0x1002)
    struct.pack_into('<ii', nd, 0x2C, 1, -5)
    chunks.append((extra, bytes(nd)))
    chunks.append((nodearr, struct.pack('<%dQ' % (cnt + 1), *(arr + [extra]))))
    hb = bytearray(0x70)
    for g, a in grp.items():
        struct.pack_into('<Q', hb, 0x30 + 8 * g, a)
    chunks.append((host, bytes(hb)))
    idx = [rnd.choice([-1, cnt, cnt + 5]) if rnd.random() < 0.2 else rnd.randrange(cnt) for _ in range(4)]
    chunks.append((nodesp, struct.pack('<4i', *idx)))
    chunks.append((vin, struct.pack('<2f', *[rnd.choice([rnd.uniform(-90, 90), 60.0, -45.0, 45.0, -60.0, 30.0, -0.5])
                                             for _ in range(2)])))
    chunks.append((opts + 0x60, bytes([rnd.choice([0, 1])])))
    STATES.append(({0: nodesp, 1: model, 2: vin, 3: opts}, chunks, {}))
