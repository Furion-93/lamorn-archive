"""ctest mp4port_capture_replay, last step (test/CaptureReplay.cmake): tools/refmatch.py on a made-up RenderDoc export.

    python refmatch_test.py <draws-dir of mp4port_replay --draws> <scratch dir>

The export holds what an emulator's frame looks like next to the port's: its own copy draws before, between and
after the port's, the port's clear as RGBA16F and its draw as BGRA8, every image stored with rows the other way
round (renderdoc_export.py writes rows as stored). refmatch must pair the clear and the draw, find the flip and
write references that `mp4port_replay --compare` reports as equal. Also checks the packed-format decoders.
"""
import json
import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'tools'))
import refmatch  # noqa: E402


def check(cond, what):
    if not cond:
        raise SystemExit('refmatch_test: ' + what)


def decoders():
    one = 0x3C0  # 1.0 in an 11-bit float (exponent 15, mantissa 0)
    packed = one | (one << 11) | ((one >> 1) << 22)  # B has 5 mantissa bits
    px = refmatch.decode(struct.pack('<I', packed), 1, {'kind': 'r11g11b10', 'comp': 'float', 'count': 3, 'bytes': 0})
    check(px == [(1.0, 1.0, 1.0)], 'R11G11B10 1,1,1 decodes as %r' % px)
    px = refmatch.decode(struct.pack('<I', 1023 | (512 << 10) | (0 << 20) | (3 << 30)), 1,
                         {'kind': 'r10g10b10a2', 'comp': 'unorm', 'count': 4, 'bytes': 0})
    check(abs(px[0][0] - 1) < 1e-6 and abs(px[0][1] - 512 / 1023) < 1e-6 and px[0][2] == 0, 'RGB10A2 %r' % px)
    px = refmatch.decode(bytes([188, 0, 0, 255]), 1, {'kind': 'regular', 'comp': 'unorm', 'count': 4, 'bytes': 1,
                                                     'srgb': True})
    check(abs(px[0][0] - 0.5) < 0.01, 'sRGB 188 should be about 0.5 linear, is %r' % px)
    px = refmatch.decode(struct.pack('<f', 0.25), 1, {'kind': 'regular', 'comp': 'depth', 'count': 1, 'bytes': 4})
    check(px == [(0.25, 0.25, 0.25)], 'D32F %r' % px)
    check(refmatch.decode(b'\0' * 16, 1, {'kind': 'regular', 'comp': 'uint', 'count': 4, 'bytes': 4}) is None,
          'integer targets have no image')


def flip_rows(rgb, w, h, bpp):
    return b''.join(rgb[(h - 1 - y) * w * bpp:(h - y) * w * bpp] for y in range(h))


def main():
    draws, scratch = sys.argv[1], sys.argv[2]
    decoders()
    export = os.path.join(scratch, 'export')
    os.makedirs(export, exist_ok=True)
    fmt8 = {'name': 'B8G8R8A8_UNORM', 'kind': 'regular', 'comp': 'unorm', 'count': 4, 'bytes': 1, 'bgra': True,
            'srgb': False}
    fmt16 = {'name': 'R16G16B16A16_FLOAT', 'kind': 'regular', 'comp': 'float', 'count': 4, 'bytes': 2, 'bgra': False,
             'srgb': False}
    events = []

    def add(event, kind, count, size, fmt=None, rgba=None):
        e = {'event': event, 'name': 'test', 'kind': kind, 'count': count, 'instances': 1, 'width': size[0],
             'height': size[1]}
        if rgba is not None:
            e.update({'file': 'e%d.raw' % event, 'step': 1, 'out_width': size[0], 'out_height': size[1],
                      'format': fmt, 'depth': False})
            with open(os.path.join(export, e['file']), 'wb') as f:
                f.write(rgba)
        events.append(e)

    w, h, clear = refmatch.read_ppm(os.path.join(draws, 'd0000.ppm'))
    w1, h1, draw = refmatch.read_ppm(os.path.join(draws, 'd0001.ppm'))
    rgba16 = b''.join(struct.pack('<4e', clear[i] / 255, clear[i + 1] / 255, clear[i + 2] / 255, 1)
                      for i in range(0, len(clear), 3))
    bgra8 = b''.join(bytes([draw[i + 2], draw[i + 1], draw[i], 255]) for i in range(0, len(draw), 3))
    junk = bytes(32 * 32 * 4)
    add(10, 'draw', 3, (32, 32), fmt8, junk)                       # an emulator copy
    add(11, 'clear', 0, (w, h), fmt16, flip_rows(rgba16, w, h, 8))  # the port's d0000
    add(12, 'draw', 3, (32, 32), fmt8, junk)
    add(13, 'draw', 6, (w1, h1), fmt8, flip_rows(bgra8, w1, h1, 4))  # d0001
    add(14, 'draw', 4, (w1, h1), fmt8, junk)                       # the emulator's present blit
    with open(os.path.join(export, 'manifest.json'), 'w') as f:
        json.dump({'source': 'test', 'events': events}, f)

    out = os.path.join(scratch, 'ref')
    refmatch.main(['--port', draws, '--ref', export, '--out', out])
    with open(os.path.join(out, 'match.txt')) as f:
        text = f.read()
    check('d0000 clear <- event 11' in text and 'd0001 draw <- event 13' in text and 'flip yes' in text,
          'unexpected matches:\n' + text)
    for n in (0, 1):
        check(os.path.exists(os.path.join(out, 'd%04d.ppm' % n)), 'no reference d%04d.ppm' % n)
    print('refmatch_test: matched and flipped, references in', out)


if __name__ == '__main__':
    main()
