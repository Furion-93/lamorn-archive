# Entry states for InitEADE1C (0x7100EADE1C, rumble controller messages), hand-made: x0 the controller (input
# system or none, pattern times / rates, target and level equal or not, phase before or past the delay, owner
# handle or none, boost flag), x1 the message (kinds 4-17, mostly 8 / 11 / 14; payload with a value, an id that
# is the owner or not), x2 the queue. The allocations hand out fresh blocks; the queue push, the post, fmodf
# (results inside each envelope segment) and the boost call are stubs; the null resource holds many references.
#   tools/synthsnap.py 0x7100EADE1C tools/synth/FnEADE1C.py
#   MP4_EQUIV_INTRET=1 MP4_EQUIV_POINTEE_AT=0x7100190130=0x18,0x710005A190=0x18 tools/equiv.py 0x7100EADE1C --real --no-step-in --no-build
import random
import struct

NEW = 0x710001B840
DESTROY = 0x710006D678


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0xEADE1C)
for case in range(600):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    dvt = alloc(0x20)
    chunks.append((dvt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
    chunks.append((0x7101825338, struct.pack('<Qi4x', dvt, 1000)))
    chunks.append((0x71018822BC, struct.pack('<i', rnd.choice([1, 1, 2, 5]))))
    chunks.append((0x710182C860, bytes([1])))
    for i in range(3):
        blk = alloc(0x40)
        chunks.append((blk, bytes(0x40)))
        rets.append((NEW, i, 0, blk))
    attack, hold, release = rnd.choice([0.0, 0.2, 0.5]), rnd.choice([0.5, 1.0]), rnd.choice([0.0, 0.3, 1.0])
    loop = hold + release + rnd.choice([0.0, 0.5, 1.0])
    seg = rnd.choice(['a', 'h', 'r', 'd'])
    t = {'a': rnd.uniform(0, attack) if attack else 0.0, 'h': rnd.uniform(attack, hold),
         'r': rnd.uniform(hold, hold + release) if release else hold, 'd': rnd.uniform(hold + release, loop + 0.5)}[seg]
    rets.append(('fmodf', 0, 32, fb(t)))
    s = bytearray(0x108)
    struct.pack_into('<Q', s, 0x20, alloc(0x10) if r(0.8) else 0)
    struct.pack_into('<ff4xf4xf', s, 0x9C, rnd.choice([0.0, 0.5, 2.0]), attack, release, rnd.uniform(0, 2))
    tgt = rnd.choice([0.0, 0.0, 0.5, 1.0])
    lvl = tgt if r(0.4) else rnd.choice([0.0, 0.3, 1.0])
    struct.pack_into('<7f', s, 0xC8, rnd.choice([0.5, 4.0]), rnd.uniform(0, 30), rnd.uniform(0, 20), rnd.uniform(0, 4),
                     hold, rnd.choice([loop, 0.0]), tgt)
    struct.pack_into('<4fIB', s, 0xE4, rnd.uniform(0, 3), lvl, 7.0, 8.0, rnd.getrandbits(32), 1)
    owner = rnd.choice([0xFFFFFFFF, 0x1234, 0x1234])
    struct.pack_into('<I?', s, 0xFC, owner, r(0.5))
    self = alloc(0x108)
    chunks.append((self, bytes(s)))
    kind = rnd.choice([8, 8, 8, 11, 11, 11, 11, 14, 14, 16, 5, 9, 4, 12, 17])
    d = alloc(0x20)
    chunks.append((d, bytes(8) + struct.pack('<f4xI', rnd.choice([0.016, 0.1, 1.0]), rnd.getrandbits(32))))
    if kind == 14:
        chunks.append((d + 8, struct.pack('<I', 0x1234 if r(0.7) else 0x99)))
    msg = alloc(0x10)
    chunks.append((msg, struct.pack('<IiQ', 0, kind, d)))
    STATES.append(({0: self, 1: msg, 2: alloc(0x20)}, chunks, {'ret': rets, 'mem': mems}))
