"""Pack the parts of a RomFS that a run read, to move them where the whole RomFS does not fit.

The port logs file access with MP4_FILELOG=<file> (port/src/fs/Fs.cpp): one tab-separated line per
open (path, size), read (path, offset, size), dir, stat and missing query, with the game's path
("rom:/..."). This tool turns such logs into a small zip, and the zip back into a RomFS tree:

  pack    <romfs> <log>... -o <zip>   manifest of every file of the RomFS (path, size) plus only the
                                      byte ranges the logs read (merged, padded to --pad; files up to
                                      --whole bytes go in whole). Runs where the RomFS is (no deps).
  unpack  <zip> <dir>                 every file at its full size (sparse where the OS allows), the
                                      packed ranges filled in; <dir>/.romfs_ranges.json remembers them.
  check   <dir> <log>...              reads of a run on the unpacked tree that fell outside the
                                      packed ranges: their data is zeros. Pack again with that log.

The zip holds game data: keep it out of the repository (build/ and orig/ are ignored).
"""
import argparse
import json
import os
import sys
import zipfile

RANGES = '.romfs_ranges.json'


def game_rel(path):
    """'rom:/a/b.bin' -> 'a/b.bin' (any mount name; the port maps every RomFS mount to one folder)."""
    if ':' in path:
        path = path.split(':', 1)[1]
    return path.replace('\\', '/').lstrip('/')


def read_logs(logs):
    """{rel path: [(offset, size)]} of every read, plus the set of every path opened."""
    reads, opened = {}, set()
    for log in logs:
        with open(log, encoding='utf-8', errors='replace') as f:
            for line in f:
                parts = line.rstrip('\n').split('\t')
                if len(parts) < 2:
                    continue
                kind, rel = parts[0], game_rel(parts[1])
                if kind == 'open':
                    opened.add(rel)
                elif kind == 'read' and len(parts) >= 4:
                    reads.setdefault(rel, []).append((int(parts[2]), int(parts[3])))
                    opened.add(rel)
    return reads, opened


def merge(ranges, size, pad):
    """Sorted, merged (start, end) ranges, widened to multiples of pad and clamped to the file."""
    out = []
    for off, n in sorted(ranges):
        if n <= 0 or off >= size:
            continue
        a = off // pad * pad
        b = min(size, -(-(off + n) // pad) * pad)
        if out and a <= out[-1][1]:
            out[-1][1] = max(out[-1][1], b)
        else:
            out.append([a, b])
    return out


def walk(root):
    for dirpath, dirs, files in os.walk(root):
        dirs.sort()
        for name in sorted(files):
            full = os.path.join(dirpath, name)
            yield os.path.relpath(full, root).replace(os.sep, '/'), os.path.getsize(full)


def pack(args):
    reads, opened = read_logs(args.logs)
    files, dirs, ranges = {}, set(), {}
    for rel, size in walk(args.romfs):
        files[rel] = size
        d = os.path.dirname(rel)
        while d:
            dirs.add(d)
            d = os.path.dirname(d)
    unknown = sorted(p for p in opened if p not in files)
    total = 0
    with zipfile.ZipFile(args.out, 'w', zipfile.ZIP_DEFLATED, compresslevel=args.level) as z:
        for rel in sorted(opened & files.keys()):
            size = files[rel]
            rs = [[0, size]] if size <= args.whole else merge(reads.get(rel, []), size, args.pad)
            if not rs:
                continue
            ranges[rel] = rs
            with open(os.path.join(args.romfs, rel), 'rb') as src, z.open('data/' + rel, 'w', force_zip64=True) as dst:
                for a, b in rs:
                    src.seek(a)
                    left = b - a
                    while left:
                        chunk = src.read(min(left, 1 << 20))
                        if not chunk:
                            sys.exit(f'{rel}: short read at {b - left}')
                        dst.write(chunk)
                        left -= len(chunk)
                    total += b - a
        z.writestr('manifest.json', json.dumps({'files': files, 'dirs': sorted(dirs), 'ranges': ranges}))
    print(f'{len(files)} files ({sum(files.values()) / 2**30:.1f} GiB) in the manifest, {len(ranges)} with data, '
          f'{total / 2**20:.1f} MiB packed -> {args.out} ({os.path.getsize(args.out) / 2**20:.1f} MiB)')
    for p in unknown[:20]:
        print(f'  not in the RomFS (other mount?): {p}')
    if len(unknown) > 20:
        print(f'  ... {len(unknown) - 20} more')


def unpack(args):
    with zipfile.ZipFile(args.zip) as z:
        man = json.loads(z.read('manifest.json'))
        os.makedirs(args.dir, exist_ok=True)
        for d in man['dirs']:
            os.makedirs(os.path.join(args.dir, d), exist_ok=True)
        old = {}
        if os.path.exists(os.path.join(args.dir, RANGES)):
            with open(os.path.join(args.dir, RANGES)) as f:
                old = json.load(f)
        for rel, size in man['files'].items():
            full = os.path.join(args.dir, rel)
            if not os.path.exists(full) or os.path.getsize(full) != size:
                with open(full, 'wb') as f:
                    f.truncate(size)  # sparse on ext4/NTFS-with-flag; zeros either way
        for rel, rs in man['ranges'].items():
            with z.open('data/' + rel) as src, open(os.path.join(args.dir, rel), 'r+b') as dst:
                for a, b in rs:
                    dst.seek(a)
                    left = b - a
                    while left:
                        chunk = src.read(min(left, 1 << 20))
                        dst.write(chunk)
                        left -= len(chunk)
            old[rel] = merge([(a, b - a) for a, b in old.get(rel, []) + rs], man['files'][rel], 1)
        with open(os.path.join(args.dir, RANGES), 'w') as f:
            json.dump(old, f)
    print(f'{len(man["files"])} files under {args.dir}, {len(old)} with data')


def check(args):
    with open(os.path.join(args.dir, RANGES)) as f:
        have = json.load(f)
    reads, _ = read_logs(args.logs)
    holes = 0
    for rel in sorted(reads):
        full = os.path.join(args.dir, rel)
        size = os.path.getsize(full) if os.path.exists(full) else 0
        rs = have.get(rel, [])
        for a, b in merge(reads[rel], size, 1):
            pos = a
            for c, d in rs:
                if c <= pos < d:
                    pos = d
            if pos < b:
                holes += 1
                if holes <= 40:
                    print(f'{rel}: {pos:#x}..{b:#x} not packed')
    print(f'{holes} read ranges outside the packed data' + (': pack again with this log' if holes else ''))
    return 1 if holes else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('pack')
    p.add_argument('romfs')
    p.add_argument('logs', nargs='+')
    p.add_argument('-o', '--out', required=True)
    p.add_argument('--pad', type=int, default=64 << 10, help='range alignment (default 64 KiB)')
    p.add_argument('--whole', type=int, default=256 << 10, help='files up to this size go in whole')
    p.add_argument('--level', type=int, default=6, help='deflate level')
    u = sub.add_parser('unpack')
    u.add_argument('zip')
    u.add_argument('dir')
    c = sub.add_parser('check')
    c.add_argument('dir')
    c.add_argument('logs', nargs='+')
    a = ap.parse_args()
    sys.exit({'pack': pack, 'unpack': unpack, 'check': check}[a.cmd](a))


if __name__ == '__main__':
    main()
