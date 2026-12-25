# Entry states for Handle1202E9C (0x7101202E9C, src/game/LinkedMover1202E9C.cpp), hand-made: a component with
# message 0, 1, 2 (or another one), its state (0, 1, 4, other), armed flag, start delay, target handle, an
# object to notify (or none) and connections (some for the start state); its entity's parameters name the
# 0x5148C30E, 0x21C57D2B, 0x97EE0FEA and 0xF29B7124 entities (some missing or of another type); the path entity
# links to an entity whose parameters name the 0xB207AB0E target, the target's parameters name a 0xB207AB0E
# entity too; the 0x21C57D2B entity's record is in the world's record table (or not). The stubs give the link
# state, the target's position and transform, the owner's body (moving or not, or none) and the linked list.
#   tools/synthsnap.py 0x7101202E9C tools/synth/LinkedMover1202E9C.py
#   tools/equiv.py 0x7101202E9C --real --no-step-in --native <NATIVE: the type functions, printed by this spec>
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import TYPE_FNS, Builder  # noqa: E402

BASE = 0x7700000000
WAKE, RECORD, TARGET, LINK, PATH = 0x5148C30E, 0x21C57D2B, 0xB207AB0E, 0x97EE0FEA, 0xF29B7124
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in (WAKE, RECORD, TARGET, LINK, PATH))
READY, SEND, FIRE, XFORM, POS, BODY, LINKED, ADDCB = (0x7100092F90, 0x71000C3DB0, 0x71000E9EE0, 0x710071BE00,
                                                      0x7100642210, 0x7100CAC660, 0x7100831A60, 0x7100A907A8)
WAKEFN, RESET, START, PREP, UPDATE = 0x710075F4C0, 0x7100AD76F8, 0x71006DF444, 0x7100B58154, 0x7100641E6C
STUB = 0x710007A864
STATES = []


