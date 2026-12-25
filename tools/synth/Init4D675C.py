# Entry states for Init4D675C (0x71004D675C), hand-made: every argument (eight int and eight float registers,
# twelve stack slots ('args')), the optional block engaged or not, flag bit 7 set or not; operator new returns
# a 0x590 buffer and (in some states) sets the temporary's item count, so the item copy loop runs; the
# record's old sub-object (put there by the operator new stub) is none, another one, the new one or one with
# a heap block; Fn_71005E9C30 leaves a heap block
# in the temporary's vector in some states; gHeapRegions / gDefaultAllocator pick an owner or fall back.
#   tools/synthsnap.py 0x71004D675C tools/synth/Init4D675C.py
#   tools/equiv.py 0x71004D675C --real --no-step-in --max-insns 400000
import struct


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


A = 0x7700000000
NEW, INSERT = 0x710001B840, 0x71005E9C30
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
VFN = 0x7100F6CF14     # a big function as the vcall target: too big for AUTO, so the calls stay stubs
SP0 = 0x1000000000 + 0x40000 - 0x2000
TMP = SP0 - 0x50 - 0x590    # the temporary sub-object (same frame on both sides)
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, b0, b1, opt, buf, old, alloc, avt, owners, heap = [base + k * 0x100000 for k in range(10)]
    s = bytearray(0xD18)
    oldp = [0, old, old, buf, old, 0][case % 6]       # case % 6 == 3: the old one is the new buffer
    o = bytearray(0x590)
    struct.pack_into('<Q', o, 0x570, heap + 0x40 if case in (2, 4, 8) else 0)
    flags = (0x80 if case not in (0, 7) else 0) | case
    optb = struct.pack('<3Q', 0x111 * case, 0x222 * case, 0x333 * case) + bytes([case % 2]) + bytes(7)
    # heap regions: base below everything of this state, 1 MB entries; some owners missing
    nown = 0x20
    ow = bytearray(8 * nown)
    for k in range(nown):
        if (k + case) % 3:
            struct.pack_into('<Q', ow, 8 * k, alloc)
    chunks = [(self_, bytes(s)), (b0, bytes([case & 1])), (b1, bytes([(case >> 1) & 1])), (opt, optb),
              (buf, bytes(0x590)), (old, bytes(o)), (alloc, struct.pack('<Q', avt)),
              (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
              (REGIONS, struct.pack('<QQQ', base, 0, owners)),
              (DEFAULT, struct.pack('<Q', 0 if case in (5, 11) else alloc))]
    w = lambda k: (0x9E3779B1 * (k + 1) * (case + 3)) & 0x7FFFFF00     # int arguments far apart
    regs = {0: self_, 1: 0x5000 + case, 2: w(2), 3: flags, 4: b0, 5: b1, 6: w(6), 7: w(7)}
    vregs = {k: fbits(0.5 * k + case) for k in range(8)}
    f = fbits
    args = [(0, 4, f(1.5 + case)), (8, 4, f(2.5)), (0x10, 4, f(-3.0)), (0x18, 4, f(4.25)), (0x20, 4, f(5.0)),
            (0x28, 8, opt), (0x30, 4, w(8)), (0x38, 4, w(9)), (0x40, 4, f(6.5)),
            (0x48, 4, f(7.5)), (0x50, 4, w(10)), (0x58, 4, f([0.25, 100.0, 1.0][case % 3]))]
    # the record's sub-object pointer is cleared at the start: operator new puts an old one there (the
    # original reloads it after the calls)
    mem = [(NEW, 0, None, self_ + 8, 8, oldp)] if oldp else []
    if case in (3, 6, 9):
        mem.append((NEW, 0, None, TMP + 0x10, 4, case // 3))
    if case in (4, 6, 10):
        mem.append((INSERT, 0, None, TMP + 0x570, 8, heap + 0x80))
    STATES.append((regs, chunks, {'args': args, 'mem': mem, 'ret': [(NEW, 0, 0, buf)]}, vregs))
