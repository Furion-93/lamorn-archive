# Entry states for FindFirst3D9A80 (0x71003D9A80), hand-made: a key {object, owner} whose owner's count is 1
# or more, and a stubbed Collect (0x71003DA18C) that returns 2 or 0 and fills the stack list with 0..3
# inline entries and 0..3 heap entries (heap data freed through the heap region table: an owner, the
# default allocator or none); entry owners with counts 1..3 (count 1: released through vtable + 8).
#   tools/synthsnap.py 0x71003D9A80 tools/synth/FindFirst3D9A80.py
#   tools/equiv.py 0x71003D9A80 --real --no-step-in
import struct

A = 0x7700000000
COLLECT = 0x71003DA18C
FN = 0x7100F6CF14      # a big function as the vcall target: too big for AUTO, so the calls stay stubs
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    key, kown, objs, owners, heap, regown, alloc, vt, out = [base + k * 0x100000 for k in range(9)]
    chunks = [(vt, struct.pack('<7Q', *([FN] * 7)))]

    def owner(addr, count):
        chunks.append((addr, struct.pack('<Qi', vt, count) + bytes(4)))

    owner(kown, 1 + (case % 3 == 0))
    chunks.append((key, struct.pack('<QQ', objs + 0x50000, kown)))
    ninl = [0, 1, 2, 3][case % 4]
    nheap = [0, 1, 3, 2, 0, 2][case % 6]
    found = case % 2 == 0
    st = [(COLLECT, 0, 2, 0, 8, objs + 0x50000), (COLLECT, 0, 2, 8, 8, kown)]     # the key copy stays
    for i in range(ninl):
        o = owners + 0x100 * i
        owner(o, 1 + (case + i) % 3)
        st += [(COLLECT, 0, 5, 0x10 + 0x10 * i, 8, objs + 0x100 * i), (COLLECT, 0, 5, 0x18 + 0x10 * i, 8, o)]
    st += [(COLLECT, 0, 5, 0, 4, ninl + nheap), (COLLECT, 0, 5, 8, 4, ninl)]
    if nheap or case in (4, 10):
        d = bytearray(0x10 * max(nheap, 1))
        for i in range(nheap):
            o = owners + 0x8000 + 0x100 * i
            owner(o, 1 + (case + 2 * i) % 3)
            struct.pack_into('<QQ', d, 0x10 * i, objs + 0x1000 + 0x100 * i, o)
        chunks.append((heap, bytes(d)))
        st += [(COLLECT, 0, 5, 0x410, 4, nheap), (COLLECT, 0, 5, 0x418, 8, heap)]
        if nheap and case % 3 == 1:
            st.append((COLLECT, 0, 5, 0x420, 8, heap))
        k = case % 3
        mode = (case // 3) % 3      # 0: owner, 1: default allocator, 2: none
        own = bytearray(8 * 4)
        struct.pack_into('<Q', own, 8 * k, alloc if mode == 0 else 0)
        chunks.append((regown, bytes(own)))
        chunks.append((REGIONS, struct.pack('<QQQ', heap - k * 0x100000, 0, regown)))
        chunks.append((DEFAULT, struct.pack('<Q', alloc if mode == 1 else 0)))
        chunks.append((alloc, struct.pack('<Q', vt)))
    if found and ninl + nheap == 0:
        found = False
    calls = {'stack': st, 'ret': [(COLLECT, 0, 0, 2 if found else case % 3)]}
    STATES.append(({0: base + 0xA00000, 1: base + 0xB00000, 2: key, 3: base + 0xC00000, 8: out}, chunks, calls))
