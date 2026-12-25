# Entry states for LinkCallbackC2D47C (0x7100C2D47C), hand-made: the link iterator (Fn_7100085A70, stubbed)
# finds a link or ends, with a handle or none; the world slot holds the entity or not, a stale id, a dead
# flag; GetTypeId (a one-argument stand-in, stub) returns the type or another; the target's node list
# empty or with a tail; the owner's kept node none or another one (destroyed through its vtable + 8, a
# bare ret). operator new returns a fixed block:
#   tools/synthsnap.py 0x7100C2D47C tools/synth/LinkCallbackC2D47C.py
#   tools/equiv.py 0x7100C2D47C --real --no-step-in
import struct

A = 0x7700000000
ADV = 0x7100085A70
NEW = 0x710001B840
TYPEFN = 0x7100005340   # Init5340(Obj5340*): a one-argument stand-in
RET = 0x710006D674
STATES = []
for case in range(16):
    base = A + case * 0x1000000
    self, world, owner, links, ent, vt, node, oldn, ovt, tail = [base + k * 0x100000 for k in range(10)]
    h = 0x10000 + 0x123 * (case + 1)
    mode = case if case < 7 else 7       # 0 count 0, 1 iterator ends, 2 no handle, 3 empty slot,
    #                                      4 stale id, 5 dead, 6 other type, 7+ found
    count = 0 if mode == 0 else 2
    chunks = [(self, struct.pack('<QQQI', 0x1111, 0, owner, 0x20000 + case) + bytes([2]) + bytes(0x63) +
               struct.pack('<Q', 0 if case % 3 == 0 else (node if case == 9 else oldn))),
              (owner, bytes(0x50) + struct.pack('<i4xQ', count, links)), (links, bytes(0x60)),
              (vt, struct.pack('<3Q', RET, RET, TYPEFN)), (ovt, struct.pack('<2Q', RET, RET)),
              (oldn, struct.pack('<Q', ovt) + bytes(0x38)),
              (node, bytes(0x40)), (tail, bytes(0x40))]
    if mode != 3:
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)))
    has_tail = case % 2 == 1
    e = bytearray(0x58)
    struct.pack_into('<QQQI', e, 0, vt, 0, base + 0xE00000, h + (1 if mode == 4 else 0))
    e[0x1C] = 6 if mode == 5 else 2 | (case & 0x18)
    struct.pack_into('<QQq', e, 0x40, tail if has_tail else 0, tail if has_tail else 0, 1 if has_tail else 0)
    chunks.append((ent, bytes(e)))
    cur = links + 2 * 0x30 if mode == 1 else links
    st = [(ADV, 0, 1, 0, 8, cur), (ADV, 0, 3, 0x48, 4, 0xFFFFFFFF if mode == 2 else h)]
    ret = [(TYPEFN, 0, 0, 0x4FE57689 if mode != 6 else 0x4FE57688 + 0x100000), (NEW, 0, 0, node)]
    STATES.append(({0: self, 1: world}, chunks, {'stack': st, 'ret': ret}))
