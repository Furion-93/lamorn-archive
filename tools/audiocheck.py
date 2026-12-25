"""Checks a recording of the native build's sound (MP4_AUDIO_DUMP=<file.wav>, docs/claude/port.md) without listening to it.

  audiocheck.py <file.wav> [--from S] [--to S] [--top N] [--csv FILE]

Prints the level of every channel per 5 s, samples over full scale, silent stretches, and jumps: samples that a short
linear prediction from their neighbours misses by far more than the ones around them. The mixer works in frames of 240
samples, so what it does wrong (a voice cut off, a volume without a ramp) sits on the first sample of a frame; jumps
inside a recording sit anywhere. Next to each jump: what the voices did in that frame (<file.wav>.txt)."""
import argparse
import collections
import os
import sys

import numpy as np

FRAME = 240
NAMES = ["FL", "FR", "C", "LFE", "BL", "BR"]


def load(path):
    head = np.fromfile(path, dtype=np.uint8, count=44).tobytes()
    if head[:4] != b"RIFF" or head[20:24] != b"\x03\x00\x06\x00":
        sys.exit("not a recording of MP4_AUDIO_DUMP")
    data = np.memmap(path, dtype="<f4", mode="r", offset=44)
    return int.from_bytes(head[24:28], "little"), data[: len(data) // 6 * 6].reshape(-1, 6)


def jumps(x, rate, ratio, least):
    """(sample, size, size / surroundings) of samples where the third difference sticks out of the 5 ms around it"""
    d = np.abs(np.diff(x, n=3, prepend=[x[0]] * 3))
    w = rate // 200
    n = len(d) // w * w
    if n == 0:
        return []
    blocks = d[:n].reshape(-1, w)
    # a jump raises 4 of the 240 values: the 90 % value of the block and its neighbours is what the sound itself does
    level = np.partition(blocks, w * 9 // 10, axis=1)[:, w * 9 // 10]
    # all three blocks: an attack is loud after its first sample, a click is not
    around = np.maximum(np.maximum(np.roll(level, 1), np.roll(level, -1)), level)
    peak = blocks.max(axis=1)
    out = []
    for b in np.nonzero((peak > least) & (peak > ratio * around))[0]:
        at = int(b * w + blocks[b].argmax())
        # the third difference of a step at s is largest at s + 1
        out.append((max(at - 1, 0), float(peak[b]) / 2, float(peak[b] / max(around[b], 1e-9))))
    return out


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("wav")
    p.add_argument("--from", dest="start", type=float, default=0)
    p.add_argument("--to", type=float, default=1e9)
    p.add_argument("--top", type=int, default=40)
    p.add_argument("--ratio", type=float, default=8, help="a jump is this many times what is around it")
    p.add_argument("--least", type=float, default=0.004, help="smallest third difference, 1 = full scale")
    a = p.parse_args()
    rate, data = load(a.wav)
    first, last = int(a.start * rate) // FRAME * FRAME, min(int(a.to * rate), len(data))
    x = np.array(data[first:last])
    print(f"{len(data) / rate:.1f} s, {rate} Hz")
    if not len(x):
        return
    events = collections.defaultdict(list)
    if os.path.exists(a.wav + ".txt"):
        for line in open(a.wav + ".txt", encoding="utf8", errors="replace"):
            t, _, text = line.strip().partition(" ")
            try:
                events[round(float(t) * rate / FRAME)].append(text)
            except ValueError:
                pass

    bad = ~np.isfinite(x)
    if bad.any():
        print(f"NOT A NUMBER: {bad.sum()} samples, first at {(first + np.nonzero(bad.any(axis=1))[0][0]) / rate:.3f} s")
        x[bad] = 0
    print("\nlevel (dB, rms) and peak per 5 s\n      s " + "".join(f"{n:>7}" for n in NAMES) + "    peak  over 1")
    for s in range(0, len(x), rate * 5):
        part = x[s:s + rate * 5]
        rms = 20 * np.log10(np.maximum(np.sqrt((part ** 2).mean(axis=0)), 1e-6))
        print(f"{(first + s) / rate:7.0f} " + "".join(f"{v:7.1f}" for v in rms) +
              f"{np.abs(part).max():8.3f} {int((np.abs(part) > 1).sum()):7d}")

    quiet = np.abs(x).max(axis=1) < 1e-5
    edge = np.flatnonzero(np.diff(np.concatenate(([0], quiet.astype(np.int8), [0]))))
    gaps = [(s, e) for s, e in zip(edge[::2], edge[1::2]) if e - s >= rate // 200]
    print(f"\nsilent for 5 ms or more: {len(gaps)}")
    for s, e in gaps[: a.top]:
        print(f"  {(first + s) / rate:9.4f} s for {(e - s) / rate * 1000:8.1f} ms")

    found = {}
    for c in range(6):
        for at, size, ratio in jumps(x[:, c], rate, a.ratio, a.least):
            k = (first + at + 2) // 4  # the same jump on several channels
            old = found.get(k) or found.get(k - 1)
            if old:
                old[2].append(NAMES[c])
                old[1] = max(old[1], size)
            else:
                found[k] = [first + at, size, [NAMES[c]], ratio]
    all_ = sorted(found.values())
    on = [f for f in all_ if min(f[0] % FRAME, FRAME - f[0] % FRAME) <= 1]
    print(f"\njumps: {len(all_)}, {len(on)} on the first sample of a frame (by chance: {len(all_) * 3 / FRAME:.1f})")
    for at, size, channels, ratio in sorted(sorted(all_, key=lambda f: -f[1])[: a.top]):
        frame = (at + 1) // FRAME
        mark = "*" if min(at % FRAME, FRAME - at % FRAME) <= 1 else " "
        print(f"{mark} {at / rate:9.4f} s  size {size:6.3f}  {ratio:6.0f}x  {'/'.join(channels):18} {'; '.join(events.get(frame, []))[:200]}")
    kinds = collections.Counter(text.split()[1] for f, t in events.items() if first <= f * FRAME < last for text in t)
    print("\nvoices: " + ", ".join(f"{k} {n}" for k, n in kinds.most_common()))


main()
