"""defined.py <addr file>: the addresses that no source in src/ defines yet. An address comment on a line of its
own marks a definition; one after code on the same line is only a declaration (`void ModelHookB();  // 0x71003F0A10`)
and does not count. Also `__asm__("Fn_71...") {`. Pure Python, so it needs no grep on Windows."""
import os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
pat = re.compile(r'^[ \t]*// 0x(71[0-9A-Fa-f]{8})|__asm__\("Fn_(71[0-9A-F]{8})"\)\s*\{', re.M)
d = set()
for dp, _, fns in os.walk(os.path.join(ROOT, 'src')):
    for fn in fns:
        try:
            text = open(os.path.join(dp, fn), encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        for m in pat.finditer(text):
            d.add((m.group(1) or m.group(2)).upper())
for a in open(sys.argv[1]).read().split():
    if a.upper().removeprefix('0X') not in d: print(a)
