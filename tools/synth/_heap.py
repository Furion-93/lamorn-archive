# The heap globals of functions that free a block inline: the table of the owning heaps ([0x710182C348 +0x10], an entry
# per megabyte above [0x710182C348]) and the fallback heap [0x710182C368]; a heap's vtable +0x30 is its Free. Also
# callbacks {object, function, adjustment} and 'stack' entries for calls that write nothing. Used by the Ctor specs.
import struct


def q(*v):
    return struct.pack('<%dQ' % len(v), *[x & 0xFFFFFFFFFFFFFFFF for x in v])


def w(*v):
    return struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])


def f(*v):
    return struct.pack('<%df' % len(v), *v)


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def heaps(b, rng, free, low, slots=0x400):
    """the globals: blocks from `low` on belong to a heap with the Free stub `free`, to the fallback, or to none"""
    h = b.alloc()
    b.put(0x710182C348, q(low, 0, h))
    b.put(0x710182C368, q(rng.choice([0, h + 0x8000])))
    b.put(h, b''.join(q(rng.choice([0, h + 0x8000, h + 0x8000])) for _ in range(slots)))
    b.put(h + 0x8000, q(h + 0x9000))
    b.put(h + 0x9000, q(*[free] * 8))
    return h


def callback(b, rng, target):
    """{object, function, adjustment}: a plain function or (adjustment & 1) an entry of the object's vtable"""
    o, adj = b.alloc(), rng.choice([0, 0x10, 0x40])
    if rng.random() < 0.5:
        return q(o, target, adj * 2)
    vt, slot = b.alloc(), rng.choice([0, 0x18, 0x40])
    b.put(o + adj, q(vt))
    b.put(vt + slot, q(target))
    return q(o, slot, adj * 2 + 1)


def quiet(callees, calls=16):
    """these callees write nothing into the frame buffers leftover or real argument registers point at"""
    return [(t, n, r, 0, 0, 0) for t in callees for n in range(calls) for r in range(9)]
