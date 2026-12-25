"""Turn a RenderDoc export (tools/renderdoc_export.py, e.g. of Ryujinx) into reference images for the port.

    tools/refmatch.py --port <replay-out>/draws --ref <capture>_ref --out <ref-dir>
    build/port/mp4port_replay <capture> --out <replay-out> --compare <ref-dir>

--port is the folder `mp4port_replay --draws` (or a game run with MP4_GLTRACE_DIR) wrote: d<n>.ppm and trace.txt,
one line per draw / color clear. --ref holds manifest.json and e<event>.raw from renderdoc_export.py.

The reference has other draws than the port (an emulator's own copies and blits, clears done another way), so
the two sequences are aligned (dynamic programming over kind, render target size, index and instance count;
quads and fans count as the triangle lists an emulator makes of them). Each reference image is decoded from its
format (float, unorm, snorm, packed and depth formats; integer targets have no port image either), scaled to
the port image's size, flipped when the reference stores rows the other way round (picked once for the frame
from the closer orientation, or --flip), written as d<n>.ppm under the port's number, and listed in match.txt.

sRGB targets: the port's images hold linear values (GL reads sRGB textures back linearized). --srgb auto picks
per frame whether the reference's sRGB bytes are decoded too (default) or taken as they are.
The images are the game's frame: keep them local.
"""
import argparse
import json
import math
import os
import re
import struct
import sys

# ---------------------------------------------------------------------------- images


def read_ppm(path):
    """(width, height, bytes rgb) of a binary P6 with maxval 255."""
    with open(path, 'rb') as f:
        data = f.read()
    fields, at = [], 0
    while len(fields) < 4:
        while data[at:at + 1].isspace():
            at += 1
        if data[at:at + 1] == b'#':
            at = data.index(b'\n', at) + 1
            continue
        start = at
        while not data[at:at + 1].isspace():
            at += 1
        fields.append(data[start:at])
    if fields[0] != b'P6' or fields[3] != b'255':
        raise ValueError('%s: not a binary 8-bit PPM' % path)
    w, h = int(fields[1]), int(fields[2])
    return w, h, data[at + 1:at + 1 + w * h * 3]


def write_ppm(path, w, h, rgb):
    with open(path, 'wb') as f:
        f.write(b'P6\n%d %d\n255\n' % (w, h))
        f.write(bytes(rgb))


# ---------------------------------------------------------------------------- formats

def half(bits):
    return struct.unpack('<e', struct.pack('<H', bits))[0]


def small_float(bits, mantissa):
    """unsigned float with 5 exponent bits (R11G11B10: 6 or 5 mantissa bits)"""
    e, m = bits >> mantissa, bits & ((1 << mantissa) - 1)
    if e == 0:
        return m / (1 << mantissa) * 2.0 ** -14
    if e == 31:
        return math.inf if m == 0 else math.nan
    return (1 + m / (1 << mantissa)) * 2.0 ** (e - 15)


def srgb_to_linear(c):
    return c / 12.92 if c <= 0.04045 else ((c + 0.055) / 1.055) ** 2.4


SRGB_LUT = [srgb_to_linear(i / 255.0) for i in range(256)]


