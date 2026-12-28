// An object that tracks a target point against a reference position. Names are guesses.
#include "math/Types.h"

namespace {

inline f32 Abs(f32 v) { return __builtin_fabsf(v); }

}  // namespace

struct TargetPointOwner {
    u8 unk000[0x218];
    Vec3 mOrigin;      // 0x218
    u8 unk224[0x3B0 - 0x224];
    Vec3 mTarget;   // 0x3B0
    u8 mHasTarget;  // 0x3BC
    u8 unk3BD[0x408 - 0x3BD];
    s32 mTargetIndex;    // 0x408
    u8 unk40C[0x555 - 0x40C];
    u8 mUnk555;          // 0x555
    u8 unk556[2];
    u8 mUnk558;          // 0x558

    void SetTarget(const Vec3& target) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3");  // 0x71003C5D5C
};

// m: x8/x9 swapped in the target copy
// 0x71003C5D5C
[[gnu::cold]] void TargetPointOwner::SetTarget(const Vec3& target) {
    mTarget = target;
    if (!mHasTarget)
        mHasTarget = 1;
    f32 dx = mTarget.x - mOrigin.x;
    f32 dy = mTarget.y - mOrigin.y;
    f32 dz = mTarget.z - mOrigin.z;
    if (dx * dx + dy * dy + dz * dz > 0.09f ||
        (Abs(mOrigin.x) < 0.0001f && Abs(mOrigin.y) < 0.0001f && Abs(mOrigin.z) < 0.0001f))
        mUnk555 = 0;
    mUnk558 = 0;
    mTargetIndex = -1;
}
