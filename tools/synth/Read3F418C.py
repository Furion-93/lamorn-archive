# Entry states for Fn_71003F418C (a property block reader): an in-memory stream (sometimes not, sometimes in
# swapped byte order) holding a u16 count and then per property a u32 id (the reader's ids, or unknown ones that
# are skipped), a u16 size and random payload words; the sub-readers are stubs. The object starts zeroed or
# with random small fields.
#   tools/synthsnap.py 0x71003F418C tools/synth/Read3F418C.py
#   tools/equiv.py Fn_71003F418C --real --no-step-in
import random
import struct

BASE = 0x7700000000
IDS = [0x2987FC47, 0x2987FC48, 0x5BDE4FE9, 0xF038809C, 0xE376CAB8, 0xDBE8E9C1, 0xCD11FAF6, 0xBBAB073F,
       0xB2DC8B92, 0x7CDBA8FA, 0x6E5483DB, 0x5A0AB13E, 0x04C5EA46, 0x2F5C0994, 0x2E364621, 0x16D0863A,
       0xF038809B, 0xE376CAB7, 0xCD11FAF5, 0x5BDE4FE8, 0x2F5C0993]
READ = 0x71000D4AC0  # CInputStream::Read
STATES = []
rnd = random.Random(0x3F418C)
for case in range(96):
    obj, stream, scope, data = BASE, BASE + 0x1000000, BASE + 0x2000000, BASE + 0x5000000
    native = rnd.random() < 0.8
    inmem = rnd.random() < 0.9
    e2 = '<H' if native else '>H'
    e4 = '<I' if native else '>I'
    n = rnd.choice([0, 1, 2, 3, 5, 8, 12])
    raw = struct.pack(e2, n)
    words = []
    for k in range(n):
        pid = rnd.choice(IDS) if rnd.random() < 0.85 else rnd.getrandbits(32)
        size = rnd.choice([0, 4, 8, 12, 16])
        raw += struct.pack(e4, pid) + struct.pack(e2, size)
        for _ in range(4):
            w = rnd.choice([0, 1, 2, 3, rnd.getrandbits(32)])
            raw += struct.pack(e4, w)
    raw += bytes(0x100)
    o = bytearray(0x200)
    if rnd.random() < 0.5:
        for off in range(0, 0x100, 4):
            if rnd.random() < 0.3:
                struct.pack_into('<I', o, off, rnd.choice([0, 1, 2, 3]))
    chunks = [(stream + 0x08, struct.pack('<Q', 0)), (stream + 0x20, struct.pack('<Q', data)),
              (stream + 0x29, bytes([1 if inmem else 0])), (stream + 0x30, struct.pack('<Q', 0)),
              (stream + 0x38, struct.pack('<I', 1 if native else 0)), (data, raw), (obj, bytes(o)),
              (scope, struct.pack('<QQ', BASE + 0x3000000, 0)), (BASE + 0x3000000, bytes(0x40))]
    calls = {'stack': [], 'mem': []}
    buf = BASE + 0x6000000
    chunks.append((buf, bytes(0x1000)))
    for i in range(8):  # the reserve of the 0x28-byte entries at +0xB8 hands out a buffer
        calls['mem'] += [(0x71003F4DC8, i, None, obj + 0xBC, 4, 64), (0x71003F4DC8, i, None, obj + 0xC0, 8, buf)]
    # the slow path reads the stream through Read: give it the same values in order
    pos = 0
    for i in range(80):
        calls['stack'].append((READ, i, 1, 0, 4, struct.unpack_from('<I', raw, min(pos, len(raw) - 4))[0]))
        pos += 2
    STATES.append(({0: obj, 1: stream, 2: scope}, chunks, calls))
