# Entry states for Update98843C (0x710098843C, src/world/CurveTrack98843C.cpp), hand-made: an entity of
# kind 0xD8 with its own clock, a track curve of 2..4 keys, and a link list whose iterator (Fn_7100085A70,
# stubbed) ends, finds no handle, an empty slot, a stale id, a dead entity, another type, or a live entity
# of type 0xF0240D23 (GetTypeId 0x7100FF0B78 runs natively); the step counter is already at its end (no
# step loop), the targets list is empty or not, the position before or past the track's end, the owner
# object there or not. The curves (EvaluateCurveRaw / EvaluateCurveAt) and the other calls stay stubs:
#   tools/synthsnap.py 0x710098843C tools/synth/CurveTrack98843C.py
#   tools/equiv.py 0x710098843C --real --no-step-in --native 0x7100FF0B78
import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7800000000
ADV = 0x7100085A70
TYPEFN, OTHERFN = 0x7100FF0B78, 0x710122CFE4
RET = 0x710006D674
STATES = []
NEXT = 0x7100988948
for case in range(48):
    base = A + case * 0x1000000
    self, world, owner, links, ent, vt, cfg, keys, place, mtx, ownobj, ovt, track = \
        [base + k * 0x100000 for k in range(13)]
    h = 0x10000 + 0x135 * (case + 1)
    mode = case % 8 if case < 32 else 6 + case % 2  # 0 ends, 1 no handle, 2 empty slot, 3 stale, 4 dead, 5 type, 6/7 live
    nkeys = 2 + case % 3
    past = (case // 8) % 2 == 1      # position past the track's end
    s = bytearray(0x198)
    struct.pack_into('<QQQI', s, 0, 0x1111, 0, owner, 0x20000 + case)
    s[0x1C] = 0xDA
    struct.pack_into('<QQ', s, 0x20, place, 0)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<Q', s, 0x48, ownobj if case % 3 else 0)
    loop = case >= 32
    struct.pack_into('<ii', s, 0xA0, 3, 0 if loop else 9)        # step count, step
    struct.pack_into('<ff', s, 0xA8, 100.0 if past else 0.25 * case, 0.5)
    struct.pack_into('<Q', s, 0xB0, track)
    struct.pack_into('<i', s, 0xB8, 0 if case % 4 == 3 else 2)
    s[0x190] = 1
    c = bytearray(0x150)
    for j, off in enumerate((0x48, 0x78, 0xA8, 0xD8)):           # four keyed curves, out modes 0..2
        struct.pack_into('<I', c, off + 0x10, nkeys)
        struct.pack_into('<Q', c, off + 0x18, keys)
        struct.pack_into('<ff', c, off + 0x20, [-1000.0, 0.5, -2.0][(case + j) % 3], [1000.0, 1.5, 3.0][(case + j) % 3])
        c[off + 0x2A] = (case + j) % 3
    struct.pack_into('<f', c, 0x130, 2.0 + case)
    own = case % 2 == 0
    c[0x141] = own                                              # own clock: dt from s0, else the world's
    k = bytearray(0x1C * nkeys)
    for i in range(nkeys):
        struct.pack_into('<ff', k, 0x1C * i, 3.0 * i, 1.0 + i)
    chunks = [(self, bytes(s)), (owner, bytes(0x50) + struct.pack('<i4xQ', 2, links)),
              (links, bytes(0x60)), (cfg, bytes(c)), (keys, bytes(k)),
              (place, bytes(0x38) + struct.pack('<Q', mtx)),
              (mtx, b''.join(struct.pack('<f', 0.5 + i + case) for i in range(12))),
              (ownobj, struct.pack('<Q', ovt)), (ovt, struct.pack('<3Q', RET, RET, RET)),
              (track, bytes(0x40)), (world + 0x6F02E0, struct.pack('<Q', base + 0xD00000)),
              (base + 0xD00000, struct.pack('<ff', 0, 0.4 + 0.01 * case)),
              (vt, struct.pack('<3Q', 0, 0, TYPEFN if mode != 5 else OTHERFN))]
    if mode != 2:
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)))
    e = bytearray(0x50)
    struct.pack_into('<QQQI', e, 0, vt, 0, base + 0xE00000, h + (1 if mode == 3 else 0))
    e[0x1C] = 6 if mode == 4 else 2
    chunks.append((ent, bytes(e)))
    cur = links + 2 * 0x30 if mode == 0 else links
    st = [(ADV, 0, 0, 0, 0, 0), (ADV, 0, 8, 0, 0, 0),
          (ADV, 0, 1, 0, 8, cur), (ADV, 0, 3, 0x48, 4, 0xFFFFFFFF if mode == 1 else h)]
    calls = {'stack': st}
    if loop:
        calls['mem'] = [(NEXT, n, 0, 0xA4, 4, n + 1) for n in range(3)]
    STATES.append(({0: self, 1: world}, chunks, calls, {0: fbits(0.75 + 0.1 * case)}))
