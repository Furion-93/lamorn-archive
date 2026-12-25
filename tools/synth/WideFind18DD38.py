# Entry states for WideFind18DD38 (0x710018DD38), hand-made: haystack and needle are (owner, index) iterator
# pairs over u16 arrays; cases with found / partial / missing matches, empty needle, empty haystack, a match
# that runs into the haystack end, and owners that differ while the indices agree.
#   tools/synthsnap.py 0x710018DD38 tools/synth/WideFind18DD38.py
#   tools/equiv.py 0x710018DD38 --real --no-step-in
import struct

A = 0x7700000000
CASES = [("abcabd", "abd"), ("aaaab", "aab"), ("abc", ""), ("", "a"), ("abc", "abc"), ("abc", "abcd"),
         ("abab", "bab"), ("xyz", "q"), ("hello world", "o w"), ("ab", "b"), ("aaa", "aaaa"), ("abcab", "ab"),
         ("mississippi", "issip"), ("a", "a"), ("ba", "a"), ("abcabc", "cab"), ("aXbXc", "Xc"), ("zz", "zzz")]
FOUND = [c for c in CASES if c[1] and c[1] in c[0]]
STATES = []
for k, (h, n) in enumerate(CASES * 2 + FOUND):
    base = A + k * 0x1000000
    hown, nown, hbuf, nbuf, hown2, nown2 = base, base + 0x100, base + 0x1000, base + 0x2000, base + 0x200, base + 0x300
    hoff = k % 3
    noff = (k // 3) % 2
    hb = struct.pack('<%dH' % (len(h) + hoff + 2), *([0x4141] * hoff + [ord(c) for c in h] + [0x7E, 0x7F]))
    nb = struct.pack('<%dH' % (len(n) + noff + 2), *([0x4242] * noff + [ord(c) for c in n] + [0x7D, 0x7C]))
    second = len(CASES) <= k < 2 * len(CASES)
    third = k >= 2 * len(CASES)
    # in the second round the end iterators use another owner object over the same arrays for some cases (a haystack end of another owner is never reached: both sides
    # run off the array)
    lown = hown2 if third else hown  # only where the needle occurs: the loop stops at the match
    eown = nown2 if second and k % 2 else nown
    chunks = [(hown, struct.pack('<Q', hbuf)), (nown, struct.pack('<Q', nbuf)), (hbuf, hb), (nbuf, nb),
              (hown2, struct.pack('<Q', hbuf)), (nown2, struct.pack('<Q', nbuf))]
    regs = {0: hown, 1: hoff, 2: lown, 3: hoff + len(h) if lown == hown else 1 << 20,
            4: nown, 5: noff, 6: eown, 7: noff + len(n) if eown == nown else 1 << 20}
    if lown != hown:
        regs[3] = hoff + len(h)
    STATES.append((regs, chunks))
