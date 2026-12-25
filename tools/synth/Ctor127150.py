# Entry states for Fn_7100127150, hand-made: self is a small vector (count +0, heap flag +4, inline count +8,
# two inline slots at +0x10, heap part +0x18..+0x28) that is cleared and then filled. CollectLinkedAll1276C0
# writes the found entity ids into its out array (count at +0, pointer at +8 of the stack buffer x3); every
# id that names a live entity (table a1+0x570160, same id, flags & 6 == 2, +0x20 set) adds that pointer, so
# more than two of them grow the vector onto the heap; with no id at all, a2+0x30 -> +0xC0 decides whether
# a2+0x20 is added. The id array is released at the end.
#   tools/synthsnap.py 0x7100127150 tools/synth/Ctor127150.py
#   tools/equiv.py 0x7100127150 --real --no-step-in --max-insns 200000
import struct


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


A = 0x7700000000
COLLECT, NEWA = 0x71001276C0, 0x71000227C0
STATES = []
for case in range(32):
    base = A + case * 0x1000000
    self_, a1, a2, a2c, ids, ents, heap = [base + k * 0x100000 for k in range(7)]
    n = [0, 1, 2, 3, 5, 0, 1, 4][case % 8]
    flawed = case >= 16                     # the later cases carry broken entries
    s = bytes((0xA0 + k + case) & 0xFF for k in range(0x30))   # cleared by the function
    ctx = bytearray(0x40)
    struct.pack_into('<Q', ctx, 0x20, 0x5500 + case)
    struct.pack_into('<Q', ctx, 0x30, a2c)
    c2 = bytearray(0xC8)
    struct.pack_into('<I', c2, 0xC0, 0 if case % 4 == 0 else 1)
    chunks = [(self_, s), (a2, bytes(ctx)), (a2c, bytes(c2)), (heap, bytes(0x4000))]
    tab = a1 + 0x570160
    idl = []
    for k in range(n):
        eid = 0x100 + case * 8 + k
        bad = flawed and (case + k) % 7 == 3
        kind = (case + k) % 5 if flawed else 0
        idl.append(0xFFFFFFFF if flawed and (case + k) % 9 == 4 else eid)
        e = ents + k * 0x100
        v = bytearray(0x28)
        struct.pack_into('<I', v, 0x18, eid + 1 if bad else eid)
        v[0x1C] = 0x6 if kind == 2 else 0x2
        struct.pack_into('<Q', v, 0x20, 0 if kind == 4 else 0x6600 + case * 16 + k)
        chunks += [(e, bytes(v)), (tab + (eid & 0x1FFFF) * 16, struct.pack('<Q', 0 if kind == 1 else e))]
    chunks.append((ids, struct.pack('<%dI' % max(n, 1), *(idl or [0]))))
    regs = {0: self_, 1: a1, 2: a2}
    stack = [(COLLECT, 0, 3, 0, 4, n), (COLLECT, 0, 3, 8, 8, ids if n or case % 8 == 5 else 0)]
    ret = [(NEWA, k, 0, heap + k * 0x1000) for k in range(4)]
    STATES.append((regs, chunks, {'stack': stack, 'ret': ret}, {}))
