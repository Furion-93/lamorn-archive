"""The launchers' texts (port/setup) in every language: each T(German, English) and each setting has its line in Texts.inc or
in the menu's Strings.inc, no line is unused, and "%", "&", spaces and line lengths agree. The list of languages is the menu's."""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
TEXT = r'"((?:[^"\\]|\\.)*)"'
MANY = rf'(?:L?{TEXT}\s*)+'
LANGUAGES = ('en', 'fr', 'es', 'it', 'nl', 'ja', 'zh-CN', 'zh-TW', 'ko')


def read(*path):
    with open(os.path.join(ROOT, 'port', *path), encoding='utf-8') as f:
        return f.read()


def joined(literals):
    return ''.join(re.findall(TEXT, literals))


def table(text, macro):
    return [re.findall(TEXT, line) for line in text.splitlines() if line.startswith(macro + '(')]


def used():
    """English texts of the launchers -> file"""
    out = {}
    for name in ('Launcher.cpp', 'LauncherGtk.cpp', 'Session.cpp', 'Update.cpp', 'Web.cpp', 'Report.cpp', 'Install.cpp'):
        for call in re.finditer(rf'(?<!\w)T\(\s*({MANY}),\s*({MANY})\)', read('setup', name)):
            english = re.search(rf',\s*({MANY})\)$', call[0])[1]
            out.setdefault(joined(english), name)
    options = read('setup', 'Session.cpp').split('kOptions = {')[1].split('\n};')[0]
    for m in re.finditer(rf'\{{-?\d+, {TEXT}, {TEXT}\}}', options):
        out.setdefault(m[2], 'an option')
    for m in re.finditer(rf'\{{{TEXT},\s*{TEXT},\s*{TEXT},\s*{TEXT},\s*{TEXT}', options):
        out.setdefault(m[3], 'an option')
        out.setdefault(m[5], 'an option')
    return out


def main():
    bad = []
    own = table(read('setup', 'Texts.inc'), 'L')
    menu = {line[1].lower() for line in table(read('src', 'pcmenu', 'Strings.inc'), 'T')}
    known = {}
    for line in own:
        if len(line) != len(LANGUAGES) or not all(line):
            bad.append(f'{line[0]!r}: {len(line)} texts, or an empty one')
            continue
        if line[0] in known:
            bad.append(f'{line[0]!r}: twice')
        known[line[0]] = line
        for lang, text in zip(LANGUAGES[1:], line[1:]):
            asian = lang in LANGUAGES[5:]
            if text.count('%') != line[0].count('%'):
                bad.append(f'{line[0]!r}: other "%" in {lang}')
            if text.count('&') != (0 if asian else line[0].count('&')):
                bad.append(f'{line[0]!r}: other "&" in {lang}')
            if text[0].isspace() != line[0][0].isspace() or (not asian and text[-1].isspace() != line[0][-1].isspace()):
                bad.append(f'{line[0]!r}: other space at an end in {lang}')
    needed, found = used(), set()
    for text, where in needed.items():
        key = text if text in known else text.replace('_', '&', 1)
        if key in known:
            found.add(key)
        elif text.lower() not in menu and re.search('[A-Za-z]{2}', text):
            bad.append(f'{text!r} ({where}): in no table')
    bad += [f'{text!r}: nobody uses it' for text in known if text not in found]
    menu_codes = re.search(r'kLanguages\[\] = \{"", (.*?)\};', read('src', 'pcmenu', 'Settings.cpp'))[1].replace('"', '').split(', ')
    codes = re.findall(r'\{"([\w-]+)", "', read('setup', 'Session.h').split('kLanguages[] = {')[1].split('};')[0])
    if codes != ['auto'] + menu_codes:
        bad.append(f'other languages than the menu has: {codes}')
    print('\n'.join(bad) or f'{len(needed)} texts in {len(LANGUAGES) + 1} languages')
    return bool(bad)


sys.exit(main())
