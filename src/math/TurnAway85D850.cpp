// Turns away from the x axis of a matrix: TurnRate with the owner's rate (degrees per second at
// +0xa0 of its parameters) towards the negated first column. 6 identical copies (D). Names are
// guesses. Status M: scheduling only (the original stores the rate before the direction).
#include "audio/SoundShape.h"
#include "math/Transform.h"
#include "math/Types.h"

struct Pose1B7C1C;

struct TurnRate {
    f32 mRate;  // radians per second

    AudioVec3 GetVelocity(f32 dt, const Vec3& dir, const Pose1B7C1C& pose, s32 eitherSide) const
        __asm__("_ZNK14TurnRate85D8C011GetVelocityEfRK5Vec3fRK10Pose1B7C1Ci");  // 0x710085D8C0
};

struct TurnParams {
    u8 unk00[0xa0];
    f32 mDegPerSecond;  // 0xA0
};

struct TurnUser {
    void* vtable;
    TurnParams* mParams;  // 0x08
};

AudioVec3 TurnAway(const TurnUser* self, f32 unused, f32 dt, const Pose1B7C1C& pose,
                   const Matrix34& m) __asm__("Fn_710085D850");
// 0x710085D850
AudioVec3 TurnAway(const TurnUser* self, f32 unused, f32 dt, const Pose1B7C1C& pose,
                   const Matrix34& m) {
    TurnRate rate = {self->mParams->mDegPerSecond * kDegToRad};
    auto mM00 = m.m[0][0];
    auto mM10 = m.m[1][0];
    auto mM20 = m.m[2][0];
    Vec3 dir = {-mM00, -mM10, -mM20};
    return rate.GetVelocity(dt, dir, pose, 1);
}
