# Entry states for SendFirstLinkedCB0E94 (0x7100CB0E94), hand-made: the link iterator (Fn_7100085A70, stubbed)
# finds a live entity of type 0x0C7DA72D (its GetTypeId 0x7100FA1BD8 runs natively) or not (iterator ends,
# no handle, empty slot, stale id, dead, other type); the id 0 or not; for id 0 the sender's key is looked
# up in the sorted key table (world + 0x10 -> +8 -> +0x7F5F0): missing, the "none" key 0x1344B4AA, no value
# array, a value above or at zero, with the sender enabled or not. The send (Fn_7100191968) stays a stub:
#   tools/synthsnap.py 0x7100CB0E94 tools/synth/FirstLinkedCB0E94.py
#   tools/equiv.py 0x7100CB0E94 --real --no-step-in --native 0x7100FA1BD8
import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
ADV = 0x7100085A70
KIND = 0x71019E9AD0
TYPEFN, OTHERFN = 0x7100FA1BD8, 0x710122CFE4
KEYS = [0x100, 0x2000, 0x30000, 0x400000, 0x5000000, 0x1344B4AA, 0x60000000, 0x70000001]  # the none key too
STATES = []
for case in range(24):
    base = A + case * 0x1000000
    self, world, owner, links, ent, vt, desc, ctx, holder, table, ents, vals, tgt = \
        [base + k * 0x100000 for k in range(13)]
    h = 0x10000 + 0x123 * (case + 1)
    mode = case if case < 7 else 7       # 0 count 0, 1 ends, 2 no handle, 3 empty slot, 4 stale, 5 dead, 6 type
    idv = 0 if case >= 7 and case % 2 == 1 else 5
    km = (case // 2) % 6                 # 0..2 key found, 3 missing, 4 none key, 5 no values
    key = KEYS[(case * 3) % 8 if (case * 3) % 8 != 5 else 4] if km < 3 else (0x7FFFFFFF if km == 3 else 0x1344B4AA)
    if km == 3:
        key = 0x1500
    val = [2.5, 0.0, -1.0][km] if km < 3 else 1.0
    s = bytearray(0x240)
    struct.pack_into('<QQQI', s, 0, 0x1111, 0, owner, 0x20000 + case)
    s[0x1C] = 2
    struct.pack_into('<Q', s, 0x30, desc)
    struct.pack_into('<i', s, 0x1A8, 40 + case)
    s[0x220] = 0
    s[0x22C] = 0
    s[0x238] = case % 3 != 2
    chunks = [(self, bytes(s)), (owner, bytes(0x50) + struct.pack('<i4xQ', 2 if mode else 0, links)),
              (links, bytes(0x60)), (KIND, struct.pack('<I', 0x3EEA0000 + 7)),
              (vt, struct.pack('<3Q', 0, 0, TYPEFN if mode != 6 else OTHERFN)),
              (desc, bytes(0x174) + struct.pack('<I', key)),
              (world + 0x10, struct.pack('<Q', ctx)), (ctx, bytes(8) + struct.pack('<Q', holder)),
              (holder + 0x7F5F0, struct.pack('<Q', table)),
              (table, bytes(0x48) + struct.pack('<i4xQ8xQ', len(KEYS), ents, 0 if km == 5 else vals)),
              (ents, b''.join(struct.pack('<I', k) + bytes(0x10) for k in KEYS)),
              (vals, b''.join(struct.pack('<f', val if KEYS[i] == key else 7.0 + i) + bytes(0x14)
                              for i in range(len(KEYS)))),
              (tgt, struct.pack('<Q', 0x5550000 + case))]
    if mode != 3:
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)))
    e = bytearray(0x50)
    struct.pack_into('<QQQI', e, 0, vt, 0, base + 0xE00000, h + (1 if mode == 4 else 0))
    e[0x1C] = 6 if mode == 5 else 2
    struct.pack_into('<Q', e, 0x48, tgt)
    chunks.append((ent, bytes(e)))
    cur = links + 2 * 0x30 if mode == 1 else links
    st = [(ADV, 0, 1, 0, 8, cur), (ADV, 0, 3, 0x48, 4, 0xFFFFFFFF if mode == 2 else h)]
    STATES.append(({0: self, 1: world, 2: idv, 3: base + 0xF00000}, chunks, {'stack': st},
                   {0: fbits(0.75 + case)}))
