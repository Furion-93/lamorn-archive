# Entry states for BindStatesD66BA0 (0x7100D66BA0, src/render/BindStatesD66BA0.cpp), hand-made: a context in
# state 1 (or not) with 1..4 entries (record index, key, user value, mask) and a mask; a bound list shorter,
# as long or longer than the entries, with room or not (then it grows, the old buffer is freed through the
# heap regions), holding empty or set pointers whose owners have one or two references; the owner's records
# with a source and 0..3 state sets (programs of 0..5 ops, some out of range; state blocks with random dirty
# bits, merged natively by fn_71004613CC); a range over the entries. The condition checks (CondEval +0x18) and
# the resource checks (inner vtable +0x10) return 0 or 1; operator new / new[] give zeroed buffers; the query
# (Fn_71002A94D0) gives a result with a reference and maybe a tree:
#   tools/synthsnap.py 0x7100D66BA0 tools/synth/BindStatesD66BA0.py
#   MP4_EQUIV_ARITY=0x71002D6A88=1:0 MP4_EQUIV_POINTEE_AT=0x71002A94D0=8 tools/equiv.py 0x7100D66BA0 \
#       --real --no-step-in --native 0x71004613CC --max-insns 60000 --max-calls 800
# (8: the query's x3 is a pointer to one pointer; the frames differ, so more bytes reach other locals)
import os
import random
import struct

A = 0x7700000000
NEW, NEWA, QUERY, SRC_INIT = 0x710001B840, 0x71000227C0, 0x71002A94D0, 0x71000C0C80
CHECK, INNER_CHECK, TREE_FREE = 0x7100D68D2C, 0x7100272E30, 0x71002A9728
STUB = 0x71002D6A88  # only the object counts: MP4_EQUIV_ARITY
STATES = []


def unport(b):
    """realin.py moves any 8-byte word between 0x8006000 and the end of main as a port pointer: random bytes
    must not look like one (an aligned target mode 0x08xxxxxx followed by a count 0 became a count of 113)"""
    for k in range(0, len(b) - 7, 8):
        w, = struct.unpack_from('<Q', b, k)
        if 0x8000000 <= w < 0xC000000:
            struct.pack_into('<Q', b, k, w | 0x80000000)


def block(rnd):
    """a render state block (0x114 bytes) with random groups and values"""
    b = bytearray(rnd.getrandbits(8) for _ in range(0x114))
    dirty = rnd.choice([0, 0, 1, 2, 0x41, 0x8204, rnd.getrandbits(16)])
    struct.pack_into('<I', b, 0, dirty)
    struct.pack_into('<i', b, 0x3C, rnd.choice([0, 1, 2]))     # targets
    struct.pack_into('<i', b, 0xA4, rnd.choice([0, 1, 4]))     # viewports
    unport(b)
    return bytes(b)


