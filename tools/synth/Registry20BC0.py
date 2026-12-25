# Entry states for Fn_7100020BC0 (0x7100020BC0), hand-made: a cache of a registry of combined types.
#   x0 self: sorted (a, b) key pairs (+0x10 count, +0x14 capacity, +0x18 data) with parallel u32 values
#            (+0x20, +0x24, +0x28)
#   x1 registry: types (+0x10 count, +0x14 capacity, +0x18 entries of 0x18 bytes: u32 flags, items, u32 item
#            count; items of 0x1c bytes), key pairs (+0x20 / +0x24 / +0x28) with u32 values (+0x30 / +0x34 /
#            +0x38), reader-writer locks +0x70 (types) and +0xA0 (keys)
#   w2, w3   the key pair: a and b are type indices
# A key cached in self is returned; else the registry's keys are searched under the read lock, then again under
# the write lock (a 'mem' entry of the stubbed AcquireWriteLock adds the key in between: another thread). A
# miss combines the types: flags that overlap give -1; else the items of a (tag 0) and b (tag 1) are collected
# and sorted (InitEA00, stubbed: the order stays), a type with flags a | b and equal items is looked up under the
# read and then the write lock of the types, or created (its items buffer allocated inside an AllocFlagsScope:
# the thread slot table at 0x710182C3A0), and the new key and value go into the registry and into self.
# Growth paths: self's arrays full or empty, the registry's keys and values full (reserve calls and the
# in-place grow through fn_7100022C90 / fn_7100022D00), a full type table (Init22B6C). Old buffers are freed
# through the allocator table at 0x710182C348 (here always the default allocator 0x710182C368).
#   tools/synthsnap.py 0x7100020BC0 tools/synth/Registry20BC0.py
#   tools/equiv.py 0x7100020BC0 --real --no-step-in --max-insns 300000
import struct

A = 0x7700000000
NEW_ARR = 0x71000227C0          # operator new[] (tag, heap)
ALLOC_TAGGED = 0x71000223E4
GROW_KEYS, GROW_VALS = 0x7100022C90, 0x7100022D00    # in-place grow of the registry arrays: result in [x0]
CUR_THREAD = '_ZN2nn2os16GetCurrentThreadEv'
WLOCK = 0x710138D610            # AcquireWriteLock (PLT stub)
FN = 0x710034F2A0               # big function as the allocator's free vcall: stays a stub
SLOTS = 0x710182C3A0            # 16 thread ids, flags per slot at +0x80
ALLOC_MAP, ALLOC_DEFAULT = 0x710182C348, 0x710182C368

ALLOC = A + 0xF10000            # the default allocator object and its vtable (shared by all states)
VT = A + 0xF20000
MAP_TABLE = A + 0xF30000        # allocator per 128 KB: all 0 -> the default one
COMMON = [(ALLOC, struct.pack('<Q', VT)), (VT, struct.pack('<8Q', *([FN] * 8))),
          (ALLOC_MAP, struct.pack('<QQQ', A, 0, MAP_TABLE)), (ALLOC_DEFAULT, struct.pack('<Q', ALLOC)),
          (MAP_TABLE, bytes(0x1000))]

TID = 0x5A5A0000_00001234


def pairs(ps):
    return b''.join(struct.pack('<II', a, b) for a, b in ps)


def u32s(vs):
    return b''.join(struct.pack('<I', v) for v in vs)


def item(seed, tag=0, last=None, f10=None):
    # +0 (copied, not compared), +4 tag byte (overwritten by the copy), +8 .. +0x18 compared
    return struct.pack('<IB3xIIIII', 0x1000 + seed, tag, 0x2000 + seed * 7, 0x3000 + seed * 11,
                       0x4000 + seed * 13 if f10 is None else f10, 0x5000 + seed * 17, 0x6000 + seed * 19 if last is None else last)


def slots(tids):
    """the thread slot table: 16 ids, then 16 u16 flags"""
    t = list(tids) + [0] * (16 - len(tids))
    return struct.pack('<16Q', *t) + struct.pack('<16H', *[0x40 + i for i in range(16)])


STATES = []


