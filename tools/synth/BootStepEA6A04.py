# Entry states for BootStepEA6A04 (0x7100EA6A04, src/main/BootStepEA6A04.cpp), hand-made: the boot state (0..27),
# the done flag, the input system, the context's two groups (with progress objects or not), the INI file object
# (text with line ends, or none), the load state, the shader hints (none / set, locked or not, its object ready or
# not), the resource buckets (items ready or not), the build kind / verbosity globals, the stamp buffer and guard,
# the sender and boot mode. The clock gives every later call 6000 ticks more, so a state runs one or two slices.
# The stubs give the handles, events, resource handles and asset references (owners that stay alive), the bools:
#   tools/synthsnap.py 0x7100EA6A04 tools/synth/BootStepEA6A04.py
#   MP4_EQUIV_POINTEE_AT=0x7100A47140=16,0x7100A07540=16,0x71002CA390=16,0x71009D47F0=16,0x71008B3FC0=16,\
#   0x7100856C28=16,0x7100D3A668=16,0x7100BB40E8=16,0x71002FCA1C=16,0x7100885980=16,0x7100019F00=9 \
#   tools/equiv.py 0x7100EA6A04 --real --no-step-in --max-insns 200000 --max-calls 2000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from _entityworld import Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
TICK, ACQ_LOCK, REL_LOCK, GUARD_ACQ, GUARD_REL = 0x710138D2B0, 0x710138D600, 0x710138D620, 0x710138D9D0, 0x710138D9E0
HANDLES = (0x71008D4C50, 0x7100A47140, 0x7100A07540, 0x71009D47F0, 0x710025CB10, 0x7100A68E40, 0x7100A6E130,
           0x71008B3FC0)
EVENTS = (0x71002CA390, 0x710099F480, 0x7100A76CAC, 0x710027C2D0)
RESH = (0x7100BB3FDC, 0x7100BB4080)
BOOLS = (0x71005B2F30, 0x71008B2F64, 0x710030C680, 0x71004751C4)
OTHERS = (0x7100EB0608, 0x71006445A4, 0x710030D160, 0x71002FCA98, 0x7100899FB0, 0x710030CEF0, 0x7100856C28,
          0x7100D3A668, 0x7100BB40E8, 0x71002FCA1C, 0x7100885980, 0x7100D3A850, 0x7100AB6710, 0x7100BB4190,
          0x71009F2EC0, 0x7100904568, 0x7100A6CF0C, 0x71009BE17C, 0x710085C728, 0x710005A190, 0x7100190130,
          0x710087468C, 0x7100D51FD4, 0x7100047F30, 0x7100019F00, 0x71000AC830, 0x7100376380, 0x710028989C,
          0x710001B840, 0x71000227C0, 0x71000223E4)
FIND, GET, GETNAME, HAS, READY, DESTROY, FREE = (0x7100C00A68, 0x7100C00C34, 0x7100C00DB8, 0x7100C00F28, 0x7100C01040,
                                               0x7100C010FC, 0x7100C00F68)
HEAP_REGIONS, DEFAULT_ALLOC = 0x710182C348, 0x710182C368
STATES = []


