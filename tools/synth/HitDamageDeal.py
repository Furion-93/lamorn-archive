# Entry states for HitDamage::Deal (0x7100572CA0): the object x0 with or without a damage for the area, its hit
# entities (its own or those of the callback +0x958), an entity x5 that may be among them, both places (x6 may be the
# object's own).
#   tools/synthsnap.py 0x7100572CA0 tools/synth/HitDamageDeal.py
#   MP4_EQUIV_POINTEE_AT=0x7100264B80=16 tools/equiv.py 0x7100572CA0 --real --no-step-in
import random
import struct

A = 0x7700000000
GET = 0x7100018EF8  # stands for the callback, any function with one argument
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
i = lambda *v: struct.pack('<%dI' % len(v), *(x & 0xFFFFFFFF for x in v))

for case in range(200):
    rnd = random.Random(0x572CA0 + case)
    self_, other, vt = A, A + 0x4000, A + 0x8000
    noise = lambda n: bytes(rnd.randrange(256) for _ in range(n))
    body = bytearray(noise(0xBB8))
    for at in (0x44, 0x430, 0x4EC, 0x8D8, 0x950, 0xBB0):
        body[at] = rnd.randrange(2)
    kind = rnd.choice(['none', 'none', 'function', 'virtual', 'unk18'])
    body[0x958:0x978] = {'none': q(0, 0, 0, 0), 'function': q(A + 0x9000, GET, 0, 0),
                         'virtual': q(A + 0x9000 - 8, 0x18, 17, 0), 'unk18': q(0, GET, 0, A + 0x9000)}[kind]

    def entities(at):
        """what a HitEntities at that address holds"""
        data = bytearray(noise(0x1D8))
        ids = [0x100 + n for n in range(rnd.choice([0, 1, 3, 32]))]
        data[0:4], data[4], data[8:12], data[0xA0:0xA8] = i(len(ids)), 0, i(len(ids)), q(at + 0xC)
        data[0xC:0xC + 4 * len(ids)] = i(*ids)
        data[0xA8:0xAC], data[0xAC] = i(0), 0
        data[0x1D0:0x1D4] = struct.pack('<f', rnd.choice([0.0, -1e-6, 2.0, -2.0, 1e-5]))
        return bytes(data)
    body[0x978:0xB50] = entities(self_ + 0x978)
    exclude = rnd.choice([-1, -1, 0x100, 0x101, 0x102, 0x11F, 0x200, 0x201])
    chunks = [(self_, bytes(body)), (other, entities(other)), (A + 0x9000, q(vt)), (vt + 0x18, q(GET))]
    regs = {0: self_, 1: A + 0x10000, 2: A + 0x5000, 3: A + 0x5010, 4: A + 0x5020, 5: A + 0x5100, 7: A + 0x5200}
    chunks += [(A + 0x5000, noise(0xC0)), (A + 0x5100, i(exclude)), (A + 0x5200, noise(0x30) + bytes([rnd.randrange(2)]))]
    regs[6] = rnd.choice([A + 0x5300, A + 0x5300, self_ + 0x400, self_ + 0x8A8])
    chunks += [(A + 0x5300, noise(0x30) + bytes([rnd.randrange(2)]))]
    calls = {'args': [(0, 8, A + 0x5400), (8, 8, A + 0x5440)], 'ret': [(GET, 0, 0, other)]}
    STATES.append((regs, chunks, calls))
