# Entry states for Fn_71000C1CF0, hand-made: x0 an object with a list (+0x30 .. +0x38) of 0-3 worker nodes (next +8,
# worker +0x10). Each worker is enabled (+0x3ECF) or not, paused (+0x3ED0) or not, has 0-2 delegates (sentinel list
# at +0x1300, member-function pointers at +0x28: object, function, adjustment, plain or virtual) and a block queue
# (+0x1348, 32 entries of 16 bytes per block) with 0-4 requests of kind 0 / 1 / 2 / 3, sometimes across a block end;
# the handler at +0x12C0 has a vtable of stubs. The pop (fn_71000C35FC, stubbed) lowers the count (+0x1380).
#   tools/synthsnap.py 0x71000C1CF0 tools/synth/FnC1CF0.py
#   tools/equiv.py 0x71000C1CF0 --real --no-step-in --no-build
import random
import struct

FN = 0x710034F2A0      # big functions as call targets: stay stubs
POP = 0x71000C35FC
STATES = []
rnd = random.Random(0xC1CF0)
for k in range(64):
    base = 0x7700000000 + k * 0x1000000
    obj, vt = base, base + 0x10000
    chunks = [(vt, struct.pack('<8Q', *([FN] * 8)))]
    nw = rnd.choice((0, 1, 2, 3))
    nodes = [base + 0x20000 + j * 0x100 for j in range(nw)]
    end = base + 0x30000
    chunks.append((obj + 0x30, struct.pack('<QQ', nodes[0] if nodes else end, end)))
    mem = []
    pops = 0
    for j, node in enumerate(nodes):
        w = base + 0x100000 * (j + 1)
        chunks.append((node, struct.pack('<QQQ', 0, nodes[j + 1] if j + 1 < nw else end, w)))
        chunks.append((w + 0x12C0, struct.pack('<Q', vt)))
        en, pa = rnd.choice((1, 1, 0)), rnd.choice((0, 0, 1))
        chunks.append((w + 0x3ECF, bytes((en, pa))))
        nd = rnd.choice((0, 1, 2))
        dn = [w + 0x50000 + d * 0x100 for d in range(nd)]
        sentinel = w + 0x1300
        chunks.append((sentinel, struct.pack('<Q', dn[0] if dn else sentinel)))
        for d, a in enumerate(dn):
            o = w + 0x60000 + d * 0x100
            chunks.append((o, struct.pack('<Q', vt)))
            virt = rnd.random() < 0.4
            chunks.append((a, struct.pack('<Q32xQQQ', dn[d + 1] if d + 1 < nd else sentinel, o,
                                         0x10 if virt else FN, 1 if virt else 0)))
        nr = rnd.choice((0, 1, 2, 4))
        first = rnd.choice((0, 5, 30))
        b1, b2 = w + 0x70000, w + 0x78000
        items = {}
        for r in range(nr):
            idx = first + r
            blk = b1 if idx < 0x20 else b2
            items[(blk, idx % 0x20)] = (rnd.getrandbits(48), rnd.choice((0, 1, 2, 3)))
        for (blk, i), (v, kd) in items.items():
            chunks.append((blk + 0x10 + i * 16, struct.pack('<QI4x', v, kd)))
        chunks.append((b1 + 8, struct.pack('<Q', b2)))
        chunks.append((b2 + 8, struct.pack('<Q', 0)))
        last = first + nr - 1 if nr else first
        lblk = b1 if last < 0x20 else b2
        chunks.append((w + 0x1348, struct.pack('<QQQQ', b1, first, lblk if nr else b1, last % 0x20)))
        chunks.append((w + 0x1380, struct.pack('<I', nr)))
        if en and not pa:   # only running workers pop their queue
            mem += [(POP, pops + p, None, w + 0x1380, 4, nr - 1 - p) for p in range(nr)]
            pops += nr
    STATES.append(({0: obj, 1: rnd.getrandbits(40)}, chunks, {'mem': mem}))
