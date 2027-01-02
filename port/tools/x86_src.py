"""Turns the decomp's sources (src/, include/) into an x86-64 copy for a native build.

The matching build stays as it is: this writes a converted mirror (build/x86src by default) and
leaves src/ and include/ untouched. Every change keeps the line count, so compiler messages for the
copy point at the same lines in the original files.

What changes:
- AArch64 asm statements. The empty matching barriers (`__asm__ volatile("" ::: "x23")`,
  `asm("" : "+r"(x))`, `asm("" : "+w"(f))`) only steer register allocation and scheduling for the
  matching build; they do nothing to values and are dropped. `udf #n` becomes __builtin_trap(),
  `yield` becomes x86's `pause`. Any other template is kept and listed, so the compiler reports it.
  Symbol labels (`extern u8 G[] __asm__("g_7100...")`) are not statements and stay.
- With --llp64 (a compiler whose `long` has 32 bits; tools/x86check.py uses an AArch64 front end and
  does not need it): `long` becomes `long long` and the integer literal suffixes L/UL/LU become LL/ULL, so every type keeps the 64 bits it has on the Switch.
  `long double` stays (it is 128 bits on the Switch, 80 bits on x86: listed, not changed).

- Tables that a header keeps per file although the original has one for all (SHARED): they get the original's
  address. GetLocalTypeRegistry is `static inline` in include/game/TypeRegistry.h, so 153 files registered one
  type each in a table of their own, and the game, which reads 0x7101A6B128, found none of them.

- Places where a setting of the port has its say (PORT: field of view, shadow maps).

- Places that take 1/60 s for the length of an image follow the real frame rate (frame_step.py).

<arm_neon.h> is not converted here: port/compat/arm_neon.h replaces it on x86 (put port/compat
first on the include path).
"""
import argparse
import collections
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import frame_step  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
EXTS = ('.cpp', '.cc', '.c', '.h', '.hpp', '.inc')
DIRS = ('src', 'include')

_ident = re.compile(r'[A-Za-z_][A-Za-z0-9_]*')
_number = re.compile(r"(?:0[xX][0-9A-Fa-f']+|0[bB][01']+|[0-9][0-9']*)(?:\.[0-9]*)?(?:[eEpP][+-]?[0-9]+)?[A-Za-z]*")


class Stats:
    def __init__(self):
        self.c = collections.Counter()
        self.kept = collections.Counter()   # asm templates that stay (template -> count)
        self.where = {}                      # first file for each kept template
        self.long_double = []


def _skip_ws_comments(t, i):
    n = len(t)
    while i < n:
        if t[i] in ' \t\r\n':
            i += 1
        elif t.startswith('//', i):
            j = t.find('\n', i)
            i = n if j < 0 else j
        elif t.startswith('/*', i):
            j = t.find('*/', i + 2)
            i = n if j < 0 else j + 2
        else:
            break
    return i


def _string_end(t, i):
    """t[i] is a quote; index after the literal (also raw strings are not used in the sources)."""
    q = t[i]
    i += 1
    while i < len(t):
        if t[i] == '\\':
            i += 2
            continue
        if t[i] == q:
            return i + 1
        if t[i] == '\n':      # unterminated: stop at the line end
            return i
        i += 1
    return i


def _paren_end(t, i):
    """t[i] == '('; index after the matching ')'."""
    depth = 0
    n = len(t)
    while i < n:
        ch = t[i]
        if ch in '"\'':
            i = _string_end(t, i)
            continue
        if t.startswith('//', i) or t.startswith('/*', i):
            i = _skip_ws_comments(t, i)
            continue
        if ch == '(':
            depth += 1
        elif ch == ')':
            depth -= 1
            if depth == 0:
                return i + 1
        i += 1
    return -1


def _asm_template(body):
    """body is the text between the parentheses: (template string, rest after it) or (None, body)."""
    i = _skip_ws_comments(body, 0)
    parts = []
    while i < len(body) and body[i] == '"':
        j = _string_end(body, i)
        parts.append(body[i + 1:j - 1])
        i = _skip_ws_comments(body, j)
    if not parts:
        return None, body
    return ''.join(parts), body[i:]


def _replace_keep_lines(text, repl):
    """repl, padded with the newlines of text so the line count stays."""
    return repl + '\n' * text.count('\n')


def _split_top(s, sep):
    """Splits s at sep outside parentheses, brackets and string literals."""
    parts, depth, cur, i = [], 0, [], 0
    while i < len(s):
        ch = s[i]
        if ch == '"':
            j = _string_end(s, i)
            cur.append(s[i:j]); i = j
            continue
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        if ch == sep and depth == 0:
            parts.append(''.join(cur)); cur = []
        else:
            cur.append(ch)
        i += 1
    parts.append(''.join(cur))
    return parts


def _operands(section):
    """'"=w"(r), "w"(x)' -> [('=w', 'r'), ('w', 'x')]"""
    ops = []
    for part in _split_top(section, ','):
        m = re.match(r'\s*(?:\[\w+\]\s*)?"([^"]*)"\s*\((.*)\)\s*$', part, re.S)
        if m:
            ops.append((m.group(1), m.group(2).strip()))
    return ops


# real AArch64 instructions in the sources: template -> C with {o0} / {i0} / {i1} for the operands
INSTRUCTIONS = {
    'fmul %0.2s, %1.2s, %2.2s': '{o0} = vmul_f32({i0}, {i1});',
    'fadd %s0, %s1, %s2': '{o0} = ({i0}) + ({i1});',
    'fsqrt %s0, %s1': '{o0} = __builtin_sqrtf({i0});',
    'dmb ish': '__atomic_thread_fence(__ATOMIC_SEQ_CST);',
    'dmb ishld': '__atomic_thread_fence(__ATOMIC_ACQUIRE);',
    'dmb ishst': '__atomic_thread_fence(__ATOMIC_RELEASE);',
}


