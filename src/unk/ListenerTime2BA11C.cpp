// The time an owner reports to its listeners: a fixed time once it is locked (+0x208), else one of two
// times (+0x210 short, +0x218 long) depending on whether a gate entity (parameter 0x0AE5B877) lets it
// through, scaled; every listener is told until one answers 1. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct Vec3_2BA11C {
    f32 x, y, z;
};

struct Target2BA11C {};

// a check that may block the gate
struct Check2BA11C {
    Target2BA11C* mObj;
    u32 (Target2BA11C::*mFn)();
    u64 _18;
};

struct Listener2BA11C {
    u64 _00;
    Target2BA11C* mObj;  // 0x08
    u32 (Target2BA11C::*mFn)(f32 dt, EntityWorld* world, bool open, f32* time);  // 0x10
    u64 _20;
};

struct GateState2BA11C {
    u8 _00[0x88];
    u32 mPhase;  // 0x88
    u8 _8C[0x178 - 0x8C];
    u32 mMode;  // 0x178
    u8 _17C[0x430 - 0x17C];
    s32 mKind;  // 0x430
};

struct GateOwner2BA11C : EntityBase {
    u8 _144[0x2E8 - 0x144];
    GateState2BA11C** mState;  // 0x2E8
};

struct Owner2BA11C {
    u8 _00[0x80];
    s32 mNumListeners;            // 0x80
    Listener2BA11C* mListeners;   // 0x88
    u8 _90[0x204 - 0x90];
    f32 mLockedTime;  // 0x204
    bool mLocked;     // 0x208
    u8 _209[0x210 - 0x209];
    f32 mShortTime;  // 0x210
    u8 _214[0x218 - 0x214];
    f32 mLongTime;   // 0x218
};

extern const f32 kTimeScale2BA11C __asm__("g_71013BE78C");  // 0x71013BE78C

u32 CanOpen2BA11C(Owner2BA11C* self, ParamUser* user, f32 x, f32 y, f32 z) __asm__("Fn_71002BD6F4");
f32 OpenTime2BA11C(Owner2BA11C* self, EntityWorld* world, ParamUser* user, f32 time) __asm__("_Z10Init2BDB70P9Obj2BDB70mPhf");

f32 ListenerTime2BA11C(Owner2BA11C* self, EntityWorld* world, ParamUser* user, const Vec3_2BA11C* pos, f32 dt)
    __asm__("fn_71002BA11C");

static inline u32 GateOwnerHandle2BA11C(EntityBase* e) {
    return *(u32*)((u8*)e + 0x110);
}

static inline s32 GateNumChecks2BA11C(EntityBase* e) {
    return *(s32*)((u8*)e + 0x140);
}

static inline Check2BA11C* GateChecks2BA11C(EntityBase* e) {
    return *(Check2BA11C**)((u8*)e + 0x148);
}

static inline bool GateOpen2BA11C(EntityWorld* world, EntityBase* gate) {
    GateOwner2BA11C* owner = (GateOwner2BA11C*)world->mEntries[GateOwnerHandle2BA11C(gate) & 0x1FFFF].mEntity;
    owner->GetTypeId();
    GateState2BA11C* st = *owner->mState;
    if (st->mPhase <= 3 && st->mMode != 2)
        return false;
    s32 kind = st->mKind;
    if (kind >= 0 && kind != 0xD && kind != 7)
        return false;
    s32 n = GateNumChecks2BA11C(gate);
    if (n == 0)
        return true;
    Check2BA11C* it = GateChecks2BA11C(gate);
    Check2BA11C* end = it + n;
    u32 r;
    do {
        r = (it->mObj->*it->mFn)();
        if (r & 1)
            break;
        ++it;
    } while (it != end);
    return !(r & 1);
}

// Status M: equiv (Dec 2026) 100 % covered in 45 inputs, 0 different; the only notes are on the stack word
// after the f32 `time` whose address the listeners get (they take an f32*), a register save slot.
// 0x71002BA11C
f32 ListenerTime2BA11C(Owner2BA11C* self, EntityWorld* world, ParamUser* user, const Vec3_2BA11C* pos, f32 dt) {
    if (self->mLocked)
        return self->mLockedTime;
    bool open;
    if (!(CanOpen2BA11C(self, user, pos->x, pos->y, pos->z) & 1)) {
        open = false;
    } else {
        EntityBase* gate = FindTypedEntityTwiceOnce(world, user->mParams->GetCounted(0x0AE5B877), 0x0AE5B877);
        open = !gate || GateOpen2BA11C(world, gate);
    }
    f32 t;
    EntityBase* gate = FindTypedEntityTwiceOnce(world, user->mParams->GetCounted(0x0AE5B877), 0x0AE5B877);
    if (!gate) {
        t = open ? self->mLongTime : self->mShortTime;
    } else if (open) {
        f32 v = OpenTime2BA11C(self, world, user, self->mLongTime);
        f32 l = self->mLongTime;
        t = v - l >= 0.0f ? v : l;
    } else {
        t = self->mShortTime;
    }
    f32 time = t * kTimeScale2BA11C;
    s32 n = self->mNumListeners;
    if (n != 0) {
        Listener2BA11C* it = self->mListeners;
        for (s64 left = (s64)n * 0x28 - 0x28;; left -= 0x28, ++it) {
            u32 r = (it->mObj->*it->mFn)(dt, world, open, &time);
            if (r == 1 || left == 0)
                break;
        }
    }
    return time;
}
