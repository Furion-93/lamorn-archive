# Entry states for _ZN18HealthListenerList3AskEP12StateContextRK10DamageInfofff, hand-made: the result (sret x8) is a float array with inline or heap storage
# ({count, heap flag, inline count, inline slot, heap count, capacity, data, current}); InitF41D14 (0x7100F41D14,
# a stub) chooses the storage and the heap fields; the first reserve copies old heap data into a new[] buffer and
# frees the old one through the heap region table; then every node of the list at self + 0 calls its member
# function (direct or virtual, this adjusted) and appends the float it returns (s0), growing the heap buffer
# (capacity 0 -> 4, else doubled) when full.
#   tools/synthsnap.py 0x7100477A3C tools/synth/Collect477A3C.py
#   tools/equiv.py 0x7100477A3C --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
INIT, NEW = 0x7100F41D14, 0x71000227C0
MFN = 0x7100F6CF14     # big functions as call targets: too big for AUTO, so the calls stay stubs
FREE = 0x7100005340
REGIONS, DEFAULT = 0x710182C348, 0x710182C368


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, out, nodes, objs, old, bufs, owners, alloc, vt, ovt = [base + k * 0x100000 for k in range(10)]
    heap = case not in (0, 6)
    nn = [0, 1, 2, 3, 4, 5][case % 6] if heap else 1
    want = [0, 2, 3, 6][case % 4]
    cap0 = [0, 1, 3, 8][(case // 2) % 4]
    cnt0 = min(cap0, case % 3)
    s = bytearray(0x18)
    struct.pack_into('<QQQ', s, 0, nodes if nn else 0, 0, want)
    chunks = [(self_, bytes(s)), (out, bytes(0x28)), (old, struct.pack('<8f', *[0.5 + i for i in range(8)]))]
    mem = [(INIT, 0, 0, 4, 1, 1 if heap else 0), (INIT, 0, 0, 0x10, 4, cnt0), (INIT, 0, 0, 0x14, 4, cap0),
           (INIT, 0, 0, 0x18, 8, old if cap0 else 0)]
    for i in range(nn):
        mem.append((INIT, 1 + i, 0, 4, 1, 1 if heap else 0))
    ret = []
    for k in range(4):
        ret.append((NEW, k, 0, bufs + 0x1000 * k))
        chunks.append((bufs + 0x1000 * k, bytes(0x100)))
    for i in range(nn):
        nd = bytearray(0x30)
        virt = (case + i) % 2
        adj = 0x10 * (i % 2)
        o = objs + 0x100 * i
        struct.pack_into('<QQQQ', nd, 0x10, nodes + 0x40 * (i + 1) if i + 1 < nn else 0, o,
                         0x8 * (i % 3) if virt else MFN, adj * 2 + virt)
        chunks.append((nodes + 0x40 * i, bytes(nd)))
        chunks.append((o + adj, struct.pack('<Q', ovt)))
        ret.append((MFN, i, 32, fbits(1.25 * (case + 1) + i)))
    chunks.append((ovt, struct.pack('<3Q', MFN, MFN, MFN)))
    # heap regions for the old buffers: an owner, the default allocator or none
    mode = case % 3
    k = case % 2
    chunks.append((owners, struct.pack('<QQ', *(([alloc if mode == 0 else 0] * 2)))))
    chunks.append((REGIONS, struct.pack('<QQQ', old - k * 0x100000, 0, owners)))
    chunks.append((DEFAULT, struct.pack('<Q', alloc if mode == 1 else 0)))
    chunks.append((alloc, struct.pack('<Q', vt)))
    chunks.append((vt, struct.pack('<7Q', *([FREE] * 7))))
    STATES.append(({0: self_, 1: 0x100 + case, 2: 0x200 + case, 8: out}, chunks, {'mem': mem, 'ret': ret}))
