// Small vector / matrix helpers. Names are guesses.
#include "util/FastMath.h"
#include "math/Transform.h"

struct Vec3f {
    f32 x, y, z;
};

f32 FastRsqrtOut(f32 x);  // 0x71004DC910

// 0x71004DC910
f32 FastRsqrtOut(f32 x) {
    return FastRsqrt(x);
}

Matrix34 TranslationMatrix(const Vec3f& t);  // 0x710020DF60

// 0x710020DF60
Matrix34 TranslationMatrix(const Vec3f& t) {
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

Vec3f RejectFromAxis(const Vec3f* axis, const Vec3f* v);  // 0x7100347B9C

// v minus its projection on axis (axis of unit length)
// m: the products reuse the axis registers in the original
// 0x7100347B9C
Vec3f RejectFromAxis(const Vec3f* axis, const Vec3f* v) {
    f32 d = v->x * axis->x + v->y * axis->y + v->z * axis->z;
    Vec3f p = {axis->x * d, axis->y * d, axis->z * d};
    return {v->x - p.x, v->y - p.y, v->z - p.z};
}

struct RayFrame {
    Matrix34 mFrame;  // 0x00, column 3 is the origin
    u8 unk30[4];
    f32 mDistance;    // 0x34
};

Vec3f RayFramePoint(const RayFrame* f);  // 0x71004DA3E8

// origin + column 1 * distance
// m: load/multiply scheduling differs
// 0x71004DA3E8
Vec3f RayFramePoint(const RayFrame* f) {
    Vec3f dir = {f->mFrame.m[0][1], f->mFrame.m[1][1], f->mFrame.m[2][1]};
    f32 d = f->mDistance;
    f32 x = dir.x * d;
    f32 y = dir.y * d;
    f32 z = dir.z * d;
    return {f->mFrame.m[0][3] + x, f->mFrame.m[1][3] + y, f->mFrame.m[2][3] + z};
}

Vec3f RejectFF8310(const Vec3f* v, const Vec3f* axis);  // 0x7100FF8310

// v minus its projection on axis (axis of unit length), arguments swapped against RejectFromAxis
// m: float register choice only (same as RejectFromAxis)
// 0x7100FF8310
Vec3f RejectFF8310(const Vec3f* v, const Vec3f* axis) {
    f32 x = v->x, y = v->y, z = v->z;
    f32 d = x * axis->x + y * axis->y + z * axis->z;
    Vec3f p = {axis->x * d, axis->y * d, axis->z * d};
    return {x - p.x, y - p.y, z - p.z};
}
