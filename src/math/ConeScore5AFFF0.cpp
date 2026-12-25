// Scores 3 when the owner's position lies within 30 degrees of the target's facing direction in the
// XZ plane (WithinAngle2D inline, src/math/ConeTest.cpp), otherwise 0. Names are guesses.
#include "types.h"

struct Xform5AFFF0 {
    f32 mRightX;  // 0x00
    f32 unk04;
    f32 mFwdX;    // 0x08
    u8 unk0C[0x1C];
    f32 mFwdZ;    // 0x28
    u8 unk2C[0x10];
    f32 mPosX;    // 0x3C
    f32 mPosY;    // 0x40
    f32 mPosZ;    // 0x44
};

struct Body5AFFF0 {
    u8 unk00[0x38];
    Xform5AFFF0* mXform;  // 0x38
};

struct Self5AFFF0 {
    u8 unk00[0x20];
    Body5AFFF0* mBody;  // 0x20
};

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

// the function-local static (30 degrees in radians) and its guard
extern f32 gHalfAngle5AFFF0 __asm__("g_71018EAFF8");
extern u8 gHalfAngleGuard5AFFF0 __asm__("g_71018EB000");

f32 ConeScore5AFFF0(Self5AFFF0* self, Body5AFFF0* target) __asm__("Fn_71005AFFF0");

// 0x71005AFFF0
[[gnu::cold]] f32 ConeScore5AFFF0(Self5AFFF0* self, Body5AFFF0* target) {  // hot 100000
    if (!(__atomic_load_n(&gHalfAngleGuard5AFFF0, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire((u64*)&gHalfAngleGuard5AFFF0)) {  // cold
            gHalfAngle5AFFF0 = 0.523598790f;  // cold
            __cxa_guard_release((u64*)&gHalfAngleGuard5AFFF0);  // cold
        }
    }
    const f32& angle = gHalfAngle5AFFF0;
    if (angle > 3.14159265f)
        goto inside;
    {
    Xform5AFFF0* mine = self->mBody->mXform;
    Xform5AFFF0* theirs = target->mXform;
    f32 ax = mine->mPosX - theirs->mPosX;
    f32 ay = mine->mPosZ - theirs->mPosZ;
    f32 bx = theirs->mFwdX;
    f32 by = theirs->mFwdZ;
    f32 d = ax * bx + ay * by;
    f32 x = angle;
    if (!(__builtin_fabsf(x) <= 3.14159265f)) {
        f32 r = x + (f32)(s32)(x * 0.159154937f) * -6.28318548f;
        f32 hi = r + -6.28318548f;
        f32 lo = r + 6.28318548f;
        f32 above = r + -3.14159265f;
        f32 below = -3.14159265f - r;
        f32 out = below >= 0.0f ? lo : r;
        x = above >= 0.0f ? hi : out;
    }
    f32 x2 = x * x;
    f32 s = x2 * -0.49998003f + 1.0f;
    f32 p = x2 * x2;
    s = p * 0.041620344f + s;
    p = x2 * p;
    s = p * -0.0013636103f + s;
    f32 prod1 = x2 * p;
    f32 c = prod1 * 2.0169435e-05f + s;
    f32 dd = d * d;
    f32 d2 = d >= 0.0f ? dd : -dd;
    f32 cc = c * c;
    f32 c2 = c >= 0.0f ? cc : -cc;
    if (!(d2 > (bx * bx + by * by) * ((ax * ax + ay * ay) * c2)))
        return 0.0f;
    }
inside:
    return 3.0f;
}
