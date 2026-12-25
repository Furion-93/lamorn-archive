# Entry states for Fn_7100174428 (turns an object toward a direction, then its linked body): the linked object is
# absent, of another id, kind or type or fine, the body likewise; the matrix equals the new one, or differs in one
# number; 0 to 3 listeners, with a direct or a virtual method.
#   tools/synthsnap.py 0x7100174428 tools/synth/TurnBody174428.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x7100839D50=2:0 tools/equiv.py 0x7100174428 --real --no-step-in
import random
import struct

A = 0x7700000000
TYPE, NOTIFY, ROTATE = 0x7100005000, 0x7100839D50, 0x71001EDDCC
NAME = 0x21C57D2B
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(240):
    rnd = random.Random(1744 + case)
    world = A
    self, vt, first, second, bodies, body, node, matrix, target = [A + 0x1000000 + 0x10000 * k for k in range(9)]
    links = [A + 0x2000000 + 0x1000 * k for k in range(3)]
    ids = [rnd.randrange(1, 64) << 17 | (k * 0x1000 + rnd.randrange(1, 0x1000)) for k in range(2)]
    wrong = rnd.choice(['none', 'absent', 'id', 'flags', 'name']) if case % 6 == 0 else ''
    flaw = rnd.choice(['world', 'none', 'absent', 'id']) if case % 6 == 1 else ''
    if wrong:
        flaw = 'world'          # without the object there must be no physics world
    body_id = 0xFFFFFFFF if flaw == 'none' else rnd.randrange(1 << 31)
    chunks = [(vt + 0x10, struct.pack('<Q', TYPE)), (self, bytes(0x40)), (self + 0x18, struct.pack('<I', ids[0])),
              (world + 0x570160 + (ids[0] & 0x1FFFF) * 16, struct.pack('<Q', first)),
              (world + 0x570160 + (ids[1] & 0x1FFFF) * 16, struct.pack('<Q', 0 if wrong == 'absent' else second)),
              (first, struct.pack('<Q', vt)), (first + 0x20, struct.pack('<Q', node)),
              (first + 0xE0, struct.pack('<I', 0xFFFFFFFF if wrong == 'none' else ids[1])),
              (second, struct.pack('<Q', vt)), (second + 0x18, struct.pack('<I', ids[1] ^ (0x20000 if wrong == 'id' else 0))),
              (second + 0x1C, bytes([rnd.choice([0, 4, 6]) if wrong == 'flags' else rnd.choice([2, 0xFA, 3])])),
              (second + 0x140, struct.pack('<I', body_id)),
              (world + 0x6F02B8, struct.pack('<Q', 0 if flaw == 'world' else bodies)),
              (bodies + 0x10 + 8 * (body_id & 0x7FF), struct.pack('<Q', 0 if flaw == 'absent' else body))]
    # every third time the turn is none, so that the new matrix is known: it equals the old one, or all but one number
    same = case % 3 == 2
    turn = [1.0, 0.0, 0.0, 0.0] if same else [rnd.uniform(-1, 1) for _ in range(4)]
    quat = [1.0, 0.0, 0.0, 0.0] if same else [rnd.uniform(-1, 1) for _ in range(4)]
    if case % 24 == 3:
        turn = [0.0] * 4
    if case % 24 == 4:
        quat[rnd.randrange(4)] = float('nan')
    spot = [float(rnd.randrange(-500, 500)) for _ in range(3)]
    if same:
        old = [1.0, 0.0, 0.0, spot[0], 0.0, 1.0, 0.0, spot[1], 0.0, 0.0, 1.0, spot[2]]
        k = case // 3 % 16
        if k < 12:
            old[k] += rnd.choice([0.5, -0.5, 2.0 ** -10])
    else:
        old = [rnd.uniform(-1, 1) for _ in range(12)]
    chunks += [(matrix, struct.pack('<18f', *(old + [7.0, 8.0, 9.0] + spot))), (node + 0x38, struct.pack('<Q', matrix)),
               (body, struct.pack('<I', body_id ^ (0x800 if flaw == 'id' else 0))),
               (body + 0x28, struct.pack('<3d', *[rnd.uniform(-900, 900) for _ in range(3)])), (body + 0x40, struct.pack('<4f', *quat)),
               (body + 0x120, struct.pack('<3d', *[float(rnd.randrange(-900, 900)) for _ in range(3)]))]
    n = rnd.choice([0, 1, 2, 3])
    chunks.append((node + 0x178, struct.pack('<Q', links[0] if n else 0)))
    for k in range(n):
        virtual = rnd.random() < 0.5
        shift = 8 * rnd.randrange(4)
        chunks += [(links[k] + 0x10, struct.pack('<4Q', links[k + 1] if k + 1 < n else 0, target + 0x100 * k, 0x30 if virtual else NOTIFY,
                                                shift << 1 | virtual)), (target + 0x100 * k + shift, struct.pack('<Q', vt))]
    chunks.append((vt + 0x30, struct.pack('<Q', NOTIFY)))
    ret = [(TYPE, 1, 0, NAME ^ (wrong == 'name'))] + [(ROTATE, 0, 32 + k, fbits(v)) for k, v in enumerate(turn)]
    floats = {k: fbits(rnd.uniform(-1, 1)) for k in range(6)}
    floats.update({6: fbits(rnd.choice([90.0, 360.0, 0.0])), 7: fbits(rnd.choice([1 / 60, 1 / 30]))})
    STATES.append(({0: self, 1: world}, chunks, {'ret': ret}, floats))