def state(case, *, self_keys=(), self_vals=None, self_cap=None, self_ptr=True,
          types=(), tcap=None, rkeys=(), rvals=None, rkcap=None, rvcap=None, rvals_null=False,
          key=(1, 2), wlock_keys=None, wlock_types=None, tids=(), extra_calls=None):
    base = A + case * 0x1000000
    S, KS, VS = base, base + 0x10000, base + 0x20000
    R, T, RK, RV = base + 0x100000, base + 0x110000, base + 0x130000, base + 0x140000
    NEW = [base + 0x200000 + k * 0x10000 for k in range(8)]
    TAG = base + 0x300000
    n = len(self_keys)
    cap = n if self_cap is None else self_cap
    sv = list(self_vals if self_vals is not None else [0x700 + i for i in range(n)])
    s = bytearray(0x40)
    struct.pack_into('<iiQiiQ', s, 0x10, n, cap, KS if self_ptr else 0, len(sv), cap, VS if self_ptr else 0)
    chunks = [(S, bytes(s)), (KS, pairs(self_keys) + bytes(0x40)), (VS, u32s(sv) + bytes(0x40))]

    t = bytearray()
    for i, (flags, its) in enumerate(types):
        IT = base + 0x120000 + i * 0x1000
        t += struct.pack('<IIQI4x', flags, 0, IT, len(its))
        chunks.append((IT, b''.join(item(*x) if isinstance(x, tuple) else item(**x) if isinstance(x, dict) else item(x)
                                     for x in its) + bytes(0x20)))
    t += bytes(0x18 * 4)
    rv = list(rvals if rvals is not None else [0x900 + i for i in range(len(rkeys))])
    r = bytearray(0x100)
    struct.pack_into('<iiQ', r, 0x10, len(types), len(types) + 2 if tcap is None else tcap, T)
    struct.pack_into('<iiQ', r, 0x20, len(rkeys), len(rkeys) + 2 if rkcap is None else rkcap, RK)
    struct.pack_into('<iiQ', r, 0x30, len(rv), len(rv) + 2 if rvcap is None else rvcap, 0 if rvals_null else RV)
    chunks += [(R, bytes(r)), (T, bytes(t)), (RK, pairs(rkeys) + bytes(0x40)), (RV, u32s(rv) + bytes(0x40))]
    chunks += [(b_, bytes(0x400)) for b_ in NEW] + [(TAG, bytes(0x400))]
    chunks.append((SLOTS, slots(tids)))
    chunks += COMMON

    calls = {'ret': [(NEW_ARR, k, 0, NEW[k]) for k in range(8)] + [(ALLOC_TAGGED, 0, 0, TAG)] +
             [(CUR_THREAD, k, 0, TID) for k in range(2)],
             'stack': [(GROW_KEYS, 0, 0, 0, 8, NEW[6]), (GROW_VALS, 0, 0, 0, 8, NEW[7])],
             'mem': []}
    if wlock_keys is not None:
        # another thread put the key into the registry before the write lock (+0xA0) was taken
        ks, vs = wlock_keys
        calls['mem'] += [(WLOCK, 0, None, R + 0x20, 4, len(ks)), (WLOCK, 0, None, R + 0x30, 4, len(vs))]
        calls['mem'] += [(WLOCK, 0, None, RK + 8 * i, 8, a | b << 32) for i, (a, b) in enumerate(ks)]
        calls['mem'] += [(WLOCK, 0, None, RV + 4 * i, 4, v) for i, v in enumerate(vs)]
    if wlock_types is not None:
        # ... or a type with the combined flags before the write lock of the types (+0x70), the 2nd write lock
        nth, idx, flags = wlock_types
        calls['mem'] += [(WLOCK, nth, None, T + 0x18 * idx, 4, flags),
                         (WLOCK, nth, None, R + 0x10, 4, max(len(types), idx + 1))]
    if extra_calls:
        for k, v in extra_calls.items():
            calls[k] = calls.get(k, []) + v
    STATES.append(({0: S, 1: R, 2: key[0], 3: key[1]}, chunks, calls))


# --- the key is in self's cache: returned
state(0, self_keys=[(0, 5), (1, 1), (1, 2), (1, 9), (3, 0)], key=(1, 2))
state(1, self_keys=[(0, 5), (1, 1), (1, 2), (2, 0)], key=(0, 5))
# --- not in self (before, between, after the keys; equal a, other b), found in the registry under the read lock
types4 = [(1, [1]), (2, [2]), (4, [3]), (8, [4])]
state(2, self_keys=[], self_ptr=False, types=types4, rkeys=[(0, 1), (1, 2), (2, 3)], key=(1, 2))
state(3, self_keys=[(0, 1), (2, 2), (3, 3)], types=types4, rkeys=[(1, 2), (1, 3)], key=(1, 3))   # full: grow
state(4, self_keys=[(0, 1), (1, 1), (3, 3)], self_cap=6, types=types4, rkeys=[(1, 2), (2, 0)], key=(1, 2))
state(5, self_keys=[(0, 1)], self_cap=4, types=types4, rkeys=[(3, 3)], key=(3, 3))
# --- found under the read lock but without values: write lock; then the flags of a and b overlap: -1
state(6, self_keys=[(0, 0)], self_cap=3, types=[(3, [1]), (6, [2]), (4, [3])], rkeys=[(0, 1)],
      rvals_null=True, key=(0, 1))
# --- not in the registry; another thread adds it before the write lock
state(7, self_keys=[(0, 0)], self_cap=3, types=types4, rkeys=[(0, 3)], key=(1, 2),
      wlock_keys=([(0, 3), (1, 2)], [0x901, 0x902]))
