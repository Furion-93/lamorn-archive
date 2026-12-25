# Entry states for SkinnedNode::SetParam (0x71001497C0), hand-made: x0 a node whose parameter lists (+0x138, +0x148 for
# the names TEX0 to TEX2) hold 0-4 parameters, some with the same name, and are full, have room or are empty; x1 the
# parameter. operator new[] returns fresh buffers, the heap has an allocator for some states.
#   tools/synthsnap.py 0x71001497C0 tools/synth/SetMaterialParam.py
#   tools/equiv.py 0x71001497C0 --real --no-step-in
import random
import struct

NEW_ARR = 0x71000227C0
FREE = 0x710006D678  # a stub for the allocator's vtable +0x30

STATES = []
rnd = random.Random(0x1497C0)
for k in range(48):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    vt = alloc(0x100)
    chunks.append((vt, struct.pack('<32Q', *([FREE] * 32))))
    allocator = alloc(0x10)
    chunks.append((allocator, struct.pack('<Q', vt)))
    owners = alloc(0x8000)
    chunks.append((owners, struct.pack('<Q', allocator if k % 3 == 0 else 0) * 0x1000))
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, owners)))
    chunks.append((0x710182C368, struct.pack('<Q', allocator if k % 3 == 1 else 0)))
    tag = rnd.choice((0x30584554, 0x31584554, 0x32584554, 0x41424344))
    name = struct.unpack('<I', struct.pack('>I', tag))[0] | (rnd.getrandbits(32) << 32)
    unk28 = rnd.choice((0, 1))

    def param(name, unk28):
        b = bytearray(rnd.getrandbits(8) for _ in range(0x30))
        struct.pack_into('<Q', b, 0, name)
        struct.pack_into('<H', b, 0x28, unk28)
        return bytes(b)

    def plist():
        n = rnd.choice((0, 1, 2, 3, 4))
        cap = n + rnd.choice((0, 0, 1, 3))
        d = alloc(0x30 * 9)
        same = rnd.randrange(-1, n) if n else -1
        chunks.append((d, b''.join(param(name if i == same else rnd.getrandbits(64), unk28 if rnd.random() < 0.8 else 2)
                                   for i in range(n)) + b'\0' * 0x30))
        return struct.pack('<iiQ', n, cap, d if cap else 0)

    node = alloc(0x190)
    chunks.append((node + 0x138, plist() + plist()))
    p = alloc(0x30)
    chunks.append((p, param(name, unk28)))
    ret = [(NEW_ARR, n, 0, alloc(0x30 * 16)) for n in range(4)]
    STATES.append(({0: node, 1: p}, chunks, {'ret': ret}))
