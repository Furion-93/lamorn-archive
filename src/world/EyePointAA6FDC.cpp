// The point a camera looks from: a fixed one if it has one, else the one above its target (GetPointAbove).
// Names are guesses.
#include "camera/View.h"

struct Placed;
Vec3 GetPointAbove(const void* world, Placed* target, const CameraLens* lens)
    __asm__("_Z20NearPlaneAbove80EA68PK9ViewWorldP12Camera80EA68PK10ViewParams");  // 0x710080EA68

struct FixedPointLens {
    u8 _00[0x28];
    Vec3 mFixedPoint;     // 0x28
    bool mHasFixedPoint;  // 0x34
    u8 _35[0x78 - 0x35];
    f32 mFov;             // 0x78, this and the next as in CameraLens
    f32 mNear;            // 0x7C
};

Vec3 GetEyePoint(const void* world, Placed* target, const FixedPointLens* lens)
    __asm__("_Z14EyePointAA6FDCPK9ViewWorldP12Camera80EA68PK10ViewAA6FDC");  // 0x7100AA6FDC

// 0x7100AA6FDC
Vec3 GetEyePoint(const void* world, Placed* target, const FixedPointLens* lens) {
    if (lens->mHasFixedPoint)
        return lens->mFixedPoint;
    return GetPointAbove(world, target, (const CameraLens*)lens);
}
