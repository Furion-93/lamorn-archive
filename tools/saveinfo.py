"""Prints what a save.bin holds outside its slots: the header and the option block that all slots share.

The gallery's locks (and the settings) are options of this block, not of a slot: a message
0x123EEEC3 ("enumreg.locked") fires when the switch of an entry is not set (src/ui/ChainF0FB18.cpp reads
the object at world + 0x81C08, which this block fills). So this tells whether a file has them, without
the game. Prints keys, no names: which entry a key belongs to is only in the game's data.

  saveinfo.py save.bin             header, options, number of sequences seen
  saveinfo.py save.bin --all       every key with its value
  saveinfo.py old.bin --diff new   options that differ (for example <save folder>_backup/save.bin.first)

File (src/ctor/Ctor92C2A0.cpp writes, Fn_710071E350 / Fn_710071E520 read):
  u32 CRC-32 without final xor, u32 length; then what the CRC covers:
  u32 version (0x35), u32 'USE4', u32 current slot, u32 n, n * u8 "slot used", u32 'SAVH'
    (this game version has 6 slots; it reads a longer list, but keeps 6)
  0x1000 bytes option block (Fn_7100418FC4 / Fn_710071FD44): bits, high bit first
    u32 'OPDA', u32 size in bits, u8 format (not 0: the game skips the whole block),
    4 tables, each u32 count and per entry a u32 key and the value: f32, 1 bit, u32 number, u32 choice
  0x3000 bytes (0x60 up to version 0x33): u32 'SYST', u32 last slot, u32 count, count * GUID, u32 'SYND'
    (the GUIDs of the sequences seen, Fn_7100727E80 adds them)
  then the used slots, one after the other
  the port with its randomizer on adds 112 bytes (port/launcher/Randomizer.cpp, Tail), always little-endian: per slot
    u32 flags (1 used, 2 logic, 4 free order, 8 Free Roam, 16 after the story, 32 small crystals), u32 seed, 8 letters check code; then u32 1, u32 112, 'MP4RANDO';
    in front of it, if crystals have given an expansion: per crystal u32 hash of its GUID, u16 capacity right after it, u16 slot;
    then u32 count, u32 8, 'MP4CRYST'
The files are the user's own data: never commit one.
"""
import argparse
import struct
import sys
import zlib

MAGIC = 0x55534534
KINDS = ('float', 'switch', 'number', 'choice')
OPTIONS_SIZE = 0x1000
TAIL_SIZE = 112


def read_tail(body):
    """-> the randomizer round of each of the 6 slots (flags, seed, check code), None without the port's tail"""
    tail = body[-TAIL_SIZE:]
    if len(tail) != TAIL_SIZE or tail[104:] != b'MP4RANDO' or struct.unpack_from('<2I', tail, 96) != (1, TAIL_SIZE):
        return None
    return [(flags, seed, code.split(b'\0')[0].decode('ascii', 'replace')) for flags, seed, code in struct.iter_unpack('<2I8s', tail[:96])]


def read_crystals(body):
    """-> how many crystals have given their expansion, per slot"""
    counts = [0] * 6
    end = body[-TAIL_SIZE - 16:-TAIL_SIZE]
    if read_tail(body) is None or len(end) != 16 or end[8:] != b'MP4CRYST':
        return counts
    count, size = struct.unpack_from('<2I', end)
    stop = len(body) - TAIL_SIZE - 16
    if size == 8 and count * size <= stop:
        for _place, _capacity, slot in struct.iter_unpack('<I2H', body[stop - count * size:stop]):
            if slot < 6:
                counts[slot] += 1
    return counts


class Bits:
    def __init__(self, data):
        self.value = int.from_bytes(data, 'big')
        self.left = len(data) * 8

    def get(self, n):
        if n > self.left:
            raise ValueError('the block ends inside a value')
        self.left -= n
        return self.value >> self.left & ((1 << n) - 1)


def read_options(block):
    """-> dict: format, bits, tables {kind: {key: value}} (None when the game would skip the block)"""
    b = Bits(block)
    tag = b.get(32)
    if tag != 0x4F504441:
        raise ValueError(f'option block starts with {tag:#010x}, not OPDA')
    out = {'bits': b.get(32), 'format': b.get(8), 'tables': None}
    if out['format']:
        return out
    out['tables'] = tables = {}
    for kind in KINDS:
        width = 1 if kind == 'switch' else 32
        table = tables[kind] = {}
        count = b.get(32)
        if count * (32 + width) > b.left:
            raise ValueError(f'{count} entries of kind {kind} do not fit into the block')
        for _ in range(count):
            key, v = b.get(32), b.get(width)
            table[key] = struct.unpack('>f', struct.pack('>I', v))[0] if kind == 'float' else v
    return out


