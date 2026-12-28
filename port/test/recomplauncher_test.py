"""recomplauncher.json against what it describes: the keys, values and standards of pc_settings.ini (port/src/pcmenu/Settings.cpp),
the folders and options of the launchers (port/setup), and the names tools/package.py and appimage.py give their files.
port/recomplauncher/achievements.json, the list for its achievements, against the ones of the port (port/src/core/Achievements.cpp)."""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))


def read(*path):
    with open(os.path.join(ROOT, *path), encoding='utf-8') as f:
        return f.read()


def menu():
    """key -> (standard, set of values)"""
    out = {}
    table = read('port', 'src', 'pcmenu', 'Settings.cpp')
    for key, kind, rest in re.findall(r'^    \{"(\w+)", Kind::(\w+), (.*)$', table, re.M):
        numbers = [int(n) for n in re.findall(r'-?\d+', rest.split('{')[0])]
        if kind == 'Switch':
            out[key] = numbers[0], {0, 1}
        elif kind == 'Slider':
            standard, low, step, count = numbers[:4]
            out[key] = standard, {low + i * step for i in range(count + 1)}
        elif m := re.search(r'\{((?:-?\d+(?:, )?)+)\}', rest):
            out[key] = numbers[0], {int(n) for n in m[1].split(',')}
    return out


def achievements():
    """what is wrong with the list; https://github.com/elripalda/RecompAchievements/blob/main/docs/SPEC.md"""
    bad = []
    data = json.loads(read('port', 'recomplauncher', 'achievements.json'))
    texts = dict(re.findall(r'^T\("(R_Ach\w+)", "((?:[^"\\]|\\.)*)"', read('port', 'src', 'pcmenu', 'Strings.inc'), re.M))
    ours = {key: bool(secret) for key, secret in re.findall(r'\{"(\w+)", k(?:Story|Collect|Special)(, true)?\}', read('port', 'src', 'core', 'Achievements.cpp'))}
    listed = [a['event'] for a in data['achievements']]
    if sorted(listed) != sorted(ours):
        bad.append(f'achievements.json: other achievements than the port has: {", ".join(sorted(set(listed) ^ set(ours))) or "one twice"}')
    if len({a['id'] for a in data['achievements']}) != len(listed):
        bad.append('achievements.json: an id twice')
    for a in data['achievements']:
        key = a['event']
        if a['title'] != texts.get('R_Ach_' + key) or (a['description'] == texts.get('R_AchT_' + key)) == ours.get(key):
            bad.append(f'achievements.json: {key}: not the words of the menu, or it tells a secret')
        if a['points'] not in (5, 10, 25, 50) or a.get('type', 'win') not in ('progression', 'win', 'missable'):
            bad.append(f'achievements.json: {key}: points or type')
    return bad, len(listed)


def main():
    bad, count = achievements()
    data = json.loads(read('recomplauncher.json'))
    known = menu()
    for s in data['settings']:
        slider = s.get('slider')
        values = [c['set'] for c in s.get('choices', [])]
        if slider:
            values = [{slider['key']: str(v)} for v in range(slider['min'], slider['max'] + 1, slider['step'])]
        for pair in values + [s['defaults'], s.get('when', {})]:
            for key, value in pair.items():
                if key not in known or int(value) not in known[key][1]:
                    bad.append(f'{s["id"]}: pc_settings.ini knows no {key} = {value}')
        for key, value in s['defaults'].items():
            if key in known and int(value) != known[key][0]:
                bad.append(f'{s["id"]}: the standard of {key} is {known[key][0]}, not {value}')
    launchers = [read('port', 'setup', n) for n in ('Launcher.cpp', 'LauncherGtk.cpp')]
    for step in ('prepare', 'start'):
        for option in data[step]['args']:
            for text in launchers:
                if f'"{option.partition("{")[0]}"' not in text:
                    bad.append(f'{step}: a launcher does not know {option}')
        if data[step]['program'] != ['Launcher.exe', re.search(r"^NAME = '(.+)'", read('tools', 'appimage.py'), re.M)[1], 'launcher']:
            bad.append(f'{step}: other program names than the packages have')
    code = ''.join(launchers) + ''.join(read('port', *p) for p in (
        ('setup', 'Session.cpp'), ('setup', 'Install.cpp'), ('src', 'core', 'Port.cpp'), ('src', 'fs', 'Fs.cpp'), ('src', 'pcmenu', 'Profiles.cpp'),
        ('src', 'core', 'Screenshot.cpp')))
    places = data['saves'] + data['prepare']['done'] + [p['path'] for f in data['folders'].values() for p in f] + [c['file'][0]['path'] for c in data['config']]
    for place in places:
        parts = place.split('/')
        if parts[0] != '{data}' or any(f'"{p}"' not in code and f'"exefs/{p}"' not in code and f'/{p}"' not in code for p in parts[1:]):
            bad.append(f'{place}: nothing writes there')
    for tool in ('package.py', 'appimage.py'):
        if 'shutil.copy2(' not in (text := read('tools', tool)) or 'RECOMPLAUNCHER, ' not in text:
            bad.append(f'tools/{tool} does not pack recomplauncher.json')
    print('\n'.join(bad) or f'{len(data["settings"])} settings, {len(places)} places, {count} achievements: fine')
    return bool(bad)


if __name__ == '__main__':
    sys.exit(main())
