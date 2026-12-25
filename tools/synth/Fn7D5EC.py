# Entry states for Fn_710007D5EC, hand-made: x0 an owner whose resource holder (+0) is there or not (made by
# Fn_710007F5D0 / Fn_710007FA3C then) and whose settings (+8 -> +0x10 / +0x28: a value +0x18 used when +0x20 is
# set) pick the variants; x1 the context. Every callee is a stub; those handed a frame address in x0 / x1 / x8 get
# an empty handle {0, an object with a large reference count} written there per call, so nothing read back from
# the frame depends on what a stub left (equiv: no stale frame memory); all their other registers and those of
# Fn_710007EF60 get empty entries; Fn_710007EB94 returns a data block.
#   tools/synthsnap.py 0x710007D5EC tools/synth/Fn7D5EC.py
#   MP4_EQUIV_ARITY=0x710007F6A0=2:0 tools/equiv.py 0x710007D5EC --real --no-step-in --no-build --max-insns 300000
# Result (regenerated draft): no difference in 240 states, 81 % / 81 %; --mutate 24: 17 caught, 3 not executed.
import random
import struct

FRAME_CALLEES = [0x710007EAE8, 0x71001861B4, 0x7100185F04, 0x71001392A0, 0x710007EC20, 0x7100326128,
                 0x71001C1BB4, 0x710018638C, 0x710007EED0, 0x710007EE70, 0x710007EBD0, 0x710007FDE0,
                 0x710007F870, 0x710007F768, 0x710052983C, 0x710028AE8C, 0x710007FBE0, 0x710007FAC8,
                 0x710007FA3C, 0x710007F628, 0x710007F5D0, 0x710007F560]

STATES = []
rnd = random.Random(0x7D5EC)
for k in range(240):
    base = 0x7700000000 + k * 0x1000000
    obj, holder, sets, q1, q2, ctx, ref = (base, base + 0x10000, base + 0x20000, base + 0x21000, base + 0x22000,
                                           base + 0x30000, base + 0x40000)
    vt = base + 0x41000
    chunks = [(ref, struct.pack('<QI', vt, 0x40000000)), (vt, struct.pack("<16Q", *([0x710006D678] * 16)))]
    pool = base + 0x100000      # zeroed data behind every handle
    # every data block starts with a vtable of stubs, so a slot also works as an owned object
    block = struct.pack('<Q', vt) + b'\0' * 0xF8
    chunks.append((pool, block * 0x600))
    hb = b''.join(struct.pack('<QQ', base + 0x50000 + 0x100 * i, ref) for i in range(0x80))
    chunks.append((base + 0x50000, block * 0x80))
    chunks.append((holder, hb))
    chunks.append((obj, struct.pack('<QQ', holder if rnd.random() < 0.8 else 0, sets)))
    chunks.append((sets + 0x10, struct.pack('<Q', q1)))
    chunks.append((sets + 0x28, struct.pack('<Q', q2)))
    for q in (q1, q2):
        chunks.append((q + 0x18, struct.pack('<QB', rnd.getrandbits(32), rnd.choice((0, 1)))))
    chunks.append((ctx, b'\0' * 0x100))
    stack = []
    for ci, c in enumerate(FRAME_CALLEES):
        for n in range(16):
            for reg in (0, 1, 8):
                stack.append((c, n, reg, 0, 8, pool + (ci * 16 + n) * 0x100))
                stack.append((c, n, reg, 8, 8, ref))
    # every other register of these stubs (and of the two that get frame addresses in x2 / x4): no frame writes
    given = {(e[0], e[1], e[2]) for e in stack}
    stack += [(c, n, reg, 0, 0, 0) for c in FRAME_CALLEES + [0x710007EF60] for n in range(16) for reg in range(9)
              if (c, n, reg) not in given]
    # Fn_710007EB94 returns an object that is called through its vtable: a data block
    rets = [(0x710007EB94, n, 0, base + 0x50000 + 0x100 * (0x40 + n)) for n in range(32)]
    STATES.append(({0: obj, 1: ctx}, chunks, {'stack': stack, 'ret': rets}))
