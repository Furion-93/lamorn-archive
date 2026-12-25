r"""Logs what every hit does in the native Linux build: who is hit, the damage, the result and the events it sends.

    gdb -q -batch -x tools/hittrace.py --args build/x86link-linux/mp4 ...    2>&1 | tee hits.log
    HIT_OBJ=0x1234,0x1235  (`obj` or `entity` numbers) also logs every event of these objects during the whole run (slower)

Runs inside gdb (no new build needed; the program needs its symbols and is linked without PIE, as x86link.py does).
Written for task 15 of docs/claude/port-tasks.md (the blue door that opens only sometimes); names are guesses.
The way of a hit, with the lines of this log:

  hit     Fn_7100265040  a shot reached something. No line when shooting at the door: the shot never touched it
                         (collision), or it only damages through a blast (Fn_710026BA10, line `blast`).
                         `ignored`: the shot's kind (+0x84) is -1, nothing else follows
  parts   Fn_7100265B40  the object's parts (type 6548CFCC) take the hit: 1 = yes, and the object itself gets none
  object  Fn_7100265800  the object itself is asked. Without a `damage` line below: it has no component of type
                         BDE4AB05, or that one is not alive
  damage  _ZN16CHealthComponent10TakeDamageEP11EntityWorldRK12DamageSourceRK10DamageInfoP12HealthResult  the component of type BDE4AB05. `off`: the bits at +1C are not D8..DF, the hit is dropped.
  part    Fn_710026D140  the same for a part
                         result kind (+4) and amount (+8): kind 1 = without effect, kinds 2, 4, 5 and 6 are the ones
                         after which the attacker is told (0x74 in _ZN16CHealthComponent10TakeDamageEP11EntityWorldRK12DamageSourceRK10DamageInfoP12HealthResult)
  event   CEntityComponent::SendState / SendStateFrom / FireConnections, called while the hit is handled: what the
                         rest of the door gets to know

  contacts Init2627AC    before the hits: every contact the physics gave the shot in this step, so it tells whether an
                         entity without a `hit` line was never touched (no contact) or dropped afterwards. `shot` is
                         the shot's own body; `skipped`: why the loop over the contacts passes it over (dead, without
                         an owner at +0x20, or on the shot's list of entities to ignore)
  body                   with HIT_OBJ, once per watched entity: the physics bodies that hold its handle, and where.
                         An entity that is never touched but has a body like the others: compare shape, kind and place
                         `mask`: its layer bits (+F24/+F28); `mover`: vtable at +F50 (710179F9E0 = tests only the place
                         where the step ends, 71017D4BA0 and 71017CB9E0 = sweep along the way; host address, see the
                         symbol)
  near                   with HIT_OBJ, one line per step of a shot with a watched body in its reach: `mask test 0` = the
                         layers exclude each other; `listed 1` = the broadphase (Fn_71001E1E60) named the body to the
                         shot (+1B80); listed but without a contact = the narrow test of the shapes says no, or the
                         line `filter` shows it as dropped. `listed 0` with a contact in the same step is no fault:
                         MoveStepF6E7AC takes a body off the list once it is handled
                         No `near` line at all: the shot's box (+1D84) never came within 1 m of the
                         body's box, or, where that is not known, within 5 m of the body's place
  filter  Get3ECC40      the shot's own check of what its sweep met (called through body +F80, before `contacts`):
                         the entities met, then those it lets through. One that is missing in the second list was
                         met but dropped here (Fn_71003ECE4C or the shot's component at +878), one missing in both
                         was not met by the sweep
  entity  before the first hit of an entity: its type, and the types of all components of its object
  chain   who called, innermost first, printed once per distinct chain; the line `hit` / `blast` names its number.
          The collision query of a shot is called by one of the functions in it

So compare a run where the door opens with one where it stays closed: the first line that differs is the place.
An object is named by its id (+0x18 of its parameters, `obj`), a component by its type and handle.
"""
import os
import struct
import subprocess

import gdb

