// The time an owner reports to its listeners: a fixed time once it is locked (+0x208), else one of two
// times (+0x210 short, +0x218 long) depending on whether a gate entity (parameter kTypeJump) lets it
// through, scaled; every listener is told until one answers 1. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/MinMax.h"
#include "math/Types.h"
#include "unk/ParamSet.h"

struct Target {};

// a check that may block the gate
struct Check {
    Target* mObj;
    u32 (Target::*mFn)();
    u64 _18;
};

struct Listener {
    u64 _00;
    Target* mObj;                                                          // 0x08
    u32 (Target::*mFn)(f32 dt, EntityWorld* world, bool open, f32* time);  // 0x10
    u64 _20;
};

struct GateState {
    u8 _00[0x88];
    u32 mPhase;  // 0x88
    u8 _8C[0x178 - 0x8C];
    u32 mMode;  // 0x178
    u8 _17C[0x430 - 0x17C];
    s32 mKind;  // 0x430
};

struct GateOwner : EntityBase {
    u8 _144[0x2E8 - 0x144];
    GateState** mState;  // 0x2E8
};

struct Owner {
    u8 _00[0x80];
    s32 mNumListeners;     // 0x80
    Listener* mListeners;  // 0x88
    u8 _90[0x204 - 0x90];
    f32 mLockedTime;  // 0x204
    bool mLocked;     // 0x208
    u8 _209[0x210 - 0x209];
    f32 mShortTime;  // 0x210
    u8 _214[0x218 - 0x214];
    f32 mLongTime;  // 0x218
};

extern const f32 kTimeScale __asm__("g_71013BE78C");  // 0x71013BE78C

u32 CanOpen(Owner* self, ParamUser* user, f32 x, f32 y, f32 z) __asm__("Fn_71002BD6F4");
f32 OpenTime(Owner* self, EntityWorld* world, ParamUser* user, f32 time) __asm__("_Z10Init2BDB70P9Obj2BDB70mPhf");

f32 ListenerTime(Owner* self, EntityWorld* world, ParamUser* user, const Vec3* pos, f32 dt)
    __asm__("fn_71002BA11C");

// the kTypeJump entity
struct Gate {
    u8 _00[0x110];
    u32 mOwner;  // 0x110
    u8 _114[0x140 - 0x114];
    s32 mNumChecks;  // 0x140
    u8 _144[0x148 - 0x144];
    Check* mChecks;  // 0x148
};

static inline bool GateOpen(EntityWorld* world, const Gate* gate) {
    GateOwner* owner = (GateOwner*)world->mEntries[SlotOf(gate->mOwner)].mEntity;
    owner->GetTypeId();
    GateState* st = *owner->mState;
    if (st->mPhase <= 3 && st->mMode != 2)
        return false;
    s32 kind = st->mKind;
    if (kind >= 0 && kind != 0xD && kind != 7)
        return false;
    for (Check *it = gate->mChecks, *end = it + gate->mNumChecks; it != end; ++it)
        if ((it->mObj->*it->mFn)() & 1)
            return false;
    return true;
}

// Status M: equiv (Dec 2026) 100 % covered in 45 inputs, 0 different; the only notes are on the stack word
// after the f32 `time` whose address the listeners get (they take an f32*), a register save slot.
// 0x71002BA11C
f32 ListenerTime(Owner* self, EntityWorld* world, ParamUser* user, const Vec3* pos, f32 dt) {
    if (self->mLocked)
        return self->mLockedTime;
    bool open;
    if (!(CanOpen(self, user, pos->x, pos->y, pos->z) & 1)) {
        open = false;
    } else {
        EntityBase* gate = FindTypedEntityTwiceOnce(world, user->mParams->GetCounted(kTypeJump), kTypeJump);
        open = !gate || GateOpen(world, (const Gate*)gate);
    }
    f32 t;
    EntityBase* gate = FindTypedEntityTwiceOnce(world, user->mParams->GetCounted(kTypeJump), kTypeJump);
    if (!gate) {
        t = open ? self->mLongTime : self->mShortTime;
    } else if (open) {
        f32 v = OpenTime(self, world, user, self->mLongTime);
        f32 l = self->mLongTime;
        t = Max(v, l);
    } else {
        t = self->mShortTime;
    }
    f32 time = t * kTimeScale;
    for (Listener *it = self->mListeners, *end = it + self->mNumListeners; it != end; ++it)
        if ((it->mObj->*it->mFn)(dt, world, open, &time) == 1)
            break;
    return time;
}
