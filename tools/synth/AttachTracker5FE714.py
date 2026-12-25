# Entry states for AttachTracker5FE714 (0x71005FE714), hand-made: the owner's links (0 to 5, flag bit 1 set
# or clear: Erase (0x7100407060) is stubbed and returns the erased position, its 'mem' entries shift the
# remaining flags down and lower the count), the link iterator stub (Fn_7100085A70) leaves the cursor at an
# entry and names a handle; the object is live, or its slot has the wrong id or a dead flag. Its four
# listener lists are empty or hold a tail; self's old listeners are null or objects whose Delete is a bare ret.
#   tools/synthsnap.py 0x71005FE714 tools/synth/AttachTracker5FE714.py
#   tools/equiv.py 0x71005FE714 --real --no-step-in
import struct

A = 0x7700000000
ERASE, ADV, NEW, INIT = 0x7100407060, 0x7100085A70, 0x710001B948, 0x71005FEB24
RET = 0x710006D674
# (link flags, object state, list tails present, old listeners present)
SCEN = [([], 'ok', 0b0000, 0b0000), ([2, 2], 'ok', 0b1111, 0b1111), ([0, 2, 0], 'ok', 0b0101, 0b1010),
        ([0], 'ok', 0b1010, 0b0101), ([2, 0, 0, 2, 0], 'ok', 0b0011, 0b1100), ([0, 0], 'ok', 0b1100, 0b0011),
        ([2], 'dead', 0b0110, 0b1001), ([3, 1, 6], 'id', 0b1001, 0b0110), ([], 'ok', 0b1111, 0b0000),
        ([2, 0], 'ok', 0b0000, 0b1111), ([0, 2], 'ok', 0b0111, 0b1110), ([2, 2, 0, 0], 'ok', 0b1110, 0b0111)]
STATES = []
for case, (flags, ostate, tails, olds) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, owner, data, world = base, base + 0x100000, base + 0x200000, base + 0x1000000
    m20, src, obj, nodes, misc = base + 0x300000, base + 0x310000, base + 0x400000, base + 0x500000, base + 0x600000
    chunks, stack, ret, mem = [], [], [], []
    oldp = [misc + 0x1000 * k if olds >> k & 1 else 0 for k in range(4)]
    for k, p in enumerate(oldp):
        if p:
            chunks.append((p, struct.pack('<Q', p + 0x800) + bytes(range(0x20 + k, 0x58 + k))))
            chunks.append((p + 0x800, struct.pack('<3Q', RET, RET, RET)))
    chunks.append((self_, struct.pack('<16xQ8xQ32x4Q', owner, m20, *oldp)))
    chunks.append((m20, struct.pack('<56xQ', src)))
    chunks.append((src, struct.pack('<48xQI4x', 0x5151000000 + case * 0x1111, 0x6262 + case)))
    n = len(flags)
    chunks.append((owner, struct.pack('<80xiiQ', n, 8, data)))
    d = bytearray()
    for k, f in enumerate(flags):
        e = bytearray(range(k * 3, k * 3 + 0x30))
        e[0x28] = f
        d += e
    chunks.append((data, bytes(d) or b'\0' * 0x30))
    # model the purge: the k-th Erase removes the entry at its position
    cur = list(flags)
    i = 0
    ecount = 0
    while i < len(cur):
        if cur[i] & 2:
            i += 1
            continue
        del cur[i]
        ret.append((ERASE, ecount, 0, data + 0x30 * i))
        for j, f in enumerate(cur):
            mem.append((ERASE, ecount, None, data + 0x30 * j + 0x28, 1, f))
        mem.append((ERASE, ecount, None, owner + 0x50, 4, len(cur)))
        ecount += 1
    left = len(cur)
    handle = 0x30000 + 0x20003 * (case + 1) & 0xFFFFFFFF
    b = bytearray(0x1B0)
    struct.pack_into('<IB', b, 0x18, handle + (ostate == 'id'), 6 if ostate == 'dead' else 2)
    for k in range(4):
        t = nodes + 0x1000 + 0x100 * k if tails >> k & 1 else 0
        h = nodes + 0x2000 + 0x100 * k if tails >> k & 1 else 0
        struct.pack_into('<QQQ', b, 0x150 + 0x18 * k, h, t, 3 * k + 1 if t else 0)
        if t:
            chunks.append((t, bytes(range(0x40))))
    chunks.append((obj, bytes(b)))
    chunks.append((world + 0x570160 + 16 * (handle & 0x1FFFF), struct.pack('<QQ', obj, 0)))
    if left:
        stack.append((ADV, 0, 1, 0, 8, data + 0x30 * (case % left)))
        stack.append((ADV, 0, 3, 0x48, 4, handle))
    for k in range(4):
        ret.append((NEW, k, 0, nodes + 0x4000 + 0x100 * k))
        chunks.append((nodes + 0x4000 + 0x100 * k, b'\xAB' * 0x40))
    STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret, 'mem': mem}))
