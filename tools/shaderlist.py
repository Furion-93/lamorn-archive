"""Which programs a level needs, for compiling them before the first play (port/launcher/ShadersAhead.cpp).

  shaderlist.py <romfs> <run> [<run> ...]   writes port/launcher/ShadersAhead.inc
  --levels 'Gal Fed,Volt Forge'             folders of Worlds/Suits the runs were in (default: the first level)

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


def read_runs(runs):
    """programs {(hashes): [(variant, integer textures, raster)]} in the order needed, drawn before set; {signature: [(hash, code)]}"""
    drawn, only_set, inputs, wanted, own = {}, [], {}, {}, {}  # own: name in the dump -> hash of the shader alone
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
    for stages in only_set:
        if stages not in drawn:
            drawn[stages] = [inputs.get(stages[0], (0, 0, usual))]
    return drawn, wanted


def main():
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    args = sys.argv[1:]
    used = {'Gal Fed'}
    if '--levels' in args:
        i = args.index('--levels')
        used = set(args[i + 1].split(','))
        del args[i:i + 2]
    romfs, runs = args[0], args[1:]
    programs, wanted = read_runs(runs)
    length = {h: len(code) for l in wanted.values() for h, code in l}
    names = [os.path.relpath(p, romfs).replace(os.sep, '/') for p in glob.glob(os.path.join(glob.escape(romfs), '**', '*'), recursive=True)
             if p.endswith(('.pak', '.arc', '.pak.patch'))]
    levels = [n for n in names if n.startswith('Worlds/Suits/')]
    names = [n for n in names if n not in levels or n.split('/')[2] in used or n.count('/') == 2]
    names.sort(key=lambda n: (not n.endswith('.arc'), '/Suits/' in n and n.count('/') > 2, n))
    places = {}  # hash -> {asset: frame}
    assets = []
    with ProcessPoolExecutor(3) as pool:
        for found in pool.map(scan, [(romfs, n, wanted) for n in names]):
            for name, at, size, plain, frames in found:
                assets.append((name, at, size, plain, frames))
                for frame, (_, shaders) in frames.items():
                    for h in shaders:
                        places.setdefault(h, {}).setdefault(len(assets) - 1, frame)
    order, taken, lost, states = [], {}, [], 0  # assets in the order needed; asset -> its programs
    for stages, how in programs.items():
        both = set.intersection(*(set(places.get(h, ())) for h in stages))
        if not both or len(stages) > 3:
            lost.append(stages)
            continue
        asset = min(both, key=lambda a: (a not in taken, a))
        if asset not in taken:
            taken[asset] = []
            order.append(asset)
        for state in how:
            taken[asset].append((stages, state))
            states += 1
    files = sorted({assets[a][0] for a in order})
    shaders, asset_lines, program_lines = {}, [], []
    for a in order:
        name, at, size, plain, frames = assets[a]
        asset_lines.append('{%d,%d,%d,%d,%d},' % (at, size, plain, files.index(name), len(taken[a])))
        for stages, (variant, textures, raster) in taken[a]:
            ids = []
            for h in stages:
                frame = places[h][a]
                packed, found = frames[frame]
                entry = '{%d,%d,%d,%d,%d,0x%s},' % (frame, packed, *found[h], length[h], h)
                ids.append(shaders.setdefault((a, entry), len(shaders)) + 1)
            program_lines.append('{{%s},%d,0x%x,0x%x},' % (','.join(map(str, ids)), raster, variant, textures))
    if len(shaders) > 0xFFFE:
        sys.exit('too many shaders for 16 bit numbers')
    body = ('constexpr const char* kFiles[] = {\n%s\n};\nconstexpr Asset kAssets[] = {\n%s\n};\nconstexpr Shader kShaders[] = {\n%s\n};\n'
            'constexpr Program kPrograms[] = {\n%s\n};\n') % ('\n'.join('"%s",' % f for f in files), '\n'.join(asset_lines),
                                                             '\n'.join(e for _, e in shaders), '\n'.join(program_lines))
    with open(OUT, 'w', newline='\n') as f:
        f.write('// Generated by tools/shaderlist.py: which programs the levels need and where their shaders lie in the RomFS. Places and hashes only.\n')
        f.write('constexpr uint64_t kList = 0x%sull;\n' % hashlib.sha256(body.encode()).hexdigest()[:16])
        f.write(body)
    print('%d programs in %d states, %d shaders in %d materials of %d files; %d programs not found' %
          (len(programs) - len(lost), states, len(shaders), len(order), len(files), len(lost)))
    missing = {h for s in lost for h in s if h not in places}
    print('shaders in no file: %d of %d' % (len(missing), len({h for s in programs for h in s})))


if __name__ == '__main__':
    main()
