"""Frame rates other than 60 in the native build: the places of the game that take 1/60 s for the length of an image.

GameSystem::Update does one step per image and reads its length from a table of two (0x71013BF400: 1/60, 1/30, chosen
by the mode at 0x7101826D70, which MainLoop::Run always sets to 60). port/launcher/FrameStep.cpp writes the real length
into that table, and into the one in ms at 0x71013BF420, before each step. That does not reach:
- code that takes a factor from the mode, `mode == 0 ? 2.0f : 1.0f` (mostly the exponent of a damping per image) or
  images per second, `30.0f : 60.0f`: every one gets mp4x_frame_scale (length / (1/60)) instead of the 60 Hz value;
- the constant 1/60 at 0x71013BE780. Some of its readers do mean 1/60 s, so only LOADS are changed: queries
  that are asked again one image later. The list comes from the recompiled game (mp4-recomp, game_patches.py), where
  it was played at up to 240 images per second.
At 60 images per second the values are the original's, bit for bit.
The same call returns time for the game's bank (mTimeBank) during a cutscene: what a long image took from the scene while its
sound played on. Update then does a second step in one image, which the original can do but never needs.
port/tools/x86_src.py calls convert(); a place that no longer fits is an error, not a silent 1/60.
"""
import re

MODE, CONSTANT = 'g_7101826D70', 'g_71013BE780'
NUMBER = r'(?<![\w.])0\.01666666\d*f'         # the constant written as a number (tools/liftconst.py)
UPDATE = 'void GameSystem::Update(f32* outTime) {'

# functions whose loads of 0x71013BE780 become the step (71001C3A48 ...)
LOADS = frozenset('''1C3A48 1C4958 1C4968 22724C 23C820 260210 260650 26094C 2E9368 309304 352428 3D8D44 464018 4D4678 50EB38
51B9C0 54FF24 5AE954 700690 8064B8 85A854 85B228 924558 AFEEE0 AFF1DC BF8118 BFDA20 C3B9B8 F7F214 F81828'''.split())
# files that hold one of them without the usual comment `// 0x71...` in front
WHOLE_FILE = {'src/world/ActorSlotF7F214.cpp': 'F7F214'}
# The mode is read for something else: tables of times in seconds, which hold at every rate (0x71013BF318: a timer's
# limit; F4A0, F4B0: how long to work or wait within one image), a number of images (F560, written by FrameStep.cpp)
# and the job queue's time budget
OTHER_USE = frozenset('''src/ctor/Ctor11DE168.cpp src/ctor/Ctor124C6AC.cpp src/ctor/Ctor285D0.cpp src/world/BlendHeading2AA64C.cpp
src/jobs/DrainQueue79510.cpp src/main/MainLoopRun.cpp src/lifted/lift_m_03.cpp'''.split())

_FUNCTION = re.compile(r'^// 0x71([0-9A-F]{8})\b.*$', re.M)
_PAIRS = {'1.0f': 'mp4x_frame_scale', '60.0f': '(60.0f / mp4x_frame_scale)',
          '59.999996185302734f': '(59.999996185302734f / mp4x_frame_scale)'}
_ZERO = r'\((?:\(u32\))?{var} == (?:0x0u|\(u32\)\(u32\)0LL)\)'
_GENERATED = re.compile(r'\bu32 (v\d+) = (?:At<u32>\(G_7101826D70, 0\)|G_7101826D70);')
_LIFTED = re.compile(r'\b(x\d+) = \(u32\)\(\*\(u32\*\)\(G_7101826D70\)\);')


def _names(text, symbol):
    """the names a file declares for a data symbol"""
    return re.findall(r'(\w+)(?:\[\d*\])?\s*__asm__\("%s"\)' % symbol, text)


def _value(old):
    """the 60 Hz side of the choice; variables hold 1.0f (register copies of lifted and generated code)"""
    return _PAIRS.get(old) or ('mp4x_frame_scale' if re.fullmatch(r'[sl]\d+', old) else None)


