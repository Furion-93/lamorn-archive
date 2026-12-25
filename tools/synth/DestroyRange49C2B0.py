# Entry states for DestroyRange49C2B0 (0x710049C2B0), hand-made: 0 to 3 elements of 0x58 bytes, each with an
# intrusive list of 0 to 4 nodes (prev 0x08, next 0x10, owner 0x38; head 0x28, tail 0x30, count 0x38); some
# lists have a tail that is not their last node.
#   tools/synthsnap.py 0x710049C2B0 tools/synth/DestroyRange49C2B0.py
#   tools/equiv.py 0x710049C2B0 --real --max-insns 100000
import struct

A = 0x7700000000
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    nelem = [1, 2, 3, 0][case % 4]
    elems = bytearray(0x58 * max(nelem, 1))
    chunks = []
    for i in range(nelem):
        k = (case + i) % 5
        nodes = [base + 0x100000 + 0x1000 * (4 * i + j) for j in range(k)]
        for j, a in enumerate(nodes):
            nd = bytearray(0x40)
            struct.pack_into('<QQ', nd, 0x08, nodes[j - 1] if j else 0, nodes[j + 1] if j + 1 < k else 0)
            struct.pack_into('<Q', nd, 0x38, base + i * 0x58)
            chunks.append((a, bytes(nd)))
        tail = nodes[-1] if nodes and (case + i) % 3 else (nodes[0] if nodes else 0)
        struct.pack_into('<QQq', elems, 0x58 * i + 0x28, nodes[0] if nodes else 0, tail, k + case)
    chunks.append((base, bytes(elems)))
    STATES.append(({0: base, 1: base + 0x58 * nelem}, chunks))
