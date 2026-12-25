"""Metroid Prime 4 CMAP assets (map of one area): room names, map pieces, wall and floor geometry.
usage: cmap.py info <cmap.bin>            rooms and pieces (get the file with: pak.py get <PreloadMP4.pak> <guid> <out>)
       cmap.py obj  <cmap.bin> <out.obj>  geometry as OBJ, groups piece<N>_wall / piece<N>_floor
The room list in front of the pieces is only searched for names; piece table, vertices and index lists are read completely.
Format (after the 32-byte RFRM header):
  string area name, u32 n + n GUIDs, then per room: GUID, string name, i32 piece, i32 second piece (-1 = none), u32 display rule,
  u32 level mask, ... and, if present, the chunks VERT MTRL TRIS TREE
  u32 n, n pieces: u32 index, f32[6] box, u32 first vertex, u32 4 + 4 x {u32 2, {u16 start, u16 count} wall, floor},
    u32 2 + 2 x {u16 start, u16 count} lines wall, floor, u32 4 + f32[4] sort depth
  u32 n, n vertices: f32[3] position, f32[3] normal, f32[4] colour
  u32 2 + line lists (wall, floor): u32 n + u16[n]
  u32 4 + 4 x (u32 2 + triangle lists (wall, floor): u32 n + u16[n]); the four differ only in the order of the pieces"""
import struct, sys, re

class Reader:
    def __init__(s, d, o): s.d = d; s.o = o
    def f(s, f):
        v = struct.unpack_from('<' + f, s.d, s.o); s.o += struct.calcsize('<' + f)
        return v if len(v) > 1 else v[0]
    def need(s, n):
        if s.f('I') != n: raise ValueError
    def list16(s):
        n = s.f('I'); v = struct.unpack_from('<%dH' % n, s.d, s.o); s.o += 2 * n; return v

def pieces(d):
    """-> (pieces, offset behind them); the table starts behind the last TREE chunk of the rooms"""
    t = d.rfind(b'TREE'); t = t + 24 + struct.unpack_from('<Q', d, t + 4)[0] if t >= 0 else 32
    for o in range(t, len(d) - 200):
        n = struct.unpack_from('<I', d, o)[0]
        if not 1 < n < 4000: continue
        try:
            r = Reader(d, o + 4); P = []
            for i in range(n):
                p = dict(index=r.f('I'), box=r.f('6f'), vertex=r.f('I')); r.need(4); p['tri'] = []
                for j in range(4): r.need(2); p['tri'].append((r.f('2H'), r.f('2H')))
                r.need(2); p['line'] = (r.f('2H'), r.f('2H')); r.need(4); p['depth'] = r.f('4f'); P.append(p)
            return P, r.o
        except (ValueError, struct.error): continue
    raise ValueError('no piece table')

def load(path):
    d = open(path, 'rb').read()
    if d[:4] != b'RFRM' or d[20:24] != b'CMAP': raise ValueError('not a CMAP')
    P, o = pieces(d); r = Reader(d, o); n = r.f('I')
    V = [struct.unpack_from('<10f', d, r.o + 40 * i) for i in range(n)]; r.o += 40 * n
    lines = [r.list16() for i in range(r.f('I'))]
    tris = [[r.list16() for i in range(r.f('I'))] for k in range(r.f('I'))]
    if r.o != len(d): raise ValueError('%d bytes left' % (len(d) - r.o))
    return d, P, V, lines, tris

def rooms(d, P):
    for m in re.finditer(rb'(?<=\0\0\0)[A-Za-z0-9_]{3,40}', d):
        o = m.start(); e = m.end()
        if e + 16 > len(d) or struct.unpack_from('<I', d, o - 4)[0] != len(m[0]): continue
        a, b, rule, mask = struct.unpack_from('<iiII', d, e)
        if -1 <= a < len(P) and -1 <= b < len(P) and rule < 6: yield d[o - 20:o - 4].hex(), m[0].decode(), a, b, rule, mask

if __name__ == '__main__':
    if len(sys.argv) < 3: sys.exit(__doc__)
    d, P, V, lines, tris = load(sys.argv[2])
    if sys.argv[1] == 'info':
        print(len(P), 'pieces,', len(V), 'vertices, lines wall/floor', len(lines[0]) // 2, len(lines[1]) // 2,
              ', triangles wall/floor', len(tris[0][0]) // 3, len(tris[0][1]) // 3)
        for g, n, a, b, rule, mask in rooms(d, P): print('room', g, n, 'piece', a, 'second', b, 'rule', rule, 'levels %#x' % mask)
        for p in P:
            (a, b) = p['tri'][0]
            if a[1] or b[1]: print('piece %3d wall %4d floor %4d box %s' % (p['index'], a[1] // 3, b[1] // 3, ' '.join('%.0f' % x for x in p['box'])))
    elif sys.argv[1] == 'obj':
        with open(sys.argv[3], 'w') as f:
            for v in V: f.write('v %f %f %f\nvn %f %f %f\n' % v[:6])
            for p in P:
                for k, name in enumerate(('wall', 'floor')):
                    s, c = p['tri'][0][k]; I = tris[0][k][s:s + c]
                    if I: f.write('g piece%d_%s\n' % (p['index'], name))
                    for i in range(0, len(I), 3): f.write('f %s\n' % ' '.join('%d//%d' % ((x + p['vertex'] + 1,) * 2) for x in I[i:i + 3]))
    else: sys.exit(__doc__)