def convert_asm_statement(stmt, body, rel, stats):
    tmpl, rest = _asm_template(body)
    if tmpl is None:
        stats.kept['<no template>'] += 1
        stats.where.setdefault('<no template>', rel)
        return stmt
    t = ' '.join(tmpl.strip().replace('\\n', ';').replace('\\t', ' ').split())
    sections = _split_top(rest, ':')[1:]          # outputs, inputs, clobbers
    outs = _operands(sections[0]) if sections else []
    ins = _operands(sections[1]) if len(sections) > 1 else []
    if t == '':
        # a barrier: "+r"(x) keeps x, "=r"(x) with a tied input "0"(y) makes x = y; a write-only
        # output (the generators' JUNK registers: whatever the original left there) becomes zero
        code = []
        for k, (cons, expr) in enumerate(outs):
            if '+' in cons:
                continue
            tied = [e for c, e in ins if c.strip() == str(k)]
            if tied:
                code.append(f'({expr}) = ({tied[0]});')
                stats.c['asm barrier: tied output -> assignment'] += 1
            else:
                code.append(f'({expr}) = {{}};')
                stats.c['asm barrier: write-only output -> zero'] += 1
        stats.c['asm barrier dropped'] += 1
        return _replace_keep_lines(stmt, ' '.join(code) or ';')
    m = re.fullmatch(r'udf\s+#?\s*(0x[0-9A-Fa-f]+|\d+)', t)
    if m:
        stats.c['udf -> __builtin_trap'] += 1
        return _replace_keep_lines(stmt, '__builtin_trap();')
    if t == 'yield':
        stats.c['yield -> pause'] += 1
        return _replace_keep_lines(stmt, '__asm__ volatile("pause");')
    if t in INSTRUCTIONS:
        fmt = {f'o{k}': e for k, (c, e) in enumerate(outs)}
        fmt.update({f'i{k}': e for k, (c, e) in enumerate(ins)})
        stats.c[f'asm "{t}" -> C'] += 1
        return _replace_keep_lines(stmt, INSTRUCTIONS[t].format(**fmt))
    stats.kept[t] += 1
    stats.where.setdefault(t, rel)
    return stmt


# `extern T name[N];` (also with an asm label): x86-64 lets the compiler assume that a global array
# of 16 bytes or more is 16-byte aligned (aligned SSE stores), but these live at their original
# addresses in the data block (tools/x86link.py). An aligned attribute on a declaration sets the
# alignment exactly, so it is pinned to the element's own.
_EXTERN_ARRAY = re.compile(
    r'^(?P<head>[ \t]*extern[ \t]+(?!"C")(?P<type>(?:const[ \t]+|volatile[ \t]+)*[A-Za-z_][\w:<>, ]*?[ \t*&]*?)'
    r'[ \t]*\b(?P<name>[A-Za-z_]\w*)[ \t]*(?P<dims>(?:\[[^\]\n]+\])+)(?P<label>[ \t]*__asm__\("[^"\n]*"\))?)'
    r'(?P<tail>[ \t]*;)', re.M)


def _pin_array_alignment(text, stats):
    def repl(m):
        typ = m.group('type').strip()
        if not typ or typ in ('struct', 'class', 'union', 'enum') or '__attribute__' in m.group(0):
            return m.group(0)
        stats.c['extern array: alignment pinned'] += 1
        return f"{m.group('head')} __attribute__((aligned(alignof({typ}))))" + m.group('tail')
    return _EXTERN_ARRAY.sub(repl, text)


# Lifted code calls with the register variables x0..x30 and guesses each argument's width. `(u32)x0` for a
# parameter guessed as u32 cuts off a pointer when the guess is wrong (vtable calls: `this`). The original
# passes the whole register, and a callee that only wants w0 ignores the rest, so all 64 bits are passed.
_LIFTED_CALL = re.compile(r'(\(\*\)\()([^()]*\bu32\b[^()]*)(\)\)\w+\)\()((?:(?:\([\w *]+\))?\w+(?:, )?)*)(\))')


def _whole_registers(text, stats):
    def repl(m):
        types, args = m.group(2).split(', '), m.group(4).split(', ')
        if len(types) != len(args):
            return m.group(0)
        for k, (t, a) in enumerate(zip(types, args)):
            if t == 'u32' and re.fullmatch(r'\(u32\)x\d+', a):
                types[k], args[k] = 'u64', '(u64)' + a[5:]
                stats.c['lifted call: whole register passed'] += 1
        return m.group(1) + ', '.join(types) + m.group(3) + ', '.join(args) + m.group(5)
    return _LIFTED_CALL.sub(repl, text)


# {file: [(text, replacement on as many lines)]}. The original's guard is set like its own code does; the table is
# zero in .bss, which is all its constructor makes of it.
SHARED = {
    'include/game/TypeRegistry.h': [(
        '    static LocalTypeRegistry sRegistry;  // cold\n',
        '    extern LocalTypeRegistry sRegistry __asm__("g_7101A6B128"); extern u8 sGuard[] __asm__("g_7101A6C3F0"); '
        'sGuard[0] = 1;\n')],
    # the same table: with a guard of its own it was cleared again after all types had been registered
    'src/unk/SmallQueries3.cpp': [(
        '    static Slots8661D0 slots __asm__("g_7101A6B128");  // 0x7101A6B128\n',
        '    extern Slots8661D0 slots __asm__("g_7101A6B128"); extern u8 sGuard[] __asm__("g_7101A6C3F0"); '
        'sGuard[0] = 1;\n')],
}
# A variable of a function with the address of one of the game's: clang makes a guard of its own for
# it. With values written there (`= {`) that is harmless, it always gets the same ones
_own_guard = re.compile(r'^[ \t]+static (?!const\b)[^(;\n]+ __asm__\("g_(71[0-9A-F]{8})"\);', re.M)


