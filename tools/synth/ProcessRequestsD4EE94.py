# Entry states for LoaderD4EE94::ProcessRequests (0x7100D4EE94), hand-made: generated inputs spin on the source's
# lock and never walk the request list. The loader holds 1..3 requests in a list ending at a sentinel (+0xD0),
# a pending count, and a weak source handle (+0x1E0) whose control block is unlocked and alive (or dead, so
# the empty control block 0x710182C840 is locked instead); requests may already have their reader / data.
# The stubbed calls fill their results: FindAssetSource and InitB63080 (x8), the shared-handle assignment
# (x0 = the handle: control and object), the virtual calls (source +0x60 -> factory +0x10, loader +0x80 with
# its {owned, value, has} result at x8) return through vtables that point at distinct small functions:
#   tools/synthsnap.py 0x7100D4EE94 tools/synth/ProcessRequestsD4EE94.py
#   tools/equiv.py 0x7100D4EE94 --real --no-step-in --max-insns 50000 --max-calls 500
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))

BASE = 0x7700000000
FIND_SOURCE = 0x710001A3BC
ASSIGN_SHARED = 0x710049B170
MAKE_DATA = 0x7100B63080
FN_FACTORY = 0x710122CFE4    # stand-ins for the virtual functions (stubbed, return what RETS say)
FN_CREATE = 0x710122F1EC
FN_LOAD = 0x7100FF6AD4
FN_DESTROY = 0x710006D674    # a bare ret: deleting destructors / Destroy
NULL_CONTROL = 0x710182C840


def control(addr, strong, weak=5, spin=0, locked=0):
    c = bytearray(0x18)
    struct.pack_into('<Q', c, 0, BASE + 0x50000000)   # vtable (deleting dtor: bare ret)
    struct.pack_into('<iiii', c, 8, spin, locked, weak, strong)
    return addr, bytes(c)


def refcounted(addr, count=5):
    return addr, struct.pack('<Qi', BASE + 0x50000000, count)


def state(case, rnd):
    (self_, vt, src, srcvt, fac, facvt, sentinel, ctl, ctl2, owner, downer, obj2) = [
        BASE + k * 0x1000000 for k in range(12)]
    chunks = [(BASE + 0x50000000, struct.pack('<QQ', FN_DESTROY, FN_DESTROY))]
    nreq = 1 + case % 3
    reqs = [BASE + 0x10000000 + k * 0x1000 for k in range(nreq)]
    ring = [sentinel] + reqs
    for k, r in enumerate(ring):
        prev, nxt = ring[k - 1], ring[(k + 1) % len(ring)]
        if r == sentinel:
            chunks.append((r, struct.pack('<QQ', prev, nxt)))
            continue
        q = bytearray(0x78)
        struct.pack_into('<QQI', q, 0, prev, nxt, 0x900 + k)
        struct.pack_into('<i', q, 0x40, rnd.choice([3, 3, 4]))
        struct.pack_into('<Q', q, 0x50, owner)
        struct.pack_into('<Q', q, 0x58, BASE + 0x30000000 + k * 0x1000 if rnd.random() < 0.3 else 0)
        struct.pack_into('<QQ', q, 0x60, BASE + 0x31000000 if rnd.random() < 0.3 else 0, downer)
        struct.pack_into('<Q', q, 0x70, BASE + 0x32000000 + k * 0x100)
        chunks.append((r, bytes(q)))
        chunks.append((BASE + 0x30000000 + k * 0x1000, struct.pack('<Q', BASE + 0x50000000)))
    chunks += [refcounted(owner, 1 if case % 6 == 1 else 5), refcounted(downer, 1 if case % 6 == 2 else 5)]
    s = bytearray(0x1F0)
    struct.pack_into('<Q', s, 0, vt)
    struct.pack_into('<QQ', s, 0xC8, reqs[0], sentinel)
    struct.pack_into('<i', s, 0xE8, 0 if case == 9 else nreq)
    s[0x149] = 1 if case == 10 else 0
    struct.pack_into('<i', s, 0x1D8, 3 if case % 2 else 7)
    alive = case % 4 != 3
    struct.pack_into('<QQ', s, 0x1E0, ctl, src if case % 5 else 0)
    chunks.append((self_, bytes(s)))
    # some states start with the locks taken (spin count 4: yield, YieldThread, SleepThread), which the
    # thread calls let go (MEM below)
    spin = 4 if case % 3 == 1 else 0
    locked = 1 if case % 3 == 1 else 0
    chunks.append(control(ctl, 3 if alive else 0, weak=1 if case == 13 else 5, spin=spin, locked=locked))
    chunks.append(control(ctl2, 3, weak=1 if case == 14 else 5, spin=spin, locked=locked))
    chunks.append((vt + 0x80, struct.pack('<Q', FN_LOAD)))
    chunks.append((src, struct.pack('<Q', srcvt)))
    chunks.append((srcvt + 0x60, struct.pack('<Q', FN_FACTORY)))
    chunks.append((fac, struct.pack('<Q', facvt)))
    chunks.append((facvt + 0x10, struct.pack('<Q', FN_CREATE)))
    chunks.append((obj2, struct.pack('<Q', BASE + 0x50000000)))

    rets, stack = [], []
    for k in range(16):
        rets.append((FN_FACTORY, k, 0, fac))
        rets.append((FN_CREATE, k, 0, BASE + 0x33000000 + k * 0x1000 if rnd.random() < 0.8 else 0))
        chunks.append((BASE + 0x33000000 + k * 0x1000, struct.pack('<Q', BASE + 0x50000000)))
        # FindAssetSource: a weak handle (x8)
        stack.append((FIND_SOURCE, k, 8, 0, 8, ctl2))
        stack.append((FIND_SOURCE, k, 8, 8, 8, src))
        # the assignment of the locked handle (x0 = the loader's strong handle)
        has = rnd.random() < 0.7
        stack.append((ASSIGN_SHARED, k, 0, 0, 8, ctl2))
        stack.append((ASSIGN_SHARED, k, 0, 8, 8, src if has else 0))
        # InitB63080: the data and its owner (x8)
        stack.append((MAKE_DATA, k, 8, 0, 8, BASE + 0x34000000 if rnd.random() < 0.8 else 0))
        stack.append((MAKE_DATA, k, 8, 8, 8, downer))
        # the load result (x8): owned, value, has
        r = rnd.random()
        stack.append((FN_LOAD, k, 8, 0, 1, 1 if rnd.random() < 0.6 else 0))
        stack.append((FN_LOAD, k, 8, 8, 8, obj2 if r < 0.6 else 0))
        stack.append((FN_LOAD, k, 8, 0x10, 1, 1 if r < 0.85 else 0))
    mem = []
    for fn in ('_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'):
        for k in range(64):
            for lock in (ctl + 0xC, ctl2 + 0xC, NULL_CONTROL + 0xC):
                mem.append((fn, k, None, lock, 4, 0))
    return {0: self_}, chunks, {'ret': rets, 'stack': stack, 'mem': mem}


rnd = random.Random(9)
STATES = [state(case, rnd) for case in range(36)]
