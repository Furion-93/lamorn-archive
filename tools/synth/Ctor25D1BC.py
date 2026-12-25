# Entry states for Fn_710025D1BC, hand-made: x0 is a fresh string-list object (count, capacity, data, flags),
# x1 a C string that is split into parts ('.'-separated names, an optional "scope:" prefix, '$' variables,
# digits and other characters that the character table 0x71013BF892 classes), w2 a flag kept at +0x1A.
#   tools/synthsnap.py 0x710025D1BC tools/synth/Ctor25D1BC.py
#   tools/equiv.py 0x710025D1BC --real --no-step-in --native 710025D8E8,710025E000,710025E098,710025DB4C,7100B37054 --max-insns 400000
import struct

A = 0x7700000000
NEWA = 0x71000227C0
TEXTS = [b"", b"a", b"ab", b"abc", b"a.b", b"foo.bar.baz", b"x:y", b"scope:name.part", b"$v", b"$var.x",
         b"a..b", b".a", b"a.", b"1abc", b"a1.b2", b"ab:cd.ef", b"a/b", b"a b", b"::", b"a:", b":a",
         b"AbC.dEf.GhI.jkl.mno", b"$", b"x$y", b"_u.v_", b"a-b.c", b"0", b"z.9", b"q:r:s", b"...",
         b"a|b", b'a"b', b"a#b", b"a*b", b"a?b", b"a<b", b"a=b", b"\\x", b"a.b|c", b"..a", b"$a:b",
         b"a:b:c.d", b"ab.cd.", b".", b"$ab", b"a$", b"\xc3\xa9a", b"a\xc3\xa9", b"9", b"9a.b", b"$\xc3\xa9",
         b"a:\xc3\xa9", b"ab:$c", b"a.$b", b"a.b.c.d.e.f.g.h", b"a:b.c|d", b"x.y?z", b"\xff", b"a\xff.b"]
EXTRA = [bytes([b1, b2]) + b'x.y' for b1 in (0x80, 0xA0, 0xC3, 0xE0, 0xFF) for b2 in (0x80, 0xBF, 0xFF)]
EXTRA += [b'$' + bytes([c]) + b'b.c' for c in b':.$1a_\x80']
EXTRA += [b'a..b..c', b'a.b..', b'..', b'a...b', b'ab..cd.ef..g']
TEXTS += EXTRA
# separators ('/' and '\\' are the marked characters): drive and scope prefixes, '.' and '..' parts
TEXTS += [b"//a/b", b"\\\\srv\\x", b"$/a/b", b"$\\b.c", b"C:/x/y", b"a:\\b", b"ab:/c", b"ab/c:d", b"a/./b",
          b"a/../b", b"../a", b"./a", b"a/b/..", b"/a", b"a//b", b"x:", b"C:/../a", b"ab:cd/ef", b"a/b*c", b"a/b|c",
          b"/./..", b"..//x", b"$/", b"//", b"a:/", b"q/w/e/r/../../t"]
STATES = []
for case, t in enumerate(TEXTS + [None]):
    base = A + case * 0x1000000
    self_, text, heap = base, base + 0x100000, base + 0x200000
    chunks = [(self_, bytes((0x5A + k) & 0xFF for k in range(0x20))), (heap, bytes(0x8000))]
    if t is not None:
        chunks.append((text, t + b"\0"))
    regs = {0: self_, 1: 0 if t is None else text, 2: case & 1}
    ret = [(NEWA, k, 0, heap + k * 0x800) for k in range(16)]
    if t is not None:
        ret.append(('strlen', 0, 0, len(t)))
    STATES.append((regs, chunks, {'ret': ret}, {}))