def _left_s0(branch, calls, reader, var='s0left'):
    """`reader` has a JUNK_S(0) that is no 0: what the call in either arm of the if / else before it left in s0 (declared
    void there). tools/junkuse.py finds these places."""
    return [(branch, f'f32 {var}; ' + branch)] + [(c, c + f' {var} = mp4x_left_s(0);') for c in calls] + \
        [(reader, reader.replace('JUNK_S(0)', var))]


def _nearest(branch, args, reader, var='s0left'):
    """These two look for the point of a curve that is nearest to a place and return the position on the curve; the reader
    takes the point or the direction there. With 0 it was always the start of the curve."""
    return _left_s0(branch, [f'Fn_71001A11A0({args}, 0.0f);', f'Fn_710009D860({args}, 0.0f);'], reader, var)


LEFT_S0 = {
    'src/ctor/Ctor433128.cpp': _nearest(
        'if (v22 == 0x3u) {', '(u8*)m47 + 0xC0, (frame + 0x4), 0x0, (u64)t10, (frame + 0x10)',
        'Fn_710009BEF8((u8*)m47 + 0xC0, JUNK_S(0));'),
    'src/ctor/Ctor63F18C.cpp': _nearest(
        'if (v23 == 0x3u) {', '(u8*)v3 + 0xC0, (frame + 0x3C), 0x0, (u64)t4, (frame + 0x48)',
        'Fn_710032A650((u8*)v3 + 0xC0, (frame + 0x30), (frame + 0x20), JUNK_S(0));') + _nearest(
        'if (v38 == 0x3u) {', '(u8*)v3 + 0xC0, (frame + 0x3C), 0x0, (u64)t28, (frame + 0x48)',
        'Fn_710032A650((u8*)v3 + 0xC0, (frame + 0x48), (frame + 0x10), JUNK_S(0));', 's0left2'),
    # declared with their float result there
    'src/ctor/Ctor453BFC.cpp': [
        ('if (v893 == 0x3u) {', 'f32 s0left; if (v893 == 0x3u) {'),
        ('Fn_71001A11A0((u8*)v1 + 0x608,', 's0left = Fn_71001A11A0((u8*)v1 + 0x608,'),
        ('Fn_710009D860((u8*)v1 + 0x608,', 's0left = Fn_710009D860((u8*)v1 + 0x608,'),
        ('Fn_710020AA48((u8*)v1 + 0x608, JUNK_S(0));', 'Fn_710020AA48((u8*)v1 + 0x608, s0left);')],
    # the same search behind Fn_71001A0F24: its result picks the nearest of several curves
    'src/ctor/Ctor65F310.cpp': [
        ('Pair2 p8 = Fn_71001A0F24((u8*)v17', 'f32 s0after = ((f32 (*)(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, '
                                              'f32))Fn_71001A0F24)((u8*)v17'),
        ('u64 r8 = p8.x;', 'u64 r8 = mp4x_left_x0();'), ('u64 y8 = p8.y;', 'u64 y8 = 0;'), ('f32 s0after = JUNK_S(0);', '')],
    # the time for three curves comes from a virtual function or from Fn_71000BE514
    'src/ctor/Ctor114DA4.cpp': _left_s0(
        'if ((u32)a5 == 0x2u) {', ['Fn_71000BE514(self, a1, a2);', '((void (*)(void*))v1)(a2);'],
        '(u64)v3, JUNK_S(0), JUNK_S(1), JUNK_S(2));'),
    'src/ctor/CtorE93D28.cpp': _left_s0(
        'if (v16 == 0) {', ['Fn_7100E949A8(r0, (u64)(u32)a4);', 'Fn_7100E94FA0(r0, (u64)(u32)a4);'],
        'Fn_EvaluateCurveAt((u8*)v15 + 0x68, 0x0, JUNK_S(0));'),
}

# Result types smaller than what the function writes: on the Switch the rest landed in unused stack, here on saved
# registers. All 13,216 direct calls compared with the stores through x8 in the original, no other is too small.
_SHADOWS = 'extern "C" bool mp4x_take_shadow_scale(void* self, bool made); extern "C" void mp4x_scale_shadow_map(void* words); ' \
    'extern "C" u32 mp4x_shadow_halves; '
