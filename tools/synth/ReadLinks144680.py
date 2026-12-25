# Entry states for ReadLinks144680 (0x7100144680), hand-made: an in-memory stream (native or swapped
# order; one state reads through CInputStream::Read) with 0-5 targets and 0-6 links; the stubbed
# reserves put a capacity and a buffer into the tables (small capacities make the tables grow), the
# stubbed readers return keyed references whose owners keep a high count, ReadGuid returns a GUID.
#   tools/synthsnap.py 0x7100144680 tools/synth/ReadLinks144680.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100144680 --real --no-step-in --max-insns 20000 --max-calls 400
import struct

A = 0x7700000000
VFN = 0x7100F6CF14     # a big function as the vcall target: the calls stay stubs
READ, GUID, HEADER = 0x71000D4AC0, 0x7100144F8C, 0x71000FE854
RES_T, RES_L = 0x71001453D0, 0x71001451E4
REF_L, REF_TA, REF_TB = 0x7100145620, 0x7100145CC0, 0x7100145830


def swap16(v):
    return ((v & 0xFF) << 8) | (v >> 8)


def swap32(v):
    return struct.unpack('<I', struct.pack('>I', v))[0]


STATES = []
def at(values, case):
    """the first 12 states by hand, then mixed ones"""
    return values[case] if case < 12 else values[(case * 5 + case // 12) % 12]


for case in range(48):
    base = A + case * 0x10000000
    self_, stream, data, vt, owners, tbuf, lbuf, ctx, alloc = [base + k * 0x1000000 for k in range(9)]
    native = case % 3 != 1
    direct = case == 5 or case >= 12 and case % 4 == 2    # not in memory: every value comes through Read
    nt = at([0, 1, 3, 5, 2, 0, 4, 1, 3, 2, 5, 1], case)
    nl = at([0, 2, 1, 4, 0, 3, 6, 1, 2, 5, 3, 0], case + 1 if case >= 12 else case)
    if case == 11:
        nt, nl = 2, 3
    capt = at([0, 4, 1, 8, 2, 0, 2, 4, 1, 8, 3, 1], case + 2 if case >= 12 else case)
    capl = at([0, 2, 4, 1, 0, 8, 2, 4, 1, 2, 8, 1], case + 3 if case >= 12 else case)

    values = []   # (size, value) in stream order
    def v(size, x):
        values.append((size, x))
    v(2, nt)
    for i in range(nt):
        v(4, 0x11110000 + case * 0x100 + i)
        v(4, 0x22220000 + case * 0x100 + i)
        v(2, 0x3300 + i * 7 + case)
        v(1, (i + case) & 1)
        v(1, ((i + case) >> 1) & 1)
        v(1, 0x5A)
        v(4, 0x44440000 + i)
    v(2, nl)
    for i in range(nl):
        v(4, 0x55550000 + case * 0x100 + i)
        v(1, (i * 3 + case) & 1)
        v(1, ((i + 1 + case) >> 1) & 1)
        v(4, 0x66660000 + i)
    buf = bytearray()
    for size, x in values:
        if not native:
            x = swap16(x) if size == 2 else swap32(x) if size == 4 else x
        buf += x.to_bytes(size, 'little')
    buf += bytes(16)

    st = bytearray(0x40)
    struct.pack_into('<QQQQQ', st, 0, vt, 0, len(buf), len(buf), data)
    st[0x28] = 0
    st[0x29] = 0 if direct else 1
    struct.pack_into('<Qi', st, 0x30, 0, 1 if native else 0)
    ow = bytearray(0x40 * 32)
    for k in range(32):
        struct.pack_into('<Qi', ow, 0x40 * k, vt, 0 if case >= 12 and (k + case) % 3 == 0 else 1000 + k)
    chunks = [(self_, bytes(0x60)), (stream, bytes(st)), (data, bytes(buf)), (vt, struct.pack('<8Q', *([VFN] * 8))),
              (owners, bytes(ow)),
              (alloc, struct.pack('<Q', base + 0xF000000)), (tbuf, bytes(0x40 * 16)), (lbuf, bytes(0x30 * 16))]

    # the shared empty object: without targets its count reaches 0 in the link loop (then its Destroy runs). Not with
    # targets: that path changes what the never-initialized upper bits of the link flags hold (w19 = w12 at +0x754)
    chunks.append((0x7101825338, struct.pack('<Qi', vt, -1 if case >= 12 and nt == 0 else 500)))
    mem, stack = [], []
    # reserves: capacity and buffer; a growth call doubles (or makes 4)
    mem += [(RES_T, 0, None, self_ + 0x34, 4, capt), (RES_T, 0, None, self_ + 0x38, 8, tbuf if capt else 0)]
    mem += [(RES_T, 1, None, self_ + 0x34, 4, 16), (RES_T, 1, None, self_ + 0x38, 8, tbuf)]
    mem += [(RES_L, 0, None, self_ + 0x54, 4, capl), (RES_L, 0, None, self_ + 0x58, 8, lbuf if capl else 0)]
    mem += [(RES_L, 1, None, self_ + 0x54, 4, 16), (RES_L, 1, None, self_ + 0x58, 8, lbuf)]
    for n in range(1 + nt + nl):
        stack += [(GUID, n, 0, 0, 8, 0x0123456789ABCDEF ^ (n * 0x1111 + case)),
                  (GUID, n, 0, 8, 8, 0x0FEDCBA987654321 ^ (n * 0x2222 + case))]
    for n in range(8):
        stack += [(REF_TA, n, 8, 0, 8, base + 0xA000000 + n * 0x100), (REF_TA, n, 8, 8, 8, owners + 0x40 * n),
                  (REF_TB, n, 8, 0, 8, base + 0xB000000 + n * 0x100), (REF_TB, n, 8, 8, 8, owners + 0x40 * (8 + n)),
                  (REF_L, n, 8, 0, 8, base + 0xC000000 + n * 0x100), (REF_L, n, 8, 8, 8, owners + 0x40 * (16 + n))]
    if direct:
        for n, (size, x) in enumerate(values):
            if not native:
                x = swap16(x) if size == 2 else swap32(x) if size == 4 else x
            stack.append((READ, n, 1, 0, size, x))
    STATES.append(({0: self_, 1: stream, 2: ctx, 3: alloc}, chunks, {'mem': mem, 'stack': stack}))
