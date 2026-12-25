// Whether the object of type 0x21C57D2B that the handle at +0xC8 refers to has a movement record
// (handle at +0x140 into the world's table at +0x6F02B8) with a velocity that is not zero (any
// component at least 1e-4). Names are guesses.
// Status M (equiv --real with tools/synth/IsMoving76645C.py, both addresses): the original combines found &
// moving with an and and keeps the type test as a branch.
#include "types.h"

struct Motion76645C {
    u32 mId;  // 0x00
    u8 _04[0xE4 - 4];
    f32 mVelocity[3];  // 0xE4
};

struct MotionTable76645C {
    u8 _00[0x10];
    Motion76645C* mSlots[0x800];  // 0x10, indexed by handle & 0x7FF
};

struct Entity76645C {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x18 - 0x08];
    u32 mId;      // 0x18
    u8 mFlags;    // 0x1C, bits 1..2: 2 = alive
    u8 _1D[0x140 - 0x1D];
    u32 mMotion;  // 0x140
};

struct Slot76645C {
    Entity76645C* mObject;
    u64 mUnk08;
};

struct World76645C {
    u8 _00[0x570160];
    Slot76645C mSlots[(0x6F02B8 - 0x570160) / 16];  // 0x570160
    u8 _6F02B0[8];
    MotionTable76645C* mMotions;  // 0x6F02B8
};

struct Owner76645C {
    u8 _00[0xC8];
    u32 mHandle;  // 0xC8
};

bool IsMoving76645C(Owner76645C* self, World76645C* world) __asm__("fn_710076645C");
// The same code at a second address (0x7100F77EB8, a script binding "IsGravityEnabled").
bool LinkedMovingF77EB8(Owner76645C* self, World76645C* world) __asm__("Fn_7100F77EB8");  // 0x7100F77EB8

static inline bool IsMoving(Owner76645C* self, World76645C* world) {
    Entity76645C* e = nullptr;
    u32 handle = self->mHandle;
    if (handle != 0xFFFFFFFF) {
        Entity76645C* o = world->mSlots[handle & 0x1FFFF].mObject;
        if (o && o->mId == handle && (o->mFlags & 6) == 2 && o->GetTypeId() == 0x21C57D2B)
            e = o;
    }
    Motion76645C* m = nullptr;
    if (MotionTable76645C* table = world->mMotions) {
        u32 h = e->mMotion;
        if (h != 0xFFFFFFFF) {
            Motion76645C* s = table->mSlots[h & 0x7FF];
            if (s && s->mId == h)
                m = s;
        }
    }
    if (!m)
        return false;
    return !(__builtin_fabsf(m->mVelocity[0]) < 1e-4f && __builtin_fabsf(m->mVelocity[1]) < 1e-4f &&
             __builtin_fabsf(m->mVelocity[2]) < 1e-4f);
}

// 0x710076645C
[[gnu::cold]] bool IsMoving76645C(Owner76645C* self, World76645C* world) {
    return IsMoving(self, world);
}

// 0x7100F77EB8
[[gnu::cold]] bool LinkedMovingF77EB8(Owner76645C* self, World76645C* world) {
    return IsMoving(self, world);
}