# Settings of the port (launcher/View.cpp, launcher/Shadows.cpp): with their standard values nothing changes.
PORT = {
    # The end of the story leaves a new game in the save (Init8F7564: logbook, times and the finished mark stay, items and rooms do not) and
    # put it over the save of the last save station: no way back to the other areas. The automatic save takes it instead.
    'src/ui/HintSystemComponent.cpp': [
        ('RequestSave(CWorld::kSaveKeepRoom, &kNoSaveLocation);\n',
         'RequestSave(CWorld::kSaveKeepRoom | CWorld::kSaveAutomatic, &kNoSaveLocation);\n')],
    # The menu knows a finished save only as the slot's own one: an automatic one had no name ("<ERROR>") and was taken for a game to go on with.
    # Its row now has the state "finished" (1) as well (FinishedAutosave in Build.cpp: what that leads to), and a row that shows it says so, also
    # that of the slot (state 3, two saves).
    'src/ctor/Ctor92CE9C.cpp': [
        ('u64 Fn_7100C43F7C(void*, u64, u64) __asm__("Fn_7100C43F7C");\n',
         'u64 Fn_7100C43F7C(void*, u64, u64) __asm__("Fn_7100C43F7C"); '
         'extern "C" bool mp4x_finish_new(u64); extern "C" bool mp4x_finish_named(u64);\n'),
        ('    u64 r2 = Fn_7100C43F7C(m26, m28, m25);\n',
         '    u64 r2 = m28 == 0 && mp4x_finish_new(m25) ? 1 : Fn_7100C43F7C(m26, m28, m25);\n'),
        ('                        u32 v23 = At<u32>((void*)m26, 0x40);\n',
         '                        u32 v23 = mp4x_finish_named(m27) ? 1 : At<u32>((void*)m26, 0x40);\n')],
    # The doors of fp_3030 carry NaN in a fixed texture matrix. Texture units read such a coordinate as 0; one that does not (llvmpipe)
    # hands the NaN on and bloom turns the whole picture white.
    'src/render/UvMotion.cpp': [
        ('                out[i] = clip->mFixed[i];\n',
         '                { out[i] = clip->mFixed[i]; for (auto& row : out[i].m) for (f32& v : row) if (v != v) v = 0.0f; }\n')],
    'src/world/CameraFrustum153878.cpp': [
        ('void UpdateMainView(MainView* self, EntityWorld* world) __asm__("fn_7100153878");\n',
         'void UpdateMainView(MainView* self, EntityWorld* world) __asm__("fn_7100153878"); '
         'extern "C" f32 mp4x_view_angle(const void* rig, const void* world, const void* object, f32 angle); '
         'extern "C" f32 mp4x_view_aspect(const void* world, const void* object, f32 aspect);\n'),
        ('    fov = fov + entity->mFov;\n',
         '    fov = mp4x_view_angle(self, world, entity, fov + entity->mFov); aspect = mp4x_view_aspect(world, entity, aspect);\n')],
    # the mouse as the motion sensor moves the cursor itself (View.cpp, port/MouseMotion.h)
    'src/game/InputDevicesBeginStep.cpp': [
        ('void ReadMotion(PadMotion* motion, MotionSensorState* left, MotionSensorState* right,\n',
         'extern "C" void mp4x_mouse_pointer(f32* pointers, s32 i, bool centred); '
         'void ReadMotion(PadMotion* motion, MotionSensorState* left, MotionSensorState* right,\n'),
        ('        ReadMotion(motion, left, right, step);\n',
         '        const bool centred = ((u8*)motion)[0xE8] != 0; ReadMotion(motion, left, right, step); '
         'mp4x_mouse_pointer(motion->mPointer[0], i, centred);\n')],
    # the mouse turns the view itself (View.cpp, port/MouseMotion.h): how fast she turns, how far up she looks; three copies of one step in the original
    'src/ctor/Ctor1206224.cpp': [
        ('u64 Fn_Init3C5ED0(void*, u64, f32) __asm__("_Z10Init3C5ED0P9Obj3C5ED0Phf");\n',
         'u64 Fn_Init3C5ED0(void*, u64, f32) __asm__("_Z10Init3C5ED0P9Obj3C5ED0Phf"); '
         'extern "C" f32 mp4x_mouse_yaw(const void* look, f32 rate, f32 step, f32 fade); extern "C" f32 mp4x_mouse_pitch(f32 angle); '
         'extern "C" void mp4x_mouse_locked();\n'),
        ('u64 r46 = Fn_Init3C5ED0(self, a1, t33);', 'mp4x_mouse_locked(); u64 r46 = Fn_Init3C5ED0(self, a1, t33);'),
        ('self->mUnk35C = m390;', 'self->mUnk35C = mp4x_mouse_yaw(self, m390, t33, m334);'),
        ('f32 t280 = __builtin_elementwise_fma(t279, v180, v181);', 'f32 t280 = mp4x_mouse_pitch(__builtin_elementwise_fma(t279, v180, v181));'),
        ('self->mUnk35C = m670;', 'self->mUnk35C = mp4x_mouse_yaw(self, m670, t33, m614);'),
        ('f32 t399 = __builtin_elementwise_fma(t398, v272, v273);', 'f32 t399 = mp4x_mouse_pitch(__builtin_elementwise_fma(t398, v272, v273));'),
        ('self->mUnk35C = m995;', 'self->mUnk35C = mp4x_mouse_yaw(self, m995, t33, m939);'),
        ('f32 t522 = __builtin_elementwise_fma(t521, v368, v369);', 'f32 t522 = mp4x_mouse_pitch(__builtin_elementwise_fma(t521, v368, v369));')],
    'src/world/AimUpdate1208C5C.cpp': [
        ('Vec3 ReadGyro(FreeAim* self, EntityWorld* world) __asm__("Fn_7100186F30");',
         'extern "C" void mp4x_mouse_point(f32* turn, f32* cursor, f32* last, f32 step); extern "C" void mp4x_mouse_pick(); '
         'Vec3 ReadGyro(FreeAim* self, EntityWorld* world) __asm__("Fn_7100186F30");'),
        # after UpdateCursorTurn, which keeps the direction of the step before for one more: meant for a stick
        ('    *aim = GetTurn(self, world);\n    UpdateCursorTurn(self, aim);\n',
         '    *aim = GetTurn(self, world);\n    UpdateCursorTurn(self, aim); mp4x_mouse_point(&aim->x, &self->mCursorTurn.x, &self->mLastTurn.x, dt);\n'),
        ('        if (hasInput & selects) {\n', '        if (hasInput & selects) { mp4x_mouse_pick();\n')],
    # what is seen through the openings between the rooms, and what may appear only in view: the game adds up the camera's angle again there
    'src/ctor/Ctor35AF0.cpp': [
        ('f32 Fn_SumPhase22F684(u64, u64) __asm__("_Z14SumPhase22F684PK16PhaseOwner22F684PK17PhaseOffset22F684");\n',
         'f32 Fn_SumPhase22F684(u64, u64) __asm__("_Z14SumPhase22F684PK16PhaseOwner22F684PK17PhaseOffset22F684"); '
         'extern "C" f32 mp4x_sight_angle(const void* rig, const void* world, const void* object, f32 angle);\n'),
        ('    f32 r0 = Fn_SumPhase22F684(m7, v1);\n',
         '    f32 r0 = mp4x_sight_angle((void*)v0, a1, (void*)m7, Fn_SumPhase22F684(m7, v1));\n')],
    'src/world/SpawnVisible0EBD10.cpp': [
        ('bool CanSpawn(Spawner* self, EntityWorld* world, const Entity* target) __asm__(\n',
         'extern "C" f32 mp4x_sight_angle(const void* rig, const void* world, const void* object, f32 angle); '
         'bool CanSpawn(Spawner* self, EntityWorld* world, const Entity* target) __asm__(\n'),
        ('        f32 fov = GetTotalFov(camera, director);     // cold\n',
         '        f32 fov = mp4x_sight_angle(view, world, camera, GetTotalFov(camera, director));\n')],
    # what lies over the picture (the red of a hit) is drawn from a camera of its own, but with the projection of the main one
    'src/ctor/Ctor3323E4.cpp': [
        ('void Fn_71003323E4(Obj3323E4* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_71003323E4");\n',
         'void Fn_71003323E4(Obj3323E4* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_71003323E4"); '
         'extern "C" void mp4x_overlay_projection(void* projection, const void* main_view, const void* view); '
         'extern "C" u32 mp4x_scan_size(const void* texture, u32 axis); extern "C" void mp4x_scan_region(const void* texture, void* region); '
         'extern "C" void mp4x_scan_cells(const void* copy, void* mapped);\n'),
        # the scan visor's copy of the stencil in a scene larger than 1600 x 900 (launcher/Resolution.cpp)
        ('u32 v1334 = At<u32>((void*)v1323, 0x14);\n', 'u32 v1334 = mp4x_scan_size((void*)v1323, 0);\n'),
        ('u32 v1335 = At<u32>((void*)v1323, 0x18);\n', 'u32 v1335 = mp4x_scan_size((void*)v1323, 1);\n'),
        ('f32 v1381 = At<f32>((void*)v1323, 0x14);\n', 'f32 v1381 = __builtin_bit_cast(f32, v1334);\n'),
        ('f32 v1382 = At<f32>((void*)v1323, 0x18);\n', 'f32 v1382 = __builtin_bit_cast(f32, v1335);\n'),
        ('Fn_71001D6644(v1346, v1356,', 'mp4x_scan_region((void*)v1323, frame + 0x48A8); Fn_71001D6644(v1346, v1356,'),
        ('u64 v1421 = At<u64>(frame, 0x28);\n', 'u64 v1421 = At<u64>(frame, 0x28); mp4x_scan_cells((void*)v1418, frame + 0x42F0);\n')] + [
        (line, line + f' mp4x_overlay_projection(frame + 0x48A8, (u8*){main} + 0x18, (u8*){scene} + 0xCC0);')
        for main, scene, line in (
            ('v1766', 'm4245', 'Floats4f r454 = Fn_memcpy((u64)(u64)(frame + 0x48A8), (u64)((u64)v1766 + 0x48), 0x24, 0x0, 0x0);'),
            ('v2014', 'm4584', 'Floats4f r492 = Fn_memcpy((u64)(u64)(frame + 0x48A8), (u64)((u64)v2014 + 0x48), 0x24, 0x0, 0x0);'))],
    # a copy of the window's texture: only the corner the picture is in (launcher/Resolution.cpp)
    # the copy first, then the lens, where the picture fills only a corner of the window's texture (Resolution.cpp)
    'src/ctor/Ctor138890.cpp': [
        ('void Fn_71000A2CA0(void*, void*, u64) __asm__("Fn_71000A2CA0");\n',
         'void Fn_71000A2CA0(void*, void*, u64) __asm__("Fn_71000A2CA0"); '
         'extern "C" bool mp4x_lens_copy(void* context, u64 material, void* source, void* spare);\n'),
        ('    f32 v30 = At<f32>(a2, 0x8);\n',
         '    const bool copied = mp4x_lens_copy(a1, self->mUnk08, a3, a4); u8* const source = copied ? a4 : a3; f32 v30 = At<f32>(a2, 0x8);\n'),
        ('    u64 v33 = At<u64>(a3, 0x0);\n', '    u64 v33 = At<u64>(source, 0x0);\n'),
        ('v36)(a3, 0x0, v35,', 'v36)(source, 0x0, v35,'),
        ('    Fn_71000A2CA0(a1, a4, v59);\n', '    Fn_71000A2CA0(a1, copied ? a3 : a4, v59);\n'),
        ('    Fn_71000A2CA0(a1, a3, v90);\n', '    if (!copied) Fn_71000A2CA0(a1, a3, v90);\n')],
    # the glow over a poisoned visor reads the picture: a copy of it, not the window's texture (Resolution.cpp)
    'src/ctor/CtorB46A00.cpp': [
        ('void InitB46A00(ObjB46A00* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5);\n',
         'void InitB46A00(ObjB46A00* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5); '
         'extern "C" void mp4x_read_picture(void* context, void* target, void* view);\n'),
        ('        new ((frame + 0x938)) Result(((Result (*)(void*, u64))v5)(a1, 0x0));\n',
         '        new ((frame + 0x938)) Result(((Result (*)(void*, u64))v5)(a1, 0x0)); mp4x_read_picture(self, a1, frame + 0x938);\n')],
    'src/ctor/Ctor3312B8.cpp': [
        ('extern const f32 G_71013BEC6C __asm__("g_71013BEC6C");\n',
         'extern const f32 G_71013BEC6C __asm__("g_71013BEC6C"); extern "C" f32 mp4x_least_share();\n'),
        ('          f32 v67 = G_71013BEC6C;  // warm 1\n', '          f32 v67 = mp4x_least_share();  // warm 1\n')],
    'src/ctor/CtorDA2870.cpp': [
        ('void Fn_71000A2CA0(u64, u64, u64) __asm__("Fn_71000A2CA0");\n',
         'void Fn_71000A2CA0(u64, u64, u64) __asm__("Fn_71000A2CA0"); '
         'extern "C" void mp4x_copy_of_picture(void* context, const void* texture, bool start);\n'),
        ('                Fn_71000A2CA0((u64)(u64)self, v79, m96);\n',
         '                const void* const source = At<void*>(At<void*>(frame, 0x30), 0); mp4x_copy_of_picture(self, source, true); '
         'Fn_71000A2CA0((u64)(u64)self, v79, m96); mp4x_copy_of_picture(self, source, false);\n')],
    # the arm cannon left behind by the photo mode's camera (port/launcher/Photo.cpp)
    'include/world/Culling.h': [
        ('struct CullPlane {\n', 'extern "C" u8 mp4x_photo; extern "C" bool mp4x_photo_hides(const f32* box); struct CullPlane {\n'),
        ('    bool ignoreZones = (obj->flags & 8) != 0;\n',
         '    if (mp4x_photo && mp4x_photo_hides(box.min)) return false; bool ignoreZones = (obj->flags & 8) != 0;\n')],
    # the visible objects always in the same order (port/launcher/DrawOrder.cpp)
    'src/ctor/Ctor149A5C.cpp': [
        ('u64 Fn_7100149D1C(u64, u64, u64) __asm__("Fn_7100149D1C");\n',
         'u64 Fn_7100149D1C(u64, u64, u64) __asm__("Fn_7100149D1C"); extern "C" void** mp4x_draw_order(void**, u64);\n'),
        ('        u64 v5 = self->mUnkB8;\n', '        u64 v5 = (u64)mp4x_draw_order((void**)self->mUnkB8, v4);\n')],
    # the atlas and the squares in it larger by one factor, and both made again when it changes
    'src/ctor/Ctor137A63C.cpp': [
        ('Result Fn_7100DA3A90() __asm__("Fn_7100DA3A90") NOCAPTURE;\n',
         'Result Fn_7100DA3A90() __asm__("Fn_7100DA3A90") NOCAPTURE; ' + _SHADOWS + '\n'),
        ('    if (v3 == 0) {\n', '    const bool renew = mp4x_take_shadow_scale(self, v3 != 0); if (renew) {\n'),
        ('        new ((frame + 0x488)) Result(Fn_7100DA3A90());  // cold\n',
         '        new ((frame + 0x488)) Result(Fn_7100DA3A90()); mp4x_scale_shadow_map(frame + 0x488);  // cold\n'),
        ('    if (v22 == 0) {\n', '    if (v22 == 0 || renew) {\n'),
        ('            At<u32>((void*)t82, 0x0) = m44;\n', '            At<u32>((void*)t82, 0x0) = m44 * mp4x_shadow_halves / 2;\n'),
        ('            u64 l4 = 0x800;\n', '            u64 l4 = 0x400u * mp4x_shadow_halves;\n'),
        ('                if (!(v74 > 0x800u)) {\n', '                if (!(v74 > 0x400u * mp4x_shadow_halves)) {\n'),
        ('(v74 == 0 ? 0 : 0x800u / v74);\n', '(v74 == 0 ? 0 : 0x400u * mp4x_shadow_halves / v74);\n')],
}