for case in range(64):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    self_, ctx, ents, bound, owners, recs, sets, ops, srcs, bufs, misc = [base + k * 0x100000 for k in range(11)]
    regown, alloc, avt = A + 0x50000000, A + 0x50100000, A + 0x50200000
    chunks = [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
              (regown, struct.pack('<Q', alloc) * 0x800), (alloc, struct.pack('<Q', avt)),
              (avt, struct.pack('<Q', STUB) * 8)]
    calls = {'ret': [], 'stack': []}
    ownvt = misc
    chunks.append((ownvt, struct.pack('<Q', STUB) * 8))
    innervt = misc + 0x100
    chunks.append((innervt, struct.pack('<Q', STUB) * 2 + struct.pack('<Q', INNER_CHECK) + struct.pack('<Q', STUB) * 5))

    # the owner's records
    nrec = 3
    recdata = bytearray(0x38 + nrec * 0x168)
    for r in range(nrec):
        src = srcs + 0x100 * r
        chunks.append((src, bytes(0x18) + struct.pack('<IH', rnd.getrandbits(32), rnd.getrandbits(16))))
        nsets = rnd.choice([0, 1, 2, 3])
        o = 0x38 + r * 0x168
        struct.pack_into('<Q', recdata, o, src)
        struct.pack_into('<iiQ', recdata, o + 0x158, nsets, 0, sets + 0x1000 * r)
        setdata = bytearray()
        for k in range(nsets):
            nops = rnd.choice([0, 0, 1, 2, 3, 5])
            opsat = ops + 0x1000 * r + 0x100 * k
            prog = b''.join(struct.pack('<iI', rnd.choice([-1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, -2]), rnd.getrandbits(32))
                            for _ in range(nops))
            chunks.append((opsat, prog + bytes(8)))
            setdata += struct.pack('<i4xQ', nops, opsat) + block(rnd) + bytes(4)
        if setdata:
            chunks.append((sets + 0x1000 * r, bytes(setdata)))
    chunks.append((self_, bytes(recdata)))

    # the context
    n = rnd.choice([1, 2, 3, 4])
    state = 1 if case % 11 != 4 else rnd.choice([0, 2])
    entdata = bytearray()
    for i in range(n):
        e = bytearray(0x88)
        struct.pack_into('<i4xQQQ', e, 0, rnd.randrange(nrec), rnd.getrandbits(64), rnd.getrandbits(64),
                         rnd.getrandbits(64))
        e[0x80] = rnd.choice([0, 0, 1, 2, 4])
        entdata += e
    chunks.append((ents, bytes(entdata)))
    bc = rnd.choice([0, n, n, max(0, n - 1), n + 2])
    cap = bc + rnd.choice([0, 0, 1, 3])
    bdata = bytearray()
    for k in range(cap):
        own = owners + 0x100 * k
        chunks.append((own, struct.pack('<Qi', ownvt, rnd.choice([1, 2, 2]))))
        ptr = 0
        if rnd.random() < 0.6:
            ptr = owners + 0x80000 + 0x100 * k
            inner = ptr + 0x40
            chunks.append((ptr, struct.pack('<QQ', 0, inner)))
            chunks.append((inner, struct.pack('<Q', innervt)))
        bdata += struct.pack('<QQ', ptr, own)
    chunks.append((bound, bytes(bdata) + bytes(16)))
    c = bytearray(0x70)
    struct.pack_into('<H', c, 0x30, state)
    struct.pack_into('<i', c, 0x38, n)
    struct.pack_into('<Q', c, 0x40, ents)
    struct.pack_into('<iIQ', c, 0x58, bc, cap, bound)
    c[0x68] = rnd.choice([0, 0, 1, 6])
    chunks.append((ctx, bytes(c)))
    lo = rnd.randrange(n + 1) if case % 5 else 0
    hi = rnd.randrange(lo, n + 1) if case % 5 else n
    rng_at = misc + 0x800
    chunks.append((rng_at, struct.pack('<ii', lo, hi)))

    # zeroed buffers for operator new / new[]
    chunks.append((bufs, bytes(0x20000)))
    for k in range(16):
        calls['ret'].append((NEW, k, 0, bufs + 0x1000 * k))
    calls['ret'].append((NEWA, 0, 0, bufs + 0x18000))
    for k in range(200):
        calls['ret'].append((CHECK, k, 0, rnd.choice([0, 1])))
        calls['ret'].append((INNER_CHECK, k, 0, 1 if rnd.random() < 0.8 else 0))
    # the query result: a reference at +0x90, a tree root at +0x68
    for k in range(8):
        q = misc + 0x1000 + 0x100 * k
        chunks.append((q, struct.pack('<Qi', ownvt, rnd.choice([1, 2]))))
        calls['stack'] += [(QUERY, k, 8, 0x90, 8, q), (QUERY, k, 8, 0x68, 8, rnd.choice([0, 0, misc + 0x3000]))]
        calls['stack'] += [(QUERY, k, r, 0, 0, 0) for r in (2, 3)]
    for k in range(12):
        calls['stack'] += [(SRC_INIT, k, r, 0, 0, 0) for r in (0, 2, 3)]
        calls['stack'] += [(CHECK, k, 0, 0, 0, 0)]
        calls['stack'] += [(INNER_CHECK, k, r, 0, 0, 0) for r in (1, 2)]
        calls['stack'] += [(TREE_FREE, k, 0, 0, 0, 0)]
    STATES.append(({0: self_, 1: ctx, 2: rng_at, 30: 0x710006D674}, chunks, calls, {}))

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
