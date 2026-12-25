# Entry states for fn_7101220ACC (StepLoop1220ACC, src/world/StepLoop1220ACC.cpp), hand-made: an actor (type-7
# shape, ignore list, mover with Step/Finish/Pose, round mode +0xF14, teleport +0xF00, hits at +0xFA0) with two
# bodies (handles in the owner at +8/+0x48, kinds, round shapes), the planned steps (fn_7101225DC0, x8: time,
# hits, buffers, merged point, valid), the ground cast (Fn_710008A320), the round-body rolls (Init9466F0),
# pose checks (Fn_7100946F30) and the end poses (Init3CA6F8):
#   tools/synthsnap.py 0x7101220ACC tools/synth/StepLoop1220ACC.py
#   MP4_EQUIV_STRICT_BYTES=1 \
#   MP4_EQUIV_POINTEE_AT=0x7100946F30=0x30,0x710095575C=0x10,0x7101225DC0=-1,0x71002171FC=-1,\
#   0x7101229EAC=0x23A8,0x71012255C8=0x23A8,0x7101229A64=-1,0x7100CB9518=-1,\
#   0x7100495EB0=-1,0x71005DE328=0x30,0x71009466F0=8,0x71003CA6F8=0x11,\
#   0x710025E138=0x20,0x7100217510=-1,0x710072F8EC=-1 \
#   MP4_EQUIV_ARITY=$(ARITY below) \
#   tools/equiv.py 0x7101220ACC --real --no-step-in --native 0x710092DB64 --max-insns 600000 --max-calls 4000
# (-1: not compared: these stubs also get an output buffer that still holds other locals' bytes on both sides.)
# The last 64 states run one rolling round whose roll has hits, so that they reach Fn_710072F8EC and the checker's
# buffers. REAL-EQUAL at 74 % / 80 %, 14 of 22 executed (of 24) mutants caught, see the source.
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
PLAN, DESTROY, MOVE, BUILD, COPY3, ASSIGN3 = 0x7101225DC0, 0x71012255C8, 0x7101229EAC, 0x71002171FC, 0x7100217510, \
    0x710122A410
COPYSUB, RESETBUF, COPYBUF, ASSIGNPLAN, COMMIT, FINISHBUF = 0x710021742C, 0x7100496144, 0x710122A3E0, 0x7101229918, \
    0x710025E138, 0x7101229D3C
ASSIGNBUF, COLLECT, PARAMS, ENDPOSE, ROLL, BLOCKED = 0x7100495EB0, 0x7100096780, 0x71012251E4, 0x71003CA6F8, \
    0x71009466F0, 0x7100946F30
COPYROT, TOUCH, CAST, SETTLE, RESOLVE, MAKEBUF = 0x710092DB64, 0x710072F8EC, 0x710008A320, 0x7100096A84, 0x71005DE328, \
    0x7100CB9518
RANGE, RETRY, FREEBUF, POWF, HEAPFREE = 0x7100099058, 0x710095575C, 0x7101229A64, 0x710138DB80, 0x71004BF278
APPEND = (0x7100039430, 0x7100039660, 0x7100039914)
# virtual methods (stubbed): shape type, mover step / finish / pose
TYPE, MSTEP, MFINISH, MPOSE = 0x710027B010, 0x71002B33C8, 0x71005966B0, 0x7100828FA8
HEAP_REGIONS, DEFAULT_ALLOC = 0x710182C348, 0x710182C368
ARITY = ','.join('0x%X=%s' % kv for kv in (
    (PLAN, '6:1'), (DESTROY, '1:0'), (MOVE, '2:0'), (BUILD, '7:1'), (COPY3, '2:0'), (COPYSUB, '2:0'),
    (RESETBUF, '1:0'), (COPYBUF, '2:0'), (ASSIGNBUF, '2:0'), (COLLECT, '3:0'), (TOUCH, '9:0'), (CAST, '10:0'),
    (SETTLE, '2:0'), (RESOLVE, '7:0'), (MAKEBUF, '2:0'), (RANGE, '2:0'), (BLOCKED, '3:0'), (TYPE, '1:0'),
    (MSTEP, '3:1'), (MFINISH, '3:1'), (MPOSE, '4:1'), (HEAPFREE, '2:0'), (APPEND[0], '4:0'), (APPEND[1], '4:0'),
    (APPEND[2], '4:0')))


