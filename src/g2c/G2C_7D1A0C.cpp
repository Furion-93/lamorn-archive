// Moves an object to a place: the points of its three groups all start there. Names are guesses.
#include "types.h"

struct Vec3_7D1A0C {
    f32 x, y, z;
};

struct Point7D1A0C {
    u8 _00[0x18];
    Vec3_7D1A0C mUnk18;  // 0x18
    Vec3_7D1A0C mUnk24;  // 0x24
    Vec3_7D1A0C mUnk30;  // 0x30
    u8 _3C[8];
};
SIZE_ASSERT(Point7D1A0C, 0x44);

struct PointGroup7D1A0C {
    [[gnu::always_inline]] void Reset(const Vec3_7D1A0C* position) {
        for (Point7D1A0C* point = mPoints; point != mPoints + mCount; ++point) {
            point->mUnk24 = *position;
            point->mUnk30 = *position;
            point->mUnk18 = *position;
        }
        mUnk34 = 0;
    }

    s32 mCount;            // 0x00
    Point7D1A0C* mPoints;  // 0x08
    u8 _10[0x34 - 0x10];
    u32 mUnk34;            // 0x34
    u8 _38[0x10];
};
SIZE_ASSERT(PointGroup7D1A0C, 0x48);
OFFSET_ASSERT(PointGroup7D1A0C, mUnk34, 0x34);

struct Obj7D1A0C {
    u8 _000[0x58];
    PointGroup7D1A0C mGroups[3];  // 0x058
    u8 _130[0x150 - 0x130];
    Vec3_7D1A0C mPosition;        // 0x150
};
OFFSET_ASSERT(Obj7D1A0C, mPosition, 0x150);

void ResetPoints(Obj7D1A0C* self, const Vec3_7D1A0C* position) __asm__("Fn_71007D1A0C");

// 0x71007D1A0C
void ResetPoints(Obj7D1A0C* self, const Vec3_7D1A0C* position) {
    self->mPosition = *position;
    self->mGroups[0].Reset(position);
    self->mGroups[1].Reset(position);
    self->mGroups[2].Reset(position);
}
