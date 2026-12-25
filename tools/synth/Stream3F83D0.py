# States for Init3F83D0 (0x71003F83D0, loads an object of 0x140 bytes from a stream, x8 the result): the stream
# (x1: +0x08 position, +0x20 data, +0x29 in memory, +0x30 total read, +0x38 native order) holds words that are
# mostly small (counts, flags, kinds) and sometimes anything; the stream reads (CInputStream::Read, ReadGuid,
# ReadLongSkipBlock) and the array reserves run natively and allocate through the stubbed operator new /
# new[] / AllocTagged (fresh buffers through 'ret'). Fn_710036D114 / Fn_71000FE854 (headers) are stubs.
# The stream follows the loader's format: eight counts, (type key, count) pairs (keys from the type table at
# 0x71017BC500, read from build/main.elf), then eight sections of elements (Fn_71003FA2D8: a string, a guid, a
# list of (string, string, long) (Fn_71003FA638); Init3FAC50: a list of such lists; a flag byte; a guid; the last
# section (skip, ReadLongSkipBlock, byte, long)). INMEM=0 builds streams that are not in memory: every read then
# goes through the CInputStream::Read stub ('stack' entries in read order) and ReadGuid's last 8 bytes through
# the stream's own read (vtable +0x10, a stand-in). Run both: REAL-EQUAL at 55 % each, 62 % together (the rest
# frees or destroys earlier contents of the freshly built containers, or grows them past their reserved size:
# neither happens in a constructor). 9 of 9 break tests caught (INMEM=1).
#   INMEM=1 tools/synthsnap.py 0x71003F83D0 tools/synth/Stream3F83D0.py   (and INMEM=0)
#   MP4_EQUIV_POINTEE_AT=0x71000D4AC0=1 tools/equiv.py 0x71003F83D0 --real --no-step-in \
#     --native $(INMEM=1 python tools/synth/Stream3F83D0.py) --max-insns 200000 --max-calls 800
#   (Read's out word is compared by its first byte only: the byte reads zero one byte of a 4-byte local.)
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
RET = 0x710006D674
NEW, NEWA, ALLOC = 0x710001B840, 0x71000227C0, 0x71000223E4
HDR, FE854 = 0x710036D114, 0x71000FE854
NATIVE = [0x7100022260, 0x71000D4AC0, 0x71003F5038, 0x7100144F8C, 0x71003FAFBC, 0x71003FB2A4, 0x71003FB418, 0x71003FB58C,
          0x71003FB700, 0x71003FA2D8, 0x71003FAC50, 0x71003FAA9C, 0x71003FAE54, 0x71003FB130, 0x71003FB874,
          0x71003FC174, 0x71003FA638]



def type_keys():
    """the keys of the type table at 0x71017BC500 (126 entries of 0x20 bytes: +0x00 the key), read from the
    build's ELF (game data stays in build/)"""
    from elftools.elf.elffile import ELFFile
    here = os.path.dirname(os.path.abspath(__file__))
    with open(os.path.join(here, '..', '..', 'build', 'main.elf'), 'rb') as f:
        for seg in ELFFile(f).iter_segments():
            if seg['p_type'] == 'PT_LOAD' and seg['p_vaddr'] <= TABLE < seg['p_vaddr'] + seg['p_filesz']:
                d = seg.data()[TABLE - seg['p_vaddr']:TABLE - seg['p_vaddr'] + 0x20 * 126]
                return [struct.unpack_from('<I', d, 0x20 * k)[0] for k in range(126)]
    return []


