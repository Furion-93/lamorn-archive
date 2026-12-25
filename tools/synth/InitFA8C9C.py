# Entry states for InitFA8C9C (0x7100FA8C9C), hand-made: members placed through per-member entries (index map,
# point map, 3x4 rows), one shared entry when the count is 1, missing entries and points, both strength sources.
# The target's type hash call needs --real-x0 7240E1B9:
#   tools/synthsnap.py 0x7100FA8C9C tools/synth/InitFA8C9C.py
#   tools/equiv.py 0x7100FA8C9C --real --real-x0 7240E1B9 --max-insns 100000
import struct, random
A = 0x7700000000
def f(v): return struct.pack('<f', v)
rnd = random.Random(11)
STATES = []
for case in range(16):
    R = [A + case * 0x10000000 + k * 0x100000 for k in range(16)]
    self_, tbl, out, grp, endp, tgt, vt, mats, ents, m78, m88, ptsA = R[:12]
    n = 2 + case % 5                       # members
    nidx = n + 2                           # idx range 0..nidx-1
    hid = 0x30000 + case
    s = bytearray(0x150)
    s[0x1C] = 0xD8 | (case & 7)
    struct.pack_into('<I', s, 0x100, hid)
    struct.pack_into('<I', s, 0x108, 0 if case % 7 == 3 else 1)
    struct.pack_into('<Q', s, 0x110, ptsA)
    struct.pack_into('<i', s, 0x128, 1 if case % 3 == 0 else 2)
    struct.pack_into('<f', s, 0x138, [0.5, 0.0, 2.0][case % 3])
    s[0x13C] = (case >> 1) & 1
    struct.pack_into('<f', s, 0x140, [1.5, 3.0, 0.0][case % 3])
    struct.pack_into('<Q', s, 0x68, ents)
    struct.pack_into('<Q', s, 0x78, m78)
    struct.pack_into('<Q', s, 0x88, m88)
    nent = 3
    eb = b''
    echunks = []
    for e in range(nent):
        ea = ents + 0x1000 + e * 0x100
        eb += struct.pack('<QQ', 0 if (case % 5 == 4 and e == 1) else ea, 0)
        E = bytearray(0x58)
        struct.pack_into('<I', E, 0x18, 0 if (case % 6 == 5 and e == 2) else 1)
        pts = ptsA + 0x1000 + e * 0x100
        struct.pack_into('<Q', E, 0x20, pts)
        rows = [[rnd.uniform(-1, 1) for _ in range(4)] for _ in range(3)]
        E[0x28:0x58] = b''.join(f(v) for r in rows for v in r)
        echunks.append((ea, bytes(E)))
        echunks.append((pts, b''.join(f(rnd.uniform(-4, 4)) for _ in range(3 * 8))))
    m78b = bytes(((k % nent) if not (case % 4 == 1 and k == 1) else 0xFF) for k in range(nidx))
    m88b = bytes(rnd.randrange(8) for _ in range(nidx))
    t = bytearray(0x1C0)
    struct.pack_into('<Q', t, 0, vt)
    struct.pack_into('<I', t, 0x18, hid)
    t[0x1C] = 2
    struct.pack_into('<i', t, 0x190, nidx - 1 if case % 2 else nidx)
    struct.pack_into('<Q', t, 0x1B8, mats)
    m = b''
    for k in range(nidx):
        p = [rnd.uniform(-3, 3) for _ in range(3)]
        m += b''.join(f(v) for v in [1, 0, 0, p[0], 0, 1, 0, p[1], 0, 0, 1, p[2]])
    g = struct.pack('<i', n) + b''.join(struct.pack('<H', rnd.randrange(nidx)) for _ in range(n))
    e = struct.pack('<Q', grp + 4 + 2 * (n if case % 8 != 7 else 0))
    fo = b''.join(f(rnd.uniform(-1, 1)) for _ in range(3 * nidx))
    chunks = [(self_, bytes(s)), (tbl + 0x570160 + (hid & 0x1FFFF) * 16, struct.pack('<QQ', tgt, 0)), (tgt, bytes(t)),
              (vt, struct.pack('<QQQ', 0, 0, 0x7100F53494)), (mats, m), (grp, g), (endp, e),
              (out, struct.pack('<QQ', 0, out + 0x100)), (out + 0x100, fo), (ents, eb), (m78, m78b), (m88, m88b),
              (ptsA, b''.join(f(rnd.uniform(-4, 4)) for _ in range(3 * 8)))] + echunks
    STATES.append(({0: self_, 1: tbl, 2: out, 3: grp, 4: endp}, chunks))