NAMES = {
    'contacts': ('_Z10Init2627ACP9Obj2627ACPhS1_S1_ffffffff',),
    'filter': ('_Z9Get3ECC40P9Obj3ECC40PhS1_mmS1_',),
    'hit': ('Fn_7100265040',),
    'blast': ('Fn_710026BA10',),
    'parts': ('Fn_7100265B40',),
    'object': ('_Z9Get265800P9Obj265800mmPhS1_m', 'Fn_7100265800'),
    'damage': ('_ZN16CHealthComponent10TakeDamageEP11EntityWorldRK12DamageSourceRK10DamageInfoP12HealthResult',),
    'part': ('_Z10Init26D140P9Obj26D140PhS1_mmS1_', 'Fn_710026D140'),
}
EVENTS = {
    'SendState': ('_ZN16CEntityComponent9SendStateEjP12StateContext',),
    'SendStateFrom': ('_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo',),
    'FireConnections': ('_ZN16CEntityComponent15FireConnectionsEP12StateContextjPKjP14ConnectionArgsPv',),
}
ARGS = ('rdi', 'rsi', 'rdx', 'rcx', 'r8', 'r9')     # x0..x5 (port/tools/x86_ir.py)

depth = {}          # thread -> hits being handled
events = []         # breakpoints that are only on during a hit
bodies = set()      # (handle, body) already logged
described = set()   # entities whose object was printed
chains = {}         # call chain -> number
watched = {int(x, 16) for x in os.environ.get('HIT_OBJ', '').replace(',', ' ').split()}


def reg(name):
    return int(gdb.parse_and_eval('(unsigned long)$' + name)) & (1 << 64) - 1


def read(addr, n):
    try:
        return int.from_bytes(gdb.selected_inferior().read_memory(addr, n).tobytes(), 'little')
    except gdb.MemoryError:
        return None


def u32(addr):
    return read(addr, 4)


def h(v):
    return '?' if v is None else '%X' % v


def f32(addr):
    v = read(addr, 4)
    return '?' if v is None else '%g' % struct.unpack('<f', struct.pack('<I', v))[0]


def type_of(comp):
    """the constant GetTypeId (vtable + 0x10) returns, read from its code: `mov eax, imm32; ret`"""
    vt = read(comp, 8)
    fn = vt and read(vt + 0x10, 8)
    if not fn:
        return None
    for skip in (0, 4):         # with or without endbr64
        if read(fn + skip, 1) == 0xB8:
            return u32(fn + skip + 1)
    return None


def obj_of(comp):
    params = read(comp + 0x20, 8)
    return params and u32(params + 0x18)


def comp(c):
    return 'obj %s comp %s handle %s bits %s' % (h(obj_of(c)), h(type_of(c)), h(u32(c + 0x18)), h(read(c + 0x1C, 1)))


def describe(world, handle):
    """once per entity: what it is, by its type and the component types of its object"""
    if handle is None or handle == 0xFFFFFFFF or handle in described:
        return
    c = read(world + 0x570160 + (handle & 0x1FFFF) * 16, 8)
    if not c or u32(c + 0x18) != handle:
        say('entity  %s: gone' % h(handle))
        return
    described.add(handle)
    params = read(c + 0x20, 8)
    types = []
    if params:
        n, keys, values = u32(params + 0xE8) or 0, read(params + 0xF0, 8), read(params + 0xB0, 8)
        for i in range(min(n, 64)):
            types.append('%s=%s' % (h(u32(keys + 4 * i)) if keys else '?', h(u32(values + 4 * i)) if values else '?'))
    say('entity  %s: %s, position %s, components %s' % (
        h(handle), comp(c), '/'.join(f32(params + 0x3C + 4 * i) for i in range(3)) if params else '?',
        ' '.join(types) or 'none'))


def chain():
    """the number of the current call chain; a new one is printed"""
    names = []
    f = gdb.newest_frame().older()
    while f is not None and f.is_valid() and len(names) < 24:
        names.append(f.name() or '%#x' % f.pc())
        f = f.older()
    key = tuple(names)
    if key not in chains:
        chains[key] = len(chains) + 1
        say('chain   %d: %s' % (chains[key], ' < '.join(names)))
    return chains[key]


