# Entry states for Fn_710001F770 (0x710001F770), hand-made: a cache of a registry of layouts per type pair.
#   x0 self: last pair (+0, +4) and its layout (+8, 0: none); sorted (a, b) pairs (+0x38 count, +0x3C capacity,
#            +0x40 data) with parallel u64 layouts (+0x48 / +0x4C / +0x50)
#   x2 registry: tables A (+0x08) and B (+0x18) of 0x18-byte types (u32 flags, items, u32 item count); pairs
#            (+0x48 / +0x4C / +0x50) with 16-byte values {u8 owned, layout} (+0x58 / +0x5C / +0x60); reader-writer
#            lock +0x70
#   w3, w4   the pair: a indexes table A, b table B
# The last pair, then self's pairs, then the registry's (read lock, then write lock: a 'mem' entry of the stubbed
# AcquireWriteLock adds the pair in between, another thread). A miss builds a layout when the flags of A[a] are a
# subset of those of B[b] (else the result is 0): the items of B[b] (0x1c bytes: u32 bit, u8 side, u32 key
# (+0x10 for side 1) and four u32 arguments) whose bit is in A[a]'s flags count the distinct keys; an object of
# 0x80 bytes (AllocTagged) gets an arena (a 2nd AllocTagged, inside an AllocFlagsScope: the thread slot table
# at 0x710182C3A0) for four arrays; for every bit of A[a]'s flags the next items of A[a] (8 bytes: u32 bit, u32
# slot) and of B[b] with that bit are taken (both lists sorted by bit and holding every bit: the original
# searches without an end), a new key appends an entry, and the global function pointers fill them. The layout
# goes into the registry (reserve calls, growth in place through fn_7100022F4C / fn_7100022FBC) and into self
# (Fn_7100015C00 / LowerBoundPair / InsertU64Copies, stubbed).
#   tools/synthsnap.py 0x710001F770 tools/synth/Layout1F770.py
#   tools/equiv.py 0x710001F770 --real --no-step-in --max-insns 300000
# REAL-EQUAL, 82 % / 60 % covered. Not covered, unreachable: the clrex races of the slot claim, count -1, the copy
# loops and frees of old contents on the freshly zeroed object, and the growth of its arrays (sized by the first
# count of distinct keys, so never full). Break tests: swapped arguments of the EA68 call and a changed word in
# the registry growth copy both come out INCONCLUSIVE.
import struct

A = 0x7700000000
ALLOC_TAGGED = 0x71000223E4
GROW_KEYS, GROW_VALS = 0x7100022F4C, 0x7100022FBC   # in-place grow of the registry arrays: result in [x0]
CUR_THREAD = '_ZN2nn2os16GetCurrentThreadEv'
WLOCK = 0x710138D610            # AcquireWriteLock (PLT stub)
FN = 0x710034F2A0               # big function as the allocator's free vcall: stays a stub
SLOTS = 0x710182C3A0            # 16 thread ids, flags per slot at +0x80
ALLOC_MAP, ALLOC_DEFAULT = 0x710182C348, 0x710182C368
# the global function pointers that fill the arrays (0x7101823660 / 670 / 680 point at 0x710182EA50 / 70 / 60):
# done functions with the same parameters, so the stubbed calls compare their arguments
FILL = 0x710182EA50
GET_INPUT, RESIZE = 0x7100D36740, 0x7100558CB4      # (this, u32) and (this, u32, u32)
FILL_FNS = struct.pack('<5Q', FN, GET_INPUT, GET_INPUT, RESIZE, GET_INPUT)   # EA50 (x0), EA58, EA60, EA68, EA70

ALLOC = A + 0xF10000
VT = A + 0xF20000
MAP_TABLE = A + 0xF30000
COMMON = [(ALLOC, struct.pack('<Q', VT)), (VT, struct.pack('<8Q', *([FN] * 8))),
          (ALLOC_MAP, struct.pack('<QQQ', A, 0, MAP_TABLE)), (ALLOC_DEFAULT, struct.pack('<Q', ALLOC)),
          (MAP_TABLE, bytes(0x1000)), (FILL, FILL_FNS)]
TID = 0x5A5A0000_00001234


def pairs(ps):
    return b''.join(struct.pack('<II', a, b) for a, b in ps)