TABLE = 0x71017BC500
KEYS = type_keys()
INMEM = os.environ.get('INMEM', '1') != '0'     # INMEM=0: a stream not in memory (CInputStream::Read a stub)
READ = 0x71000D4AC0
RAW = 0x71000177D4      # (stand-in for the stream's read: (stream, buffer) -> bytes read)
STATES = []
for case in range(300):
    rnd = random.Random(0x3F83D0 + case)
    b = ew.Builder(A + 0x10000000, A)
    stream, data, out = b.alloc(), b.alloc(), b.alloc()
    native = rnd.random() < 0.8
    pk = '<' if native else '>'
    small = rnd.choice([2, 3])
    raw = bytearray()
    stack, ret = [], []
    nread, nraw = [0], [0]

    def emit(data):
        """bytes of the stream: in memory, or what the next CInputStream::Read call (a stub) hands back"""
        if INMEM:
            raw.extend(data)
            return
        for o in range(0, len(data), 8):
            part = data[o:o + 8]
            stack.append((READ, nread[0], 1, o, len(part), int.from_bytes(part, 'little')))
        nread[0] += 1

    def L(v):
        emit(struct.pack(pk + 'I', v & 0xFFFFFFFF))

    def B(v):
        emit(bytes([v & 0xFF]))

    def S():
        """a string: its length, then its bytes"""
        n = rnd.choice([0, 0, 1, 3, 4, 7])
        L(n)
        if n:
            emit(bytes(rnd.randrange(0x61, 0x7B) for _ in range(n)))

    def GUID():
        if INMEM:
            emit(bytes(rnd.randrange(256) for _ in range(16)))
        else:   # (ReadGuid: three reads, then 8 bytes from the stream's own read, vtable +0x10)
            for n in (4, 2, 2):
                emit(bytes(rnd.randrange(256) for _ in range(n)))
            stack.append((RAW, nraw[0], 1, 0, 8, rnd.randrange(1 << 64)))
            ret.append((RAW, nraw[0], 0, 8))
            nraw[0] += 1

    def FA638():        # a list of (string, string, long)
        n = rnd.randrange(small)
        L(n)
        for _ in range(n):
            S()
            S()
            L(rnd.randrange(1 << 32))

    def FA2D8():        # a name, a guid, a property list
        S()
        GUID()
        FA638()

    def FAC50():        # a list of property lists
        n = rnd.randrange(small)
        L(n)
        for _ in range(n):
            FA638()

    counts = [rnd.randrange(small) for _ in range(8)]
    for c in counts:
        L(c)
    npair = rnd.randrange(0, 4)
    L(npair)
    for _ in range(npair):  # (type key, count)
        L(rnd.choice(KEYS) if rnd.random() < 0.9 else rnd.randrange(1 << 32))
        L(rnd.randrange(small))
    for _ in range(counts[0]):
        FA2D8()
        FAC50()
    for _ in range(counts[1]):
        FA2D8()
        B(rnd.randrange(2))
        FA638()
    for _ in range(counts[2]):
        FA2D8()
    for _ in range(counts[3]):
        FA2D8()
        GUID()
        FAC50()
    for k in (4, 5, 6):
        for _ in range(counts[k]):
            FA2D8()
    for _ in range(counts[7]):
        L(0)            # (skipped)
        L(rnd.randrange(1 << 32))
        L(0)            # (no block to skip)
        B(rnd.randrange(2))
        L(rnd.randrange(1 << 32))
    raw.extend(bytes(64))
    b.put(data, bytes(raw))
    sb = bytearray(0x40)
    svt = b.alloc()
    b.put(svt, struct.pack('<QQQ', RET, RET, RAW))
    struct.pack_into('<QQQQ', sb, 0, svt, 0, len(raw), len(raw))
    struct.pack_into('<Q', sb, 0x20, data)
    sb[0x28], sb[0x29], sb[0x2A] = 0, int(INMEM), 0
    struct.pack_into('<Qi', sb, 0x30, rnd.randrange(1000), int(native))
    b.put(stream, sb)
    bufs, bufa, bufg = b.alloc(), b.alloc(), b.alloc()
    for n in range(256):
        ret += [(NEW, n, 0, bufs + n * 0x10000), (ALLOC, n, 0, bufg + n * 0x10000)]
    for n in range(4096):
        ret.append((NEWA, n, 0, bufa + n * 0x1000))
    # the heap the buffers go back to
    heap, hvt, pages = b.alloc(), b.alloc(), b.alloc()
    b.put(hvt, struct.pack('<Q', RET) * 8)
    b.put(heap, struct.pack('<Q', hvt))
    b.put(pages, bytes(0x8000))
    b.chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, pages)), (0x710182C368, struct.pack('<Q', heap))]
    stack += ew.no_frame_writes([HDR, FE854], 4)
    STATES.append(({0: b.alloc(), 1: stream, 8: out}, b.chunks, {'ret': ret, 'stack': stack}))

if __name__ == '__main__':
    print(','.join('0x%X' % a for a in NATIVE if INMEM or a != READ))
