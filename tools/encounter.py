"""Encounters of Sol Valley's desert: look at them, change them, put enemies of other rooms into them (docs/gegner-mods.md).

  encounter.py list                      the twelve encounters, their spawners and what they make
  encounter.py enemies [<room>]          enemies that can be taken: of a room, or which rooms have which kinds
  encounter.py build <spec.toml> [<mod>] makes a mod folder (default build/mods/<name of the spec>) from the RomFS of your own dump
  --romfs <folder>                       default: build/dump/romfs, else the dump beside the repository

The mod folder goes into "mods" beside the PC version (or MP4_MODS=<folder with mods>). It holds rooms of the game: keep it to yourself,
share the spec. The names of the settings are those of port/include/port/Mods.h."""
import argparse
import collections
import os
import sys
import tomllib

import common

sys.path.insert(0, os.path.join(common.ROOT, 'tools', 'assets'))
import enemies as E  # noqa: E402

NAMES = ['gullbats_00', 'varmisBroodlings_00', 'varmisBroodlings_01', 'vehicular_00', 'vehicular_01', 'vehicular_02', 'vehicular_04', 'vehicular_05',
         'vehicular_06', 'grievers_00', 'grievers_02', 'grievers_03']
NOTES = {8: 'not used by the game', **{i: 'its enemies come only at places made for them' for i in (9, 10, 11)}}
PATCH = 'Patch/Z_198_NXPatch.pak.patch'
SETTINGS = {'stages': str, 'weight': int, 'riding': bool, 'foot': bool, 'areas': str, 'story': bool, 'health': (int, float), 'damage': (int, float)}


def library(args):
    romfs = args.romfs
    for path in () if romfs else (os.path.join(common.BUILD, 'dump', 'romfs'), common.beside('MP4', 'Metroid Prime 4 Beyond_data', 'romfs')):
        if os.path.exists(os.path.join(path, *PATCH.split('/'))): romfs = path; break
    if not romfs or not os.path.exists(os.path.join(romfs, *PATCH.split('/'))): raise SystemExit('no RomFS found: name it with --romfs')
    return E.Library(romfs, os.path.join(common.BUILD, 'assets', 'packages.pkl'))


def show_list(lib):
    for i, name in enumerate(NAMES):
        s = lib.scene('sv_5000_' + name); groups = []
        print('%2d  sv_5000_%s%s' % (i, name, '   (%s)' % NOTES[i] if i in NOTES else ''))
        for n, sp in enumerate(s.spawners(), 1):
            root, rest = s.templates(sp); layer = s.layers.index(s.layer(sp)); groups += [layer] if layer not in groups else []; kinds = [k for _, main, k in s.enemies() if main in s.tree(root)]
            print('      spawner %d (group %d): most at once %s, %d parts, kinds %s%s' % (n, groups.index(layer) + 1, s.number(sp, E.MOST) or 'as the scene says', len(s.whole(root)), ' '.join(sorted({k or '?' for k in kinds})) or '-', ', %d more templates' % len(rest) if rest else ''))
        if not s.spawners(): print('      no spawner of whole enemies: only its settings can be changed')


def show_enemies(lib, room):
    if room:
        s = lib.scene(room)
        for root, _, kind in s.enemies():
            into, out = s.ties(root)
            try: size, flies = len(s.whole(root)), s.route(s.whole(root))[1]
            except SystemExit: size, flies = 0, True
            print('entity %-6d kind %s  %4d parts  %s%s' % (root.i, kind or '?       ', size, 'own route  ' if flies else 'no route   ', 'free' if not into + out and size else 'tied to its room (%d in, %d out)%s' % (into, out, '' if size else ', shares its route')))
        return
    kinds = collections.defaultdict(set)
    for name in sorted(lib.rooms):
        try: s = lib.scene(name)
        except (AssertionError, StopIteration, ValueError, KeyError): continue
        for root, _, kind in s.enemies():
            if kind and s.ties(root) == (0, 0): kinds[kind].add('%s:%d' % (name, root.i))
    for kind, at in sorted(kinds.items()): print(kind, len(at), ' '.join(sorted(at, key=len)[:4]))


def check(spec):
    def only(table, names, where):
        for k in table:
            if k not in names: raise SystemExit('%s: "%s" is not known (%s)' % (where, k, ', '.join(names)))
    only(spec, ['name', 'encounter'], 'spec'); seen = set()
    for e in spec.get('encounter', []):
        n = e.get('number')
        if n not in range(len(NAMES)) or n in seen: raise SystemExit('each encounter needs a "number" of its own, 0 to %d' % (len(NAMES) - 1))
        seen.add(n); only(e, ['number', 'enemy', *SETTINGS], 'encounter %d' % n)
        for k, t in SETTINGS.items():
            if k in e and (not isinstance(e[k], t) or isinstance(e[k], bool) != (t is bool)): raise SystemExit('encounter %d: "%s" has the wrong kind of value' % (n, k))
        for x in e.get('enemy', []):
            only(x, ['spawner', 'room', 'entity', 'most', 'height', 'ring'], 'encounter %d, enemy' % n)
            if ('room' in x) != ('entity' in x): raise SystemExit('encounter %d: "room" and "entity" go together' % n)
            if 'most' in x and x['most'] not in range(1, 13): raise SystemExit('encounter %d: "most" is 1 to 12' % n)
    if not seen: raise SystemExit('the spec has no [[encounter]]')