def state(case, rnd, rolled=False):
    b = Builder(BASE, BASE + 0x80000000)
    ret, stack, mem = [], [], []

    def maybe(p=0.5):
        return rnd.random() < p

    def obj(slots, size=0x80):
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Q', vt) + bytes(size - 8))
        for off, fn in slots:
            b.put(vt + off, struct.pack('<Q', fn))
        return o

    def quat():
        q = [rnd.uniform(-1, 1) for _ in range(4)]
        n = math.sqrt(sum(c * c for c in q))
        return [c / n for c in q]

    rtab = b.alloc()
    b.put(HEAP_REGIONS, struct.pack('<QQQ', BASE, 0, rtab))
    b.put(rtab, bytes(0x10000))
    b.put(DEFAULT_ALLOC, struct.pack('<Q', obj([(0x30, HEAPFREE)])))
    hitbuf = b.alloc()
    b.put(hitbuf, bytes(rnd.getrandbits(8) for _ in range(0x100)))
    space = b.alloc()
    dt = rnd.choice([1 / 60.0, 1 / 30.0, 0.0, 0.5])
    b.put(space, struct.pack('<ff', dt, dt * 0.5))
    round_mode = case % 3 == 0

    def entity(handle, kind, typ):
        en = b.alloc()
        eb = bytearray(0x1C00)
        struct.pack_into('<IIII i', eb, 0, handle, handle ^ 0x55, 0, rnd.choice([2, 3, 4]), kind)
        struct.pack_into('<Q', eb, 0x168, obj([(0x20, TYPE)]))
        ret.append(('type', typ))
        org = [rnd.uniform(-50, 50) for _ in range(3)]
        struct.pack_into('<3d', eb, 0xDF0, *[o + rnd.uniform(-3, 3) for o in org])
        struct.pack_into('<4f', eb, 0xE08, *quat())
        for off in (0xE18,):
            struct.pack_into('<3d', eb, off, *[o + rnd.uniform(-3, 3) for o in org])
        for off in (0xE30, 0xE40, 0xE4C, 0xE7C, 0xE88, 0xE94, 0xEAC):
            struct.pack_into('<4f', eb, off, *[rnd.uniform(-2, 2) for _ in range(4)])
        struct.pack_into('<3d', eb, 0xEE8, *org)
        struct.pack_into('<Q', eb, 0xDE0, rnd.getrandbits(20))
        struct.pack_into('<B', eb, 0xF10, rnd.randrange(2))
        struct.pack_into('<i', eb, 0xFA0, rnd.choice([0, 0, 2]))
        b.put(en, bytes(eb))
        b.put(space + 0x10 + (handle & 0x7FF) * 8, struct.pack('<Q', en))
        return en

    types = []
    e = entity(0x10123, 1, 7)
    b1 = entity(0x20201, 1 if maybe(0.8) else 2, 5 if round_mode else rnd.choice([5, 6]))
    b2 = entity(0x20302, 1 if maybe(0.8) else 2, 5 if round_mode else rnd.choice([5, 6]))
    ret[:] = []
    # type calls: actor (7), then (round check) body 1, body 2
    for k, v in enumerate([7] + [5 if round_mode else 6, 5] * 10):
        ret.append((TYPE, k, 0, v))
    mover = obj([(0x10, MSTEP), (0x18, MFINISH), (0x20, MPOSE)])
    eb = {}
    b.put(e + 0xF11, struct.pack('<B', rnd.randrange(2)))
    b.put(e + 0xF14, struct.pack('<i', 0 if round_mode else rnd.choice([0, 1])))
    b.put(e + 0xF00, struct.pack('<i', -1 if maybe(0.7) else 0x20201))
    b.put(e + 0xF30, struct.pack('<Q', 0))
    b.put(e + 0xF40, struct.pack('<Q', mover))
    b.put(e + 0xEE4, struct.pack('<f', rnd.uniform(0.5, 1.0)))
    # ignore list with the bodies and others
    ids = [0x20201, 0x20302, 0x30405, 0x10123 ^ 1][:rnd.randrange(5)]
    rnd.shuffle(ids)
    b.put(e + 0x1B80, struct.pack('<i', len(ids)) + b''.join(struct.pack('<I', i) for i in ids))
    other = b.alloc()
    b.put(other, struct.pack('<I', 0x30405) + bytes(0x15C) + struct.pack('<I', rnd.getrandbits(32)))
    b.put(space + 0x10 + (0x30405 & 0x7FF) * 8, struct.pack('<Q', other))
    b.put(0x710182761C, struct.pack('<I', rnd.choice([0, 0x10, 0xFFFF])))
    # the actor's hits (ground contact search)
    items = b.alloc()
    b.put(items, struct.pack('<I', 0) + bytes(0x2C) + struct.pack('<II', rnd.choice([0x30405, 0x20201]), 0) +
          bytes(0x10) + bytes(0x30) + struct.pack('<I', 0x30405) + bytes(0x14))
    b.put(e + 0xFE8, struct.pack('<i', rnd.randrange(2)))
    b.put(e + 0x1908, struct.pack('<Q', items))
    owner = b.alloc()
    b.put(owner + 8, struct.pack('<I', 0x20201))
    b.put(owner + 0x48, struct.pack('<I', 0x20302 if maybe(0.95) else 0x999))
    b.put(owner + 0x90, struct.pack('<Q', 0 if maybe(0.5) else obj([])))
    b.put(owner + 0xA0, struct.pack('<B', rnd.randrange(2)))

    # mover poses (x8): near the actor
    for k in range(4):
        for j, v in enumerate([rnd.uniform(-3, 3) for _ in range(3)] + quat()):
            stack.append((MPOSE, k, 8, 4 * j, 4, fbits(v)))
    # body parameters
    for k, en in enumerate((b1, b2)):
        stack.append((PARAMS, k, 8, 0, 8, en))
        for j in range(3):
            stack.append((PARAMS, k, 8, 0x14 + 4 * j, 4, fbits(rnd.uniform(-1, 1))))
    # planned steps
    for k in range(8):
        w = [(0, 4, fbits(rnd.choice([dt, dt * 0.5, 0.0]))), (0x91A0, 1, 1 if maybe(0.6) else 0),
             (0x6DE0, 1, rnd.randrange(2)), (0x4838, 4, rnd.randrange(3)), (0x9198, 1, rnd.randrange(2)),
             (0x919C, 1, rnd.randrange(2)), (0x9188, 4, rnd.choice([0x10123, 0x20201])),
             (0x918C, 4, fbits(rnd.choice([0.25, rnd.uniform(-1, 1)]))), (0x9190, 4, fbits(0.5)),
             (0x9194, 4, fbits(rnd.choice([0.0, 0.5])))]
        for base in (8, 0xBE8, 0x17C8):
            w += [(base, 4, rnd.choice([0, 1, 2])), (base + 0x40, 8, hitbuf)]
        # the rest of the first 64 bytes is zero
        w += [(off, 4, 0) for off in range(4, 0x48, 4) if off not in (8, 0x40, 0x44)]
        for off, size, v in w:
            stack.append((PLAN, k, 8, off, size, v))
    # the ground cast
    for k in range(8):
        ret.append((CAST, k, 0, rnd.choice([0, 1, 2, 2])))
        n = rnd.randrange(3)
        stack.append((CAST, k, 100, 0x48, 4, n))
        for i in range(max(n, 1)):
            for half in range(2):
                o = 0x54 + i * 0x90 + half * 0x48
                stack += [(CAST, k, 100, o + 4, 2, 0), (CAST, k, 100, o + 0x14, 4, fbits(rnd.choice([0.0, 0.3]))),
                          (CAST, k, 100, o + 0x30, 4, rnd.choice([0x10123, 0x777]))]
        for j in range(3):
            stack.append((CAST, k, 100, 0x97C + 4 * j, 4, fbits(rnd.uniform(-2, 2))))
    # round bodies: with hits, which the step clears for the body that is placed beside the leading one
    hits = random.Random(case)
    for k in range(8):
        for j, v in enumerate([rnd.uniform(-3, 3) for _ in range(3)] + quat()):
            stack.append((ENDPOSE, k, 8, 4 * j, 4, fbits(v)))
    for k in range(8):
        stack += [(ROLL, k, 8, 0xC14, 1, rnd.randrange(2)), (ROLL, k, 8, 0xC15, 1, 1 if rolled or maybe(0.7) else 0),
                  (ROLL, k, 8, 0x30, 4, hits.choice([0, 1, 2])), (ROLL, k, 8, 0x78, 4, hits.choice([0, 1])),
                  (ROLL, k, 8, 0x9A0, 4, hits.choice([0, 1, 2])), (ROLL, k, 8, 0x70, 8, hitbuf),
                  (ROLL, k, 8, 0x998, 8, hitbuf), (ROLL, k, 8, 0xC00, 8, hitbuf),
                  (ROLL, k, 8, 0xC08, 4, hits.randrange(1, 9)), (ROLL, k, 8, 0xC10, 4, fbits(hits.uniform(-1, 1)))]
        if maybe(0.7 if rolled else 0.4):
            stack += [(ROLL, k, 5, 0, 4, fbits(rnd.uniform(0, dt or 0.1))), (ROLL, k, 5, 4, 1, 1)]
    for k in range(4):
        ret.append((BLOCKED, k, 0, 1 if not rolled and maybe(0.2) else 0))
    fns = (PLAN, DESTROY, MOVE, BUILD, COPY3, ASSIGN3, COPYSUB, RESETBUF, COPYBUF, ASSIGNPLAN, COMMIT, FINISHBUF,
           ASSIGNBUF, COLLECT, PARAMS, ENDPOSE, ROLL, BLOCKED, COPYROT, TOUCH, CAST, SETTLE, RESOLVE, MAKEBUF, RANGE,
           RETRY, FREEBUF, TYPE, MSTEP, MFINISH, MPOSE, HEAPFREE) + APPEND
    if rolled:
        # one rolling round with a leading body whose roll has hits: they go to Fn_710072F8EC, or with a checker through
        # Fn_71005DE328 (ids) into buffers for Init1229D3C
        items, points = b.alloc(), b.alloc()
        b.put(items, b''.join(struct.pack('<IhH', rnd.getrandbits(20), rnd.randrange(4), 0) +
                              struct.pack('<10f', *[rnd.uniform(-1, 1) for _ in range(10)]) +
                              struct.pack('<I', rnd.choice([0x10123, 0x20201, 0x20302])) + bytes(0x14) for _ in range(4)))
        b.put(points, struct.pack('<12f', *[rnd.uniform(-3, 3) for _ in range(12)]))
        for k in range(8):
            stack += [(ROLL, k, 4, 0, 4, rnd.choice([0, 1, 2, 2])), (ROLL, k, 4, 0x40, 8, hitbuf), (ROLL, k, 4, 0x48, 4, 1),
                      (ROLL, k, 4, 0x968, 8, items), (ROLL, k, 4, 0x970, 4, 2), (ROLL, k, 4, 0xBD0, 8, points)]
            n = rnd.randrange(4)
            stack += [(RESOLVE, k, 6, 0, 4, n)] + [(RESOLVE, k, 6, 4 + 4 * i, 4, rnd.getrandbits(32)) for i in range(n)]
            stack += [(ASSIGNBUF, k, 0, 0x25A8, 1, int(maybe(0.7))), (ASSIGNBUF, k, 0, 0, 4, rnd.randrange(3))]
            stack += [(ASSIGNBUF, k, 0, 4 + 4 * i, 4, rnd.getrandbits(32)) for i in range(0x81)]
            # (what else Fn_7100217510 copies to: three results)
            stack += [(COPY3, k, 0, 0x400 * i, 0x400 if i < 8 else 0x3A0, 0) for i in range(9)]
        b.put(space, struct.pack('<ff', dt or 0.25, (dt or 0.25) * 0.5))
        b.put(e + 0xF14, struct.pack('<i', 0))
        b.put(owner + 0x48, struct.pack('<I', 0x20302))
        b.put(owner + 0x90, struct.pack('<Q', obj([]) if maybe(0.6) else 0))
        for en in (b1, b2):
            b.put(en + 0x10, struct.pack('<i', 1))
    # the copy of a planned step is written whole, so that its later uses can be compared
    stack += [(BUILD, k, 0, 0x400 * i, 0x400, 0) for k in range(8) for i in range(9)]
    stack += no_frame_writes(fns, 64)
    stack += [(f, k, r, 0, 0, 0) for f in fns for k in range(64) for r in (8, 100, 101)]
    regs = {0: owner, 1: space, 2: e}
    return (regs, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem})


rnd = random.Random(97)
STATES = [state(case, rnd) for case in range(192)]
rnd = random.Random(98)
STATES += [state(3 * case, rnd, True) for case in range(64)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
