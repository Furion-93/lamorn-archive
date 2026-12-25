# Entry states for Reserve1BC368 (0x71001BC368), hand-made: a 10 x 15 table of {count, capacity, data}
# vectors and the row capacities; a few vectors per state grow (no data, empty, 1..3 elements copied),
# their old blocks freed through a region's heap, the default heap or none; negative capacities, equal ones.
#   tools/synthsnap.py 0x71001BC368 tools/synth/Reserve1BC368.py
#   tools/equiv.py 0x71001BC368 --real
import struct

A = 0x7700000000
ALLOC = 0x71000223E4
FREE = 0x710006D674     # a bare ret as the heap's Free (vtable +0x30): executed, so leftover x4/x5 are not compared
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
STATES = []
for case in range(12):
    base = A + case * 0x4000000
    table, caps_at, owners, heap, dheap, vt = (base + k * 0x10000 for k in range(6))
    region = base + 0x1000000          # old blocks: one per 1 MB region
    fresh = base + 0x3000000           # new blocks
    caps = [(0x10 + 3 * case + 5 * i) & 0x3F for i in range(10)]
    t = bytearray(10 * 0xF0)
    chunks = []
    ret = []
    own = bytearray(8 * 64)
    n = 0
    for i in range(10):
        for j in range(15):
            k = (case * 7 + i * 15 + j) % 23
            off = i * 0xF0 + j * 16
            if k >= 5:                  # big enough (or equal)
                cap = caps[i] + (k % 3 == 0 and 0 or (k % 4))
                struct.pack_into('<iiQ', t, off, min(cap, 3), cap, 0x1111 * (k + 1))
                continue
            if k == 4:                  # negative capacity: unsigned compare in the original
                struct.pack_into('<iiQ', t, off, 0, -1 - case, 0x2222)
                continue
            cnt = [0, 1, 2, 3][k]
            cap = max(cnt, caps[i] - 1 - (case % 3)) if caps[i] else 0
            if cap >= caps[i]:
                continue
            blk = region + n * 0x100000
            nodata = (case + n) % 5 == 0
            struct.pack_into('<iiQ', t, off, 0 if nodata else cnt, cap, 0 if nodata else blk)
            if not nodata:
                chunks.append((blk, b''.join(struct.pack('<QQ', 0x5000 + 0x100 * n + e, 0x6000 + e)
                                             for e in range(max(cnt, 1)))))
                mode = (case + 2 * n) % 3     # 0 region heap, 1 default heap, 2 none
                struct.pack_into('<Q', own, 8 * n, heap if mode == 0 else 0)
            dst = fresh + n * 0x1000
            chunks.append((dst, bytes(max(caps[i], 1) * 16)))
            ret.append((ALLOC, n, 0, dst))
            n += 1
    dflt = dheap if case % 2 else 0
    chunks += [(table, bytes(t)), (caps_at, struct.pack('<10I', *caps)), (owners, bytes(own)),
               (REGIONS, struct.pack('<QQQ', region, 0, owners)), (DEFAULT, struct.pack('<Q', dflt)),
               (heap, struct.pack('<Q', vt)), (dheap, struct.pack('<Q', vt)),
               (vt, b''.join(struct.pack('<Q', FREE) for _ in range(8)))]
    STATES.append(({0: table, 1: caps_at}, chunks, {'ret': ret}))
