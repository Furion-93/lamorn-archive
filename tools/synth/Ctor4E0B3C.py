# Entry states for Ctor4E0B3C (0x71004E0B3C), hand-made: the optional asset engaged or not, two shared
# pointers with owners of their own, the five stack arguments ('args'), operator new returning a 0x68 buffer,
# and the shared null control block (0x710182C840) with its spin lock held in some states (YieldThread /
# SleepThread release it: spin count 0, 1 and 8 reach every back-off branch), strong / weak counts that reach
# zero (DestroyObject / the deleting destructor run, DestroyObject takes the lock again in some states).
#   tools/synthsnap.py 0x71004E0B3C tools/synth/Ctor4E0B3C.py
#   tools/equiv.py 0x71004E0B3C --real --no-step-in --max-insns 400000
import struct

A = 0x7700000000
NEW = 0x710001B840
YIELD, SLEEP = 0x710138D7C0, 0x710138D4D0
NULLCTL = 0x710182C840
VFN = 0x7100F6CF14     # a big function as the vcall target: too big for AUTO, so the calls stay stubs
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, idp, key, asset, ra, rb, oa, ob, vt, buf = [base + k * 0x100000 for k in range(10)]
    asset_b = struct.pack('<QB', base + 0xA00000, 0x10 + case) + bytes(7) + bytes([case % 2]) + bytes(7)
    spin = [8, 1, 0, 8, 1, 8][case % 6] if case != 2 else 0
    held = case in (2, 3, 4, 7, 9, 11)
    strong = 0 if case in (5, 6, 9, 10) else 1 + case
    weak = 0 if case in (6, 8, 11) else 2 + case
    c = struct.pack('<QiiII', vt, spin, 1 if held else 0, weak, strong)
    chunks = [(self_, bytes(0xC8)), (idp, struct.pack('<I', 0x1234 + case)),
              (key, struct.pack('<QQ', 0x1111 * (case + 1), 0x2222 * (case + 1))), (asset, asset_b),
              (ra, struct.pack('<QQ', base + 0xB00000, oa)), (rb, struct.pack('<QQ', base + 0xC00000, ob)),
              (oa, struct.pack('<QI', vt, 3 + case)), (ob, struct.pack('<QI', vt, 7 + case)),
              (vt, struct.pack('<4Q', VFN, VFN, VFN, VFN)), (buf, bytes(0x68)), (NULLCTL, c)]
    w = lambda k: (0x9E3779B97F4A7C15 * (k + 1) * (case + 3)) & 0x7FFFFFFFFFFFFF00     # plain words far apart
    regs = {0: self_, 1: idp, 2: key, 3: asset, 4: w(4), 5: base + 0xD00000, 6: w(6), 7: w(7)}
    args = [(0, 8, w(8)), (8, 8, w(9)), (0x10, 8, w(10)), (0x18, 8, ra), (0x20, 8, rb)]
    mem = []
    if held:
        mem.append((SLEEP if spin == 1 else YIELD, 0, None, NULLCTL + 0xC, 4, 0))
    if strong == 0 and case in (9, 10):     # DestroyObject takes the lock: the weak release waits
        mem.append((VFN, 0, None, NULLCTL + 0xC, 4, 1))
        mem.append((SLEEP if spin == 1 else YIELD, 1 if held else 0, None, NULLCTL + 0xC, 4, 0))
    STATES.append((regs, chunks, {'args': args, 'mem': mem, 'ret': [(NEW, 0, 0, buf)]}))