def _choose(text, start, end, var):
    """changes `var == 0 ? a : b` in text[start:end]: (text, changed)"""
    m = re.compile(_ZERO.format(var=var) + r' \? [\w.]+ : ([\w.]+)').search(text, start, end)
    if not m:       # t12 = (t11 == 0); ... s2 = t12 ? s2 : s3;
        flag = re.compile(r'\b(t\d+) = ' + _ZERO.format(var=var) + ';').search(text, start, end)
        m = flag and re.compile(r'\b%s \? s\d+ : (s\d+)' % flag.group(1)).search(text, flag.end(), end)
    new = m and _value(m.group(1))
    return (text[:m.start(1)] + new + text[m.end(1):], True) if new else (text, False)


def _scales(text):
    """(text, reads of the mode, changed, reads that index the table of step lengths)"""
    reads = changed = table = 0
    pos = 0
    while True:
        m = min((x for x in (_GENERATED.search(text, pos), _LIFTED.search(text, pos)) if x), key=lambda x: x.start(), default=None)
        if not m:
            break
        reads += 1
        pos = m.end()
        nxt = _FUNCTION.search(text, pos)
        end = min(nxt.start() if nxt else len(text), pos + 6000)
        var = m.group(1)
        if var[0] == 'x':       # t0 = (u32)((u32)x8);
            copy = re.compile(r'\b(t\d+) = \(u32\)\(\(u32\)%s\);' % var).search(text, pos, end)
            var = copy.group(1) if copy else var
        text, ok = _choose(text, pos, end, var)
        changed += ok
        table += not ok and bool(re.search(r'G_71013BF4[02]0\b', text[max(m.start() - 300, 0):end]))
    # hand-written: gMode == 0 ? 2.0f : 1.0f
    for name in _names(text, MODE):
        text, n = re.subn(r'\b%s == 0 \? 2\.0f : 1\.0f' % name, f'{name} == 0 ? 2.0f : mp4x_frame_scale', text)
        reads, changed = reads + n, changed + n
    return text, reads, changed, table


def _loads(text, name):
    """changes the loads of 1/60 in the functions of LOADS: (text, number)"""
    marks = [(m.end(), m.group(1).lstrip('0')) for m in _FUNCTION.finditer(text)]
    if name in WHOLE_FILE:
        marks = [(0, WHOLE_FILE[name])]
    alt = '|'.join(_names(text, CONSTANT))     # a u8 array read as f32, or a const f32 (not its declaration)
    typed = re.findall(r'const f32 (\w+)\s*__asm__\("%s"\)' % CONSTANT, text)      # G_... as a const f32: its name alone
    use = re.compile(NUMBER + (r'|At<f32>\((?:%s), 0\)|\*\(f32\*\)\((?:%s)\)|(?<!const f32 )\b(?!G_)(?:%s)\b' % (alt, alt, alt)
                               if alt else '') + ''.join(r'|(?<!const f32 )\b%s\b' % n for n in typed))
    total = 0
    for i in range(len(marks) - 1, -1, -1):
        start, func = marks[i]
        if func not in LOADS:
            continue
        end = marks[i + 1][0] if i + 1 < len(marks) else len(text)
        body, n = use.subn('mp4x_frame_step', text[start:end])
        if n == 0:
            raise ValueError(f'{name}: 0x71{func:0>8} no longer loads 1/60 (port/tools/frame_step.py)')
        text = text[:start] + body + text[end:]
        total += n
    return text, total


def convert(text, name, count):
    """text of src/ file `name` for the native build; count: collections.Counter of what was done"""
    if name == 'src/game/GameSystem.cpp':
        if text.count(UPDATE) != 1:
            raise ValueError(f'{name}: GameSystem::Update no longer fits (port/tools/frame_step.py)')
        text = text.replace(UPDATE, UPDATE + ' mTimeBank += mp4x_take_frame_step();')
        count['frame step: taken'] += 1
    if MODE in text and name not in OTHER_USE and name.startswith('src/'):
        text, reads, changed, table = _scales(text)
        if reads != changed + table:
            raise ValueError(f'{name}: {reads - changed - table} use(s) of the frame rate mode unknown (port/tools/frame_step.py)')
        count['frame step: factor for 60 images per second'] += changed
    if name.startswith('src/') and (CONSTANT in text or re.search(NUMBER, text)):
        text, n = _loads(text, name)
        count['frame step: load of 1/60'] += n
    return text