def bitems(its):
    """table B items: (bit, side, key, seed)"""
    return b''.join(struct.pack('<IB3xIIIII', bit, side, key, 0x300 + s, 0x400 + s, 0x500 + s, 0x600 + s)
                    for bit, side, key, s in its)


def aitems(its):
    """table A items: (bit, slot)"""
    return b''.join(struct.pack('<II', bit, slot) for bit, slot in its)


def slots(tids):
    t = list(tids) + [0] * (16 - len(tids))
    return struct.pack('<16Q', *t) + struct.pack('<16H', *[0x40 + i for i in range(16)])


STATES = []


def state(case, *, last=None, self_keys=(), self_cap=None, self_ptr=True, ta=(), tb=(), rkeys=(),
          rvals=None, rkcap=None, rvcap=None, rvals_null=False, key=(1, 2), wlock_key=None, tids=(TID,)):
    base = A + case * 0x1000000
    S, KS, VS = base, base + 0x10000, base + 0x20000
    R, TA, TB, RK, RV = (base + 0x100000 + k * 0x10000 for k in range(5))
    OBJ, BUF = base + 0x300000, base + 0x310000
    n = len(self_keys)
    cap = n if self_cap is None else self_cap
    s = bytearray(0x60)
    if last:
        struct.pack_into('<IIQ', s, 0, *last)
    struct.pack_into('<iiQiiQ', s, 0x38, n, cap, KS if self_ptr else 0, n, cap, VS if self_ptr else 0)
    chunks = [(S, bytes(s)), (KS, pairs(self_keys) + bytes(0x40)),
              (VS, b''.join(struct.pack('<Q', 0x7710000000 + i) for i in range(n)) + bytes(0x40))]

    def table(T, types, enc, slot0):
        t = bytearray()
        for i, (flags, its) in enumerate(types):
            IT = T + 0x1000 + i * 0x1000
            t += struct.pack('<IIQI4x', flags, 0, IT, len(its))
            chunks.append((IT, enc(its) + bytes(0x20)))
        chunks.append((T, bytes(t) + bytes(0x30)))
    table(TA, ta, aitems, 0)
    table(TB, tb, bitems, 0)
    rv = list(rvals if rvals is not None else [(1, 0x7720000000 + i) for i in range(len(rkeys))])
    r = bytearray(0x100)
    struct.pack_into('<Q', r, 0x08, TA)
    struct.pack_into('<Q', r, 0x18, TB)
    struct.pack_into('<iiQ', r, 0x48, len(rkeys), len(rkeys) + 2 if rkcap is None else rkcap, RK)
    struct.pack_into('<iiQ', r, 0x58, len(rv), len(rv) + 2 if rvcap is None else rvcap, 0 if rvals_null else RV)
    chunks += [(R, bytes(r)), (RK, pairs(rkeys) + bytes(0x40)),
               (RV, b''.join(struct.pack('<B7xQ', f, p) for f, p in rv) + bytes(0x40))]
    chunks += [(OBJ, bytes(0x100)), (BUF, bytes(0x400)), (base + 0x320000, bytes(0x400)),
               (base + 0x330000, bytes(0x400))]
    chunks.append((SLOTS, slots(tids)))
    chunks += COMMON
    calls = {'ret': [(ALLOC_TAGGED, 0, 0, OBJ), (ALLOC_TAGGED, 1, 0, BUF)] + [(CUR_THREAD, 0, 0, TID)],
             'stack': [(GROW_KEYS, 0, 0, 0, 8, base + 0x320000), (GROW_VALS, 0, 0, 0, 8, base + 0x330000)],
             'mem': []}
    if wlock_key is not None:
        ks, vs = wlock_key      # another thread adds the pair before the write lock
        calls['mem'] += [(WLOCK, 0, None, R + 0x48, 4, len(ks)), (WLOCK, 0, None, R + 0x58, 4, len(vs))]
        calls['mem'] += [(WLOCK, 0, None, RK + 8 * i, 8, a | b << 32) for i, (a, b) in enumerate(ks)]
        calls['mem'] += [(WLOCK, 0, None, RV + 16 * i, 1, f) for i, (f, p) in enumerate(vs)]
        calls['mem'] += [(WLOCK, 0, None, RV + 16 * i + 8, 8, p) for i, (f, p) in enumerate(vs)]
    STATES.append(({0: S, 1: A + 0xF40000, 2: R, 3: key[0], 4: key[1]}, chunks, calls))


