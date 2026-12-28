// Whether the target (type 0xC9B91BDB, handle at +0x74) is active and lies within 30 degrees behind the
// owner's frame (+0x20 -> +0x38, the negated third column) in the horizontal plane: the target's position
// (Get1D5B54) with y dropped is normalized (zero when not finite or too short) and compared with
// cos 30. Names are guesses.
#include "audio/AudioVec.h"

extern const f32 kCos30 __asm__("g_71013BE8E8");  // 0x71013BE8E8, 0.866028

struct Target {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x18 - 0x08];
    u32 mId;      // 0x18
    u8 mFlags;    // 0x1C, bits 1..2: 2 = alive
    u8 _1D[0xD4 - 0x1D];
    bool mActive;  // 0xD4
};

struct Slot {
    Target* mObject;
    u64 mUnk08;
};

struct World {
    u8 _00[0x570160];
    Slot mSlots[0x20000];  // 0x570160
};

struct Frame {
    u8 _00[0x38];
    const f32* mMatrix;  // 0x38, 3 x 4 rows
};

struct Owner {
    u8 _00[0x20];
    Frame* mFrame;  // 0x20
    u8 _28[0x74 - 0x28];
    u32 mTarget;  // 0x74
};

struct Floats {
    f32 x, y, z;
};
Floats TargetPos(Target* target, World* world) __asm__("_Z9Get1D5B54P9Obj1D5B54Ph");  // 0x71001D5B54

static inline Target* Lookup(u32 handle, World* world) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Target* o = world->mSlots[handle & 0x1FFFF].mObject;
    if (o && o->mId == handle && (o->mFlags & 6) == 2 && o->GetTypeId() == 0xC9B91BDB)
        return o;
    return nullptr;
}

bool Facing(Owner* self, World* world) __asm__("fn_71001D5958");  // 0x71001D5958

// M: equiv REAL-EQUAL on tools/synth/Facing1D5958.py. 107 diffs: the original hoists the slot base
// (world + 0x570160) before the first lookup, keeps the zero vector out of d8, and lays blocks out differently.
// 0x71001D5958
bool Facing(Owner* self, World* world) {
    Target* target = Lookup(self->mTarget, world);
    if (!target || (target->mFlags & 0xF8) != 0xD8 || !target->mActive)
        return false;
    AudioVec3 dir = {0.0f, 0.0f, 0.0f};
    target = Lookup(self->mTarget, world);
    if (target && target->mActive) {
        Floats p = TargetPos(target, world);
        AudioVec3 flat = {p.x, 0.0f, p.z};
        if (CanNormalize(flat))
            dir = NormalizedInline(flat);
    }
    const f32* m = self->mFrame->mMatrix;
    return dir.x * -m[2] + dir.y * -m[6] + dir.z * -m[10] > kCos30;
}
