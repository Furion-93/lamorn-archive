"""Puts the web page (site/) together in build/site: https://furion-93.github.io/lamorn-archive/

    .venv/bin/python tools/make_site.py                 then open build/site/index.html
    .venv/bin/python tools/make_site.py --out <folder>  elsewhere

.github/workflows/pages.yml publishes the result. The pages are plain HTML without scripts and load nothing from other
servers. Their texts repeat parts of README.md and README.de.md (steps, state, FAQ): change them there too.
Added here: the drawing (site/scene.svg) in both languages, the logo, the progress pictures and the font Saira (OFL).
"""
import argparse
import base64
import hashlib
import io
import os
import re
import shutil
import tarfile
import urllib.request

import progress
from common import BUILD, ROOT, load_functions

URL = 'https://furion-93.github.io/lamorn-archive/'
REPO = 'https://github.com/Furion-93/lamorn-archive'
SCENE = {'en': 'Drawing: a rider leaves a trail of violet light in a desert with dunes and tall rocks',
         'de': 'Zeichnung: Ein Motorrad zieht eine violette Lichtspur durch eine Wüste mit Dünen und hohen Felsen'}
FONT = 'https://registry.npmjs.org/@fontsource-variable/saira/-/saira-6.0.2.tgz'
FONT_SHA512 = '9VXNt8Y+XPOucTqQdxt8NEM8yy00JUFmRV2CeHAehpfD8OUTfqpDB+do+kRahqe7nSzXyPvFzyRSlP40SpsW7A=='
FONT_FILES = {'package/files/saira-latin-wdth-normal.woff2': 'saira.woff2', 'package/LICENSE': 'LICENSE.txt'}


def read(*parts):
    with open(os.path.join(ROOT, *parts), encoding='utf-8') as f:
        return f.read()


def fetch_font(folder):
    """The font into toolchains/, once"""
    if all(os.path.isfile(os.path.join(folder, name)) for name in FONT_FILES.values()):
        return
    with urllib.request.urlopen(FONT, timeout=60) as r:
        data = r.read()
    if base64.b64encode(hashlib.sha512(data).digest()).decode() != FONT_SHA512:
        raise SystemExit(f'{FONT}: not the expected file')
    os.makedirs(folder, exist_ok=True)
    with tarfile.open(fileobj=io.BytesIO(data)) as tar:
        for member, name in FONT_FILES.items():
            with open(os.path.join(folder, name), 'wb') as f:
                f.write(tar.extractfile(member).read())


def page(text, lang):
    svg = read('site', 'scene.svg').replace('@SCENE@', SCENE[lang]).strip()
    text = text.replace('@SVG@', svg).replace('@REPO@', REPO).replace('@URL@', URL)
    left = re.findall(r'@[A-Z]+@', text)
    if left:
        raise SystemExit(f'site ({lang}): unknown placeholder {left[0]}')
    return text


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--out', default=os.path.join(BUILD, 'site'), help='folder to write to (default: build/site)')
    out = ap.parse_args().out
    font = os.path.join(ROOT, 'toolchains', 'saira')
    fetch_font(font)
    os.makedirs(os.path.join(out, 'de'), exist_ok=True)
    os.makedirs(os.path.join(out, 'font'), exist_ok=True)
    for name in FONT_FILES.values():
        shutil.copyfile(os.path.join(font, name), os.path.join(out, 'font', name))
    for name in ('style.css', 'preview.png'):
        shutil.copyfile(os.path.join(ROOT, 'site', name), os.path.join(out, name))
    shutil.copyfile(os.path.join(ROOT, 'docs', 'logo.png'), os.path.join(out, 'logo.png'))
    counts = progress.Progress(load_functions())
    texts = {'index.html': page(read('site', 'index.html'), 'en'), 'de/index.html': page(read('site', 'de', 'index.html'), 'de'),
             'progress.svg': progress.svg(counts, 'en'), 'progress.de.svg': progress.svg(counts, 'de'),
             'sitemap.xml': '<?xml version="1.0" encoding="UTF-8"?>\n<urlset xmlns="http://www.sitemaps.org/schemas/sitemap/0.9">\n'
                            f'<url><loc>{URL}</loc></url>\n<url><loc>{URL}de/</loc></url>\n</urlset>\n'}
    for name, text in texts.items():
        with open(os.path.join(out, name), 'w', encoding='utf-8', newline='\n') as f:
            f.write(text)
    print(f'{out}: {sum(len(files) for _, _, files in os.walk(out))} files')


if __name__ == '__main__':
    main()
