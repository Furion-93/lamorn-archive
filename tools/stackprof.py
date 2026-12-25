"""Where the native build's threads spend their time: reads the file of MP4X_PROFILE=<file> (port/launcher/Main.cpp).

  stackprof.py <file> [--exe build/x86link/mp4.exe] [--from S] [--to S] [--top N] [--thread ID] [--grep TEXT]

Times are seconds since the first image, as in MP4X_INPUT. Per thread: share of the samples it was running (the
innermost frame is in the program or the driver, not a wait of the system), the functions it was in (self) and those
on its stack (total). --grep: only samples whose stack has a function with this text."""
import argparse
import bisect
import collections
import os
import subprocess

import x86link

ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
ap.add_argument("file")
ap.add_argument("--exe", default=os.path.join(x86link.OUT, "mp4.exe"))
ap.add_argument("--from", dest="start", type=float, default=0)
ap.add_argument("--to", type=float, default=1e9)
ap.add_argument("--top", type=int, default=25)
ap.add_argument("--thread")
ap.add_argument("--grep")
ap.add_argument("--tree", type=float, metavar="PERCENT", help="call tree, branches of at least this share")
a = ap.parse_args()

r = subprocess.run([x86link.llvm_tool("llvm-nm"), "--no-demangle", a.exe], capture_output=True, text=True, errors="replace")
syms = sorted((int(p[0], 16), p[2]) for p in (l.split() for l in r.stdout.splitlines()) if len(p) == 3 and p[1] in "tT")
addrs = [s[0] for s in syms]


def name(token):
    if token[0] == "x":
        return "[system]"
    i = bisect.bisect_right(addrs, int(token, 16)) - 1
    return syms[i][1][:110] if i >= 0 else token


names, rounds, at = {}, 0, 0.0
tree = {}
threads = collections.defaultdict(lambda: [0, 0, collections.Counter(), collections.Counter(), collections.Counter()])
for line in open(a.file):
    p = line.split()
    if not p:
        continue
    if p[0] == "t":
        at = float(p[1]) if len(p) > 1 else at
        rounds += a.start <= at < a.to
        continue
    if not a.start <= at < a.to or (a.thread and p[0] != a.thread):
        continue
    stack = [names.get(t) or names.setdefault(t, name(t)) for t in p[1:]]
    if a.grep and not any(a.grep in s for s in stack):
        continue
    if a.tree:
        node = tree.setdefault(p[0], [0, {}])
        node[0] += 1
        for s in reversed(stack):
            node = node[1].setdefault(s, [0, {}])
            node[0] += 1
        continue
    t = threads[p[0]]
    t[0] += 1
    own = [s for s in stack if s != "[system]"]
    t[2][("(system) " if stack and stack[0] == "[system]" else "") + (own[0] if own else "?")] += 1
    for s in set(own):
        t[3][s] += 1
print(f"{rounds} rounds")


def show(node, whole, depth):
    for k, (n, below) in sorted(node[1].items(), key=lambda kv: -kv[1][0]):
        if 100 * n >= a.tree * whole:
            print(f"{100 * n / whole:6.1f}% {'  ' * depth}{k}")
            show((n, below), whole, depth + 1)


for tid, node in tree.items():
    print(f"== thread {tid}: {node[0]} samples")
    show(node, node[0], 0)
for tid, (n, _r, self_, total, _x) in sorted(threads.items(), key=lambda kv: -sum(v for k, v in kv[1][2].items() if k[:1] != "(")):
    busy = sum(v for k, v in self_.items() if k[:1] != "(" and k != "?")
    print(f"\n== thread {tid}: {n} samples, {100 * busy / max(n, 1):.0f} % in the program itself")
    if busy * 200 < n and not a.thread and not a.grep:
        print("   " + ", ".join(f"{k} {100 * v / n:.0f}%" for k, v in self_.most_common(2)))
        continue
    print("  self")
    for k, v in self_.most_common(a.top):
        print(f"  {100 * v / n:6.1f}%  {k}")
    print("  total")
    for k, v in total.most_common(a.top):
        print(f"  {100 * v / n:6.1f}%  {k}")
