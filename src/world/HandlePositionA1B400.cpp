// The position of the object a handle names in the object table (its transform owner +0x20 -> +0x38,
// position at +0x3C), or the zero vector (0x71013BFA7C) for a dead handle or an object without one.
// Names are guesses.
#include "world/ObjectTable.h"

struct Vec3A1B400 {
    f32 x, y, z;
};

extern const Vec3A1B400 kZeroA1B400 __asm__("g_71013BFA7C");  // 0x71013BFA7C

struct TransformA1B400 {
    u8 unk00[0x3C];
    Vec3A1B400 mPos;  // 0x3C
};

struct OwnerA1B400 {
    u8 unk00[0x38];
    TransformA1B400* mTransform;  // 0x38
};

struct PositionedA1B400 {
    u8 unk00[0x20];
    OwnerA1B400* mOwner;  // 0x20
};

Vec3A1B400 HandlePositionA1B400(ObjectTable* table, u32 handle);  // 0x7100A1B400

// 0x7100A1B400
Vec3A1B400 HandlePositionA1B400(ObjectTable* table, u32 handle) { // hot
    if (handle != 0xFFFFFFFF) {
        WorldObject* obj = table->mSlots[handle & 0x1FFFF].mObject;
        if (obj && obj->mId == handle && (obj->mFlags & 6) == 2) {
            OwnerA1B400* owner = ((PositionedA1B400*)obj)->mOwner;
            if (owner)
                return owner->mTransform->mPos;
        }
    }
    return kZeroA1B400;
}
