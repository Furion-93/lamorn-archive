# Entry states for ForEachE64170 (0x7100E64170), hand-made: lists of 0, 1 and 3 nodes whose Handle (vtable
# +0x58) returns distinct values; the empty list returns x3 as passed in.
#   tools/synthsnap.py 0x7100E64170 tools/synth/ForEachE64170.py
#   tools/equiv.py 0x7100E64170 --real
import struct

A = 0x7700000000
RET = 0x71000D3B90      # a big function with (pointer, pointer, u32) as vcall target: stubbed, x3 is no argument
STATES = []
for case, count in enumerate([0, 1, 3, 2]):
    base = A + case * 0x1000000
    vt = base + 0x100000
    nodes = [base + 0x200000 + k * 0x10000 for k in range(count)]
    chunks = [(base, bytes(0x20) + struct.pack('<Q', nodes[0] if nodes else 0)),
              (vt, struct.pack('<12Q', *[RET] * 12))]
    for k, n in enumerate(nodes):
        chunks.append((n, struct.pack('<QQQ', vt, 0x5555, nodes[k + 1] if k + 1 < count else 0)))
    ret = [(RET, k, 0, 0x1000000 * (k + 1) + 0x3579 * case) for k in range(count)]
    STATES.append(({0: base, 1: 0x8888000 + case, 2: 0x40 + case, 3: 0xABCDE000 + case}, chunks, {'ret': ret}))
