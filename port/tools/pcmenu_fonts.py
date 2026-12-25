"""Do the game's fonts have every sign of the PC settings (port/src/pcmenu/Strings.inc), in every language?
usage: pcmenu_fonts.py <romfs>          romfs = the extracted RomFS of your own copy; nothing is written
The game has five sets of characters in two fonts (Latin, Japanese, Chinese simplified / traditional, Korean). A sign counts
as there if both fonts have it, or if the port shows a replacement for it (Fit in port/src/pcmenu/Pages.cpp)."""
import ast
import os
import struct
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, 'tools', 'assets'))
import pak  # noqa: E402

PAK = 'Patch/Z_198_NXPatch.pak.patch'
FONTS = ('5df2615c', 'a3613b31')
TABLES = (0x330, 0x349A, 0x18A02, 0x32AB4, 0x4D742)  # one per set: entries of 46 bytes in rising order of the sign
LANGS = ('en', 'de', 'fr', 'es', 'it', 'nl', 'ja', 'zhs', 'zht', 'ko')
SETS = (0, 0, 0, 0, 0, 0, 1, 2, 3, 4)


def tables(font):
    out = []
    for at in TABLES:
        signs = []
        while at + 48 <= len(font):
            sign = struct.unpack_from('<H', font, at)[0]
            if signs and sign <= signs[-1]:
                break
            signs.append(sign)
            at += 46
        out.append(set(signs))
    return out


def fit(sign, n):
    """the port's replacement (Fit in Pages.cpp)"""
    if n in (2, 3) and 33 <= sign < 127:
        return sign + 0xFEE0
    return {0xE7: ord('c'), 0xF1: ord('n'), ord('+'): 0xFF0B}.get(sign, sign) if n else sign


def strings():
    path = os.path.join(ROOT, 'port', 'src', 'pcmenu', 'Strings.inc')
    for line in open(path, encoding='utf-8'):
        if line.startswith('T('):
            row = ast.literal_eval(line.strip()[1:])
            assert len(row) == 1 + len(LANGS), row[0]
            yield row


def main():
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    path = os.path.join(sys.argv[1], PAK)
    assets = pak.read_toc(pak.read_head(path))[1]
    a, b = (tables(pak.content(path, assets[pak.find(assets, f)])) for f in FONTS)
    sets = [x & y for x, y in zip(a, b)]
    bad = 0
    for i, lang in enumerate(LANGS):
        missing = {}
        have = sets[SETS[i]]
        for row in strings():
            for c in row[1 + i]:
                if c not in ' \n' and ord(c) not in have and fit(ord(c), SETS[i]) not in have:
                    missing.setdefault(c, []).append(row[0])
        bad += len(missing)
        print(lang, 'all signs there' if not missing else 'MISSING ' + ', '.join(f'{c} ({"/".join(k[:3])})' for c, k in missing.items()))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