# --- combined: a type with flags a | b and the same items exists (read lock)
same = [(1, [1, 2]), (2, [3]), (3, [(1, 0), (2, 0), (3, 1)]), (4, [5])]
state(8, self_keys=[(2, 2)], self_cap=3, types=same, rkeys=[(0, 3), (2, 3)], key=(0, 1))
# ... items differ: a new type (thread slot 0 is this thread), registry keys and values full (reserve)
diff = [(1, [1, 2]), (2, [3]), (3, [(1, 0), (2, 0), (3, 0)]), (4, [5])]   # tag differs
state(9, self_keys=[(2, 2)], self_cap=3, types=diff, tcap=4, rkeys=[(0, 3), (2, 3)], rkcap=2, rvcap=2,
      key=(0, 1), tids=[TID])
# ... no items, the type shows up before the types' write lock (2nd write lock call)
state(10, self_keys=[], self_ptr=False, types=[(1, []), (2, []), (8, [])], rkeys=[(2, 2)], key=(0, 1),
      wlock_types=(1, 2, 3))
# ... no items, a new type: no buffer; keys inserted in the middle
state(11, self_keys=[(0, 0), (3, 3)], self_cap=5, types=[(1, []), (2, []), (8, [])],
      rkeys=[(0, 0), (0, 2), (2, 2), (2, 9)], key=(0, 1))
# ... a new type with items, slots 0..3 used by other threads (slot 4 taken)
others = [0x1111, 0x2222, 0x3333, 0x4444]
state(12, self_keys=[(2, 2)], self_cap=3, types=diff, rkeys=[(0, 3), (2, 3)], key=(0, 1), tids=others)
# ... slot 9 is this thread
state(13, self_keys=[], self_ptr=False, types=diff, rkeys=[(2, 3)], key=(0, 1),
      tids=others + [0x5555, 0x6666, 0x7777, 0x8888, 0x9999, TID])
# ... every slot taken by other threads
state(14, self_keys=[], self_ptr=False, types=diff, rkeys=[], key=(0, 1),
      tids=[0x100 + i for i in range(16)])
# ... the type table full (Init22B6C twice: it stays full), keys and values full with growth in place
state(15, self_keys=[(2, 2)], self_cap=3, types=diff, tcap=4, rkeys=[(0, 3), (2, 3)], key=(0, 1), tids=[TID])
# a type with the combined flags whose second item differs
state(18, self_keys=[], self_ptr=False, types=[(1, [1]), (2, [3]), (3, [(1, 0), (9, 1)])], rkeys=[], key=(0, 1),
      tids=[TID])
# slots 12 and 15 free (the others taken)
state(16, self_keys=[], self_ptr=False, types=diff, rkeys=[], key=(0, 1),
      tids=[0x100 + i for i in range(12)])
state(17, self_keys=[], self_ptr=False, types=diff, rkeys=[], key=(0, 1),
      tids=[0x100 + i for i in range(15)])
# --- a new type with items, this thread in no slot: the first free slot k is claimed (slots before it taken)
for k in range(16):
    state(19 + k, self_keys=[], self_ptr=False, types=diff, rkeys=[(2, 3)] * (k % 3), key=(0, 1),
          tids=[0x100 + i for i in range(k)])
# --- growth with copies: self full with 5 keys and values; the registry's values full with entries before
state(35, self_keys=[(0, 1), (0, 4), (1, 1), (2, 2), (3, 0)], types=types4, rkeys=[(0, 0), (1, 3)], key=(1, 3))
state(36, self_keys=[(0, 1), (0, 4), (1, 1), (1, 2), (2, 2), (2, 3), (3, 0), (3, 3)], types=types4,
      rkeys=[(3, 3)], key=(3, 3))
state(37, self_keys=[(2, 2)], self_cap=3, types=diff, rkeys=[(0, 0), (0, 0), (0, 0), (2, 3)], rvcap=4,
      key=(0, 1), tids=[TID])
state(38, self_keys=[(2, 2)], self_cap=3, types=same, rkeys=[(0, 0), (0, 0), (0, 3), (2, 3), (3, 3)],
      rvcap=5, rkcap=5, key=(0, 1))
# --- this thread already holds slot k
for k in range(1, 16):
    state(38 + k, self_keys=[], self_ptr=False, types=diff, rkeys=[], key=(0, 1),
          tids=[0x100 + i for i in range(k)] + [TID])
# --- the combined type differs only in the last field of its last item: under the read lock, and again under
# the write lock of the types (the 2nd write lock call writes nothing)
lastdiff = [(1, [1, 2]), (2, [3]), (3, [(1, 0), (2, 0), (3, 1, 0x77)]), (4, [5])]
state(54, self_keys=[], self_ptr=False, types=lastdiff, rkeys=[], key=(0, 1), tids=[TID])
# ... and only in the last field of its first item
firstdiff = [(1, [1, 2]), (2, [3]), (3, [(1, 0, 0x66), (2, 0), (3, 1)]), (4, [5])]
state(55, self_keys=[], self_ptr=False, types=firstdiff, rkeys=[], key=(0, 1), tids=[TID])
# ... and only in field +0x10 of its second item
middiff = [(1, [1, 2]), (2, [3]), (3, [(1, 0), {'seed': 2, 'f10': 0x55}, (3, 1)]), (4, [5])]
state(56, self_keys=[], self_ptr=False, types=middiff, rkeys=[], key=(0, 1), tids=[TID])
