# Entry states for Init7F9A48 (0x71007F9A48), hand-made where generated inputs miss the link walks: self +0x80
# is -1 (else only the tail runs), self +0x10 owns a list of n 0x30-byte links (+0x50 count, +0x58 data) that two
# walks filter for different states, and the iterator stub (Fn_7100065950) moves the iterator (x1) to the next
# match and puts its handle into the cursor (x3 + 0x48), both as stack out parameters. The shared message
# sender in the global at 0x7101822E08 has a vtable of bare `ret`s and a reference count of 0 or 1000, so both
# release paths run. Every other byte is generated.
#   tools/synthsnap.py 0x71007F9A48 tools/synth/Links7F9A48.py
#   tools/equiv.py 0x71007F9A48 --real --no-step-in --no-build --max-insns 30000
import random
import struct

ADV = 0x7100065950
RET = 0x710006D674
GLOBAL = 0x7101822E08

STATES = []
rnd = random.Random(0x7F9A48)
for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    self_, ctx, owner, data, sender, vt = (base + j * 0x100000 for j in range(6))
    n = rnd.choice((0, 1, 2, 3))
    chunks = [(self_ + 0x80, struct.pack('<i', -1)),
              (self_ + 0x10, struct.pack('<Q', owner)),
              (owner + 0x50, struct.pack('<i4xQ', n, data)),
              (data, bytes(rnd.getrandbits(8) for _ in range(0x30 * max(n, 1)))),
              (GLOBAL, struct.pack('<Q', sender)),
              (sender, struct.pack('<QI', vt, rnd.choice((0, 1000)))),
              (vt, struct.pack('<Q', RET) * 8)]
    # the handles Fn_71001C2C70 lists (x4: count, array), looked up in the context's table at +0x570160
    hl, tbl = base + 0x600000, base + 0x700000
    c = rnd.choice((0, 1, 2, 3))
    hs = []
    for j in range(c):
        kind = rnd.choice(('none', 'miss', 'stale', 'flags', 'ok0', 'ok'))
        h = 0x20003 * (j + 1) + 0x1000 * k
        if kind == 'none':
            hs.append(0xFFFFFFFF)
            continue
        hs.append(h)
        if kind == 'miss':
            continue
        e = tbl + 0x1000 * j
        chunks.append((ctx + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<Q', e)))
        flags = 2 if kind in ('ok0', 'ok', 'stale') else 6
        chunks.append((e + 0x18, struct.pack('<IBxxxQ', h + (1 if kind == 'stale' else 0), flags,
                                             0 if kind == 'ok0' else e + 0x800)))
    chunks.append((hl, b''.join(struct.pack('<I', x) for x in hs) or b'\0'))
    stack = [(0x71001C2C70, 0, 4, 0, 4, c), (0x71001C2C70, 0, 4, 8, 8, hl)]
    # the connections FireConnection gets (state 0xDF511F63), self +0x8E clear
    m = rnd.choice((0, 1, 3))
    conns = base + 0x800000
    chunks.append((owner + 0x30, struct.pack('<i4xQ', m, conns)))
    chunks.append((conns, b''.join(struct.pack('<I60x', rnd.choice((0xDF511F63, 0x12345678))) for _ in range(m)) or b'\0'))
    chunks.append((self_ + 0x8E, struct.pack('<B', rnd.choice((0, 0, 1)))))
    # self +0x30 +0x5F set: the context's object at +0x6F0260 (a pair of a target and a counted reference)
    props, pair, ref = base + 0x900000, base + 0x910000, base + 0x920000
    chunks.append((self_ + 0x30, struct.pack('<Q', props)))
    chunks.append((props + 0x5D, struct.pack('<BxB', rnd.getrandbits(8), rnd.choice((0, 1)))))
    chunks.append((ctx + 0x6F0260, struct.pack('<Q', pair)))
    chunks.append((pair, struct.pack('<QQ', rnd.choice((0, base + 0x930000)), ref)))
    chunks.append((ref, struct.pack('<QI', vt, rnd.choice((1, 1000)))))
    call = 0
    for walk in range(2):
        if n == 0:
            continue
        hits = sorted(rnd.sample(range(n), rnd.randrange(n + 1)))
        for h in hits + [n]:
            stack.append((ADV, call, 1, 0, 8, data + 0x30 * h))
            stack.append((ADV, call, 3, 0x48, 4, 0x10000 * (k + 1) + 0x101 * call))
            call += 1
    regs = {0: self_, 1: ctx, 2: rnd.getrandbits(32)}
    STATES.append((regs, chunks, {'stack': stack}))
