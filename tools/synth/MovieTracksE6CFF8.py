# Entry states for RunThreadE6CFF8 (0x7100E6CFF8), hand-made: the extractor present, or opened by the stub
# Fn_710096A910 (stack out parameter) on the first, second, third or no try; 0 to 4 tracks (the resize stub
# Fn_7100A07364 sets the count; FindString (SDK stub) finds a mime or not, strcmp (SDK stub) returns 0 at
# the matching name), the duration taken from the first video track or the first track; the video track
# index below or above the count; the queue vector grown (new block, moved queues with nodes, the old block
# freed through the heap table), grown in place, shrunk (cleared queues with nodes) or kept; the ready
# callback set or null. Extractor methods: (this, ptr) and (this, u64, ptr) stand-ins with stack outputs.
# The extractor's Delete is unreachable (it is only called with a null old extractor).
#   tools/synthsnap.py 0x7100E6CFF8 tools/synth/MovieTracksE6CFF8.py
#   tools/equiv.py 0x7100E6CFF8 --real --no-step-in
import struct

A = 0x7700000000
OPEN, RESIZE, NEWA = 0x710096A910, 0x7100A07364, 0x71000227C0
GETP = 0x710007A864      # (this, ptr): GetTrackCount / GetVideoTrack / GetStartTime
FMT = 0x7100075D94       # (this, u64, ptr): GetTrackFormat
SEL = 0x710099B820       # (this, u64): SelectTrack
DEL = 0x7100075210       # (this): Delete
FREE = 0x71001AE04C      # (this, ptr): the allocator's Free (+0x30)
CB = 0x7100205998        # (u64, u64, ptr): the ready callback
FINDS = '_ZNK5movie9MediaData10FindStringEPKcPS2_'
STRCMP = 'strcmp'
HEAPS = 0x710182C348
NAMES = ['video/avc', 'video/x-vnd.on2.vp8', 'video/x-vnd.on2.vp9', 'audio/mp4a-latm', 'audio/vorbis']

# (open: 0 present / 1..3 opened on that try / 4 never, mimes (None = no mime), old duration, video index,
#  queues (count, cap, nodes per queue), callback, track count preset when nothing opens)
SCEN = [(0, ['video/avc', 'audio/mp4a-latm', 'text/plain'], 0, 0, (0, 0, []), 1, 0),
        (2, ['audio/vorbis', 'video/x-vnd.on2.vp8'], 0, 1, (1, 1, [2]), 1, 0),
        (4, [], 0, 0, (4, 4, [1, 0, 3, 1]), 0, 2),
        (0, [], 0x123456789, -1, (0, 0, []), 0, 0),
        (1, ['video/x-vnd.on2.vp9', None, 'audio/mp4a-latm'], 777, 5, (2, 5, [1, 2]), 1, 0),
        (3, ['audio/mp4a-latm', 'video/avc', 'video/avc', None], 0, 3, (2, 2, [0, 2]), 1, 0),
        (0, [None, 'audio/vorbis'], 5555, 2, (3, 3, [1, 1, 1]), 0, 0),
        (4, [], 0, 0, (0, 3, []), 1, 3),
        (0, ['video/x-vnd.on2.vp8', 'video/x-vnd.on2.vp9', 'audio/vorbis', 'xx'], 0, 4, (5, 6, [1, 0, 0, 2, 1]), 1, 0)]
STATES = []
for case, (opened, mimes, olddur, vidx, (qn, qcap, nodes), cb, preset) in enumerate(SCEN):
    base = A + case * 0x10000000
    r, ext, evt, tracks, qdata, newq, strs, alloc = (base, base + 0x100000, base + 0x110000, base + 0x200000,
                                                      base + 0x300000, base + 0x400000, base + 0x500000,
                                                      base + 0x600000)
    n = len(mimes) if opened != 4 else preset
    b = bytearray(0xF0)
    for o in range(0, 0xF0, 8):
        struct.pack_into('<Q', b, o, 0x3141000000 + o * 0x1001)
    struct.pack_into('<Q', b, 0x40, ext if opened == 0 else 0)
    struct.pack_into('<iiQ', b, 0xA0, preset if opened == 4 else 0x55, 0, tracks)
    struct.pack_into('<iiQ', b, 0xB0, qn, qcap, qdata)
    struct.pack_into('<QQ', b, 0xC0, CB if cb else 0, 0x7777000000 + case)
    struct.pack_into('<qq', b, 0xD0, olddur, olddur + 11)
    b[0xED] = 0
    chunks = [(r, bytes(b))]
    chunks.append((ext, struct.pack('<Q', evt) + bytes(0x38)))
    chunks.append((evt, struct.pack('<13Q', 0, DEL, 0, 0, GETP, FMT, SEL, 0, 0, GETP, 0, 0, GETP)))
    t = bytearray(0x38 * max(n, 1))
    for i in range(max(n, 1)):
        struct.pack_into('<QiiqiiiiiiI', t, 0x38 * i, 0x9900 + i, -1, 1000 * (i + 1) + case, 1, 2, 3, 4, 5, 6, 7, 0)
    chunks.append((tracks, bytes(t)))
    # queues with nodes
    q = bytearray(0x18 * max(qn, 1))
    nd = base + 0x700000
    for i in range(qn):
        k = nodes[i] if i < len(nodes) else 0
        ns = [nd + 0x40 * j for j in range(k)]
        nd += 0x1000
        for j, a in enumerate(ns):
            chunks.append((a, struct.pack('<QQ', ns[j - 1] if j else 0, ns[j + 1] if j + 1 < k else 0)))
        struct.pack_into('<QQq', q, 0x18 * i, ns[0] if k else 0, ns[-1] if k else 0, k)
    chunks.append((qdata, bytes(q)))
    chunks.append((newq, bytes(0x18 * 8)))
    # the heap table: one owner for the whole area
    chunks.append((HEAPS, struct.pack('<QQQ', A, 0, alloc)))
    chunks.append((alloc + 8 * ((qdata - A) >> 20), struct.pack('<Q', alloc + 0x800)))
    chunks.append((alloc + 0x800, struct.pack('<Q', alloc + 0x900)))
    chunks.append((alloc + 0x900, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, FREE)))
    ret, stack, mem = [], [], []
    # opening
    if opened:
        for k in range(min(opened, 3)):
            stack.append((OPEN, k, 0, 0, 8, ext if k + 1 == opened else 0))
    if opened != 4:
        stack.append((GETP, 0, 1, 0, 4, n))
        mem.append((RESIZE, 0, None, r + 0xA0, 4, n))
        sc = 0
        fs = 0
        for i, m in enumerate(mimes):
            ret.append((FINDS, i, 0, 0 if m is None else 1))
            if m is None:
                continue
            sp = strs + 0x100 * i
            chunks.append((sp, m.encode() + b'\0'))
            stack.append((FINDS, i, 2, 0, 8, sp))
            for name in NAMES:
                ret.append((STRCMP, sc, 0, 0 if name == m else 1 + sc))
                sc += 1
                if name == m:
                    break
        stack.append((GETP, 1, 1, 0, 8, vidx & 0xFFFFFFFFFFFFFFFF))
        stack.append((GETP, 2, 1, 0, 8, 0x4400 + case))
    ret.append((NEWA, 0, 0, newq))
    STATES.append(({0: r}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