def state(case, rnd):
    self_, world, misc = BASE, BASE + 0x1000000, BASE + 0x2000000
    b = Builder(BASE + 0x10000000, world)
    calls = {'ret': [], 'stack': []}

    def typed(t, handle, extra=None, params=None):
        """an entity of type t (or another type now and then) under handle"""
        tt = t if rnd.random() < 0.85 else LINK if t != LINK else WAKE
        e = b.entity(handle, {0x10: tt}, params=params)
        for off, data in (extra or {}).items():
            b.put(e + off, data)
        return e

    def handle(k):
        return 0x20100 + 0x40 * k + case

    # the target: alive, its parameters name a 0xB207AB0E entity
    th = handle(5) if rnd.random() < 0.85 else 0xFFFFFFFF
    gh = handle(6)
    typed(TARGET, gh)
    tparams = b.params([(0x1234, 7), (TARGET, gh if rnd.random() < 0.8 else 0xFFFFFFFF)])
    if th != 0xFFFFFFFF and rnd.random() < 0.9:
        b.entity(th, {0x10: TARGET}, params=tparams if rnd.random() < 0.85 else None)
    # the path: 0xF29B7124 -> +0x124 -> an alive entity whose parameters name the target
    qh = handle(7)
    b.entity(qh, {0x10: WAKE}, params=b.params([(TARGET, th if th != 0xFFFFFFFF else gh)]))
    typed(PATH, handle(3), {0x124: struct.pack('<I', qh if rnd.random() < 0.85 else 0xFFFFFFFF)})
    typed(WAKE, handle(0))
    rec_e = typed(RECORD, handle(1))
    rh = 0x300 + case
    b.put(rec_e + 0x140, struct.pack('<I', rh if rnd.random() < 0.85 else 0xFFFFFFFF))
    if rnd.random() < 0.85:
        table = b.alloc()
        b.put(world + 0x6F02B8, struct.pack('<Q', table))
        rec = b.alloc()
        b.put(table + 0x10 + (rh & 0x7FF) * 8, struct.pack('<Q', rec if rnd.random() < 0.85 else 0))
        b.put(rec, struct.pack('<I', rh if rnd.random() < 0.85 else rh + 1))
    else:
        b.put(world + 0x6F02B8, struct.pack('<Q', 0))
    typed(LINK, handle(2))
    pairs = [(WAKE, handle(0)), (RECORD, handle(1)), (LINK, handle(2)), (PATH, handle(3))]
    pairs = [(k, v if rnd.random() < 0.85 else 0xFFFFFFFF) for k, v in pairs]
    if rnd.random() < 0.2:
        pairs = pairs[:rnd.randrange(4)]
    rnd.shuffle(pairs)
    params = b.params(pairs)
    ref = b.alloc()
    b.put(ref, bytes(rnd.getrandbits(8) for _ in range(0x30)) + struct.pack('<3f', *[rnd.uniform(-9, 9) for _ in range(3)]))
    b.put(params + 0x38, struct.pack('<Q', ref))
    # the component
    conns = b.alloc()
    start = 0x55AA0000 + case
    b.put(0x71019E0980, struct.pack('<I', start))
    nconn = rnd.choice([0, 1, 3])
    b.put(conns, b''.join(struct.pack('<I', start if rnd.random() < 0.6 else start + 1) + bytes(0x3C)
                          for _ in range(nconn)))
    d = b.alloc()
    b.put(d + 0x30, struct.pack('<i4xQ', nconn, conns))
    c = bytearray(0x220)
    struct.pack_into('<QIBxxxQ', c, 0x10, d, 0x4000 + case, 0xD8, params)
    watched = 0
    if rnd.random() < 0.7:
        watched = b.alloc()
        vt = b.alloc()
        b.put(watched, struct.pack('<Q', vt))
        b.put(vt, struct.pack('<Q', STUB) * 4)
    struct.pack_into('<Q', c, 0x88, watched)
    struct.pack_into('<II', c, 0xD0, rnd.choice([0, 0, 1, 4, 4, 2]), th)
    c[0x129] = rnd.choice([0, 1, 1])
    struct.pack_into('<f', c, 0x140, rnd.choice([0.0, 0.01, 0.5, 2.0]))
    struct.pack_into('<Q', c, 0x180, b.alloc())
    b.put(self_, bytes(c))
    msg = rnd.choice([0, 0, 1, 1, 1, 2, 3])
    dt = rnd.choice([0.0, 1.0 / 60, 0.1, 1.0])
    # stub results
    for n in range(4):
        calls['ret'].append((READY, n, 0, rnd.choice([0, 1])))
        calls['ret'] += [(POS, n, 32 + i, fbits(rnd.uniform(-9, 9))) for i in range(3)]
        calls['stack'] += [(XFORM, n, 0, 4 * i, 4, fbits(rnd.uniform(-5, 5))) for i in range(12)]
    body = 0
    if rnd.random() < 0.8:
        body = b.alloc()
        v = [rnd.choice([0.0, 1e-8, 0.5, -2.0]) for _ in range(3)]
        b.put(body + 0x18, struct.pack('<Q', rnd.getrandbits(64)))
        b.put(body + 0x84, struct.pack('<3f', *v))
    calls['ret'].append((BODY, 0, 0, body))
    calls['ret'].append((LINKED, 0, 0, b.alloc() if rnd.random() < 0.7 else 0))
    for fn, regs in ((FIRE, (3, 4)), (ADDCB, (1,)), (XFORM, (0,)), (SEND, (2,)), (START, (1,)), (RESET, (1,)),
                     (UPDATE, (1,)), (WAKEFN, (1,)), (READY, (1,)), (POS, (0,)), (BODY, (0, 1)), (LINKED, (1,))):
        calls['stack'] += [(fn, n, r, 0, 0, 0) for n in range(8) for r in regs]
    return {0: self_, 1: world, 2: msg}, b.chunks, calls, {0: fbits(dt)}


rnd = random.Random(12)
STATES = [state(case, rnd) for case in range(64)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
if __name__ == '__main__':
    print(NATIVE)
