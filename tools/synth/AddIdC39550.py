# Entry states for AddIdC39550 (0x7100C39550), hand-made: busy, timer running, value below the owner's limit,
# id missing from the known list, id already added, inline push, heap push, moving 32 inline ids to the
# heap array (with and without room, so the grow call runs), empty lists. Callees are stubs:
#   tools/synthsnap.py 0x7100C39550 tools/synth/AddIdC39550.py
#   tools/equiv.py 0x7100C39550 --real --no-step-in
import struct

A = 0x7700000000
ID = 0x1234


def f(v):
    return struct.pack('<f', v)


def hybrid(b, off, ids, on_heap, heap_ids, heap_cap, heap_data, inline_base):
    n = len(heap_ids) if on_heap else len(ids)
    struct.pack_into('<i', b, off, n)
    b[off + 4] = 1 if on_heap else 0
    struct.pack_into('<i', b, off + 8, len(ids))
    for i, v in enumerate(ids):
        struct.pack_into('<I', b, off + 0xC + i * 4, v)
    struct.pack_into('<iiQ', b, off + 0x90, len(heap_ids), heap_cap, heap_data)
    struct.pack_into('<Q', b, off + 0xA0, heap_data if on_heap else inline_base + off + 0xC)


STATES = []
for case in range(12):
    W = A + case * 0x1000000
    self_, owner, kdata, adata = W, W + 0x1000, W + 0x2000, W + 0x3000
    b = bytearray(0x348)
    struct.pack_into('<Q', b, 0x30, owner)
    b[0x341] = 1 if case == 0 else 0
    b[0x330:0x338] = f(1.0 if case == 2 else 5.0) + f(0.5 if case == 1 else (-0.0 if case == 11 else 0.0))
    known = [7, 9, ID, 11] if case not in (3, 10) else ([7, 9] if case == 3 else [])
    added = {4: [3, ID], 5: [3, 4, 5], 8: list(range(100, 132)), 9: list(range(200, 232)),
             11: []}.get(case, [1])
    on_heap = case in (6, 7)
    heap_ids = [50, 51, 52] if on_heap else []
    cap = {6: 8, 7: 3, 8: 64, 9: 2}.get(case, 0)
    hybrid(b, 0x1A0, known, False, [], 0, kdata, self_)
    hybrid(b, 0x248, [] if on_heap else added, on_heap, heap_ids, cap, adata, self_)
    chunks = [(self_, bytes(b)), (owner + 0x5C, f(4.0)),
              (adata, b''.join(struct.pack('<I', v) for v in heap_ids) + bytes(0x100))]
    STATES.append(({0: self_, 1: W + 0x8000, 2: ID}, chunks, {}))
