# Entry states for AddModelBoundsB99290 (0x7100B99290), hand-made: the entity's component, the lookup (its
# vcall +0x178, a big stub, returns an asset reference or null), the reference locked or not; the asset's
# payload loaded or missing (then FindAssetSource, a stub, gives a weak handle whose spin lock is free or
# held until a wait call; strong count 0..2, weak 1..2; the source's GetHandle (+0x88, a stub) a handle
# equal to the empty one or not; gAssetPool missing or set, its Load a stub); the lock count reaching zero
# or not (the payload then freed or handed to the pool by slot), ReleaseAssetObject (a stub) last or not;
# the result box missing or set:
#   tools/synthsnap.py 0x7100B99290 tools/synth/ModelBoundsB99290.py
#   tools/equiv.py 0x7100B99290 --real --no-step-in --max-insns 300000
import random
import struct

A = 0x7700000000
FIND, RELEASE, ALLOC = 0x710001A3BC, 0x710001A110, 0x71000223E4
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
LOOKUP = 0x710006C7F8   # (Obj*, ulong, uchar*): the lookup vcall stand-in (stub)
FN = 0x710034F2A0       # a big one-argument stand-in for the other vcalls (stubs)
POOL, NULLP = 0x710182C7F0, 0x7101822E08
LOAD = 0x7100F6CF14     # the pool's Load (+0x10) / Release (+0x18): a big stub
STATES = []
rnd = random.Random(29)
for case in range(32):
    base = A + case * 0x1000000
    self, ent, info, scope, look, lvt, ref, asset, payload, data, model, comp, ctrl, cvt, obj, ovt, pool, pvt, \
        nullc, newp = [base + k * 0x80000 for k in range(20)]
    mode = case % 8
    hascomp = case != 1
    found = case != 2
    locked = case % 2
    loaded = case % 3 != 0
    lockcount = 1 if case % 4 == 0 else 3
    chunks = []
    e = bytearray(0x50)
    struct.pack_into('<Q', e, 8, info)
    struct.pack_into('<Q', e, 0x48, comp if hascomp else 0)
    chunks += [(ent, bytes(e)), (info, bytes(0x1A0) + struct.pack('<Q', scope)),
               (scope, bytes(0x420) + struct.pack('<Q', look if case != 3 else 0)),
               (look, struct.pack('<Q', lvt)), (lvt, struct.pack('<48Q', *([LOOKUP] * 48))),
               (ref, struct.pack('<QB', asset, locked) + bytes(7))]
    a = bytearray(0x48)
    struct.pack_into('<ii', a, 0, 2, lockcount)
    a[8:0x38] = bytes(range(0x30))
    struct.pack_into('<Qi', a, 0x38, payload if loaded else 0, [0, 2, -1][case % 3])
    chunks += [(asset, bytes(a)), (payload, struct.pack('<QHBB', data, 0, 0, 0) + bytes(4)),
               (data, struct.pack('<QQ', cvt, model))]
    lo = [rnd.uniform(-3, 0) for _ in range(3)]
    hi = [rnd.uniform(0, 3) for _ in range(3)]
    chunks.append((model, bytes(0x78) + struct.pack('<6f', *lo, *hi)))
    rows = [rnd.uniform(-1, 1) for _ in range(12)]
    chunks.append((comp, bytes(0x24) + struct.pack('<12f', *rows) + bytes(4) + struct.pack('<I', 0x77 + case)))
    # the weak handle FindAssetSource gives
    spin = [8, 0, 2, 3][case % 4]
    held = case % 5 == 1
    strong = [1, 2, 0][case % 3]
    chunks += [(ctrl, struct.pack('<QiiiI', cvt, spin, 1 if held else 0, [2, 1][case % 2], strong) + bytes(8)),
               (cvt, struct.pack('<4Q', *([FN] * 4))), (obj, struct.pack('<Q', ovt)),
               (ovt, struct.pack('<18Q', *([FN] * 18))),
               (POOL, struct.pack('<Q', pool if case % 4 != 3 or not loaded or case % 3 == 1 else 0)), (pool, struct.pack('<Q', pvt)),
               (pvt, struct.pack('<4Q', FN, FN, LOAD, LOAD)),
               (NULLP, struct.pack('<Q', nullc)), (nullc, struct.pack('<Qi', cvt, 5) + bytes(4)),
               (newp, bytes(0x10))]
    s = bytearray(0x40)
    struct.pack_into('<Q', s, 0x20, base + 0x7F0000 if case % 2 else 0)
    chunks += [(self, bytes(s)), (base + 0x7F0000, struct.pack('<6f', *[rnd.uniform(-2, 2) for _ in range(6)]))]
    calls = {'stack': [(FIND, 0, 8, 0, 8, ctrl), (FIND, 0, 8, 8, 8, obj if case % 6 else 0)],
             'ret': [(LOOKUP, 0, 0, ref if found else 0), (RELEASE, 0, 0, 0x101 if case % 7 == 5 else 0x100),
                     (ALLOC, 0, 0, newp), (FN, 0, 0, base + 0x7E0000)]}
    chunks.append((base + 0x7E0000, struct.pack('<QQ', nullc if case % 2 else base + 0x7D0000, nullc)))
    # the pool's Load fills the fresh payload in
    calls['mem'] = [(LOAD, 0, None, newp, 8, data)]
    if held:
        calls['mem'] += [(t, n, None, ctrl + 0xC, 4, 0) for t in (YIELD, SLEEP) for n in range(0, 4)]
    STATES.append(({0: self, 1: ent}, chunks, calls))
