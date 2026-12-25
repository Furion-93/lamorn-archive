# Entry states for InitEAFF1C (0x7100EAFF1C), hand-made: every message kind 0..30 (a1 + 4) with the flags
# +0x44 / +0x45 set or clear and the world state at +0x38 -> +0x6F0934 being 11 or not; the 32 vtable slots
# point at different big functions (stubs), so a call through a wrong slot shows as another callee; the
# first call (+0x50) and the checks (+0xF0 / +0xF8) return chosen values:
#   tools/synthsnap.py 0x7100EAFF1C tools/synth/CtorEAFF1C.py
#   tools/equiv.py 0x7100EAFF1C --real --no-step-in
import struct

A = 0x7700000000
# big functions (over 3000 bytes) as the 32 slots' targets
STANDINS = [0x710006C7F8, 0x710009386C, 0x71000B6AE0, 0x71000F2E70, 0x710012DD10, 0x71001AEF20, 0x710020CDB8, 0x71002627AC, 0x71002A33A8, 0x71002EE600, 0x710038EF10, 0x71004075D8, 0x710046DB6C, 0x71004E6814, 0x7100541B30, 0x7100586B24, 0x7100631F6C, 0x710069E248, 0x710072CF94, 0x710077F6C8, 0x71007DCBAC, 0x71008523C0, 0x710097FE58, 0x7100A2B48C, 0x7100B959E0, 0x7100CA7B0C, 0x7100D32390, 0x7100E1C768, 0x7100F6CF14, 0x710100F918, 0x7100075D94, 0x710123D7FC]
STATES = []
for case in range(31 * 4):
    base = A + case * 0x1000000
    self, vt, a1, arg, world = [base + k * 0x100000 for k in range(5)]
    kind = case % 31
    f44 = (case // 31) != 1
    f45 = (case // 31) in (0, 3) and (case < 31 or case % 2 == 0)
    s = bytearray(0x48)
    struct.pack_into('<Q', s, 0, vt)
    struct.pack_into('<Q', s, 0x38, world)
    s[0x44] = f44
    s[0x45] = f45
    chunks = [(self, bytes(s)), (vt, struct.pack('<32Q', *STANDINS[:32])),
              (a1, struct.pack('<IIQ', 0x7777, kind, arg)),
              (arg, struct.pack('<QIf', 0, 0x4100 + case, 1.25 + case)),
              (world + 0x6F0934, struct.pack('<I', 11 if case % 3 == 0 else 7))]
    ret = [(STANDINS[0x50 // 8], 0, 0, 0x5000 + case),
           (STANDINS[0xF8 // 8], 0, 0, 0x201 if case % 4 else 0x200),
           (STANDINS[0xF0 // 8], 0, 0, 0x301 if case % 5 else 0x300)]
    STATES.append(({0: self, 1: a1, 2: 0x9900 + case}, chunks, {'ret': ret}))
