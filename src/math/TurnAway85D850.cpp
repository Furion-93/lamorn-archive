// Turns away from the x axis of a matrix: TurnRate85D8C0 with the owner's rate (degrees per second at
// +0xa0 of its parameters) towards the negated first column. 6 identical copies (D). Names are
// guesses. Status M: scheduling only (the original stores the rate before the direction).
#include "audio/SoundShape.h"
#include "math/Transform.h"

extern const f32 kGraphDegToRad;  // 0x71013BEF24

struct Vec3f {
    f32 x, y, z;
};

struct Pose1B7C1C;

struct TurnRate85D8C0 {
    f32 mRate;  // radians per second

    AudioVec3 GetVelocity(f32 dt, const Vec3f& dir, const Pose1B7C1C& pose, s32 eitherSide) const;  // 0x710085D8C0
};

struct TurnParams85D850 {
    u8 unk00[0xa0];
    f32 mDegPerSecond;  // 0xA0
};

struct TurnUser85D850 {
    void* vtable;
    TurnParams85D850* mParams;  // 0x08
};

AudioVec3 TurnAway85D850(const TurnUser85D850* self, f32 unused, f32 dt, const Pose1B7C1C& pose,
                         const Matrix34& m) __asm__("Fn_710085D850");
// 0x710085D850
AudioVec3 TurnAway85D850(const TurnUser85D850* self, f32 unused, f32 dt, const Pose1B7C1C& pose,
                         const Matrix34& m) {
    TurnRate85D8C0 rate = {self->mParams->mDegPerSecond * kGraphDegToRad};
    Vec3f dir = {-m.m[0][0], -m.m[1][0], -m.m[2][0]};
    return rate.GetVelocity(dt, dir, pose, 1);
}
