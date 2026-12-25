# Entry states for fn_71002DAC38 (PathAim2DAC38): the hit query (Fn_71002DB1FC) succeeds in most states and
# fills the hit (x3: point, distance); no lock (+0x144) in most states; the config's beside (+0x141) and orbit
# (+0x143) flags vary; the target (+0xF0) is an entity whose info (+0x2E8 -> +0x4E0) is kind 4 or not, the
# orbit entity (+0x134) has a pose. The geometry helpers run as original code.
#   tools/synthsnap.py 0x71002DAC38 tools/synth/PathAim2DAC38.py
#   tools/equiv.py fn_71002DAC38 --real --max-insns 60000 --native <NATIVE>
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
QUERY, GROUND = 0x71002DB1FC, 0x71002DB2D0
NATIVE = '0x7100490D3C,0x71001EC44C,0x710040C238,0x71005A1330,0x710012CDEC,0x7100482E10,0x71002570A0'
STATES = []
rnd = random.Random(21)


def pose(b, at):
    p = b.alloc()
    m = [rnd.uniform(-1, 1) for _ in range(12)]
    m[3], m[7], m[11] = rnd.uniform(-20, 20), rnd.uniform(-2, 2), rnd.uniform(-20, 20)
    b.put(p, struct.pack('<12f', *m) + b'\0' * 0xC + struct.pack('<3f', m[3], m[7], m[11]))
    holder = b.alloc()
    b.put(holder + 0x38, struct.pack('<Q', p))
    b.put(at, struct.pack('<Q', holder))


for case in range(48):
    self_, world, path = BASE, BASE + 0x1000000, BASE + 0x2000000
    b = Builder(BASE + 0x10000000, world)
    pose(b, self_ + 0x20)
    cfg = b.alloc()
    b.put(cfg + 0x141, bytes([rnd.randrange(2), 0, rnd.randrange(2)]))
    b.put(self_ + 0x30, struct.pack('<Q', cfg))
    th, gh, sh, oh = 0x10101 + case, 0x10301 + case, 0x10501 + case, 0x10701 + case
    t = b.entity(th, {})
    info = b.alloc()
    infop = b.alloc()
    b.put(t + 0x2E8, struct.pack('<Q', infop))
    b.put(infop, struct.pack('<Q', info))
    b.put(info + 0x4E0, struct.pack('<I', rnd.choice([4, 4, 1])))
    o = b.entity(oh, {}, flags=2 if rnd.random() < 0.85 else 4)
    if rnd.random() < 0.9:
        pose(b, o + 0x20)
    else:
        b.put(o + 0x20, struct.pack('<Q', 0))
    b.entity(gh, {})
    b.put(self_ + 0xF0, struct.pack('<II', th, gh if rnd.random() < 0.8 else 0xFFFFFFFF))
    b.put(self_ + 0x108, struct.pack('<I', sh))
    b.put(self_ + 0x134, struct.pack('<I', oh if rnd.random() < 0.85 else 0xFFFFFFFF))
    b.put(self_ + 0x144, struct.pack('<I', 0xFFFFFFFF if rnd.random() < 0.85 else sh))
    b.put(path, struct.pack('<i', rnd.randrange(4)))
    hx, hz = rnd.uniform(-3, 3), rnd.uniform(-3, 3)
    calls = {'ret': [(QUERY, 0, 0, 1 if rnd.random() < 0.9 else 0)],
             'stack': [(QUERY, 0, 3, 0, 4, struct.unpack('<I', struct.pack('<f', hx))[0]),
                       (QUERY, 0, 3, 4, 4, 0),
                       (QUERY, 0, 3, 8, 4, struct.unpack('<I', struct.pack('<f', hz))[0]),
                       (QUERY, 0, 3, 0xC, 4, struct.unpack('<I', struct.pack('<f', rnd.uniform(-1, 12)))[0])]
             + no_frame_writes([GROUND], 4)}
    regs = {0: self_, 1: world, 2: rnd.randrange(5), 3: rnd.randrange(3), 4: path, 8: BASE + 0x3000000}
    STATES.append((regs, b.chunks, calls))
