# Entry states for Init7DA084, hand-made: x2 is a message whose kind (vtable +0x10, read twice) picks one of the
# eleven cases (+8 its count, +0x1C / +0x20 two levels in dB, negative ones go through powf). x1 is a counted
# object; self +0x38 / +0x3C count and capacity of the 16 byte entries at +0x40. The callees that return a counted handle in x8 (Fn_71007DAD40 / DADC0 / DAED0) get one written
# by 'stack' entries: {value, holder}; holders and the shared empty one (0x7101822E08) have their count at +8,
# 0 in some states so the release (vtable +8) runs. operator new returns fresh blocks. Every other byte is generated as for any input.
#   tools/synthsnap.py 0x71007DA084 tools/synth/Dispatch7DA084.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71007DA084 --real --no-step-in --no-build
import random
import struct

TYPEID = 0x7100004C48
SRET = (0x71007DAD40, 0x71007DADC0, 0x71007DAED0)

STATES = []
rnd = random.Random(0x7DA084)
for k in range(198):
    base = 0x7700000000 + k * 0x1000000
    self_, msg, vt, hvt, empty, holder = (base + j * 0x100000 for j in range(6))
    kind = k % 11 if k < 176 else rnd.choice((11, 0x23, 0xFF))
    cap = rnd.choice((2, 4, 8))
    a1 = base + 0x600000
    chunks = [(vt, struct.pack('<QQQ', 0, 0x710006D674, TYPEID)),
              (msg, struct.pack('<QI', vt, 1 if k % 7 == 2 else rnd.choice((2, 4)))),
              (msg + 0x1C, struct.pack('<ff', *(rnd.choice((0.5, -10.0, -200.0)) for _ in range(2)))),
              (a1, struct.pack('<QI', hvt, 0 if k % 6 == 5 else rnd.choice((1, 3)))),
              (self_ + 0x38, struct.pack('<iiQ', rnd.choice((0, 1, cap - 1, cap)), cap, base + 0x900000)),
              (hvt, struct.pack('<QQ', 0, 0x710006D674)),
              (empty, struct.pack('<QI', hvt, 0 if k % 4 == 1 else rnd.choice((1, 3)))),
              (holder, struct.pack('<QI', hvt, 1 if k % 3 == 0 else rnd.choice((2, 5)))),
              (0x7101822E08, struct.pack('<Q', empty))]
    rets = [(0x710001B840, n, 0, base + 0x800000 + n * 0x10000) for n in range(3)]
    rets += [(TYPEID, 0, 0, kind), (TYPEID, 1, 0, kind if k % 5 else (kind + 1) & 0xFF)]
    stack = [(f, 0, 8, 0, 16, (holder << 64) | (base + 0x700000 + f % 0x1000)) for f in SRET]
    STATES.append(({0: self_, 1: a1, 2: msg}, chunks, {'ret': rets, 'stack': stack}))
