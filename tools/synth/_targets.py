# Target entities for the timeline / value senders (Init116270, Fn_7100065CA0): a world with entities under
# the targets' handles (17 kinds whose type id functions run natively, see KINDS), each with a body, settings
# (two curves, 0x98-byte entries), a value list, an entry index and optional parameter blocks; the target table
# of 0x24-byte entries {handle, id, ..., +0x18 on, +0x1C the last value, +0x20 sent}; [world + 0x6F0268] + 0x788.
import struct

TABLE = 0x570160
FLOATS = False     # set by a spec: small floats in the entities' +0x40..+0x120
KINDS = {0x079E2181: 0x7100F95D24, 0x10EA9EC8: 0x7100FEDEFC, 0x1FB9AF22: 0x7100FAEE5C, 0x224F782C: 0x7100F464C0,
         0x25D40AC3: 0x7100F996E0, 0x2C4F2D31: 0x7101016280, 0x55A302AC: 0x7100F04E24, 0x59CFBBD7: 0x7100FC8D90,
         0x6302BBB3: 0x710102B3D4, 0x73AECD92: 0x7100FD5E44, 0x9EE5541D: 0x7100FDEE58, 0xB85D6790: 0x7100FC71A4,
         0xC03CD39D: 0x7101015838, 0xD81EF16F: 0x7100F43AE0, 0xDF31EC16: 0x7101007CF8, 0xE1684060: 0x7100F97738,
         0xFD5075F3: 0x7100F2AD60}


def targets(alloc, chunks, rnd, world, case, nt, t):
    """chunks for nt targets; returns the target table's address. t: a value some targets last sent"""
    def r(p):
        return rnd.random() < p
    tarr = alloc(0x24 * max(nt, 4))
    tb = bytearray(0x24 * max(nt, 4))
    for i in range(nt):
        h = 0x300 + 0x40 * i + case
        e = alloc(0x400)
        vt = alloc(0x100)
        kind = rnd.choice(list(KINDS))
        chunks.append((vt, struct.pack('<32Q', *([KINDS[kind]] * 32))))
        eb = bytearray(rnd.getrandbits(8) for _ in range(0x400))
        if FLOATS:     # +0x40..+0x120: small floats (ranges and values the kind handlers compare), bytes 0/1
            eb[0x40:0x120] = b''.join(struct.pack('<f', rnd.choice((0.0, 1.0, rnd.uniform(-2, 2))))
                                      for _ in range(0x38))
            for off in (0xE4, 0xE8, 0xE9, 0xEA):
                eb[off] = rnd.choice((0, 1, 0xFF))
            struct.pack_into('<Q', eb, 0xC0, 0)
        struct.pack_into('<QQQI', eb, 0, vt, 0, 0, h if r(0.9) else h + 1)
        eb[0x1C] = (2 if r(0.9) else 4) | (0xD8 if r(0.6) else 0)
        # +0x20 a body {+0x38 a transform, +0x90 -> +0xC an index}, +0x30 its settings (small values), +0x120 0
        bd, bx, bi = alloc(0x100), alloc(0x40), alloc(0x20)
        chunks.append((bx, b''.join(struct.pack('<f', rnd.uniform(-3, 3)) for _ in range(12))))
        chunks.append((bi, bytes(0xC) + struct.pack('<H', rnd.randrange(4)) + bytes(0x12)))
        chunks.append((bd, bytes(0x38) + struct.pack('<Q', bx) + bytes(0x50) + struct.pack('<Q', bi) + bytes(0x68)))
        # settings: +0x68 a mode, two curves at +8 / +0x38 {+0x10 key count, +0x18 keys of 0x1C bytes}
        st = alloc(0x400)
        sbb = bytearray(0x400)
        for co in (8, 0x38):
            kn = rnd.choice((0, 1, 2, 3))
            keys = alloc(0x1C * 4)
            chunks.append((keys, b''.join(struct.pack('<f', rnd.uniform(-2, 2)) for _ in range(7 * 4))))
            struct.pack_into('<IIQ', sbb, co + 0x10, kn, 4, keys)
        struct.pack_into('<I', sbb, 0x68, rnd.choice((0, 1, 2)))
        en = rnd.choice((0, 1, 2))     # +0x18 / +0x20 entries of 0x98 bytes
        ents = alloc(0x98 * 2)
        eby = bytearray(b''.join(struct.pack('<f', rnd.uniform(-2, 2)) for _ in range(0x98 * 2 // 4)))
        for j in range(2):
            eby[0x98 * j + 0x91] = int(r(0.3))
        chunks.append((ents, bytes(eby)))
        struct.pack_into('<IIQ', sbb, 0x18, en, 2, ents)
        sbb[0x42] = rnd.choice((0, 1, 2))
        chunks.append((st, bytes(sbb)))
        inner = alloc(0x100)     # +0x10 -> {+0x30 a count}
        chunks.append((inner, bytes(0x100)))
        flags = eb[0x1C]
        struct.pack_into('<Q', eb, 0x10, inner)
        struct.pack_into('<QQQ', eb, 0x20, bd, 0, st)
        assert eb[0x1C] == flags
        eb[0x120:0x300] = bytes(0x1E0)     # optional parameter pointers (0: the default) every 0x18 bytes, some
        tid = 0x6000 + i     # set: they point at a block whose id matches the target's id (+4)
        for k in range(20):
            if r(0.5 if FLOATS else 0.2):
                pb = alloc(0x40)
                chunks.append((pb, struct.pack('<I', tid if r(0.7) else tid + 1) + bytes(0x3C)))
                struct.pack_into('<Q', eb, 0x120 + 0x18 * k, pb)
        # +0x90 / +0x98 a value list, +0xA0 an entry index into the settings' entries, +0xA8 enabled
        vl = alloc(0x40)
        chunks.append((vl, b''.join(struct.pack('<f', rnd.uniform(-2, 2)) for _ in range(16))))
        struct.pack_into('<IIQiIB', eb, 0x90, rnd.choice((0, 1, 2)), 4, vl, rnd.choice((-1, 0, 1, 2)), 0, int(r(0.7)))
        chunks.append((e, bytes(eb)))
        chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        struct.pack_into('<II', tb, 0x24 * i, h if r(0.9) else 0xFFFFFFFF, 0x6000 + i)
        tb[0x24 * i + 0x18] = int(r(0.8))
        struct.pack_into('<f', tb, 0x24 * i + 0x1C, rnd.choice((t, rnd.uniform(-1, 5))))
        tb[0x24 * i + 0x20] = int(r(0.7))
    chunks.append((tarr, bytes(tb)))
    # [world + 0x6F0268] -> +0x788 a message sink or 0
    wr = alloc(0x800)
    chunks.append((wr + 0x788, struct.pack('<Q', alloc(0x100) if r(0.7) else 0)))
    chunks.append((world + 0x6F0268, struct.pack('<Q', wr)))
    return tarr
