"""Which programs a level needs, for compiling them before the first play (port/launcher/ShadersAhead.cpp).

  shaderlist.py <romfs> 'Gal Fed' <run> [<run> ...] ['Volt Forge' <run> ...]   writes port/launcher/ShadersAhead.inc

One list per level (folder of Worlds/Suits) with the runs that were in it. The first list is prepared with every start; another one, which
leaves out what the first one has, when she comes into the level or one that leads there (BEFORE).

A run is a folder with list.txt and dump/, written by a run of the PC build:
  MP4_GPU=vulkan MP4_SHADER_LIST=<run>/list.txt MP4_SHADER_DUMP=<run>/dump
The dump holds game data: keep it out of the repository. The generated file holds places in the RomFS, hashes and states only.
Programs the draws asked for come first, then those the game only set; assets in the order the runs needed them.
Set programs are listed with the variant a draw used with the same vertex shader, if there is one.
"""
import collections
import ctypes
import ctypes.util
import glob
import hashlib
import os
import struct
import sys
from concurrent.futures import ProcessPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools', 'assets'))
import pak  # noqa: E402

FRAME, CODE, CONTROL = b'\x28\xb5\x2f\xfd', b'\x78\x56\x34\x12', b'\x34\x12\x76\x98\x01\0\0\0'
BEFORE = {'Chrono Tower': ['Gal Fed', 'Sol Valley'], 'Fury Green': ['Chrono Tower', 'Sol Valley'], 'Sol Valley': ['Fury Green', 'Volt Forge', 'Flare Pool', 'Ice Belt', 'Great Mine']}
BEFORE.update({level: ['Sol Valley'] for level in ('Volt Forge', 'Flare Pool', 'Ice Belt', 'Great Mine')})
OUT = os.path.join(ROOT, 'port', 'launcher', 'ShadersAhead.inc')
SIG = slice(0x80, 0xC0)  # code behind the header: tells most shaders apart
MARGIN = 0x50  # a dumped shader holds so much of what stood behind it in memory (NvnObjects.cpp DumpedBytes)


class Zstd:
    def __init__(self):
        self.lib = ctypes.CDLL(ctypes.util.find_library('zstd') or 'libzstd.so.1')
        self.lib.ZSTD_decompress.restype = self.lib.ZSTD_findFrameCompressedSize.restype = ctypes.c_size_t
        self.lib.ZSTD_findFrameCompressedSize.argtypes = [ctypes.c_char_p, ctypes.c_size_t]
        self.lib.ZSTD_decompress.argtypes = [ctypes.c_void_p, ctypes.c_size_t, ctypes.c_char_p, ctypes.c_size_t]
        self.room = ctypes.create_string_buffer(64 << 20)

    def frames(self, b):
        """(offset, packed size, content) of the frames in b"""
        p = 0
        while (p := b.find(FRAME, p)) >= 0:
            c = b[p:]
            size = self.lib.ZSTD_findFrameCompressedSize(c, len(c))
            n = self.lib.ZSTD_decompress(self.room, len(self.room), c, size) if size <= len(c) else len(self.room) + 1
            if n > len(self.room):
                p += 4
                continue
            yield p, size, ctypes.string_at(self.room, n)
            p += size


def fnv(b):
    h = 1469598103934665603
    for c in b:
        h = ((h ^ c) * 1099511628211) & 0xFFFFFFFFFFFFFFFF
    return h


def shaders_in(frame, wanted):
    """{hash: (code, control)} of the wanted shaders; the control sections stand behind all code, in its order"""
    found, controls, p = {}, [], 0
    while (p := frame.find(CONTROL, p)) >= 0:
        controls.append(p)
        p += 0x800
    if not controls:
        return found
    p = i = 0
    while i < len(controls) and 0 <= (p := frame.find(CODE, p)) < controls[0]:
        for h, code in wanted.get(frame[p:p + 0xC0][SIG], ()):
            if frame.startswith(code, p):
                found[h] = (p, controls[i])
        p += max(struct.unpack_from('<I', frame, controls[i] + 0x704)[0], 4)
        i += 1
    return found


