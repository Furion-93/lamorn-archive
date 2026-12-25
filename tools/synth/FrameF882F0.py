# Entry states for DamageHandler::HitByDamage (0x7100F882F0), hand-made: the base result (DamageHandler::EvaluateDamage stub fills all
# 0x1CD8 bytes: stamp, flags 1 / 0x60040 bits / 0x140000000 bits / none, the answer flag at +0x1C3C,
# the optional at +0x1C30 engaged or not, +0xDE2), no target handle, both entry masks complete or not, the
# message phase 1 or not, the linked sources of the three types alive / dead / of another type, the
# 0x1F969D66 one with state 0xD8 and charge or not, its owner set or not; the ask stubs answer with kind 0
# or not. The copy-out (Fn_7100F886F0 with Fn_710044FC30) and the empty result run natively.
#   tools/synthsnap.py 0x7100F882F0 tools/synth/FrameF882F0.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100F882F0 --real --no-step-in
#       --native 0x7100F886F0,0x710044FC30,0x71001A679C,0x71001A6800 --max-insns 40000
import os
import random
import struct

A = 0x7700000000
BUILD = 0x71006208DC
MASK = 0x7100324D00
ASKA, ASKB, ASKC = 0x71003058E8, 0x7100F5E14C, 0x71003060BC
TYPES = [0x71000FC970, 0x710011E2D8, 0x710014D92C]
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xF882F0)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(128):
    base = A + case * 0x1000000
    self_, misc, world, ret_ = base, base + 0x100000, base + 0x200000, base + 0x300000
    chunks, ret, stack = [], [], []
    used = set()

    def handle():
        while True:
            i = rng.randrange(1, 0x1FFFF)
            if i not in used:
                used.add(i)
                return i, i | (rng.randrange(0x7FFF) << 17)

    sb = bytearray(rng.randrange(256) for _ in range(0x1F80))
    idown = misc + 0x100
    chunks.append((idown, bytes(0x18) + struct.pack('<I', rng.randrange(1 << 32))))
    struct.pack_into('<Q', sb, 0x20, idown)
    struct.pack_into('<I', sb, 0x158, 0xFFFFFFFF if rng.random() < 0.1 else 7)
    for n, (off, typ) in enumerate(((0x1F78, 0x6548CFCC), (0x1F70, 0x1F969D66), (0x1F40, 0x81519976))):
        vt = misc + 0x40 * n
        chunks.append((vt, q(TYPES[n]) * 4))
        ret.append((TYPES[n], 0, 0, typ if rng.random() < 0.85 else typ ^ 1))
        i, h = handle()
        kind = rng.choice(['ok', 'ok', 'ok', 'dead', 'neg'])
        struct.pack_into('<I', sb, off, 0xFFFFFFFF if kind == 'neg' else h)
        e = misc + 0x10000 * (n + 1)
        eb = bytearray(0xEE0)
        struct.pack_into('<QQQI', eb, 0, vt, 0, 0, h if kind != 'dead' else h ^ 0x20000)
        eb[0x1C] = rng.choice([0xD8, 0xD0, 0xD8]) | 2
        own = 0 if rng.random() < 0.3 else e + 0x1000
        struct.pack_into('<Q', eb, 0x20, own)
        if own:
            chunks.append((own, bytes(0x18) + struct.pack('<I', rng.randrange(1 << 32))))
        struct.pack_into('<f', eb, 0xED4, rng.choice([0.0, 1.5, -1.0, 2.0]))
        chunks.append((e, bytes(eb)))
        chunks.append((world + 0x570160 + i * 16, q(e, 0)))
    chunks.append((self_, bytes(sb)))
    # the base result
    lb = bytearray(0x1CD8)
    for off in (0x1C20, 0x1C28, 0x1C30, 0x1CB0, 0x1CB8, 0x1CC0, 0x1CC8, 0x1CD0):
        struct.pack_into('<Q', lb, off, rng.randrange(1 << 64))
    flags = rng.choice([1, 0x40, 0x20000, 0x40000, 0x40000000, 0x100000000, 0x40000000, 0x100000000, 0, 0x40 | 0x40000000])
    struct.pack_into('<Q', lb, 0x1C38, flags | (rng.choice([0, 1 << 32]) if flags != 1 else 0))
    lb[0x1C34] = rng.choice([0, 1])
    lb[0xDE2] = rng.choice([0, 1, 2])
    for off in range(0, 0x1CD8, 8):
        stack.append((BUILD, 0, 8, off, 8, struct.unpack_from('<Q', lb, off)[0]))
    ret.append((MASK, 0, 0, rng.choice([1, 1, 0, 3])))
    ret.append((MASK, 1, 0, rng.choice([1, 0])))
    for callee in (ASKA, ASKB, ASKC):
        kind = rng.choice([0, 0, 2, 5])
        stack += [(callee, 0, 8, 0, 8, rng.randrange(1 << 32) | (kind << 32)),
                  (callee, 0, 8, 8, 8, rng.randrange(1 << 64)), (callee, 0, 8, 0x10, 1, rng.randrange(2))]
    stack.append((ASKC, 0, 3, 0, 0, 0))
    msg = misc + 0x8000
    chunks.append((msg, struct.pack('<II', 0, rng.randrange(1 << 32)) + bytes(0x88) +
                   struct.pack('<i', rng.choice([1, 1, 0, 2]))))
    outp = misc + 0x9000
    chunks.append((outp, bytes(rng.randrange(256) for _ in range(0x14))))
    chunks.append((ret_, bytes(0x1CD8)))
    regs = {0: self_, 1: world, 2: misc + 0xA000, 3: msg, 4: misc + 0xB000, 5: outp, 8: ret_}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'ret': ret, 'stack': stack}, {}))