def read_save(data):
    if len(data) < 24:
        raise ValueError('too short for a save')
    order = next((o for o in '<>' if struct.unpack_from(o + 'I', data, 12)[0] == MAGIC), None)
    if not order:
        raise ValueError('no USE4 at 0xC: not a save.bin of this game')
    crc, length, version, _, slot, count = struct.unpack_from(order + '6I', data)
    body = data[8:8 + length]
    if len(body) != length:
        raise ValueError(f'{len(body)} bytes after the header, {length} expected')
    if count > 0x100:
        raise ValueError(f'{count} slots')
    used = list(data[24:24 + count])
    pos = 24 + count + 4  # 'SAVH'
    out = {'version': version, 'slot': slot, 'used': used, 'size': len(data), 'length': length,
           'crc_ok': zlib.crc32(body) ^ 0xFFFFFFFF == crc}
    out['rounds'], out['crystals'] = read_tail(body), read_crystals(body)
    out['options'] = read_options(data[pos:pos + OPTIONS_SIZE])
    pos += OPTIONS_SIZE
    tag, _last, n = struct.unpack_from('>3I', data, pos)
    if tag != 0x53595354:
        raise ValueError(f'second block starts with {tag:#010x}, not SYST')
    # the count behind the first two words has the file's order
    out['seen'] = struct.unpack_from(order + 'I', data, pos + 8)[0] if version > 0x33 else None
    return out


def show(name, s, every):
    print(f"{name}: version {s['version']:#x}, {s['size']} bytes, checksum {'ok' if s['crc_ok'] else 'WRONG'}")
    n = len(s['used'])
    print(f"  slots: {n}, used {[i for i, u in enumerate(s['used']) if u]}, current {s['slot']}"
          + ('' if n == 6 else '  (this game version keeps only the first 6)'))
    if s['seen'] is not None:
        print(f"  sequences seen: {s['seen']}")
    for i, (flags, seed, code) in enumerate(s['rounds'] or []):
        if flags & 8:
            print(f"  Free Roam, slot {i}")
        if flags & 1:
            print(f"  randomizer, slot {i}: {f'seed {seed}' if seed else 'randomizer.txt'}, check code {code}{'' if not seed else ', free order' if flags & 4 else '' if flags & 2 else ', without logic'}{', after the story' if flags & 16 else ''}{', small crystals' if flags & 32 else ''}"
                  + (f", {s['crystals'][i]} expansions from crystals" if s['crystals'][i] else ''))
    o = s['options']
    if o['tables'] is None:
        print(f"  options: format {o['format']}, the game SKIPS this block: settings and gallery start empty")
        return
    for kind in KINDS:
        t = o['tables'][kind]
        extra = f", {sum(t.values())} on, {len(t) - sum(t.values())} off" if kind == 'switch' else ''
        print(f"  options, {kind}: {len(t)}{extra}")
        if every:
            for key, v in sorted(t.items()):
                print(f'    {key:08x} {v:#010x}' if kind == 'choice' else f'    {key:08x} {v:g}')


def diff(a, b):
    ta, tb = a['options']['tables'], b['options']['tables']
    if ta is None or tb is None:
        print('one of the option blocks is skipped by the game, nothing to compare')
        return
    n = 0
    for kind in KINDS:
        for key in sorted(ta[kind].keys() | tb[kind].keys()):
            va, vb = ta[kind].get(key), tb[kind].get(key)
            # NaN differs from itself
            if va != vb and not (va is not None and vb is not None and va != va and vb != vb):
                n += 1
                print(f"  {kind} {key:08x}: {'missing' if va is None else va} -> {'missing' if vb is None else vb}")
    print(f'{n} options differ')


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('save')
    ap.add_argument('--all', action='store_true', help='every key with its value')
    ap.add_argument('--diff', metavar='OTHER', help='show the options that differ in OTHER')
    a = ap.parse_args()
    saves = []
    for path in [a.save] + ([a.diff] if a.diff else []):
        try:
            with open(path, 'rb') as f:
                saves.append(read_save(f.read()))
        except (OSError, ValueError, struct.error) as e:
            sys.exit(f'{path}: {e}')
        show(path, saves[-1], a.all)
    if a.diff:
        diff(*saves)


if __name__ == '__main__':
    main()
