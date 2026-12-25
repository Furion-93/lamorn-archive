"""Import a call log from the Switch2Recomp port (dynamic calls seen while the game ran).

The port records every BLR/BR call it dispatches (env SWR_CALLLOG=1, file calllog.tsv next to the exe) as
call site -> target with a count, and for virtual calls the vtable and slot. Static analysis can't see these
targets (no RTTI), so this gives the missing xrefs and vtables.

    .venv\\Scripts\\python tools\\calllog.py import <port folder>\\calllog.tsv
    .venv\\Scripts\\python tools\\calllog.py callers 7100123450     who calls this function indirectly
    .venv\\Scripts\\python tools\\calllog.py callees 7100123450     what this function calls indirectly
    .venv\\Scripts\\python tools\\calllog.py vtable 7101800000      a vtable: its slots and the call sites seen

import merges into data/calllog/ (several runs add up, counts are summed) and writes:
    calls.tsv    site, caller, target, target name, count, vtable, slot   (decomp addresses, main only)
    vtables.tsv  every vtable seen: slot, function, status, name, whether the game called that slot
    summary.txt  numbers, and the unnamed functions that are reached most often only through dynamic calls
"""
import argparse
import bisect
import os
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, find_function, load_functions, open_orig  # noqa: E402

OUT = os.path.join(ROOT, 'data', 'calllog')
CALLS = os.path.join(OUT, 'calls.tsv')
VTABLES = os.path.join(OUT, 'vtables.tsv')
SUMMARY = os.path.join(OUT, 'summary.txt')


def read_port_log(path):
    rows = []
    with open(path, encoding='utf-8') as f:
        for line in f:
            if line.startswith('#') or line.startswith('site\t'):
                continue
            p = line.rstrip('\n').split('\t')
            if len(p) < 6:
                continue
            rows.append((int(p[0], 16), int(p[1], 16), int(p[2]), p[3], int(p[4], 16), int(p[5])))
    return rows


def find_delta(rows, starts_set, main_end):
    """port guest address -> decomp address: main is mapped somewhere above 0x8000000 in the port"""
    targets = list({r[1] for r in rows})
    best = (0, None)
    for k in range(0, 0x400):
        d = BASE - (0x8000000 + k * 0x1000)
        hit = sum(1 for t in targets if (t + d) in starts_set)
        if hit > best[0]:
            best = (hit, d)
    hit, d = best
    if d is None or hit < len([t for t in targets if BASE <= t + d < main_end]) * 0.9:
        sys.exit('calllog: could not find where main sits in the port (best: %d of %d targets)' % (hit, len(targets)))
    return d, hit, len(targets)


def load_calls():
    if not os.path.exists(CALLS):
        sys.exit('calllog: no data yet, run "calllog.py import <file>" first')
    out = []
    with open(CALLS, encoding='utf-8') as f:
        next(f)
        for line in f:
            p = line.rstrip('\n').split('\t')
            out.append(dict(site=int(p[0], 16), caller=p[1], target=int(p[2], 16), tname=p[3], count=int(p[4]),
                            vt=int(p[5], 16), slot=int(p[6])))
    return out


def owner_of(funcs, starts, a):
    i = bisect.bisect_right(starts, a) - 1
    if i >= 0 and funcs[i].addr <= a < funcs[i].addr + max(funcs[i].size, 1):
        return funcs[i]
    return None


def read_vtable(m, by_addr, vt):
    """slots of a vtable in the original image: u64 entries (module offsets, RELR) that are function starts"""
    off = vt - BASE
    slots = []
    while 0 <= off + 8 <= len(m.image) and len(slots) < 512:
        v = m.u64(off)
        a = v + BASE if v < BASE else v
        if a not in by_addr:
            break
        slots.append(a)
        off += 8
    return slots


