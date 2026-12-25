# Entry states for ~ComponentD1BA10 (0x7100D1BA10, src/game/components/ComponentD1BA10.cpp), hand-made as for
# ~ComponentD1A6B8 (tools/synth/ComponentD1A6B8.py) plus the callback at +0xA40 (its implementation there or not;
# Destroy a stub); the String buffers go through the out-of-line Free (a stub). As there: the
# five slots hold 0 or 1 entry whose three buffer pairs and buffer use the inline storage or a heap block
# (or none) and whose name has a shared buffer (last reference or not) or none; the array's data there or not;
# the component's owned object (+0x28 / +0x30) and shared arrays (+0x8 / +0x10) there or not. The heap's
# Free, the owned object's destructor and the shared arrays' destructor are stubs:
#   tools/synthsnap.py 0x7100D1BA10 tools/synth/ComponentD1BA10.py
#   tools/equiv.py 0x7100D1BA10 --real --no-step-in
import random
import struct

A = 0x7A00000000
RET = 0x710006D674
HEAPFREE = 0x7100A64FC0
REGIONS = 0x710182C348
STATES = []

for case in range(128):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    self = base
    heap, heapobj, table, vt, own = [base + 0x100000 * k for k in range(1, 6)]
    s = bytearray(0xA50)
    blocks = iter(range(0x1000, 0x80000, 0x100))
    for slot, off in enumerate((0x48, 0x230, 0x418, 0x600, 0x7E8)):
        n = 1 if rnd.random() < 0.7 else 0    # (room for one entry per slot)
        struct.pack_into('<i', s, off, n)
        for i in range(n):
            e = off + 8 + 0x1E0 * i
            for k in range(0, 0x1E0, 8):
                struct.pack_into('<Q', s, e + k, rnd.getrandbits(32))
            for b in (0x28, 0x58, 0x90, 0xC0, 0xF8, 0x128, 0x160):   # the buffers (mPtr +8, mBuffer +0x18)
                k = rnd.randrange(3)
                if k == 0:
                    ptr = buf = base + 0x900000 + next(blocks)        # the same word: inline storage in use
                elif k == 1:
                    ptr, buf = self + e + b, heap + next(blocks)       # a heap block
                else:
                    ptr, buf = self + e + b, 0
                struct.pack_into('<Q', s, e + b + 8, ptr)
                struct.pack_into('<Q', s, e + b + 0x18, buf)
            sb = heap + next(blocks) if rnd.random() < 0.6 else 0
            struct.pack_into('<Q', s, e + 0x1A8, sb)
    struct.pack_into('<Q', s, 0, 0x1234)
    s[8] = rnd.randrange(2)
    struct.pack_into('<Q', s, 0x10, heap + 0x90000)
    s[0x28] = rnd.randrange(2)
    struct.pack_into('<Q', s, 0x30, own if rnd.random() < 0.8 else 0)
    struct.pack_into('<Q', s, 0x40, heap + 0x91000 if rnd.random() < 0.6 else 0)
    struct.pack_into('<QQ', s, 0xA40, 0x5555, own + 0x100 if rnd.random() < 0.7 else 0)   # the callback
    chunks = [(self, bytes(s)), (own, struct.pack('<Q', vt)), (own + 0x100, struct.pack('<Q', vt)), (vt, struct.pack('<2Q', RET, RET)),
              (heap + 0x90000, bytes(0x40)),
              (REGIONS, struct.pack('<QQQ', heap, 0, table)), (table, struct.pack('<Q', heapobj) * 4),
              (heapobj, struct.pack('<Q', heapobj + 0x100)), (heapobj + 0x100, struct.pack('<7Q', *([RET] * 6 + [HEAPFREE])))]
    for k in range(0x1000, 0x80000, 0x100):
        pass
    # the names' shared buffers: count 1 (freed) or more
    for slot, off in enumerate((0x48, 0x230, 0x418, 0x600, 0x7E8)):
        n = struct.unpack_from('<i', s, off)[0]
        for i in range(n):
            sb = struct.unpack_from('<Q', s, off + 8 + 0x1E0 * i + 0x1A8)[0]
            if sb:
                chunks.append((sb, struct.pack('<Qi', 0x40, rnd.choice([1, 2]))))
    STATES.append(({0: self}, chunks))
if __import__('os').environ.get('SYNTH_RANGE'):     # (a slice of the states, to find the one that differs)
    lo, hi = map(int, __import__('os').environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
