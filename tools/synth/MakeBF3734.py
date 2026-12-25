# Entry states for InitBF3734 (0x7100BF3734) and InitBF40F0 (0x7100BF40F0, same shape), hand-made: operator new returns buffers, self+0x10 holds a list
# (count +0x50, 0x30-byte entries +0x58) that Fn_7100085A70 searches (stubbed: it leaves its position at x1+0
# and the found handle at x1+0x60), the handle names an object in a1's table (a1 + 0x570160 + 16 * index) whose
# virtual +0x68 returns a reference {object, counted} through x8. The returned objects' virtual calls are stubs.
#   tools/synthsnap.py 0x7100BF3734 tools/synth/MakeBF3734.py
#   tools/equiv.py 0x7100BF3734 --real --no-step-in: REAL-EQUAL 84 % (cases 6/9/10: no object found, the
#   original's virtual call through null faults on both sides); the same for 0x7100BF40F0
import struct

NEW = 0x710001B840
FIND = 0x7100085A70
GET = 0x7100002A38   # stand-in address of the table objects' virtual +0x68
VIRT = 0x7100002B38  # stand-in address of every other virtual
A = 0x7700000000
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    obj, lst, ents, a1, ret, b0, b1 = (base, base + 0x1000, base + 0x2000, base + 0x100000, base + 0x3000,
                                       base + 0x4000, base + 0x5000)
    vt, ent0, ent1, res0, res1, cnt = (base + 0x6000, base + 0x7000, base + 0x7100, base + 0x8000, base + 0x8100,
                                       base + 0x9000)
    n = 1 + case % 2
    o = bytearray(0x40)
    struct.pack_into('<Q', o, 0x10, lst)
    ls = bytearray(0x60)
    struct.pack_into('<iQ', ls, 0x50, n, ents)
    v = bytearray(0x100)
    for k in range(0, 0x100, 8):
        struct.pack_into('<Q', v, k, GET if k == 0x68 else VIRT)
    chunks = [(obj, bytes(o)), (lst, bytes(ls)), (ents, bytes(0x30 * 3)), (ret, bytes(0x40)), (b0, bytes(0x40)),
              (b1, bytes(0x60)), (vt, bytes(v)), (cnt, struct.pack('<QI', vt, 5 + case))]
    found = []
    for i, (h, e) in enumerate(((1 + case, ent0), (40 + case, ent1))):
        bad = case in (6, 9) and i == 1   # handle that no longer matches the table object
        x = bytearray(0x20)
        struct.pack_into('<QQQIB', x, 0, vt, 0, 0, h + (1 if bad else 0), 2 if case != 10 else 6)
        chunks.append((e, bytes(x)))
        chunks.append((a1 + 0x570160 + 16 * h, struct.pack('<Q', e)))
        found.append(h)
    for r in (res0, res1):
        chunks.append((r, struct.pack('<Q', vt) + bytes(0x58)))
    st = []
    for i in range(2):
        end = ents + 0x30 * n
        pos = ents if not (case == 3 and i == 0) else end
        st += [(FIND, i, 1, 0, 8, pos), (FIND, i, 1, 8, 8, end), (FIND, i, 1, 0x60, 4, found[i])]
    st += [(GET, 0, 8, 0, 8, res0), (GET, 0, 8, 8, 8, cnt), (GET, 1, 8, 0, 8, res1), (GET, 1, 8, 8, 8, cnt)]
    calls = {'ret': [(NEW, 0, 0, b0), (NEW, 1, 0, b1)], 'mem': st}
    STATES.append(({0: obj, 1: a1, 8: ret}, chunks, calls))
