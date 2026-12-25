"""tools/saveinfo.py on files made here with the layout of the game's writer (no real save needed)."""
import contextlib
import io
import os
import struct
import sys
import zlib

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'tools'))
import saveinfo  # noqa: E402


def options(floats, switches, numbers, choices, fmt=0):
    bits = ''
    def put(v, n):
        nonlocal bits
        bits += format(v, f'0{n}b')
    put(0x4F504441, 32)
    put(0x88 + 33 * len(switches) + 64 * (len(floats) + len(numbers) + len(choices)), 32)
    put(fmt, 8)
    for table, width in ((floats, 32), (switches, 1), (numbers, 32), (choices, 32)):
        put(len(table), 32)
        for key, v in table.items():
            put(key, 32)
            put(struct.unpack('>I', struct.pack('>f', v))[0] if isinstance(v, float) else v, width)
    bits += '0' * (-len(bits) % 8)
    return int(bits, 2).to_bytes(len(bits) // 8, 'big').ljust(0x1000, b'\0')


def save(used, opts, seen=3):
    head = struct.pack('<4I', 0x35, 0x55534534, 2, len(used)) + bytes(used) + struct.pack('<I', 0x53415648)
    second = struct.pack('>2I', 0x53595354, 2) + struct.pack('<I', seen) + bytes(16 * seen)
    second += struct.pack('>I', 0x53594E44)
    body = head + opts + second.ljust(0x3000, b'\0') + b'slots'
    return struct.pack('<2I', zlib.crc32(body) ^ 0xFFFFFFFF, len(body)) + body


def main():
    tables = ({0x11223344: 0.5}, {0xA0000001: 1, 0xA0000002: 0, 0xFFFFFFFE: 1}, {7: 42}, {9: 0xDEADBEEF})
    for used in ([1, 0, 0, 0, 0, 0], [1, 1, 1, 0, 0, 1, 0, 0, 0, 1]):
        s = saveinfo.read_save(save(used, options(*tables)))
        assert s['crc_ok'] and s['used'] == used and s['slot'] == 2 and s['seen'] == 3, s
        assert s['options']['bits'] == 0x88 + 3 * 33 + 3 * 64
        assert s['options']['tables'] == dict(zip(saveinfo.KINDS, tables)), s
    # a format byte that is not 0: the game skips the block
    assert saveinfo.read_save(save([1] * 6, options(*tables, fmt=1)))['options']['tables'] is None
    good = save([1] * 6, options(*tables))
    assert not saveinfo.read_save(good[:40] + b'\xFF' + good[41:])['crc_ok'] or good[40] == 0xFF
    for bad in (b'', good[:100], bytes(200)):
        try:
            saveinfo.read_save(bad)
        except ValueError:
            continue
        raise AssertionError('a broken file was read')
    # the randomizer's rounds behind the slots, with and without crystals taken
    rounds = struct.pack('<2I8s', 3, 598, b'A47-NYB') + bytes(80) + struct.pack('<2I', 1, 112) + b'MP4RANDO'
    taken = struct.pack('<I2HI2H', 0x1234, 5, 0, 0x5678, 100, 0) + struct.pack('<2I', 2, 8) + b'MP4CRYST'
    bad = struct.pack('<2I', 1 << 30, 8) + b'MP4CRYST'
    for extra, crystals in ((b'', 0), (taken, 2), (bad, 0)):
        body = good[8:] + extra + rounds
        s = saveinfo.read_save(struct.pack('<2I', zlib.crc32(body) ^ 0xFFFFFFFF, len(body)) + body)
        assert s['crc_ok'] and s['rounds'][0] == (3, 598, 'A47-NYB') and s['crystals'] == [crystals, 0, 0, 0, 0, 0], s
    for flags, note in ((1, ', without logic'), (3, ''), (7, ', free order')):
        s['rounds'][0] = (flags, 598, 'A47-NYB')
        out = io.StringIO()
        with contextlib.redirect_stdout(out):
            saveinfo.show('x', s, False)
        assert f'slot 0: seed 598, check code A47-NYB{note}\n' in out.getvalue(), out.getvalue()
    assert saveinfo.read_save(good)['rounds'] is None
    print('ok')


if __name__ == '__main__':
    main()
