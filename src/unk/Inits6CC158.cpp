// OmegaGriever and others: an empty record with factors, and adding a push to the speeds of a moving object.
// Names are guesses.
#include "types.h"

struct Record6CC158 {
    s32 mId;  // 0x00, -1
    struct Range {
        f32 mMin, mMax;
    } mRange;     // 0x04, {0, 1}
    f32 mC[4];    // 0x0C
    f32 mScaleX;  // 0x1C, 1
    f32 mScaleY;  // 0x20, 1

    Record6CC158();  // 0x71006CC158
};

static constexpr Record6CC158::Range kDefaultRange = {0.0f, 1.0f};

// 0x71006CC158
Record6CC158::Record6CC158() : mId(-1), mRange(kDefaultRange), mC{}, mScaleX(1.0f), mScaleY(1.0f) {}

extern const f32 kNearEpsilon;  // 0x71013BEE0C, 1e-4

struct Vec3 {
    f32 x, y, z;
};

struct MovingObject {
    u8 _00[8];
    u64 mChanged;  // 0x08, a bit for each value that has changed
    u8 _10[0x7C];
    Vec3 mSpeed;  // 0x8C

    void AddPush(const Vec3* d) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");  // 0x71007273B8
};

// 0x71007273B8
void MovingObject::AddPush(const Vec3* d) {
    if (__builtin_fabsf(d->x) < kNearEpsilon && __builtin_fabsf(d->y) < kNearEpsilon &&
        __builtin_fabsf(d->z) < kNearEpsilon)
        return;
    mSpeed.x += d->x;
    mSpeed.y += d->y;
    mSpeed.z += d->z;
    mChanged |= 0x100;
}

extern const f32 kNearEpsilonA29898 __asm__("g_71013BEF94");

struct MovingObjectB0 {
    u8 _00[8];
    u64 mChanged;  // 0x08
    u8 _10[0xB0 - 0x10];
    Vec3 mSpeed;  // 0xB0
};

void AddVelocity(MovingObjectB0* self, const Vec3* d) __asm__("_Z10InitA29898P9ObjA29898Ph");

// 0x7100A29898
void AddVelocity(MovingObjectB0* self, const Vec3* d) {
    if (__builtin_fabsf(d->x) < kNearEpsilonA29898 && __builtin_fabsf(d->y) < kNearEpsilonA29898 &&
        __builtin_fabsf(d->z) < kNearEpsilonA29898)
        return;
    self->mSpeed.x += d->x;
    self->mSpeed.y += d->y;
    self->mSpeed.z += d->z;
    self->mChanged |= 0x800;
}
