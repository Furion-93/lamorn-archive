// The rotation (w first) that turns the matrix's y axis toward the chosen target direction by at most pi,
// with its vector part brought into the matrix's frame (MultiplyTransposed); the identity when the target is
// not set. Of the two targets (+0x00, +0x28; set flag at +0x10), +0x38 selects the second. Names are guesses.
#include "math/Functions.h"
#include "math/MatrixMath.h"
#include "math/Numbers.h"

struct Mtx34 {
    f32 m[3][4];
    Vec3 MultiplyTransposed(const Vec3& v) const
        __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");  // 0x7100598838
};

struct Self {
    Vec3 mFirst;      // 0x00
    u8 _0C[4];
    bool mFirstSet;   // 0x10
    u8 _11[0x17];
    Vec3 mSecond;     // 0x28
    u8 _34[4];
    bool mUseSecond;  // 0x38
};

struct TargetView {
    Vec3 mDir;  // 0x00
    u8 _0C[4];
    bool mSet;  // 0x10
};

Quat RotateUpToward(const Self* self, const Mtx34* m)
    __asm__("_Z20RotateUpToward5F8F98PK10Self5F8F98PK12Mtx34_598838");

// 0x71005F8F98
Quat RotateUpToward(const Self* self, const Mtx34* m) {  // hot
    const TargetView* second = (const TargetView*)&self->mSecond;
    const TargetView* t = self->mUseSecond ? second : (const TargetView*)self;
    if (!t->mSet)
        return {1.0f, 0.0f, 0.0f, 0.0f};  // cold
    Quat q;
    Vec3 up;
    f32 maxAngle;
    maxAngle = numbers::kPi;
    up = UpOf(*m);
    q = RotateTowardLimited(&up, &t->mDir, &maxAngle);
    f32 w = q.w;
    Vec3 v = m->MultiplyTransposed(*(const Vec3*)&q.x);
    return {w, v.x, v.y, v.z};
}
