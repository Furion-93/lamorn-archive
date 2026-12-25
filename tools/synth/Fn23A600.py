# Entry states for Fn_710023A600 (0x710023A600), hand-made: a1 holds a key (u32 +0, u32 +0x14) that self's
# sorted 0x28-byte records (+0x190 count, +0x198 array) mostly do not have; self's asset (AssetRef at +0x100,
# Get() returns it) has data at +8 -> +0x20 with its own sorted records (+0x170 / +0x178) where the key is found,
# and +0x188 holds per record a count and a list of indices (bound +0x58, entries +0x60; per index tables at
# +0xC8 bound, +0xD0, +0x10, +0x110, +0x40). Counts above 8 make the local vector grow. The rest is generated.
#   tools/synthsnap.py 0x710023A600 tools/synth/Fn23A600.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x710023A600 --real --no-build --max-insns 600000 --max-calls 3000
#       --native 0x7100019F00,0x710023C3E0,0x710023C614,0x710006D674,0x7100047F30
# Result (M): REAL-EQUAL in all 250 states, 85 % / 69 % covered. What stays uncovered is dead: the local
# vector and the elements are moved into self and their fields cleared (0xBA9C-0xBABC, 0xB5A0-0xB5BC), so the
# clean-up after it (orig +0x101C-0x1114, +0x12A0-0x13B0, +0x1728-0x177C, +0x18A0-0x1940) always finds them
# empty (about 9 % of the original, and its copies in the compiled code). --mutate 30 on these states: of 18
# mutations that ran, 17 come out with differences (1 DIFFERENT, 16 INCONCLUSIVE), 1 stays equal.
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402

BASE = 0x7700000000
GET = 0x7100058990      # AssetRef::Get
RET = 0x710006D674      # a bare ret
REFCOPY = 0x7100047F30  # AssetRef(const AssetRef&), run as code
RELEASE = 0x710001A110  # ReleaseAssetObject
TRIPLE = 0x71003619BC   # TripleVectors(const TripleVectors&)
FILL = 0x710040E874     # Fn_710040E874: fills a vector
ALLOCS = [0x71000223E4, 0x71000227C0, 0x71000FB750]   # AllocTagged, operator new[], AllocGameMemory
NIDX = 24               # entries of the per-index tables


def aobj(b):
    """an asset object: reference counts at +0 / +4 well above what the function releases"""
    a = b.alloc()
    b.put(a, struct.pack('<ii', 1000, 1000))
    return a


def records(b, rnd, keys):
    """sorted 0x28-byte records with these (k0, k1) keys at +0 / +0x14"""
    a = b.alloc()
    data = bytearray()
    for k0, k1 in sorted(keys):
        r = bytearray(rnd.randbytes(0x28))
        struct.pack_into('<I', r, 0, k0)
        struct.pack_into('<I', r, 0x14, k1)
        data += r
    b.put(a, data)
    return a