def decode(raw, n, fmt, linearize_srgb=True):
    """n texels -> list of (r, g, b) floats as the port's trace reads them (GL_RGBA, GL_FLOAT); None: no image
    (integer formats, which the port's trace does not write either)."""
    kind, comp, count, size = fmt['kind'], fmt['comp'], fmt['count'], fmt['bytes']
    out = []
    if kind == 'regular':
        if comp in ('uint', 'sint'):
            return None
        bpp = count * size
        if comp == 'float' and size in (2, 4):
            vals = struct.unpack('<%d%s' % (n * count, 'e' if size == 2 else 'f'), raw[:n * bpp])
        elif comp == 'depth' and size == 4:  # D32_FLOAT
            vals = struct.unpack('<%df' % (n * count), raw[:n * bpp])
        elif comp in ('unorm', 'depth') and size in (1, 2):
            scale = float((1 << (8 * size)) - 1)
            ints = struct.unpack('<%d%s' % (n * count, 'B' if size == 1 else 'H'), raw[:n * bpp])
            if size == 1 and fmt.get('srgb') and linearize_srgb:
                vals = [SRGB_LUT[v] for v in ints]
                if count == 4:  # alpha stays linear
                    vals[3::4] = [v / 255.0 for v in ints[3::4]]
            else:
                vals = [v / scale for v in ints]
        elif comp == 'snorm' and size in (1, 2):
            scale = float((1 << (8 * size - 1)) - 1)
            ints = struct.unpack('<%d%s' % (n * count, 'b' if size == 1 else 'h'), raw[:n * bpp])
            vals = [max(-1.0, v / scale) for v in ints]
        else:
            raise ValueError('format %s not decoded' % fmt.get('name'))
        if comp == 'depth' or fmt.get('depth'):
            return [(v, v, v) for v in vals[::count]]
        for i in range(n):
            px = vals[i * count:(i + 1) * count]
            r = px[0]
            g = px[1] if count > 1 else 0.0
            b = px[2] if count > 2 else 0.0
            if fmt.get('bgra'):
                r, b = b, r
            out.append((r, g, b))
        return out
    words = struct.unpack('<%dI' % n, raw[:n * 4]) if kind in ('r10g10b10a2', 'r11g11b10', 'r9g9b9e5', 'd24s8') else None
    if kind == 'r10g10b10a2':
        for v in words:
            r, g, b = v & 1023, (v >> 10) & 1023, (v >> 20) & 1023
            if fmt.get('bgra'):
                r, b = b, r
            out.append((r / 1023.0, g / 1023.0, b / 1023.0))
    elif kind == 'r11g11b10':
        for v in words:
            out.append((small_float(v & 0x7FF, 6), small_float((v >> 11) & 0x7FF, 6), small_float(v >> 22, 5)))
    elif kind == 'r9g9b9e5':
        for v in words:
            e = (v >> 27) - 15 - 9
            out.append(tuple(((v >> s) & 511) * 2.0 ** e for s in (0, 9, 18)))
    elif kind == 'd24s8':
        for v in words:
            d = (v & 0xFFFFFF) / 16777215.0
            out.append((d, d, d))
    elif kind == 'd32s8':
        for i in range(n):
            d = struct.unpack_from('<f', raw, i * 8)[0]
            out.append((d, d, d))
    elif kind == 'd16s8':
        for i in range(n):
            d = struct.unpack_from('<H', raw, i * 4)[0] / 65535.0
            out.append((d, d, d))
    elif kind in ('r5g6b5', 'r5g5b5a1', 'r4g4b4a4'):
        shorts = struct.unpack('<%dH' % n, raw[:n * 2])
        for v in shorts:
            if kind == 'r5g6b5':
                px = ((v >> 11) / 31.0, ((v >> 5) & 63) / 63.0, (v & 31) / 31.0)
            elif kind == 'r5g5b5a1':
                px = (((v >> 10) & 31) / 31.0, ((v >> 5) & 31) / 31.0, (v & 31) / 31.0)
            else:
                px = (((v >> 8) & 15) / 15.0, ((v >> 4) & 15) / 15.0, (v & 15) / 15.0)
            out.append(px[::-1] if fmt.get('bgra') else px)
    else:
        raise ValueError('format %s not decoded' % fmt.get('name'))
    return out


def to_bytes(px):
    """floats -> 8 bit as the port's trace writes them: clamp(v * 255 + 0.5); NaN -> 0"""
    out = bytearray(len(px) * 3)
    i = 0
    for p in px:
        for c in p:
            v = c * 255.0 + 0.5
            out[i] = 0 if v != v or v < 0 else 255 if v > 255 else int(v)
            i += 1
    return out


