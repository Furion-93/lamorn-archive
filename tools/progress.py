"""Decomp progress from data/functions.csv.

    .venv\\Scripts\\python tools\\progress.py
    .venv\\Scripts\\python tools\\progress.py --svg build\\progress.svg     (the picture in README.md; --lang de: README.de.md)

On GitHub .github/workflows/progress.yml draws the picture from master four times a day (or when started by
hand) and puts it on the branch `progress`, so it is never committed by hand.
"""
import argparse
import os
import sys
from collections import Counter

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import DONE, STATUS, load_functions  # noqa: E402


# The squares of the picture, large functions first: least and most bytes, squares per column, columns. All columns are
# HIGH pixels high, so more squares per column are smaller ones; the width follows the group's share of the code.
GROUPS = ((4096, 1 << 62, 12, 4), (1024, 4095, 16, 9), (256, 1023, 22, 21), (64, 255, 33, 27), (0, 63, 48, 4))
HIGH = 264


class Group:
    """Functions of one range of sizes in the order of their addresses, spread evenly over the group's squares"""
    def __init__(self, funcs, least, most, rows, cols):
        self.rows, self.cols, self.side = rows, cols, HIGH / rows
        funcs = sorted((f for f in funcs if least <= f.size <= most and f.status != 'L'), key=lambda f: f.addr)
        total, n, at = sum(f.size for f in funcs), rows * cols, 0
        same = [0.0] * n  # matching bytes per square; a function can reach over several
        for f in funcs:
            end = at + f.size
            if f.status == 'O':
                for i in range(at * n // total, min(n - 1, end * n // total) + 1):
                    same[i] += max(0.0, min(end, (i + 1) * total / n) - max(at, i * total / n))
            at = end
        self.shares = [b * n / total for b in same]
        self.pct = 100.0 * sum(same) / total


class Progress:
    def __init__(self, funcs):
        self.cnt, self.size = Counter(), Counter()
        self.groups = [Group(funcs, *g) for g in GROUPS]
        for f in funcs:
            self.cnt[f.status] += 1
            self.size[f.status] += f.size
        self.total_n = sum(self.cnt.values()) - self.cnt['L']
        self.total_b = sum(self.size.values()) - self.size['L']
        self.done_n = sum(self.cnt[s] for s in DONE)
        self.done_b = sum(self.size[s] for s in DONE)
        # D: the same machine code as a decompiled function (tools/dupes.py), so the same source covers it
        self.all_n = self.done_n + self.cnt['D']
        self.all_b = self.done_b + self.size['D']

    def pct(self, size):
        return 100.0 * size / self.total_b


# language: byte for byte, by function, duplicates, functions, title behind the number, "of", percent sign,
# line above the squares, names of GROUPS
TEXTS = {
    'en': ('Byte for byte', 'Functionally equal', 'Exact duplicates', 'functions', 'of the game code decompiled', 'of', '%',
           'Large squares: large functions. The greener, the more of the code matches byte for byte',
           ('4 KB and up', '1 to 4 KB', '256 to 1023 bytes', '64 to 255 bytes', 'under 64 bytes')),
    'de': ('Byte für Byte gleich', 'Funktional gleich', 'Exakte Duplikate', 'Funktionen', 'des Spielcodes dekompiliert', 'von', ' %',
           'Große Vierecke: große Funktionen. Je grüner, desto mehr Code ist Byte für Byte gleich',
           ('ab 4 KB', '1 bis 4 KB', '256 bis 1023 Byte', '64 bis 255 Byte', 'unter 64 Byte')),
}


def _num(x, lang, digits=2):
    """1234567 -> 1,234,567, 12.345 -> 12.35; German: 1.234.567 and 12,35"""
    s = '{:,d}'.format(x) if isinstance(x, int) else '{:,.{}f}'.format(x, digits)
    return s.translate(str.maketrans(',.', '.,')) if lang == 'de' else s


def svg(p, lang='en'):
    """a stacked bar of the game code by bytes and squares by size of the function; the colors follow the reader's light / dark theme"""
    same, equal, dupes, functions, done, of, percent, about, names = TEXTS[lang]
    parts = [  # css class, label, functions, bytes
        ('o', same, p.cnt['O'], p.size['O']),
        ('m', equal, p.done_n - p.cnt['O'], p.done_b - p.size['O']),
        ('d', dupes, p.cnt['D'], p.size['D']),
    ]
    x0, width = 24, 752
    bar, legend, x = [], [], float(x0)
    for i, (cls, label, n, size) in enumerate(parts):
        w = width * size / p.total_b
        bar.append('<rect class="%s" x="%.2f" y="84" width="%.2f" height="18"/>' % (cls, x, w))
        x += w
        lx = x0 + i * 256
        legend.append('<rect class="%s" x="%d" y="122" width="12" height="12" rx="3"/>'
                      '<text x="%d" y="133">%s <tspan class="b">%s%s</tspan></text>'
                      '<text class="s" x="%d" y="152">%s %s</text>'
                      % (cls, lx, lx + 20, label, _num(p.pct(size), lang), percent, lx + 20, _num(n, lang), functions))
    pct = _num(p.pct(p.all_b), lang) + percent
    title = '%s %s' % (pct, done)
    squares = ['<text class="s" x="24" y="202">%s</text>' % about]
    shades = {}  # tenths of matching code: path of the green squares
    x0, top, below = 24.0, 218, []
    space = (752 - sum(g.cols * g.side for g in p.groups)) / (len(p.groups) - 1)
    for g, name in zip(p.groups, names):
        gap = 1.5 if g.side > 10 else 1
        for i, share in enumerate(g.shares):
            path = 'M%.5g %.5gh%.4gv%.4gh-%.4gz' % (x0 + i % g.cols * g.side, top + i // g.cols * g.side, g.side - gap, g.side - gap, g.side - gap)
            shades.setdefault(round(10 * share), []).append(path)
        last = g is p.groups[-1]
        below.append('<text class="s%s" x="%.1f" y="500">%s</text><text class="b%s" x="%.1f" y="519">%s%s</text>'
                     % (' r' if last else '', 776 if last else x0, name, ' r' if last else '', 776 if last else x0, _num(g.pct, lang, 1), percent))
        x0 += g.cols * g.side + space
    squares.append('<path class="g" d="%s"/>' % ''.join(d for k in sorted(shades) for d in shades[k]))
    squares += ['<path class="o" opacity="%.1f" d="%s"/>' % (k / 10, ''.join(d)) for k, d in sorted(shades.items()) if k]
    squares += below
    return '''<svg xmlns="http://www.w3.org/2000/svg" width="800" height="540" viewBox="0 0 800 540" role="img" aria-label="{title}">
<title>{title}</title>
<style>
text {{ font: 14px -apple-system, "Segoe UI", Helvetica, Arial, sans-serif; fill: #1f2328 }}
.h {{ font-size: 34px; font-weight: 600 }}
.b {{ font-weight: 600 }}
.s {{ font-size: 13px; fill: #59636e }}
.r {{ text-anchor: end }}
.g {{ fill: #d3dde4 }}
.card {{ fill: #ffffff; stroke: #d1d9e0 }}
.rest {{ fill: #e6eaef }}
.o {{ fill: #1a7f37 }} .m {{ fill: #0969da }} .d {{ fill: #8250df }}
@media (prefers-color-scheme: dark) {{
text {{ fill: #f0f6fc }}
.s {{ fill: #9198a1 }}
.g {{ fill: #1c3a4a }}
.card {{ fill: #0d1117; stroke: #3d444d }}
.rest {{ fill: #2a313c }}
.o {{ fill: #3fb950 }} .m {{ fill: #4493f8 }} .d {{ fill: #ab7df8 }}
}}
</style>
<rect class="card" x="0.5" y="0.5" width="799" height="539" rx="8"/>
<text class="h" x="24" y="54">{pct}</text>
<text x="166" y="36">{done}</text>
<text class="s" x="166" y="55">{n} {of} {total} {functions}</text>
<clipPath id="c"><rect x="24" y="84" width="752" height="18" rx="6"/></clipPath>
<g clip-path="url(#c)"><rect class="rest" x="24" y="84" width="752" height="18"/>{bar}</g>
{legend}
<path class="card" d="M24 172.5H776"/>
{squares}
</svg>
'''.format(title=title, pct=pct, done=done, of=of, functions=functions, n=_num(p.all_n, lang), total=_num(p.total_n, lang),
           bar=''.join(bar), legend='\n'.join(legend), squares='\n'.join(squares))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--svg', metavar='FILE', help='also write the progress picture')
    ap.add_argument('--lang', choices=sorted(TEXTS), default='en', help='language of the picture')
    args = ap.parse_args()
    funcs = load_functions()
    p = Progress(funcs)
    print('%-3s %-52s %8s %12s %7s' % ('', 'status', 'funcs', 'bytes', '%code'))
    for s, desc in STATUS.items():
        pct = '' if s == 'L' else '%6.2f%%' % p.pct(p.size[s])
        print('%-3s %-52s %8d %12d %7s' % (s, desc, p.cnt[s], p.size[s], pct))
    print('\ndecompiled: %d / %d functions, %.3f%% of the game code (%d / %d bytes); matching: %.3f%%' % (
        p.done_n, p.total_n, p.pct(p.done_b), p.done_b, p.total_b, p.pct(p.size['O'])))
    print('with exact duplicates (D): %d / %d functions, %.3f%% of the game code (%d bytes)' % (
        p.all_n, p.total_n, p.pct(p.all_b), p.all_b))
    named = sum(1 for f in funcs if f.name and f.status != 'L')
    print('named: %d functions' % named)
    if args.svg:
        os.makedirs(os.path.dirname(os.path.abspath(args.svg)), exist_ok=True)
        with open(args.svg, 'w', encoding='utf-8', newline='\n') as f:
            f.write(svg(p, args.lang))


if __name__ == '__main__':
    main()