def state(case, rnd):
    self_, a1 = BASE, BASE + 0x1000000
    b = Builder(BASE + 0x10000000, BASE + 0x2000000)
    # reference-counted objects get a vtable whose release (+8) and +0x30 are a bare ret, run as code
    b.vt_ret = b.alloc()
    b.put(b.vt_ret, struct.pack('<8Q', *[RET] * 8))
    key = (0x5000 + 0x100 * case, 0x77 + case)
    b.put(a1, struct.pack('<I', key[0]))
    b.put(a1 + 0x14, struct.pack('<I', key[1]))
    others = [(0x1000 * rnd.randrange(1, 40), rnd.randrange(1000)) for _k in range(rnd.randrange(6))]
    mine = [k for k in others if k != key] + ([key] if case % 8 == 7 else [])
    b.put(self_ + 0x190, struct.pack('<iI', len(mine), 0))
    b.put(self_ + 0x198, struct.pack('<Q', records(b, rnd, mine)))
    b.ptr(self_ + 0x118)
    # self +0x1A0 count / +0x1A4 capacity / +0x1A8: 0xF0-byte elements, each a small vector of 0x18-byte
    # entries (+8 count, +0x10 inline room for 8, +0xD0 / +0xD8 heap part, +0xE0 data, +0xE8 a flag) whose
    # +8 points at a reference-counted object (count at +8, vtable +8 releases it)
    m = rnd.choice([0, 1, 2, 3])
    arr = b.alloc()
    for e in range(m):
        el = bytearray(0xF0)
        struct.pack_into('<I', el, 0, rnd.randrange(1000))
        c = rnd.choice([0, 1, 2, 8])
        struct.pack_into('<i', el, 8, c)
        for k in range(c):
            obj = b.alloc()
            b.put(obj, struct.pack('<Q', b.vt_ret))
            b.put(obj + 8, struct.pack('<i', rnd.choice([1, 2, 3])))
            struct.pack_into('<IIQQ', el, 0x10 + 0x18 * k, rnd.randrange(100), 0, obj, b.alloc())
        if rnd.random() < 0.4:      # the heap part: entries at +0xD8 (count +0xD0), flag +4
            hc = rnd.choice([0, 1, 3])
            heap = b.alloc()
            for k in range(hc):
                obj = b.alloc()
                b.put(obj, struct.pack('<Q', b.vt_ret))
                b.put(obj + 8, struct.pack('<i', rnd.choice([1, 2])))
                b.put(heap + 0x18 * k, struct.pack('<IIQQ', rnd.randrange(100), 0, obj, b.alloc()))
            struct.pack_into('<iiQ', el, 0xD0, hc, hc + rnd.choice([0, 4]), heap)
            el[4] = rnd.randrange(2)
        struct.pack_into('<Q', el, 0xE0, arr + 0xF0 * e + 0x10)
        el[0xE8] = rnd.randrange(2)
        b.put(arr + 0xF0 * e, el)
    b.put(self_ + 0x1A0, struct.pack('<ii', m, m + rnd.choice([0, 0, 2])))
    b.put(self_ + 0x1A8, struct.pack('<Q', arr))
    # parallel to it: sorted 0x28-byte records at +0x1C0 (count +0x1B8, capacity +0x1BC) and 0x18-byte
    # entries at +0x1D0 (+0x1C8 / +0x1CC)
    recs = sorted({(0x1000 * rnd.randrange(1, 40), rnd.randrange(1000)) for _k in range(m)})
    while len(recs) < m:
        recs.append((0xF0000 + len(recs), 0))
    cap = m + rnd.choice([0, 0, 3])
    b.put(self_ + 0x1B8, struct.pack('<ii', m, cap))
    b.put(self_ + 0x1C0, struct.pack('<Q', records(b, rnd, recs) if cap else 0))
    cap = m + rnd.choice([0, 0, 3])
    d18 = b.alloc()
    b.put(d18, rnd.randbytes(0x18 * max(cap, 1)))
    b.put(self_ + 0x1C8, struct.pack('<ii', m, cap))
    b.put(self_ + 0x1D0, struct.pack('<Q', d18 if cap else 0))
    b.put(self_ + 0x110, bytes([0 if case % 10 == 9 else 1]))
    asset = b.alloc()
    data = b.ptr(asset + 8)
    x28 = b.ptr(data + 0x20)
    theirs = sorted(set([k for k in others if k != key] + ([key] if case % 6 != 5 else [])))
    b.put(x28 + 0x170, struct.pack('<iI', len(theirs), 0))
    b.put(x28 + 0x178, struct.pack('<Q', records(b, rnd, theirs)))
    # per record: a count and a list of indices
    table = b.alloc()
    lists = bytearray()
    for k in theirs:
        n = rnd.choice([0, 1, 3, 8, 9, 12, 12, 16]) if k == key else rnd.randrange(3)
        idx = b.alloc()
        b.put(idx, b''.join(struct.pack('<i', rnd.randrange(NIDX) if case % 4 or rnd.random() < 0.9 else NIDX + 3)
                            for _k in range(n)))
        lists += struct.pack('<iIQ', n, 0, idx)
    b.put(table, lists)
    b.put(x28 + 0x188, struct.pack('<Q', table))
    b.put(x28 + 0x58, struct.pack('<iI', NIDX, 0))
    b.ptr(x28 + 0x60)
    b.put(x28 + 0xC8, struct.pack('<iI', NIDX if case % 5 else NIDX // 2, 0))
    u16 = b.alloc()
    b.put(u16, b''.join(struct.pack('<H', rnd.randrange(NIDX)) for _k in range(NIDX)))
    b.put(x28 + 0xD0, struct.pack('<Q', u16))
    for off in (0x40, 0x110):
        b.ptr(x28 + off)
    # AssetRefs (asset object, flag +8 = 0: copied by pointer, the copy run as code): self +0x100 and the
    # table at x28 +0x10; each asset object starts with a high reference count, so no release is the last
    b.put(self_ + 0x100, struct.pack('<QQ', aobj(b), 0))
    refs = b.alloc()
    b.put(refs, b''.join(struct.pack('<QQ', aobj(b), 0) for _k in range(NIDX)))
    b.put(x28 + 0x10, struct.pack('<Q', refs))
    ret = [(GET, 0, 0, asset)] + [(GET, n, 0, b.alloc()) for n in range(1, 40)]
    # ReleaseAssetObject (under the natively run Fn_7100019F00) stays a stub: 0 = not the last reference
    ret += [(RELEASE, n, 0, 0) for n in range(200)]
    # allocators return fresh memory
    for t in ALLOCS:
        ret += [(t, n, 0, b.alloc()) for n in range(24)]
    # Fn_710040E874 (stubbed) fills the vector at x0: a count at +0 and its 16-byte entries at +8
    nv = rnd.choice([1, 3, 9, 12, 16])
    vec = b.alloc()
    stack = [(FILL, 0, 0, 0, 4, nv), (FILL, 0, 0, 8, 8, vec)]
    # TripleVectors(const TripleVectors&) (stubbed) leaves its source (x1) holding buffers at +8 / +0x18 / +0x28
    # and a count at +0x20 of 16-byte entries at +0x28 (reference-counted objects at +8) that the function frees
    # (and its copy at x0 the same way)
    for n in range(16):
        for reg in (0, 1):
            for off in (8, 0x18):
                stack.append((TRIPLE, n, reg, off, 8, b.alloc() if rnd.random() < 0.3 else 0))
            cnt = rnd.choice([0, 0, 0, 2])
            arr16 = b.alloc() if cnt or rnd.random() < 0.3 else 0
            for k in range(cnt):
                obj = b.alloc()
                b.put(obj, struct.pack('<Q', b.vt_ret))
                b.put(obj + 8, struct.pack('<i', rnd.choice([1, 2])))
                b.put(arr16 + 16 * k, struct.pack('<QQ', 0, obj))
            stack.append((TRIPLE, n, reg, 0x20, 4, cnt))
            stack.append((TRIPLE, n, reg, 0x28, 8, arr16))
    regs = {0: self_, 1: a1}
    return regs, b.chunks, {'ret': ret, 'stack': stack}, {}


rnd = random.Random(7)
STATES = [state(case, rnd) for case in range(250)]