JUNK_X = re.compile(r'(?m)^#define JUNK_X\(n\) .*?(?=\r?$)')    # port/compat/x86_prefix.h
JUNK_X_NATIVE = '#define JUNK_X(n) MP4X_JUNK_X(n)'
# JUNK_S(0..3) right after a call that src/ declares without a float result: usually it does have one (a Vec3 of a virtual
# function), so x86_ir.py hands on what the call left there. Anywhere else a JUNK_S is zero.
_JUNK_S_RUN = re.compile(r'(?m)^[ \t]*(?:u64 \w+ = )?(?:Fn_\w+\(|\(\((?:void|u64|u32) \(\*\)).*?\);(?:[ \t]*//.*)?'
                         r'(?P<run>(?:\s*(?:f32 )?\w+ = JUNK_S\(\d+\);(?:[ \t]*//[^\n]*)?)+)')
_JUNK_S = re.compile(r'\bJUNK_S\(([0-3])\)')


def left_floats(text, stats=None):
    def repl(m):
        run, n = _JUNK_S.subn(r'mp4x_left_s(\1)', m.group('run'))
        if stats:
            stats.c['JUNK_S after a call -> s0..s3 of that call'] += n
        return m.group(0)[:m.start('run') - m.start()] + run
    return _JUNK_S_RUN.sub(repl, text)


