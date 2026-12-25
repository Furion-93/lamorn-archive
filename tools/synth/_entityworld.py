# Building blocks for hand-made states of functions that look entities up in the world: a handle -> the
# world table at +0x570160 (16 bytes per slot: the entity, then 0) -> an entity whose +0x18 holds the handle,
# +0x1C & 6 == 2 and whose vtable slots return its type ids; a parameter set (ParamSet: values +0xB0, count
# +0xE8, keys +0xF0) maps a key to a handle. Only the bytes given here are fixed: everything else in these
# objects is generated as for any input (tools/synthsnap.py). Used by Fn24D3A4.py-style specs.
import struct

TABLE = 0x570160


def type_fn(t):
    """the GetTypeId function (mov w0, #t; ret) of type t; the first one when several exist"""
    return TYPE_FNS[t]


# type id -> a function that only returns it (found by scanning the code for mov/movk w0 + ret)
TYPE_FNS = {
    0x0A6893AB: 0x710122CFE4, 0x7C0C8199: 0x710122F1EC, 0xCDF88CA0: 0x7100FF6AD4, 0xAC126D56: 0x710121EB54,
    0x97EE0FEA: 0x7100FF7B68, 0x17F40752: 0x710122FAC8, 0x21C57D2B: 0x7100FCFE10, 0x5B85EEB0: 0x710122DDFC,
    0x647EFCCA: 0x7101220864, 0x7AA90231: 0x7100FC0EC0, 0x3FFFCCB4: 0x71011FC12C, 0xD77368BB: 0x710121B480,
    0x4B348F82: 0x7101243B0C, 0xE65F6844: 0x710106975C, 0xA7DB53C1: 0x7100FCE600, 0xAD2098FA: 0x7100FB645C,
    0x25D40AC3: 0x7100F996E0, 0x38ACAAF1: 0x710101FE64, 0xD8726471: 0x7100FB65F0, 0xB85D6790: 0x7100FC71A4,
    0x2C4F2D31: 0x7101016280, 0x4A284A1D: 0x710132DCA8, 0x0CEAE520: 0x71010604B4, 0x78ADD45F: 0x7100FDE434,
    0x05DD288E: 0x7100FBD490, 0x0FBBDACD: 0x7100FAE600, 0xAFD50F72: 0x7100FD511C, 0x3F069BE4: 0x71010265DC,
    0x9007569F: 0x710123442C, 0xE9D3DC6E: 0x710123756C, 0xF29B7124: 0x71012013FC, 0x5148C30E: 0x7101208240,
    0xB207AB0E: 0x710124BBD4, 0x749749F1: 0x7100E8DD3C, 0xBCA078F7: 0x7100EED92C, 0xC0AF4F1D: 0x7100F27170,
    0xA60A6693: 0x7100F786C8, 0x81519976: 0x7100F7CC94, 0x4A8D8E14: 0x7100F88D14,
    0x7D3512D7: 0x7100F477F8, 0x3254E042: 0x7100F47118,
    0xD0368513: 0x7100FF14E8, 0x228A335D: 0x7100F8419C, 0x1F4352A4: 0x71012D9A40, 0x2095A979: 0x7100F8EBD8, 0x444959AD: 0x7100F60854,
    0x97E16E10: 0x7100FA09E0, 0x48DC4314: 0x71012136C0, 0xCEAFD99C: 0x7100FEFCD4,
    0x3BBBE401: 0x7100F2B294,
    0xDF31EC16: 0x7101007CF8, 0xE7D5ED8B: 0x7100FF61CC, 0x53744D89: 0x7100F559F0, 0xDD144F63: 0x7101237AF8,
    0x83CC17AA: 0x710100C2C8, 0x012B1B26: 0x710126B888, 0xFCB660F3: 0x710134143C,
    0xECDCE2E3: 0x7100F59658,
}


class Builder:
    """chunks of one state: objects get their own 16 MB slot each from `base` on"""

    def __init__(self, base, world):
        self.base, self.world, self.next, self.chunks = base, world, 0, []

    def alloc(self):
        self.next += 1
        return self.base + self.next * 0x1000000

    def put(self, addr, data):
        self.chunks.append((addr, bytes(data)))

    def ptr(self, addr, value=None):
        """a pointer field: to `value`, or to a fresh object whose content is generated"""
        value = self.alloc() if value is None else value
        self.put(addr, struct.pack('<Q', value))
        return value

    def entity(self, handle, slots, params=None, flags=2):
        """an entity in the world table under `handle`; slots {vtable offset: type id}; params at +0x20"""
        e, vt = self.alloc(), self.alloc()
        head = bytearray(0x20)
        struct.pack_into('<Q', head, 0, vt)
        struct.pack_into('<I', head, 0x18, handle)
        head[0x1C] = flags
        self.put(e, head)
        if params is not None:
            self.put(e + 0x20, struct.pack('<Q', params))
        for off, t in slots.items():
            self.put(vt + off, struct.pack('<Q', TYPE_FNS[t]))
        self.put(self.world + TABLE + (handle & 0x1FFFF) * 16, struct.pack('<QQ', e, 0))
        return e

    def ring(self, obj, count_off, first, n, size, cursors, rnd, step=None):
        """a ring of n entries of `size` bytes at obj+first with a count at obj+count_off and cursor pointers at
        obj+cursors[k] (each at an entry; `step` -size for a ring walked downwards, whose cursor points past
        its entry)"""
        if count_off is not None:
            self.put(obj + count_off, struct.pack('<I', rnd.randrange(n + 1)))
        lo = obj + first + (size if step is not None and step < 0 else 0)
        for c in cursors:
            self.put(obj + c, struct.pack('<Q', lo + size * rnd.randrange(n)))

    def params(self, pairs, addr=None):
        """a parameter set with the keys and values (handles) of `pairs` in that order"""
        p = self.alloc() if addr is None else addr
        keys, values = self.alloc(), self.alloc()
        self.put(keys, b''.join(struct.pack('<I', k) for k, _v in pairs))
        self.put(values, b''.join(struct.pack('<I', v) for _k, v in pairs))
        self.put(p + 0xB0, struct.pack('<Q', values))
        self.put(p + 0xE8, struct.pack('<iI', len(pairs), 0))
        self.put(p + 0xF0, struct.pack('<Q', keys))
        return p


def no_frame_writes(callees, calls=16):
    """'stack' entries saying that these stubbed callees write nothing into the frame buffers they get: without
    them every difference after the first such call is weak (the callee may have written what is read)"""
    return [(t, n, r, 0, 0, 0) for t in callees for n in range(calls) for r in range(8)]