def scan(job):
    """[(file, offset, size, plain size, {frame: (packed size, {hash: place})})] of one file's assets with wanted shaders"""
    romfs, name, wanted = job
    z, out = Zstd(), []
    path = os.path.join(romfs, name)
    if name.endswith('.arc'):
        for at, size, content in z.frames(open(path, 'rb').read()):
            if found := shaders_in(content, wanted):
                out.append((name, at, size, len(content), {0: (0, found)}))
        return out
    for kind, _, _, _, offset, size, stored in pak.read_toc(pak.read_head(path))[1]:
        if kind != 'MTRL' or size != stored:
            continue
        with open(path, 'rb') as f:
            f.seek(offset)
            data = f.read(size)
        for at, packed, content in z.frames(data):
            frames = {p: (n, found) for p, n, inner in z.frames(content) if (found := shaders_in(inner, wanted))}
            if frames:
                out.append((name, offset + at, packed, len(content), frames))
    return out


def read_runs(runs, inputs):
    """programs {(hashes): [(variant, integer textures, raster)]} in the order needed, drawn before set; {signature: [(hash, code)]}; those only set.
    inputs: the last state a draw used with a vertex shader, also of the runs before"""
    drawn, only_set, wanted, own = {}, [], {}, {}  # own: name in the dump -> hash of the shader alone
    for run in runs:
        for file in glob.glob(os.path.join(run, 'dump', '*.bin')):
            name, code = os.path.basename(file)[:16], open(file, 'rb').read()[:-MARGIN]
            same = [h for h, c in wanted.setdefault(code[SIG], []) if c == code]
            own[name] = same[0] if same else '%016x' % fnv(code)
            if not same:
                wanted[code[SIG]].append((own[name], code))
        for line in open(os.path.join(run, 'list.txt')):
            w = line.split()
            if w[0] == 'set':
                only_set.append(tuple(own[h] for h in w[1:]))
                continue
            state, stages = (int(w[1], 16), int(w[2], 16), int(w[3], 16)), tuple(own[h] for h in w[4:])
            drawn.setdefault(stages, [])
            if state not in drawn[stages]:
                drawn[stages].append(state)
            inputs[stages[0]] = (state[0] & 0xFFFFFFFF, 0, state[2])
    usual = collections.Counter(s[2] for l in drawn.values() for s in l).most_common(1)[0][0] if drawn else 0
    guessed = set(only_set) - set(drawn)
    for stages in only_set:
        if stages not in drawn:
            drawn[stages] = [inputs.get(stages[0], (0, 0, usual))]
    return drawn, wanted, guessed


def rooms_of(romfs, level):
    """GUIDs of a level's rooms"""
    for path in glob.glob(os.path.join(glob.escape(os.path.join(romfs, 'Worlds', 'Suits', level)), '*.pak')):
        yield from (e[1] for e in pak.read_toc(pak.read_head(path))[1] if e[0] == 'ROOM')


def find_places(romfs, levels, wanted):
    """assets [(file, offset, size, plain size, frames)], {hash: {asset: frame}}"""
    names = [os.path.relpath(p, romfs).replace(os.sep, '/') for p in glob.glob(os.path.join(glob.escape(romfs), '**', '*'), recursive=True)
             if p.endswith(('.pak', '.arc', '.pak.patch'))]
    names = [n for n in names if not n.startswith('Worlds/Suits/') or n.split('/')[2] in levels or n.count('/') == 2]
    names.sort(key=lambda n: (not n.endswith('.arc'), '/Suits/' in n and n.count('/') > 2, n))
    assets, places = [], {}
    with ProcessPoolExecutor(3) as pool:
        for found in pool.map(scan, [(romfs, n, wanted) for n in names]):
            for asset in found:
                assets.append(asset)
                for frame, (_, shaders) in asset[4].items():
                    for h in shaders:
                        places.setdefault(h, {}).setdefault(len(assets) - 1, frame)
    return assets, places