# src/ctor: a result of 0x18 bytes built at the end of a frame that has the original's size and leaves 0x10 for it. The callee
# writes only those, but the type lies past the end of the array: undefined, so the compiler may keep the value from before
# the call. Room behind the frame for the whole type, and behind each part of a frame that framecut.py cut (x86_ir.py puts
# the parts back at their distances in one block).
_FRAME = re.compile(r'(?m)^([ \t]*alignas\(\d+\) u8 (?:frame|loc[0-9A-F]+)\[)(0x[0-9A-Fa-f]+)(\];)')


# src/ctor: `G_7100DBE260 + 0x20` for the function 0x7100DBE280 (gen_ctor drafts share a symbol between near addresses). The
# data block keeps the original's distances, functions here don't: such a sum gets the function's own symbol. The sums can be
# nested, `((G_710125237C + 0x10) + 0x1C)`: only the whole is the function (Init8FD490, a callback; the crash of Flare Pool).
_NEAR = re.compile(r'\((?:\(G_(71[0-9A-F]{8}) \+ (0x[0-9A-Fa-f]+)\) \+ (0x[0-9A-Fa-f]+)|G_(71[0-9A-F]{8}) \+ (0x[0-9A-Fa-f]+))\)')
_functions = None


def _function_starts():
    global _functions
    if _functions is None:
        path = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'data', 'functions.csv')
        with open(path, encoding='utf-8') as f:
            _functions = {int(line[2:12], 16) for line in f if line.startswith('0x71')}
    return _functions


