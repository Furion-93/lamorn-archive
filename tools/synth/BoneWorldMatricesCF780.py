# Entry states for fn_71000CF780 (BoneWorldMatricesCF780), hand-made: a skeleton with 0-9 bones
# (records of 0x68 bytes: def, 3 matrix rows, rotation w x y z, scale, position, local-changed and done
# flags). Bones point at parents before or after them, done or not, with and without output slots;
# local slots of type 3, 4 and other types, the parent-scale flag and the no-local-output flag vary.
#   tools/synthsnap.py 0x71000CF780 tools/synth/BoneWorldMatricesCF780.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x71000CF780 --real --no-step-in --max-insns 30000
# (the callers tail-call it and return w0; the compiled code leaves other constants in s0 / s1)
import math
import random
import struct

A = 0x7700000000


def f(x):
    return struct.pack('<f', x)


def slot(grp, typ, idx, tidx):
    return (grp << 21) | (typ << 16) | (idx << 6) | tidx


STATES = []
for case in range(10):
    rnd = random.Random(case * 7 + 3)
    base = A + case * 0x10000000
    self_, hdr, bones, defs, out, ptabs, data = [base + k * 0x1000000 for k in range(7)]
    n = [0, 1, 3, 5, 8, 9, 6, 4, 7, 9][case]
    st = bytearray(0x60)
    struct.pack_into('<QQQ', st, 0x40, out, hdr, bones)
    h = bytearray(0x20)
    struct.pack_into('<i', h, 0x1C, n)
    # output object: part at +0x40; part+0x30: 8 group pointers -> 64 table pointers -> data blocks
    PART = 0x40
    o = bytearray(0x100)
    struct.pack_into('<H', o, 0x16, PART)
    struct.pack_into('<II', o, PART + 4, 0x11110001 + case, 0x0000F2F3 ^ (case << 9))
    struct.pack_into('<H', o, PART + 0x22, 0x1230 + case)
    for g in range(8):
        struct.pack_into('<Q', o, PART + 0x30 + 8 * g, ptabs + g * 0x1000)
    pt = bytearray(8 * 0x1000)
    for g in range(8):
        for t in range(64):
            struct.pack_into('<Q', pt, g * 0x1000 + 8 * t, data + (g * 64 + t) * 0x2000)
    used = set()

    def newslot(typ):
        while True:
            s = slot(rnd.randrange(8), typ, rnd.randrange(0, 200), rnd.randrange(64))
            k = (s >> 21, s & 0x3F)
            if k not in used:
                used.add(k)
                return s

    b = bytearray(0x68 * max(n, 1))
    d = bytearray(0x20 * max(n, 1))
    for i in range(n):
        r = rnd.random
        parent = -1 if (i == 0 or r() < 0.15) else rnd.randrange(n)
        mslot = 0xFFFFFFFF if r() < 0.25 else newslot(rnd.randrange(32))
        lt = rnd.choice([3, 3, 4, 4, 5, 1])
        lslot = 0xFFFFFFFF if r() < 0.25 else newslot(lt)
        struct.pack_into('<IIhhBB', d, 0x20 * i + 0x10, mslot, lslot, i, parent, r() < 0.5, r() < 0.2)
        rec = 0x68 * i
        struct.pack_into('<Q', b, rec, defs + 0x20 * i)
        for k in range(12):
            b[rec + 8 + 4 * k:rec + 12 + 4 * k] = f(rnd.uniform(-3, 3) + (1.5 if k in (0, 5, 10) else 0))
        q = [rnd.uniform(-1, 1) for _ in range(4)]
        ln = math.sqrt(sum(x * x for x in q))
        for k in range(4):
            b[rec + 0x38 + 4 * k:rec + 0x3C + 4 * k] = f(q[k] / ln)
        for k in range(3):
            b[rec + 0x48 + 4 * k:rec + 0x4C + 4 * k] = f(rnd.choice([1.0, rnd.uniform(0.3, 4.0), 2.0]))
            b[rec + 0x54 + 4 * k:rec + 0x58 + 4 * k] = f(rnd.uniform(-50, 50))
        b[rec + 0x60] = r() < 0.5
        b[rec + 0x61] = r() < 0.45
        b[rec + 0x62:rec + 0x68] = bytes([0xA5] * 6)
    chunks = [(self_, bytes(st)), (hdr, bytes(h)), (out, bytes(o)), (ptabs, bytes(pt)),
              (bones, bytes(b)), (defs, bytes(d))]
    for g, t in sorted(used):
        chunks.append((data + (g * 64 + t) * 0x2000, bytes(0x2000)))
    STATES.append(({0: self_}, chunks))
