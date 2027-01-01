// Small vector / matrix helpers. Names are guesses.
#include "math/Functions.h"
#include "math/MatrixMath.h"
#include "math/Transform.h"
#include "math/VectorMath.h"
#include "util/FastMath.h"

f32 FastRsqrtOut(f32 x);  // 0x71004DC910

// 0x71004DC910
f32 FastRsqrtOut(f32 x) {
    return FastRsqrt(x);
}

// 0x710020DF60
Matrix34 TranslationMatrix(const Vec3& t) {
    f32 x = t.x, y = t.y, z = t.z;
    Matrix34 m;
    m.m[0][0] = 1.0f;
    m.m[0][1] = 0.0f;
    m.m[0][2] = 0.0f;
    m.m[0][3] = x;
    m.m[1][0] = 0.0f;
    m.m[1][1] = 1.0f;
    m.m[1][2] = 0.0f;
    m.m[1][3] = y;
    m.m[2][0] = 0.0f;
    m.m[2][1] = 0.0f;
    m.m[2][2] = 1.0f;
    m.m[2][3] = z;
    return m;
}

Vec3 RejectFromAxis(const Vec3* axis, const Vec3* v) __asm__("_Z14RejectFromAxisPK5Vec3fS1_");  // 0x7100347B9C

// v minus its projection on axis (axis of unit length)
// 0x7100347B9C
Vec3 RejectFromAxis(const Vec3* axis, const Vec3* v) {
    f32 d = Dot(*v, *axis);
    Vec3 p = *axis * d;
    return *v - p;
}

struct RayFrame {
    Matrix34 mFrame;  // 0x00, column 3 is the origin
    u8 unk30[4];
    f32 mDistance;    // 0x34
};

Vec3 RayFramePoint(const RayFrame* f);  // 0x71004DA3E8

// origin + column 1 * distance
// 0x71004DA3E8
Vec3 RayFramePoint(const RayFrame* f) {
    auto frame03 = f->mFrame.m[0][3];
    auto frame13 = f->mFrame.m[1][3];
    auto frame23 = f->mFrame.m[2][3];
    Vec3 dir = UpOf(f->mFrame);
    f32 d = f->mDistance;
    f32 x = dir.x * d;
    f32 y = d * dir.y;
    f32 z = dir.z * d;
    return {x + frame03, y + frame13, z + frame23};
}

// v minus its projection on axis (axis of unit length), arguments swapped against RejectFromAxis
// m: float register choice only (same as RejectFromAxis)
// 0x7100FF8310
Vec3 WithoutPartAlong(const Vec3* v, const Vec3* axis) {
    f32 x = v->x, y = v->y, z = v->z;
    f32 d = x * axis->x + y * axis->y + z * axis->z;
    Vec3 p = *axis * d;
    return {x - p.x, y - p.y, z - p.z};
}