def _own_function_symbols(text, stats):
    wanted = {}

    def repl(m):
        name = m.group(1) or m.group(4)
        target = sum(int(x, 16) for x in m.groups() if x)
        if target not in _function_starts():
            return m.group(0)
        stats.c['function symbol + offset -> its own symbol'] += 1
        wanted.setdefault(name, set()).add(target)
        return f'(NEAR_{target:X})'
    text = _NEAR.sub(repl, text)
    for base, targets in wanted.items():
        # behind the declaration of the shared symbol, on its line: line numbers stay
        text, n = re.subn(r'(?m)^(extern [^\n]*\bG_%s\[\][^\n;]*;)' % base,
                          lambda m: m.group(1) + ''.join(f' extern u8 NEAR_{t:X}[] __asm__("g_{t:X}");'
                                                         for t in sorted(targets)), text, count=1)
        if n != 1:
            raise ValueError(f'no declaration of G_{base}')
    return text


def _room_for_results(text, stats):
    def repl(m):
        stats.c['frame -> room for a whole Result'] += 1
        return f'{m.group(1)}{int(m.group(2), 16) + 0x10:#x}{m.group(3)}'
    return _FRAME.sub(repl, text)


def convert(text, rel='', llp64=False, stats=None):
    stats = stats or Stats()
    name = rel.replace('\\', '/')
    for old, new in SHARED.get(name, []) + LEFT_S0.get(name, []) + PORT.get(name, []):
        old, new = (x.replace('\n', '\r\n') if '\r\n' in text else x for x in (old, new))
        if text.count(old) != 1:
            raise ValueError(f'{rel}: SHARED / LEFT_S0 / PORT no longer fit')
        text = text.replace(old, new)
    if again := _own_guard.search(text):
        raise ValueError(f'{rel}: static with the address 0x{again[1]}: it is made anew at the first call, although the game may '
                         'have filled it. Give it the original\'s guard in SHARED')
    text = frame_step.convert(text, name, stats.c)
    if ' + 0x' in text and '(G_71' in text:
        text = _own_function_symbols(text, stats)
    if 'struct Result {' in text:
        text = _room_for_results(text, stats)
    if rel.replace('\\', '/').startswith(('src/lifted/', 'src/auto/')):
        text = _whole_registers(text, stats)
    if '#define JUNK_X(' in text:
        text = JUNK_X.sub(JUNK_X_NATIVE, text)
        stats.c['JUNK_X -> x0 of the last call'] += 1
    if '#define JUNK_S(' in text:
        text = left_floats(text, stats)
    if 'extern' in text and '[' in text:
        text = _pin_array_alignment(text, stats)
    out = []
    i = 0
    n = len(text)
    prev_ident = ''
    last = ''          # last code character written (comments and blanks don't count)
    while i < n:
        ch = text[i]
        # comments and literals pass through
        if text.startswith('//', i):
            j = text.find('\n', i)
            j = n if j < 0 else j
            out.append(text[i:j]); i = j
            continue
        if text.startswith('/*', i):
            j = text.find('*/', i + 2)
            j = n if j < 0 else j + 2
            out.append(text[i:j]); i = j
            continue
        if ch == '"' or (ch == "'" and not (i > 0 and text[i - 1].isalnum())):
            j = _string_end(text, i)
            out.append(text[i:j]); i = j
            last = ch
            continue
        if ch == '#' and (i == 0 or text[text.rfind('\n', 0, i) + 1:i].strip() == ''):
            # preprocessor line: #include names must not be touched; other directives pass through
            # unless they define a macro (macro bodies are code)
            m = re.match(r'#\s*(include|pragma|error|warning|line)\b', text[i:i + 40])
            if m:
                j = text.find('\n', i)
                j = n if j < 0 else j
                out.append(text[i:j]); i = j
                last = ''
                continue
        if ch.isdigit() or (ch == '.' and i + 1 < n and text[i + 1].isdigit()):
            if i > 0 and (text[i - 1].isalnum() or text[i - 1] == '_'):
                out.append(ch); i += 1
                continue
            m = _number.match(text, i)
            tok = m.group(0)
            if llp64 and not re.search(r'[.eEpP]', tok if not tok.lower().startswith('0x') else tok[2:].replace('e', '').replace('E', '')):
                body = re.match(r"(.*?)([uUlL]*)$", tok)
                num, suf = body.group(1), body.group(2)
                if suf and 'l' in suf.lower() and 'll' not in suf.lower():
                    new = suf.replace('l', 'll').replace('L', 'LL')
                    stats.c['literal L -> LL'] += 1
                    tok = num + new
            out.append(tok); i = m.end()
            prev_ident = ''
            last = '0'
            continue
        if ch.isalpha() or ch == '_':
            m = _ident.match(text, i)
            word = m.group(0)
            j = m.end()
            if word in ('__asm__', 'asm', '__asm'):
                k = _skip_ws_comments(text, j)
                vol = False
                while True:
                    m2 = _ident.match(text, k)
                    if m2 and m2.group(0) in ('volatile', '__volatile__', 'goto', 'inline'):
                        vol = vol or m2.group(0) != 'inline'
                        k = _skip_ws_comments(text, m2.end())
                    else:
                        break
                if k < n and text[k] == '(':
                    e = _paren_end(text, k)
                    if e > 0:
                        body = text[k + 1:e - 1]
                        # a symbol label follows a declarator; a statement follows ; { } or a label
                        is_stmt = vol or last in (';', '{', '}', ':', '') or ':' in _asm_template(body)[1]
                        if is_stmt:
                            e2 = _skip_ws_comments(text, e)
                            if e2 < n and text[e2] == ';':
                                stmt = text[i:e2 + 1]
                                out.append(convert_asm_statement(stmt, body, rel, stats))
                                i = e2 + 1
                                prev_ident = ''
                                last = ';'
                                continue
                        tmpl = _asm_template(body)[0]
                        if tmpl is not None and re.fullmatch(r'[xwsdqvb]\d*', tmpl.strip()):
                            # `register u64 v __asm__("x" #n)`: an AArch64 register, gone on x86
                            for k in range(len(out) - 1, -1, -1):
                                if out[k] == 'register':
                                    out[k] = ''
                                    break
                                if out[k] in (';', '{', '}'):
                                    break
                            stats.c['register variable unpinned'] += 1
                            out.append(_replace_keep_lines(text[i:e], ''))
                            i = e
                            continue
                        out.append(text[i:e]); i = e
                        prev_ident = ''
                        last = ')'
                        continue
            if llp64 and word == 'long':
                k = _skip_ws_comments(text, j)
                m2 = _ident.match(text, k)
                nxt = m2.group(0) if m2 else ''
                if prev_ident == 'long' or nxt == 'long':
                    pass
                elif nxt == 'double':
                    stats.long_double.append(rel)
                else:
                    stats.c['long -> long long'] += 1
                    out.append('long long'); i = j
                    prev_ident = 'long'
                    last = 'g'
                    continue
            out.append(word); i = j
            prev_ident = word
            last = word[-1]
            continue
        out.append(ch)
        if not ch.isspace():
            prev_ident = ''
            last = ch
        i += 1
    return ''.join(out)