def shot(d):
    return 'damage %s, type %s, kind %s, from %s' % (
        '/'.join(f32(d + 4 * i) for i in range(5)), h(u32(d + 0x8C)), h(u32(d + 0x84)), h(u32(d + 0x3F8)))


def vec(addr, kind='f'):
    size = 24 if kind == 'd' else 12
    try:
        data = gdb.selected_inferior().read_memory(addr, size).tobytes()
    except gdb.MemoryError:
        return '?'
    return '(%s)' % ' '.join('%.3f' % x for x in struct.unpack('<3' + kind, data))


def entity(world, handle):
    """the live entity of a handle, else 0 (the check src/ does everywhere)"""
    if handle in (None, 0xFFFFFFFF):
        return 0
    e = read(world + 0x570160 + (handle & 0x1FFFF) * 16, 8)
    return e if e and u32(e + 0x18) == handle and (read(e + 0x1C, 1) or 0) & 6 == 2 else 0


def body_text(b):
    shape = read(b + 0x168, 8)
    mover = read(b + 0xF50, 8)
    return 'body %s kind %s/%s at %s, +50 %s, +78 %s, +84 %s, shape vtable %s, mask %s/%s, mover %s' % (
        h(u32(b)), h(u32(b + 0xC)), h(u32(b + 0x10)), vec(b + 0x28, 'd'), vec(b + 0x50, 'd'), vec(b + 0x78),
        vec(b + 0x84), h(read(shape, 8)) if shape else '-', h(u32(b + 0xF24)), h(u32(b + 0xF28)),
        symbol(read(mover, 8)) if mover else '-')


def symbol(addr):
    name = gdb.execute('info symbol %d' % addr, to_string=True).split(' in section')[0].strip() if addr else ''
    return '%s %s' % (h(addr), name) if name and not name.startswith('No symbol') else h(addr)


def box(b):
    """min and max of the box of a body that moves; a body that stands may not have one here (its box is in the tree)"""
    try:
        v = struct.unpack('<6f', gdb.selected_inferior().read_memory(b + 0x1D84, 24).tobytes())
    except gdb.MemoryError:
        return None
    return v if all(v[i] < v[i + 3] for i in range(3)) else None


def near(b):
    """the watched bodies in reach of the shot's body b: does its filter take them, did the broadphase list them"""
    mine, flt = box(b), read(b + 0xF70, 8)
    if not mine:
        return
    pairs = [u32(b + 0x1B84 + 4 * i) for i in range(min(u32(b + 0x1B80) or 0, 128))]
    for handle, other in sorted(bodies):
        if other == b:
            continue
        its, number = box(other), u32(other)
        # as Fn_71001E1E60 tests it, but wider, so that a step that jumps over the body shows up too
        place = struct.unpack('<3d', gdb.selected_inferior().read_memory(other + 0x28, 24).tobytes())
        lo, hi, slack = (its[:3], its[3:], 1) if its else (place, place, 5)
        if number not in pairs and any(mine[i] - slack > hi[i] or lo[i] > mine[i + 3] + slack for i in range(3)):
            continue
        test = bool(flt and (u32(flt + 8) & u32(other + 0xF24) or u32(flt + 12) & u32(other + 0xF28)))
        say('near    %s body %s: mask test %d, listed %d, shot %s box %s, its place %s, box %s' % (
            h(handle), h(number), test, number in pairs, h(u32(b)), floats(mine), floats(place), floats(its) if its else '-'))


def pairs_of(result, mine):
    """entity and body of every pair in a result of the collision query, seen from the body `mine`"""
    pairs, items, out = read(result + 0x40, 8), read(result + 0x968, 8), []
    for i in range(min(u32(result) or 0, 64)):
        a = items + u32(pairs + 8 * i) * 0x90       # the first of the pair's contacts, as Get3ECC40 reads it
        other = a + 0x48 if u32(a + 0x30) == mine else a
        out.append('%s(body %s)' % (h(u32(other + 0x34)), h(u32(other + 0x30))))
    return out