def resample(rgb, w, h, ow, oh, flip):
    """nearest texel of a w x h image for each texel of ow x oh; flip: rows the other way round"""
    if (w, h, flip) == (ow, oh, False):
        return bytearray(rgb)
    out = bytearray(ow * oh * 3)
    for y in range(oh):
        sy = min(h - 1, y * h // oh)
        if flip:
            sy = h - 1 - sy
        row = sy * w * 3
        for x in range(ow):
            s = row + min(w - 1, x * w // ow) * 3
            d = (y * ow + x) * 3
            out[d:d + 3] = rgb[s:s + 3]
    return out


def mean_diff(a, b):
    n = min(len(a), len(b))
    if not n:
        return 0.0
    step = max(1, n // 30000) * 3  # a sample is enough to choose an orientation
    total = count = 0
    for i in range(0, n - 2, step):
        total += abs(a[i] - b[i]) + abs(a[i + 1] - b[i + 1]) + abs(a[i + 2] - b[i + 2])
        count += 3
    return total / max(1, count)


# ---------------------------------------------------------------------------- the two sequences

TRACE_LINE = re.compile(r'^d(\d+) (draw|clear)(.*?) -> (.*)$')


def port_events(draws_dir):
    """the last traced frame of trace.txt: [{n, kind, prim, count, instances, width, height}]"""
    path = os.path.join(draws_dir, 'trace.txt')
    if not os.path.exists(path):
        raise SystemExit('refmatch: %s missing: trace with mp4port_replay --draws (or MP4_GLTRACE_DIR) '
                         'from this revision' % path)
    frames = [[]]
    with open(path) as f:
        for line in f:
            line = line.rstrip('\n')
            if line.startswith('frame '):
                frames.append([])
                continue
            m = TRACE_LINE.match(line)
            if not m:
                continue
            e = {'n': int(m.group(1)), 'kind': m.group(2), 'prim': None, 'count': None, 'instances': None,
                 'width': None, 'height': None}
            mc = re.search(r' prim (\d+) count (\d+) x(\d+)', m.group(3))
            if mc:
                e['prim'], e['count'], e['instances'] = int(mc.group(1)), int(mc.group(2)), int(mc.group(3))
            mt = re.match(r'#\d+ (\d+)x(\d+)', m.group(4))
            if mt:
                e['width'], e['height'] = int(mt.group(1)), int(mt.group(2))
            frames[-1].append(e)
    frames = [f for f in frames if f]
    if not frames:
        raise SystemExit('refmatch: no draws in %s' % path)
    return frames[-1]


def counts_match(port, ref):
    """the emulator may draw a primitive the host lacks as triangles"""
    c, r = port['count'], ref['count']
    if c is None:
        return False
    if c == r:
        return True
    prim = port['prim']
    if prim in (7, 8) and r == c // 4 * 6:  # quads (port: NVN 7 quads, 8 quad strip)
        return True
    if prim in (5, 6) and c >= 3 and r == (c - 2) * 3:  # triangle strip / fan as a list
        return True
    return False


def score(port, ref, scale):
    if port['kind'] != ref['kind']:
        return None
    s = 0
    if port['width'] and ref.get('width') and round(ref['width'] / scale) == port['width'] and \
            round(ref['height'] / scale) == port['height']:
        s += 2
    if port['kind'] == 'draw':
        if counts_match(port, ref):
            s += 2
        if port['instances'] is not None and max(1, port['instances']) == max(1, ref['instances']):
            s += 1
        return s if s >= 3 else None
    return s if s >= 2 else None  # clears: by size


def guess_scale(ports, refs):
    """the emulator's resolution scale: the factor that makes most reference target sizes port sizes"""
    sizes = {}
    for p in ports:
        if p['width']:
            sizes[(p['width'], p['height'])] = sizes.get((p['width'], p['height']), 0) + 1
    best, hits = 1.0, -1
    for scale in (1.0, 2.0, 1.5, 3.0, 4.0, 0.5, 0.75, 2.5):
        n = sum(sizes.get((round(r['width'] / scale), round(r['height'] / scale)), 0) > 0
                for r in refs if r.get('width'))
        if n > hits:
            best, hits = scale, n
    return best


def align(ports, refs, scale):
    """Needleman-Wunsch without gap costs: the pairs (port index, ref index) of the best total score, in order"""
    n, m = len(ports), len(refs)
    pair = [[score(p, r, scale) for r in refs] for p in ports]
    prev = [0] * (m + 1)
    back = []
    for i in range(1, n + 1):
        cur = [0] * (m + 1)
        b = bytearray(m + 1)  # 0 skip port, 1 skip ref, 2 pair
        row = pair[i - 1]
        for j in range(1, m + 1):
            best, how = prev[j], 0
            if cur[j - 1] > best:
                best, how = cur[j - 1], 1
            s = row[j - 1]
            if s is not None and prev[j - 1] + s > best:
                best, how = prev[j - 1] + s, 2
            cur[j], b[j] = best, how
        back.append(b)
        prev = cur
    pairs = []
    i, j = n, m
    while i > 0 and j > 0:
        how = back[i - 1][j]
        if how == 2:
            pairs.append((i - 1, j - 1))
            i, j = i - 1, j - 1
        elif how == 1:
            j -= 1
        else:
            i -= 1
    return pairs[::-1]


# ---------------------------------------------------------------------------- main

def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--port', required=True, help='draws/ folder of mp4port_replay --draws (d<n>.ppm, trace.txt)')
    ap.add_argument('--ref', required=True, help='folder of tools/renderdoc_export.py (manifest.json, e<n>.raw)')
    ap.add_argument('--out', required=True, help='reference folder for mp4port_replay --compare')
    ap.add_argument('--flip', choices=('auto', 'yes', 'no'), default='auto')
    ap.add_argument('--srgb', choices=('auto', 'linear', 'encoded'), default='auto',
                    help='sRGB reference targets: decode to linear (as the port) or keep the encoded bytes')
    ap.add_argument('--scale', type=float, default=0, help="the reference's resolution scale (0: guess)")
    args = ap.parse_args(argv)

    ports = port_events(args.port)
    with open(os.path.join(args.ref, 'manifest.json')) as f:
        refs = json.load(f)['events']
    scale = args.scale or guess_scale(ports, refs)
    pairs = align(ports, refs, scale)

    # decode the matched reference images once, both sRGB ways where it matters
    jobs = []
    for pi, ri in pairs:
        p, r = ports[pi], refs[ri]
        image = os.path.join(args.port, 'd%04d.ppm' % p['n'])
        if not r.get('file') or not os.path.exists(image):
            continue
        with open(os.path.join(args.ref, r['file']), 'rb') as f:
            raw = f.read()
        n = r['out_width'] * r['out_height']
        fmt = dict(r['format'], depth=r.get('depth', False))
        variants = {}
        for lin in ((True, False) if fmt.get('srgb') else (True,)):
            px = decode(raw, n, fmt, lin)
            if px is not None:
                variants[lin] = to_bytes(px)
        if variants:
            jobs.append((p, r, image, variants))

    def total(flip, srgb_linear):
        s = 0.0
        for p, r, image, variants in jobs:
            w, h, mine = read_ppm(image)
            rgb = variants.get(srgb_linear, variants[True])
            s += mean_diff(resample(rgb, r['out_width'], r['out_height'], w, h, flip), mine)
        return s

    flips = [False, True] if args.flip == 'auto' else [args.flip == 'yes']
    srgbs = [True, False] if args.srgb == 'auto' and any(len(v) > 1 for *_, v in jobs) else [args.srgb != 'encoded']
    sample = jobs[:24]  # the choice needs only some of the pairs
    full = jobs
    jobs = sample
    flip, linear = min(((f, l) for f in flips for l in srgbs), key=lambda c: total(*c))
    jobs = full

    os.makedirs(args.out, exist_ok=True)
    for name in os.listdir(args.out):
        if re.fullmatch(r'd\d+\.ppm', name):
            os.remove(os.path.join(args.out, name))
    written = 0
    with open(os.path.join(args.out, 'match.txt'), 'w') as f:
        f.write('# port d<n> <- reference event (tools/refmatch.py); scale %g, flip %s, sRGB %s\n' %
                (scale, 'yes' if flip else 'no', 'linear' if linear else 'encoded'))
        matched = {pi: ri for pi, ri in pairs}
        for pi, p in enumerate(ports):
            ri = matched.get(pi)
            if ri is None:
                f.write('d%04d %s -\n' % (p['n'], p['kind']))
                continue
            r = refs[ri]
            f.write('d%04d %s <- event %d %s %s\n' % (p['n'], p['kind'], r['event'], r.get('name', ''),
                                                    r.get('format', {}).get('name', '')))
        for p, r, image, variants in jobs:
            w, h, _ = read_ppm(image)
            rgb = variants.get(linear, variants[True])
            write_ppm(os.path.join(args.out, 'd%04d.ppm' % p['n']), w, h,
                      resample(rgb, r['out_width'], r['out_height'], w, h, flip))
            written += 1
    first = next((p['n'] for i, p in enumerate(ports) if i not in dict(pairs)), None)
    print('refmatch: %d of %d port draws matched with %d reference events (scale %g, flip %s, sRGB %s); %d images '
          '-> %s' % (len(pairs), len(ports), len(refs), scale, 'yes' if flip else 'no',
                     'linear' if linear else 'encoded', written, args.out))
    if first is not None:
        print('refmatch: first port draw without a reference: d%04d (match.txt lists all)' % first)
    return 0


if __name__ == '__main__':
    sys.exit(main())
