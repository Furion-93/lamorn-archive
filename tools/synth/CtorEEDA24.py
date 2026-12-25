# Entry states for DestroyEEDA24 (0x7100EEDA24), hand-made: the shared pointer's owner with count 1
# (destroyed through vtable + 8, a bare ret) or more, a node list with 0..4 nodes (linked both ways, each
# pointing back at the list; the first one's prev an outside node in half the cases), the owned object at +0x148 or none (deleted through vtable + 8, a bare ret);
# the member destructors (InitEEDC54) stay stubs:
#   tools/synthsnap.py 0x7100EEDA24 tools/synth/CtorEEDA24.py
#   tools/equiv.py 0x7100EEDA24 --real --no-step-in
import struct

A = 0x7700000000
RET = 0x710006D674
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self, owner, vt, owned, nodes = [base + k * 0x100000 for k in range(5)]
    n = case % 5
    s = bytearray(b'\x5a' * 0x390)
    struct.pack_into('<Q', s, 0x148, owned if case % 3 else 0)
    ns = [nodes + 0x1000 * i for i in range(n)]
    struct.pack_into('<QQq', s, 0x368, ns[0] if n else 0, ns[-1] if n else 0, n + 0x30 * case)
    struct.pack_into('<QQ', s, 0x380, base + 0xF00000, owner)
    chunks = [(self, bytes(s)), (vt, struct.pack('<2Q', RET, RET)), (owned, struct.pack('<Q', vt)),
              (owner, struct.pack('<Qi', vt, 1 if case % 2 else 3) + bytes(4))]
    for i, a in enumerate(ns):
        chunks.append((a, struct.pack('<QQQ', vt, ns[i - 1] if i else (nodes + 0x80000 if case >= 6 else 0), ns[i + 1] if i + 1 < n else 0) +
                       bytes(0x20) + struct.pack('<Q', self + 0x368)))
    chunks.append((nodes + 0x80000, bytes(0x40)))
    STATES.append(({0: self}, chunks, {}))
