// Small value types: a 0x24-byte record with scale-like defaults, and adding a non-tiny offset to a
// position (marking it changed). Names are guesses.
#include "types.h"

struct Record6CC158 {
    s32 mId;       // 0x00, -1
    struct Pair {
        f32 a, b;
    } mAB;         // 0x04, {0, 1}
    f32 mC[4];     // 0x0C
    f32 mScaleX;   // 0x1C, 1
    f32 mScaleY;   // 0x20, 1

    Record6CC158();  // 0x71006CC158
};

static constexpr Record6CC158::Pair kDefaultAB = {0.0f, 1.0f};

// 0x71006CC158
Record6CC158::Record6CC158() : mId(-1), mAB(kDefaultAB), mC{}, mScaleX(1.0f), mScaleY(1.0f) {}

extern const f32 kNearEpsilon;  // 0x71013BEE0C, 1e-4

struct Vec3_7273B8 {
    f32 x, y, z;
};

struct Mover7273B8 {
    u8 _00[8];
    u64 mFlags;        // 0x08, 0x100: moved
    u8 _10[0x7C];
    Vec3_7273B8 mPos;  // 0x8C

    void AddOffset(const Vec3_7273B8* d);  // 0x71007273B8
};

// 0x71007273B8
void Mover7273B8::AddOffset(const Vec3_7273B8* d) {
    if (__builtin_fabsf(d->x) < kNearEpsilon && __builtin_fabsf(d->y) < kNearEpsilon &&
        __builtin_fabsf(d->z) < kNearEpsilon)
        return;
    mPos.x += d->x;
    mPos.y += d->y;
    mPos.z += d->z;
    mFlags |= 0x100;
}

extern const f32 kNearEpsilonA29898 __asm__("g_71013BEF94");

struct MoverA29898 {
    u8 _00[8];
    u64 mFlags;         // 0x08
    u8 _10[0xB0 - 0x10];
    Vec3_7273B8 mPos;   // 0xB0
};

void AddOffsetA29898(MoverA29898* self, const Vec3_7273B8* d) __asm__("_Z10InitA29898P9ObjA29898Ph");

// 0x7100A29898
void AddOffsetA29898(MoverA29898* self, const Vec3_7273B8* d) {
    if (__builtin_fabsf(d->x) < kNearEpsilonA29898 && __builtin_fabsf(d->y) < kNearEpsilonA29898 &&
        __builtin_fabsf(d->z) < kNearEpsilonA29898)
        return;
    self->mPos.x += d->x;
    self->mPos.y += d->y;
    self->mPos.z += d->z;
    self->mFlags |= 0x800;
}