# types: A[0..2], B[0..3]; flags A[1] = 0b1011 is a subset of B[2] = 0b1111, not of B[1] = 0b0011
TA = [(0b0001, [(0, 0)]), (0b1011, [(0, 1), (1, 0), (3, 2)]), (0b0110, [(1, 1), (2, 0)])]
TB = [(0b0001, [(0, 0, 1, 1)]), (0b0011, [(0, 0, 1, 2), (1, 1, 2, 3)]),
      (0b1111, [(0, 0, 3, 4), (1, 1, 3, 5), (2, 0, 7, 6), (3, 0, 3, 7)]),    # bit 3 shares key 3 with bit 0
      (0b0111, [(1, 0, 2, 8), (2, 1, 5, 9)])]

# --- the last pair, then self's pairs
state(0, last=(1, 2, 0x7730000000), self_keys=[(0, 0)], key=(1, 2))
state(1, last=(1, 2, 0), self_keys=[(0, 0), (1, 2), (2, 2)], key=(1, 2))           # last layout 0
state(2, last=(1, 3, 0x7730000000), self_keys=[(0, 5), (1, 1), (1, 2), (1, 9)], key=(1, 9))
# --- in the registry under the read lock (layout or 0); values missing: write lock, subset fails -> 0
state(3, self_keys=[(0, 1)], self_cap=4, ta=TA, tb=TB, rkeys=[(0, 0), (1, 2), (2, 2)], key=(1, 2))
state(4, self_keys=[], self_ptr=False, ta=TA, tb=TB, rkeys=[(1, 1), (1, 2)], rvals=[(1, 5), (0, 0)], key=(1, 2))
state(5, self_keys=[], self_ptr=False, ta=TA, tb=TB, rkeys=[(1, 1)], rvals_null=True, key=(1, 1))
# --- another thread adds the pair before the write lock
state(6, self_keys=[(2, 2)], self_cap=3, ta=TA, tb=TB, rkeys=[(0, 3)], key=(1, 2),
      wlock_key=([(0, 3), (1, 2)], [(1, 0x7740000000), (1, 0x7740000100)]))
# --- built: A[1] in B[2] (keys shared between bits), A[0] in B[0], A[2] in B[3]; registry inserts first, middle, last
state(7, self_keys=[(2, 2)], self_cap=3, ta=TA, tb=TB, rkeys=[(0, 0), (2, 1)], key=(1, 2))
state(8, self_keys=[], self_ptr=False, ta=TA, tb=TB, rkeys=[(1, 0), (1, 1), (1, 3), (2, 0), (2, 3)], key=(0, 0))
state(9, self_keys=[(0, 0), (3, 3)], self_cap=5, ta=TA, tb=TB, rkeys=[(0, 0), (1, 1)], key=(2, 3))
# --- built, registry keys and values full: reserve (stubbed, stays full) and growth in place with copies and frees
state(10, self_keys=[], self_ptr=False, ta=TA, tb=TB, rkeys=[(0, 0), (1, 1), (2, 0)], rkcap=3, rvcap=3,
      key=(1, 2))
state(11, self_keys=[], self_ptr=False, ta=TA, tb=TB, rkeys=[(2, 0), (2, 5)], rkcap=2, rvcap=2, key=(0, 0))
state(12, self_keys=[], self_ptr=False, ta=TA, tb=TB, rkeys=[], rkcap=0, rvcap=0, key=(1, 2))
# --- the thread slots: this thread in slot k, or the first free slot k claimed
for k in range(16):
    state(13 + k, self_keys=[], self_ptr=False, ta=TA, tb=TB, rkeys=[(2, 3)], key=(1, 2),
          tids=[0x100 + i for i in range(k)] + [TID])
for k in range(17):
    state(29 + k, self_keys=[], self_ptr=False, ta=TA, tb=TB, rkeys=[], key=(0, 0),
          tids=[0x100 + i for i in range(k)])
# --- built, the registry holds pairs with the same a: the lower bound compares b
state(46, self_keys=[], self_ptr=False, ta=TA, tb=TB, rkeys=[(0, 9), (1, 1), (1, 5), (1, 7)], key=(1, 2))