def change(lib, number, enemies, extras):
    """the room of an encounter with other enemies"""
    if number in (9, 10, 11) and any('room' in x for x in enemies): print('note: grievers come out of the ground at places made for them, other enemies there have not been seen yet; better take encounter 0')
    s = lib.scene('sv_5000_' + NAMES[number]); keep = [c.g for c in s.spawners()]; sources = {}; done = set()
    for x in enemies:
        which = x.get('spawner', 'all'); which = list(range(1, len(keep) + 1)) if which == 'all' else which if isinstance(which, list) else [which]
        for n in which:
            if n not in range(1, len(keep) + 1): raise SystemExit('encounter %d has spawners 1 to %d' % (number, len(keep)))
            if n in done: raise SystemExit('encounter %d: spawner %d twice' % (number, n))
            done.add(n); sp = s.g[keep[n-1]]
            if 'room' in x:
                other = lib.scene(x['room'])
                if not any(r.i == x['entity'] for r, _, _ in other.enemies()): raise SystemExit('entity %s of %s is no enemy, see "encounter.py enemies %s"' % (x['entity'], x['room'], x['room']))
                source = other.all[x['entity']]; into, out = other.ties(source); key = (x['room'], x['entity'])
                if key not in sources:
                    needs = lib.closure(set().union(*(lib.refs(c.d) for c in other.whole(source))))
                    lists = set().union(*(E.wanted(l.data) for u in other.f.find(b'FORM:LUNT') for l in u.find(b'LRES')))
                    sources[key] = [t for t in sorted(lists) if t[4:] in needs]
                s.need = sources[key]; new, _ = s.adopt(other, source); s.notes = []
                s.spawn(sp, new, x.get('height', 1.0), x.get('ring', 10.0)); sp = s.g[keep[n-1]]
                extras |= {t[4:] for t in s.need if lib.assets[t[4:]][0] not in E.ALWAYS}
                print('encounter %d, spawner %d: %s:%d, %d parts%s' % (number, n, *key, len(s.whole(s.templates(sp)[0])), ''.join('\n    note: ' + t for t in dict.fromkeys(s.notes))))
                if into + out: print('    note: its room and this enemy talk to each other (%d, %d), that is lost' % (into, out))
            if 'most' in x and s.number(sp, E.MOST, x['most']) is None: print('    note: this spawner has no limit to set')
    return s


def build(lib, path, folder):
    with open(path, 'rb') as f: spec = tomllib.load(f)
    check(spec); name = spec.get('name', os.path.splitext(os.path.basename(path))[0])
    folder = folder or os.path.join(common.BUILD, 'mods', os.path.splitext(os.path.basename(path))[0]); files, extras = {}, set()
    if os.path.isdir(folder) and any(not (n in ('encounters.txt', 'assets.txt') or n.endswith('.room')) for n in os.listdir(folder)): raise SystemExit('%s holds something else, choose another folder' % folder)
    lines = ['# %s, made by tools/encounter.py' % name]
    word = lambda v: {True: 'yes', False: 'no'}[v] if isinstance(v, bool) else str(v)
    for e in spec['encounter']:
        settings = ['%s=%s' % (k, word(e[k])) for k in SETTINGS if k in e]
        if settings: lines.append('%d: %s' % (e['number'], ' '.join(settings)))
        if e.get('enemy'):
            s = change(lib, e['number'], e['enemy'], extras); data = s.bytes(); E.Scene(data, s.guid)   # reads it again: all numbers fit
            files[s.guid.hex() + '.room'] = data
    files['encounters.txt'] = ('\n'.join(lines) + '\n').encode()
    files['assets.txt'] = ''.join('%s %s\n' % (lib.assets[g][0], g.hex()) for g in sorted(extras, key=lambda g: (lib.assets[g][0], g))).encode()
    os.makedirs(folder, exist_ok=True)
    for n in os.listdir(folder): os.remove(os.path.join(folder, n))
    for n, d in files.items():
        with open(os.path.join(folder, n), 'wb') as f: f.write(d)
    print('%s: %d rooms, %d assets of other packages (%.1f MB)' % (os.path.relpath(folder), len(files) - 2, len(extras), sum(lib.assets[g][4] for g in extras) / 1e6))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('what', choices=['list', 'enemies', 'build']); p.add_argument('names', nargs='*'); p.add_argument('--romfs')
    a = p.parse_args()
    if a.what == 'build' and not a.names: p.error('build needs a spec')
    lib = library(a)
    if a.what == 'list': show_list(lib)
    elif a.what == 'enemies': show_enemies(lib, a.names[0] if a.names else None)
    else: build(lib, a.names[0], a.names[1] if len(a.names) > 1 else None)


if __name__ == '__main__': main()