def floats(v):
    return '(%s)' % ' '.join('%.2f' % x for x in v)


def watched_bodies(world):
    if now() < getattr(watched_bodies, 'next', 0):      # a flying shot comes here every step
        return
    physics = read(world + 0x6F0288 + 0x30, 8)
    if not physics:
        return
    table = gdb.selected_inferior().read_memory(physics + 0x10, 0x800 * 8).cast('B').cast('Q')
    for b in (x for x in table if x):
        try:
            data = gdb.selected_inferior().read_memory(b, 0xF00).tobytes()
        except gdb.MemoryError:
            continue
        for w in watched:
            at = data.find(struct.pack('<I', w))
            while at >= 0 and at % 4:
                at = data.find(struct.pack('<I', w), at + 1)
            if at >= 0 and (w, b) not in bodies:
                bodies.add((w, b))
                say('body    %s at +%X of %s' % (h(w), at, body_text(b)))
    watched_bodies.next = now() + 1


def result(r):
    return 'result kind %s amount %s' % (h(u32(r + 4)), f32(r + 8))


def say(text):
    t = gdb.selected_thread().num
    print('%8.3f t%d %s%s' % (now(), t, '  ' * depth.get(t, 0), text), flush=True)


def now():
    import time
    now.start = getattr(now, 'start', None) or time.time()
    return time.time() - now.start


class Return(gdb.Breakpoint):
    """at the return address of the call that is just being entered"""

    def __init__(self, done):
        self.sp = reg('rsp')
        self.num_thread = gdb.selected_thread().num
        self.done = done
        self.spent = False
        super().__init__('*%#x' % read(self.sp, 8), internal=True)
        self.silent = True

    def stop(self):
        if self.spent or gdb.selected_thread().num != self.num_thread or reg('rsp') != self.sp + 8:
            return False
        self.spent = True
        self.enabled = False
        self.done(reg('rax'))
        gdb.post_event(self.delete)
        return False


