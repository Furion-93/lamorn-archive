# Entry states for HitConditionSet::Add (0x7100503264), hand-made: the known names (gKnownHitConditions) and the
# seen ones (+0x10) as hash sets over one circular list each (generated pointers never form a list whose end is
# reached); every tag of the switch, an unknown one, a known one without a case and one already seen.
#   tools/synthsnap.py 0x7100503264 tools/synth/ParseTag503264.py
#   tools/equiv.py 0x7100503264 --real --no-step-in
import struct

A = 0x7700000000
KNOWN = 0x7101900118
TAGS = [b'MESA', b'MESP', b'MESS', b'NONE', b'PAUS', b'TBRK', b'UDHL', b'ZZZZ'] + \
    [b'SE%02d' % k for k in range(21)] + [b'UH%02d' % k for k in range(5)]


def key(tag):
    return struct.unpack('>i', tag)[0]


def hash_set(at, nodes, tags, buckets):
    """-> [chunks] of a HitConditionNames (from +0x08 on) at `at` whose blocks lie at `nodes`"""
    n = buckets - 1
    order = sorted(tags, key=lambda t: (key(t) & (1 << 64) - 1) % n)
    end = nodes
    addr = [nodes + 0x40 * (k + 1) for k in range(len(order))]
    ring = [end] + addr
    chunks = []
    for k, a in enumerate(ring):
        v = key(order[k - 1]) if k else 0x5A5A5A5A
        chunks.append((a, struct.pack('<QQi', ring[k - 1], ring[(k + 1) % len(ring)], v)))
    free = [nodes + 0x10000 + 0x40 * k for k in range(3)]
    for k, f in enumerate(free):
        chunks.append((f, struct.pack('<QQQi', free[k + 1] if k < 2 else 0, 0x11, 0x22, 0x33)))
    first = []
    for b in range(buckets):
        first.append(next((a for a, t in zip(addr, order) if (key(t) & (1 << 64) - 1) % n >= b), end))
    chunks.append((at, struct.pack('<QQQ', free[0], ring[1 % len(ring)], end) + bytes(0x10) + struct.pack('<i', len(tags))))
    chunks.append((at + 0xA40, struct.pack('<iI', buckets, 0) + b''.join(struct.pack('<Q', a) for a in first)))
    return chunks


STATES = []
for i, tag in enumerate(TAGS + [b'QQQQ', b'SE07', b'MESA']):
    base = A + i * 0x1000000
    self_, arg = base, base + 0x100000
    seen = {0: [], 1: [b'SE01', b'NONE'], 2: [b'UH03', b'SE20', b'MESS', b'PAUS']}[i % 3]
    if i >= len(TAGS):
        seen = [b'MESA', b'SE07', b'UH01']
    chunks = [(self_ + 0xD70, bytes([0, 0, 0, 7]) + struct.pack('<ii', 0x70, 0x71)), (arg, tag)]
    chunks += hash_set(self_ + 0x10, base + 0x200000, seen, (8, 5, 3, 17)[i % 4])
    chunks += hash_set(KNOWN, base + 0x400000, TAGS, 32)
    STATES.append(({0: self_, 1: arg}, chunks))
