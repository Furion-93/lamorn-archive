// Moves an object to a place: the points of its three groups all start there. Names are guesses.
#include "math/Types.h"

struct Point {
    u8 _00[0x18];
    Vec3 mUnk18;  // 0x18
    Vec3 mUnk24;  // 0x24
    Vec3 mUnk30;  // 0x30
    u8 _3C[8];
};
SIZE_ASSERT(Point, 0x44);

struct PointGroup {
    [[gnu::always_inline]] void Reset(const Vec3* position) {
        for (Point* point = mPoints; point != mPoints + mCount; ++point) {
            point->mUnk24 = *position;
            point->mUnk30 = *position;
            point->mUnk18 = *position;
        }
        mUnk34 = 0;
    }

    s32 mCount;      // 0x00
    Point* mPoints;  // 0x08
    u8 _10[0x34 - 0x10];
    u32 mUnk34;      // 0x34
    u8 _38[0x10];
};
SIZE_ASSERT(PointGroup, 0x48);
OFFSET_ASSERT(PointGroup, mUnk34, 0x34);

struct PointGroupOwner {
    u8 _000[0x58];
    PointGroup mGroups[3];  // 0x058
    u8 _130[0x150 - 0x130];
    Vec3 mPosition;         // 0x150
};
OFFSET_ASSERT(PointGroupOwner, mPosition, 0x150);

void ResetPoints(PointGroupOwner* self, const Vec3* position) __asm__("Fn_71007D1A0C");

// 0x71007D1A0C
void ResetPoints(PointGroupOwner* self, const Vec3* position) {
    self->mPosition = *position;
    self->mGroups[0].Reset(position);
    self->mGroups[1].Reset(position);
    self->mGroups[2].Reset(position);
}