def cmd_import(a):
    funcs = load_functions()
    funcs.sort(key=lambda f: f.addr)
    starts = [f.addr for f in funcs]
    by_addr = {f.addr: f for f in funcs}
    main_end = funcs[-1].addr + funcs[-1].size

    merged = defaultdict(lambda: [0, 0, -1])   # (site, target) -> count, vt, slot
    if os.path.exists(CALLS) and not a.fresh:
        for c in load_calls():
            e = merged[(c['site'], c['target'])]
            e[0] += c['count']
            e[1], e[2] = c['vt'], c['slot']

    added = 0
    for path in a.files:
        rows = read_port_log(path)
        d, hit, n = find_delta(rows, set(starts), main_end)
        print('%s: %d pairs, main at 0x%X in the port (%d of %d targets are known function starts)'
              % (path, len(rows), BASE - d, hit, n))
        for site, tgt, cnt, kind, vt, slot in rows:
            t = tgt + d
            if not (BASE <= t < main_end):
                continue                     # sdk / rtld: not part of this decomp
            s = site + d if site else 0
            if s and not (BASE <= s < main_end):
                s = 0
            if not s and t not in by_addr:
                continue                     # no call: a jump inside a function or a return that the port re-dispatched
            v = vt + d if vt else 0
            e = merged[(s, t)]
            if e[0] == 0:
                added += 1
            e[0] += cnt
            if v:
                e[1], e[2] = v, slot
    print('%d new pairs, %d in total' % (added, len(merged)))

    os.makedirs(OUT, exist_ok=True)
    with open(CALLS, 'w', encoding='utf-8', newline='\n') as f:
        f.write('site\tcaller\ttarget\ttarget_name\tcount\tvtable\tslot\n')
        for (s, t), (cnt, vt, slot) in sorted(merged.items(), key=lambda kv: (kv[0][1], kv[0][0])):
            caller = owner_of(funcs, starts, s) if s else None
            tf = by_addr.get(t)
            f.write('%010X\t%s\t%010X\t%s\t%d\t%010X\t%d\n' % (
                s, caller.label if caller else '', t, tf.label if tf else '?', cnt, vt, slot))

    # vtables: read every one fully from the original image
    m = open_orig()
    seen = defaultdict(lambda: defaultdict(int))     # vt -> slot -> calls
    sites = defaultdict(set)
    for (s, t), (cnt, vt, slot) in merged.items():
        if vt:
            seen[vt][slot] += cnt
            sites[vt].add(s)
    nslots = 0
    with open(VTABLES, 'w', encoding='utf-8', newline='\n') as f:
        f.write('vtable\tslot\tfunction\tstatus\tname\tcalls_seen\n')
        for vt in sorted(seen):
            for i, fa in enumerate(read_vtable(m, by_addr, vt)):
                fn = by_addr[fa]
                f.write('%010X\t%d\t%010X\t%s\t%s\t%d\n' % (vt, i * 8, fa, fn.status, fn.name, seen[vt].get(i * 8, 0)))
                nslots += 1

    # summary: functions reached through dynamic calls
    tcount = defaultdict(int)
    for (s, t), (cnt, vt, slot) in merged.items():
        tcount[t] += cnt
    unnamed = sorted((t for t in tcount if t in by_addr and not by_addr[t].name), key=lambda t: -tcount[t])
    with open(SUMMARY, 'w', encoding='utf-8', newline='\n') as f:
        f.write('call site -> target pairs: %d\n' % len(merged))
        f.write('  with a known call site: %d\n' % sum(1 for (s, t) in merged if s))
        f.write('  with a vtable: %d\n' % sum(1 for v in merged.values() if v[1]))
        f.write('different targets: %d (%d without a name)\n' % (len(tcount), len(unnamed)))
        f.write('vtables: %d, %d slots read from the image\n\n' % (len(seen), nslots))
        f.write('unnamed targets, most called first:\n')
        for t in unnamed[:200]:
            fn = by_addr[t]
            f.write('  %010X  %-2s %6d B  %d calls\n' % (t, fn.status, fn.size, tcount[t]))
    print('written: %s, %s (%d vtables, %d slots), %s' % (CALLS, VTABLES, len(seen), nslots, SUMMARY))


def cmd_query(a):
    calls = load_calls()
    funcs = load_functions()
    if a.cmd == 'vtable':
        v = int(a.what, 16)
        v = v + BASE if v < BASE else v
        found = False
        with open(VTABLES, encoding='utf-8') as f:
            next(f)
            for line in f:
                p = line.rstrip('\n').split('\t')
                if int(p[0], 16) == v:
                    found = True
                    print('  +0x%03X  %s  %-2s %-40s %s calls' % (int(p[1]), p[2], p[3], p[4] or '-', p[5]))
        users = sorted({(c['site'], c['caller']) for c in calls if c['vt'] == v})
        for s, cl in users:
            print('  called at 0x%010X in %s' % (s, cl or '?'))
        if not found and not users:
            print('vtable not seen in the call log')
        return
    f = find_function(funcs, a.what)
    if f is None:
        sys.exit('no function at ' + a.what)
    if a.cmd == 'callers':
        rows = [c for c in calls if c['target'] == f.addr]
        for c in sorted(rows, key=lambda c: -c['count']):
            vt = ' vtable %010X +0x%X' % (c['vt'], c['slot']) if c['vt'] else ''
            where = '0x%010X in %s' % (c['site'], c['caller'] or '?') if c['site'] else '(site unknown: tail call)'
            print('  %s  %d calls%s' % (where, c['count'], vt))
    else:
        rows = [c for c in calls if c['caller'] == f.label]
        for c in sorted(rows, key=lambda c: c['site']):
            vt = ' vtable %010X +0x%X' % (c['vt'], c['slot']) if c['vt'] else ''
            print('  0x%010X -> %010X %s  %d calls%s' % (c['site'], c['target'], c['tname'], c['count'], vt))
    if not rows:
        print('nothing in the call log for %s' % f.label)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('import')
    p.add_argument('files', nargs='+')
    p.add_argument('--fresh', action='store_true', help='forget earlier imports')
    for c in ('callers', 'callees', 'vtable'):
        sub.add_parser(c).add_argument('what')
    a = ap.parse_args()
    cmd_import(a) if a.cmd == 'import' else cmd_query(a)


if __name__ == '__main__':
    main()