def main():
    if len(sys.argv) < 4:
        sys.exit(__doc__)
    romfs, jobs = sys.argv[1], []  # [(level, runs)]
    for a in sys.argv[2:]:
        if os.path.isfile(os.path.join(a, 'list.txt')):
            jobs[-1][1].append(a)
        else:
            jobs.append((a, []))
    files, shaders, asset_lines, program_lines, list_lines, rooms, first_list, inputs = {}, {}, [], [], [], {}, {}, {}
    for number, (level, runs) in enumerate(jobs):
        programs, wanted, guessed = read_runs(runs, inputs)
        length = {h: len(code) for l in wanted.values() for h, code in l}
        assets, places = find_places(romfs, {level}, wanted)
        order, taken, lost, states, known = [], {}, [], 0, 0  # assets in the order needed; asset -> its programs
        for stages, how in programs.items():
            had = first_list.setdefault(stages, set()) if not number else first_list.get(stages, ())
            new = [] if had and stages in guessed else [s for s in how if s not in had]
            if not number:
                had.update(how)
            if not new:
                known += 1
                continue
            both = set.intersection(*(set(places.get(h, ())) for h in stages))
            if not both or len(stages) > 3:
                lost.append(stages)
                continue
            asset = min(both, key=lambda a: (a not in taken, a))
            if asset not in taken:
                taken[asset] = []
                order.append(asset)
            for state in new:
                taken[asset].append((stages, state))
                states += 1
        first, body = len(asset_lines), len(program_lines)
        for a in order:
            name, at, size, plain, frames = assets[a]
            asset_lines.append('{%d,%d,%d,%d,%d},' % (at, size, plain, files.setdefault(name, len(files)), len(taken[a])))
            for stages, (variant, textures, raster) in taken[a]:
                ids = []
                for h in stages:
                    frame = places[h][a]
                    packed, found = frames[frame]
                    entry = '{%d,%d,%d,%d,%d,0x%s},' % (frame, packed, *found[h], length[h], h)
                    ids.append(shaders.setdefault((number, a, entry), len(shaders)) + 1)
                program_lines.append('{{%s},%d,0x%x,0x%x},' % (','.join(map(str, ids)), raster, variant, textures))
        content = '\n'.join(asset_lines[first:] + program_lines[body:]) + ''.join(e for k, _, e in shaders if k == number)
        list_lines.append('{0x%sull,"%s",%d,%d,%d},' % (hashlib.sha256(content.encode()).hexdigest()[:16], level, first, len(order), states))
        for l in dict.fromkeys([level] + (BEFORE.get(level, []) if number else [])):
            for guid in rooms_of(romfs, l):
                room = rooms.setdefault(struct.unpack_from('<Q', guid)[0], [0, 0])
                room[0] |= 1 << number if number else 0
                room[1] = number if l == level else room[1]
        print('%s: %d programs in %d states in %d materials; %d are in the first list, %d not found' % (level, len(programs) - len(lost) - known, states, len(order), known, len(lost)))
        missing = {h for s in lost for h in s if h not in places}
        print('  shaders in no file: %d of %d' % (len(missing), len({h for s in programs for h in s})))
    if len(shaders) > 0xFFFE:
        sys.exit('too many shaders for 16 bit numbers')
    with open(OUT, 'w', newline='\n') as f:
        f.write('// Generated by tools/shaderlist.py: which programs the levels need and where their shaders lie in the RomFS. Places and hashes only.\n')
        for kind, name, lines in (('const char*', 'kFiles', ['"%s",' % n for n in files]), ('List', 'kLists', list_lines),
                                  ('Room', 'kRooms', ['{0x%016xull,%d,%d},' % (r, *rooms[r]) for r in sorted(rooms)]), ('Asset', 'kAssets', asset_lines),
                                  ('Shader', 'kShaders', [e for _, _, e in shaders]), ('Program', 'kPrograms', program_lines)):
            f.write('constexpr %s %s[] = {\n%s\n};\n' % (kind, name, '\n'.join(lines)))


if __name__ == '__main__':
    main()
