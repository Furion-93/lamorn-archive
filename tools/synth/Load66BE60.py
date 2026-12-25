# States for Init66BE60 (0x710066BE60, loads a list of tracks from a stream into a new object at x8): the stream
# (x1: +0x08 position, +0x20 data, +0x29 in memory, +0x30 total read, +0x38 native order) holds the track count,
# per track five longs and bytes (+0x38 / +0x3C / +0x14 / +0x00, flags +0x63 / +0x61 / +0x62 / +0x60, +0x5C /
# +0x58, +0x64), a flag for an optional shared payload (Fn_71000FE854 / Init66CD54 stubs that hand back a
# shared pointer), the key count and per key a name length (the name is read by the CInputStream::Read stub),
# four longs, a guid (ReadGuid stub), a byte, two longs and a byte. Streams not in memory get every value from
# the CInputStream::Read stub instead, in the same order. ReadByteFlags and Fn_710036D114 are stubs; the two
# reserves run natively and allocate through the (stubbed) operator new.
#   tools/synthsnap.py 0x710066BE60 tools/synth/Load66BE60.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Load66BE60.py) tools/equiv.py 0x710066BE60 --real --no-step-in \
#     --native 0x710066D044,0x710066CBCC
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
RET = 0x710006D674
READ, GUID, RBF, HDR, FE854, CD54 = (0x71000D4AC0, 0x7100144F8C, 0x710034A860, 0x710036D114, 0x71000FE854,
                                     0x710066CD54)
NEW, NEWA = 0x710001B840, 0x71000227C0
ARITY = {GUID: '2:0', HDR: '2:0', FE854: '2:0', CD54: '3:0'}


def ctrl_block(b, rnd, count=None):
    c, vt = b.alloc(), b.alloc()
    b.put(vt, struct.pack('<Q', RET) * 4)
    b.put(c, struct.pack('<QI', vt, rnd.choice([0, 1, 2, 5]) if count is None else count))
    return c


STATES = []
for case in range(400):
    rnd = random.Random(0x66BE60 + case)
    b = ew.Builder(A + 0x10000000, A)
    stream, data, out = b.alloc(), b.alloc(), b.alloc()
    inmem = rnd.random() < 0.75
    native = rnd.random() < 0.7 or not inmem
    pk = '<' if native else '>'
    raw = bytearray()
    stack, ret = [], []
    nread = [0]

    def emit(v, size):
        """one value of the stream: in memory, or the next CInputStream::Read result"""
        if inmem:
            raw.extend(struct.pack(pk + ('I' if size == 4 else 'B'), v & (0xFFFFFFFF if size == 4 else 0xFF)))
        else:
            # (Read fills the caller's word as it comes from the file: byte order as the stream's)
            vv = struct.unpack('<I', struct.pack(pk + 'I', v))[0] if size == 4 else v & 0xFF
            stack.append((READ, nread[0], 1, 0, size, vv))
            nread[0] += 1

    def L(v=None):
        emit(rnd.randrange(1 << 32) if v is None else v, 4)

    def B(v=None):
        emit(rnd.choice([0, 1, 2, 0x80]) if v is None else v, 1)

    nguid, nrbf, ncd = [0], [0], [0]
    nout = rnd.choice([0, 1, 1, 2, 3])
    L(nout)
    for _ in range(nout):
        for _k in range(4):
            L()
        for _k in range(4):
            B()
        L()
        L()
        B()
        stack.append((RBF, nrbf[0], 0, 0, 4, rnd.randrange(1 << 32)))
        nrbf[0] += 1
        flag = int(rnd.random() < 0.4)
        B(flag)
        if flag:
            p = b.alloc() if rnd.random() < 0.8 else 0
            c = ctrl_block(b, rnd)
            stack += [(CD54, ncd[0], 0, 0, 8, p), (CD54, ncd[0], 0, 8, 8, c)]
            ncd[0] += 1
        nin = rnd.choice([0, 1, 2, 3])
        L(nin)
        for _k in range(nin):
            sl = rnd.choice([0, 0, 3, 8])
            L(sl)
            if sl:
                if not inmem:
                    nread[0] += 1           # (the name's own Read call)
            for _j in range(4):
                L()
            stack += [(GUID, nguid[0], 0, 0, 8, rnd.randrange(1 << 64)), (GUID, nguid[0], 0, 8, 8, rnd.randrange(1 << 64))]
            nguid[0] += 1
            B()
            L()
            L()
            B()
    raw.extend(bytes(16))
    b.put(data, bytes(raw))
    sb = bytearray(0x40)
    struct.pack_into('<QQQQ', sb, 0, b.alloc(), 0, len(raw), len(raw))
    struct.pack_into('<Q', sb, 0x20, data)
    sb[0x28], sb[0x29], sb[0x2A] = 0, int(inmem), 0
    struct.pack_into('<Qi', sb, 0x30, rnd.randrange(1000), int(native))
    b.put(stream, sb)
    # the shared null payload the tracks start with
    b.chunks.append((0x7101822E08, struct.pack('<Q', ctrl_block(b, rnd, rnd.choice([2, 9])))))
    for n in range(40):
        ret += [(NEW, n, 0, b.alloc()), (NEWA, n, 0, b.alloc())]
    stack += ew.no_frame_writes([HDR, FE854], 4)
    STATES.append(({0: b.alloc(), 1: stream, 8: out}, b.chunks, {'ret': ret, 'stack': stack}))

if __name__ == '__main__':
    print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
