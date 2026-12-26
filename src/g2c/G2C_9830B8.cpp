// Keeps a direction near its rest direction: more than 30 degrees away from it the rest direction is taken.
// Names are guesses.
#include "types.h"
#include "util/Product.h"

struct Vec3_9830B8 {
    f32 x, y, z;
};

struct Settings9830B8 {
    u8 _000[0x60];
    f32 mUnk60;        // 0x060
    u8 _064[0x1A8 - 0x64];
    u8 mCurve[0x30];   // 0x1A8
};
OFFSET_ASSERT(Settings9830B8, mCurve, 0x1A8);

struct Obj9830B8 {
    u8 _00[8];
    const Settings9830B8* mSettings;  // 0x08
    u8 _10[0x2C - 0x10];
    Vec3_9830B8 mWanted;              // 0x2C
    Vec3_9830B8 mDirection;           // 0x38
    u8 _44[4];
    f32 mUnk48;                       // 0x48, from the curve
    f32 mUnk4C;                       // 0x4C
    f32 mUnk50;                       // 0x50
    u8 _54[0x60 - 0x54];
    Vec3_9830B8 mRest;                // 0x60
    u8 _6C[4];
    f32 mCurveTime;                   // 0x70
    u8 _74[0x9E - 0x74];
    bool mHasDirection;               // 0x9E
};
OFFSET_ASSERT(Obj9830B8, mRest, 0x60);
OFFSET_ASSERT(Obj9830B8, mHasDirection, 0x9E);

f32 EvaluateCurveAt(const void* curve, f32 x, const void* cache);
void UpdateDirection(Obj9830B8* self) __asm__("Fn_71009830B8");

// 0x71009830B8
void UpdateDirection(Obj9830B8* self) {
    static constexpr f32 kCos30 = 0.8660254f;
    static constexpr f32 kFullTurns = 6283.1852f;  // 1000 turns in radians

    self->mUnk50 = self->mSettings->mUnk60;
    const Vec3_9830B8& wanted = self->mWanted;
    const Vec3_9830B8& rest = self->mRest;
    f32 along = wanted.x * rest.x + rest.y * wanted.y + wanted.z * rest.z;
    self->mUnk48 = EvaluateCurveAt(self->mSettings->mCurve, self->mCurveTime, nullptr);
    self->mUnk4C = kFullTurns;
    if (along < kCos30 || !self->mHasDirection) {
        // the rest direction and the part of the wanted one that is square to it
        Vec3_9830B8& direction = self->mDirection;
        f32 x = rest.x + (wanted.x - Product(along, rest.x));
        direction.x = x;
        f32 y = rest.y + (wanted.y - Product(along, rest.y));
        f32 z = rest.z + (wanted.z - Product(along, rest.z));
        direction.y = y;
        direction.z = z;
        if (rest.x * x + rest.y * y + rest.z * z < kCos30)
            direction = rest;
        self->mHasDirection = true;
    }
}