def iter_sources(root):
    for d in DIRS:
        base = os.path.join(root, d)
        for dp, dn, fn in os.walk(base):
            for f in fn:
                if f.endswith(EXTS):
                    p = os.path.join(dp, f)
                    yield p, os.path.relpath(p, root).replace('\\', '/')


def mirror(root, out_dir, llp64, stats=None, force=False, only=None):
    """Converts every source newer than its copy; returns (written, total). only: of the .cpp files just these (and those
    with corrections in the tables above, which must fit), for tools/ci_check.py."""
    if only is not None:
        only = set(only).union(SHARED, LEFT_S0, PORT)
    stats = stats or Stats()
    written = total = 0
    mode_file = os.path.join(out_dir, 'MODE')
    if os.path.exists(mode_file) and os.path.getmtime(mode_file) < max(map(os.path.getmtime, (__file__, frame_step.__file__))):
        force = True  # the converter changed since the copy was made
    stale = force and only is not None  # the other files stay behind: the next full run converts them
    for p, rel in iter_sources(root):
        if only is not None and rel.endswith('.cpp') and rel.replace('\\', '/') not in only:
            continue
        total += 1
        dst = os.path.join(out_dir, rel)
        if not force and os.path.exists(dst) and os.path.getmtime(dst) >= os.path.getmtime(p):
            continue
        text = open(p, encoding='utf-8', errors='surrogateescape', newline='').read()
        new = convert(text, rel, llp64, stats)
        assert new.count('\n') == text.count('\n'), rel
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        if os.path.exists(dst):
            with open(dst, encoding='utf-8', errors='surrogateescape', newline='') as f:
                if f.read() == new:  # unchanged: keep its time, so nothing depending on it rebuilds
                    continue
        with open(dst, 'w', encoding='utf-8', errors='surrogateescape', newline='') as f:
            f.write(new)
        written += 1
    if only is None:    # a source that is gone: its copy would be compiled and linked on
        for dp, _dn, fn in os.walk(os.path.join(out_dir, 'src')):
            for f in fn:
                p = os.path.join(dp, f)
                if f.endswith('.cpp') and not os.path.exists(os.path.join(root, os.path.relpath(p, out_dir))):
                    os.remove(p)
    if stale:
        return written, total
    # the mode is part of the copy: a switch between --llp64 and LP64 needs --force
    with open(os.path.join(out_dir, 'MODE'), 'w') as f:
        f.write('llp64\n' if llp64 else 'lp64\n')
    return written, total


def report(stats, file=sys.stdout):
    for k, v in sorted(stats.c.items()):
        print(f'{v:8}  {k}', file=file)
    if stats.long_double:
        print(f'{len(stats.long_double):8}  long double (unchanged, 80-bit on x86), e.g. {stats.long_double[0]}', file=file)
    for t, v in stats.kept.most_common():
        print(f'{v:8}  asm kept: "{t}" (e.g. {stats.where[t]})', file=file)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--out', default=os.path.join(ROOT, 'build', 'x86src'))
    ap.add_argument('--llp64', action='store_true', help='Windows: long -> long long')
    ap.add_argument('--force', action='store_true', help='convert every file again')
    ap.add_argument('--stdout', metavar='FILE', help='print the converted FILE and stop')
    a = ap.parse_args()
    if a.stdout:
        st = Stats()
        sys.stdout.write(convert(open(a.stdout, encoding='utf-8').read(), a.stdout, a.llp64, st))
        report(st, sys.stderr)
        return
    mode_file = os.path.join(a.out, 'MODE')
    if os.path.exists(mode_file) and open(mode_file).read().strip() != ('llp64' if a.llp64 else 'lp64'):
        a.force = True
    st = Stats()
    w, t = mirror(ROOT, a.out, a.llp64, st, a.force)
    print(f'{w} of {t} files converted -> {os.path.relpath(a.out, ROOT)}')
    report(st)


if __name__ == '__main__':
    main()