def state(case, rnd):
    self_, misc = BASE, BASE + 0x2000000
    buf = BASE + 0x3000000
    b = Builder(BASE + 0x10000000, BASE + 0x1000000)
    ret, stack, mem = [], [], []

    def maybe(p=0.85):
        return rnd.random() < p

    def obj(count=5):
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Qi', vt, count))
        b.put(vt + 8, struct.pack('<Q', DESTROY))
        return o

    def vobj(slots):
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Q', vt))
        for off, fn in slots.items():
            b.put(vt + off, struct.pack('<Q', fn))
        return o

    # heap (for the strings' buffers)
    table, alloc, avt = b.alloc(), b.alloc(), b.alloc()
    b.put(HEAP_REGIONS, struct.pack('<QQQ', buf, 0, table))
    b.put(table, bytes(8))
    b.put(DEFAULT_ALLOC, struct.pack('<Q', alloc))
    b.put(alloc, struct.pack('<Q', avt))
    b.put(avt + 0x30, struct.pack('<Q', FREE))
    for k in range(4):
        ret.append((0x71000227C0, k, 0, buf + 0x1000 * (k + 1)))
        ret.append((0x710001B840, k, 0, buf + 0x100000 + 0x1000 * k))
    ret.append((0x71000223E4, 0, 0, buf + 0x200000))
    # clock
    b.put(0x710182A048, struct.pack('<q', 1))
    t0 = rnd.choice([1000, 50000])
    first = rnd.choice([0, 5, 20000])
    ret.append((TICK, 0, 0, t0))
    ret.append((TICK, 1, 0, t0 + first))
    for k in range(2, 24):
        ret.append((TICK, k, 0, t0 + 6000 * (k - 1)))
    # context, groups, progress
    ctx = b.alloc()
    cb = bytearray(0x98)
    for o in (0x28, 0x48):
        struct.pack_into('<QQ', cb, o, b.alloc() if maybe(0.6) else 0, obj())
    b.put(ctx, bytes(cb))
    # ini file
    ini = b.alloc()
    text = rnd.choice([b'1.2.3 build\nrest', b'abc\r\n', b'', b'x' * 30])
    tx = b.alloc()
    b.put(tx, text + b'\0')
    b.put(ini + 0x48, struct.pack('<QQ', tx, len(text)))
    load = b.alloc()
    b.put(load, struct.pack('<i', rnd.choice([5, 5, 1])))
    # shader hints
    hints = b.alloc()
    hb = struct.pack('<Q', b.alloc() if maybe() else 0)
    b.put(hints + 0x38, hb)
    # the boot object
    s = bytearray(0xD0)
    st = rnd.randrange(28)
    struct.pack_into('<i?', s, 0x20, st, rnd.random() < 0.5)
    struct.pack_into('<Q', s, 0x28, b.alloc())
    struct.pack_into('<Q', s, 0x30, b.alloc() if maybe(0.7) else 0)
    struct.pack_into('<Q', s, 0x38, ctx)
    struct.pack_into('<Q', s, 0x70, ini if maybe(0.7) else 0)
    struct.pack_into('<Q', s, 0x68, load)
    has = rnd.random() < 0.5
    struct.pack_into('<Q?', s, 0xB8, hints if has or maybe(0.5) else 0, rnd.random() < 0.5)
    s[0xC8] = 1 if has else 0
    b.put(self_, bytes(s))
    # globals
    rs = b.alloc()
    nb = rnd.choice([0, 1, 2])
    rb = bytearray(0x88)
    struct.pack_into('<i', rb, 0x18, nb)
    for k in range(nb):
        ni = rnd.choice([0, 1, 2])
        items = b.alloc()
        b.put(items, b''.join(struct.pack('<QQ', vobj({0x40: READY}), 0) for _ in range(ni)))
        struct.pack_into('<iiQ', rb, 0x20 + 16 * k, ni, 0, items)
    b.put(rs, bytes(rb))
    b.put(0x7101874DF0, struct.pack('<Q', rs))
    b.put(0x7101874DF8, struct.pack('<Q', b.alloc()))
    b.put(0x7101874D48, struct.pack('<Q', vobj({0x28: FIND})))
    b.put(0x7101874E00, struct.pack('<Q', vobj({0x20: GET, 0x28: GETNAME, 0x48: HAS})))
    b.put(0x7101826B98, struct.pack('<i', rnd.choice([-1, 0, 1, 3])))
    b.put(0x7101826C48, struct.pack('<i', rnd.choice([-1, 2])))
    b.put(0x7101874D50, struct.pack('<Q', b.alloc()))
    dst = b.alloc()
    b.put(0x7101826DE8, struct.pack('<Q', dst))
    b.put(dst, bytes(0x80))
    b.put(0x7101874D60, struct.pack('<Q', 0x7101826D74 + 0x73 - rnd.choice([0x10, 0x40, 0x73])))
    b.put(0x7101874DE0, struct.pack('<Q', rnd.choice([0x10, 0x40])))
    b.put(0x7101874DE8, bytes([rnd.choice([0, 1])]))
    bi = b.alloc()
    b.put(0x710182A008, struct.pack('<Q', bi if maybe(0.7) else 0))
    snd = b.alloc()
    b.put(snd + 0x20, struct.pack('<Q', b.alloc() if maybe(0.7) else 0))
    b.put(0x7101882648, struct.pack('<Q', snd if maybe(0.7) else 0))
    b.put(0x71018822B8, bytes([rnd.choice([0, 1, 1])]))
    b.put(0x7101874CF0, struct.pack('<Q', b.alloc() if maybe(0.6) else 0))
    # stub results
    ret.append((GUARD_ACQ, 0, 0, 1))
    for k in range(24):
        for t in HANDLES:
            stack.append((t, k, 8, 0, 8, 0))
            stack.append((t, k, 8, 8, 8, obj()))
        for t in EVENTS:
            stack.append((t, k, 8, 0, 8, rnd.getrandbits(32)))
            stack.append((t, k, 8, 8, 8, 0))
            stack.append((t, k, 8, 0x10, 8, obj()))
        for t in RESH:
            stack.append((t, k, 8, 0, 8, b.alloc() if maybe(0.6) else 0))
            stack.append((t, k, 8, 8, 8, obj()))
        for t in (GET, GETNAME):
            stack.append((t, k, 8, 0, 8, hints))
            stack.append((t, k, 8, 8, 1, rnd.choice([0, 1])))
        for t in BOOLS + (FIND, HAS, READY):
            ret.append((t, k, 0, rnd.choice([0, 1, 1]) if t != FIND else (b.alloc() if maybe(0.8) else 0)))
    for k in range(4):
        stack.append((0x71005B2F30, k, 0, 0, 1, rnd.choice([0, 1])))
    # the asset reference copies
    for k in range(4):
        stack.append((0x7100047F30, k, 0, 0, 8, hints))
        stack.append((0x7100047F30, k, 0, 8, 1, 1))
    # the slice list reserve allocates
    for k in range(4):
        stack.append((0x7100856C28, k, 0, 4, 4, 4 * (k + 1)))
        stack.append((0x7100856C28, k, 0, 8, 8, buf + 0x300000 + 0x1000 * k))
    stack += no_frame_writes(HANDLES + EVENTS + RESH + BOOLS + OTHERS + (FIND, GET, GETNAME, HAS, READY, DESTROY, FREE,
                                                                       ACQ_LOCK, REL_LOCK, GUARD_ACQ, GUARD_REL), 24)
    stack += [(t, k, 8, 0, 0, 0) for t in BOOLS + OTHERS + (FIND, HAS, READY, ACQ_LOCK, REL_LOCK) for k in range(24)]
    return {0: self_, 1: misc}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {}


rnd = random.Random(59)
STATES = [state(case, rnd) for case in range(128)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