class Entry(gdb.Breakpoint):
    def __init__(self, addr, what):
        super().__init__('*%#x' % addr, internal=True)
        self.silent = True
        self.what = what

    def stop(self):
        a = [reg(r) for r in ARGS]
        try:
            getattr(self, self.what)(*a)
        except Exception as e:          # a log must never stop the game
            print('hittrace: %s: %s' % (self.what, e), flush=True)
        return False

    @staticmethod
    def enter(done=lambda rax: None):
        t = gdb.selected_thread().num
        depth[t] = depth.get(t, 0) + 1
        for b in events:
            b.enabled = True

        def leave(rax):
            done(rax)
            depth[t] -= 1
            if not watched and not any(depth.values()):
                for b in events:
                    b.enabled = False
        Return(leave)

    def contacts(self, shot_, world, me, found, *_):
        n = u32(found + 0x48)
        if watched:
            watched_bodies(world)
            near(found - 0x1D8)
        if not n:
            return
        mine = u32(me + 0x18)
        ignored = [u32(read(shot_ + 0x7F8, 8) + 4 * i) for i in range(min(u32(shot_ + 0x758) or 0, 64))]
        say('contacts %d for shot %s, %s' % (n, h(mine), body_text(found - 0x1D8)))
        items, points = read(found + 0x968, 8), read(found + 0xBD0, 8)
        for i in range(min(n, 64)):
            a = items + i * 0x90
            b = a + 0x48
            other = b if u32(a + 0x34) == mine else a       # as Init2627AC picks it
            handle, point = u32(other + 0x34), read(other + 4, 2)
            e = entity(world, handle)
            owner = e and read(e + 0x20, 8)
            why = 'dead' if not e else 'without owner' if not owner else 'ignored' if u32(owner + 0x18) in ignored else ''
            say('  %d entity %s owner %s body %s, normal %s depth %s/%s, point %s, material %s%s' % (
                i, h(handle), h(u32(owner + 0x18)) if owner else '-', h(u32(other + 0x30)), vec(other + 8),
                f32(other + 0x14), f32(other + 0x18), vec(points + 12 * point) if point < 0x8000 else '-',
                '/'.join(h(u32(other + 0x1C + 4 * k)) for k in range(5)), ', skipped: ' + why if why else ''))

    def filter(self, shot_, me, met, out, *_):
        if not u32(met):
            return
        mine, first, before = u32(me), pairs_of(met, u32(me)), len(pairs_of(out, u32(me)))
        Return(lambda rax: say('filter  shot %s body %s: met %s, lets through %s' % (
            h(u32(shot_ + 0x18)), h(mine), ' '.join(first), ' '.join(pairs_of(out, mine)[before:]) or 'none')))

    def hit(self, world, record, dmg, *_):
        entity = u32(record + 4)
        describe(world, entity)
        say('hit     entity %s, %s, source %s, chain %d%s' % (
            h(entity), shot(dmg), h(u32(record)), chain(), '  ignored' if u32(dmg + 0x84) == 0xFFFFFFFF else ''))
        self.enter()

    def blast(self, world, handle, dmg, *_):
        say('blast   by %s, %s, radius %s/%s, chain %d' % (
            h(handle & 0xFFFFFFFF), shot(dmg), f32(dmg + 0x3E0), f32(dmg + 0x3E4), chain()))
        self.enter()

    def parts(self, world, params, *_):
        obj = u32(params + 0x18)
        self.enter(lambda rax: say('parts   obj %s: %d' % (h(obj), rax & 1)))

    def object(self, world, record, dmg, params, *_):
        say('object  obj %s' % h(u32(params + 0x18)))
        self.enter()

    def damage(self, c, world, record, dmg, res, *_):
        off = (read(c + 0x1C, 1) or 0) & 0xF8 != 0xD8
        say('%-7s %s, %s%s' % (self.what, comp(c), shot(dmg), '  off' if off else ''))
        self.enter(lambda rax: off or say(result(res) + ('' if self.what == 'damage' else ', returns %d' % (rax & 1))))

    part = damage


class Event(Entry):
    def stop(self):
        c, a1, a2, a3 = (reg(r) for r in ARGS[:4])
        t = gdb.selected_thread().num
        try:
            if not depth.get(t) and obj_of(c) not in watched:
                return False
            state = a2 if self.what == 'FireConnections' else a1        # (self, ctx, trigger, param) / (self, state, ctx)
            param = ' param %s' % h(u32(a3)) if self.what == 'FireConnections' and a3 else ''
            say('event   %s %s%s from %s' % (self.what, h(state & 0xFFFFFFFF), param, comp(c)))
        except Exception as e:
            print('hittrace: %s: %s' % (self.what, e), flush=True)
        return False


def main():
    exe = gdb.current_progspace().filename
    if not exe:
        raise gdb.GdbError('hittrace: start gdb with --args <mp4> ...')
    addr = {}
    for line in subprocess.run(['nm', exe], capture_output=True, text=True, check=True).stdout.splitlines():
        p = line.split()
        if len(p) == 3 and p[1] in 'tTwW':
            addr[p[2]] = int(p[0], 16)
    gdb.execute('set pagination off')
    gdb.execute('set confirm off')
    gdb.execute('set debuginfod enabled off')
    for cls, table in ((Entry, NAMES), (Event, EVENTS)):
        for what, names in table.items():
            a = next((addr[n] for n in names if n in addr), None)
            if a is None:
                print('hittrace: %s not in %s' % (names[0], exe))
                continue
            b = cls(a, what)
            if cls is Event:
                b.enabled = bool(watched)
                events.append(b)
    gdb.execute('run')
    if gdb.selected_inferior().threads():       # stopped by a signal: a crash
        gdb.execute('info registers')
        gdb.execute('backtrace 40')
        gdb.execute('kill')


main()
