// Support point of a cylinder (center, axis, half height from a length, radius) in a direction, in the
// space of a 3x4 matrix: the axis end the direction points to plus the radius along the direction's
// part that is perpendicular to the axis.
#include "audio/AudioVec.h"

extern const f32 kPerpEpsilon;  // 0x71013BED44, 1e-35
extern const f32 kNearEpsilon;  // 0x71013BEE0C, 1e-4

using Vec = AudioVec3;

static inline Vec Sub(const Vec& a, const Vec& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
static inline Vec Add(const Vec& a, const Vec& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
static inline Vec Scale(const Vec& a, f32 s) {
    return {a.x * s, a.y * s, a.z * s};
}
static inline f32 Dot(const Vec& a, const Vec& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline bool IsNear(const Vec& a, const Vec& b) {
    return __builtin_fabsf(a.x - b.x) < kNearEpsilon && __builtin_fabsf(a.y - b.y) < kNearEpsilon &&
           __builtin_fabsf(a.z - b.z) < kNearEpsilon;
}
static inline Vec SafeNormalized(const Vec& v) {
    if (!CanNormalize(v))
        return {0.0f, 0.0f, 0.0f};
    return NormalizedInline(v);
}

struct Mtx34 {
    f32 m[3][4];
};

class CylinderShape {
public:
    virtual void Unk00();
    Vec Support(const Mtx34* mtx, const Vec* dir) const;  // 0x7100F02C74

    u8 unk08[0x1C];
    Vec mCenter;   // 0x24
    Vec mAxis;     // 0x30
    f32 mLength;   // 0x3C
    f32 mRadius;   // 0x40
    s32 mRotated;  // 0x44, the matrix rotates the shape (otherwise only its translation counts)
};

Vec CylinderShape::Support(const Mtx34* mtx, const Vec* dirp) const {
    Vec center;
    Vec axis;
    const f32(*m)[4] = mtx->m;
    if (mRotated != 0) {
        Vec a;
        a.x = m[0][0] * mAxis.x + m[0][1] * mAxis.y + m[0][2] * mAxis.z;
        a.y = m[1][0] * mAxis.x + m[1][1] * mAxis.y + m[1][2] * mAxis.z;
        a.z = m[2][0] * mAxis.x + m[2][1] * mAxis.y + m[2][2] * mAxis.z;
        axis = SafeNormalized(a);
        center.x = m[0][1] * mCenter.y + m[0][0] * mCenter.x + m[0][2] * mCenter.z + m[0][3];
        center.y = m[1][1] * mCenter.y + m[1][0] * mCenter.x + m[1][2] * mCenter.z + m[1][3];
        center.z = m[2][1] * mCenter.y + m[2][0] * mCenter.x + m[2][2] * mCenter.z + m[2][3];
    } else {
        center.x = m[0][3] + mCenter.x;
        center.y = m[1][3] + mCenter.y;
        center.z = m[2][3] + mCenter.z;
        axis = mAxis;
    }

    Vec dir = *dirp;
    f32 d = Dot(axis, dir);
    Vec along = Scale(axis, d);
    Vec perp = Sub(dir, along);
    if (IsNear(dir, along)) {
        // the direction is along the axis: any other direction will do
        Vec alt = {dir.y, -dir.x, dir.z};
        if (IsNear(alt, dir))
            alt = {dir.z, dir.y, -dir.x};
        perp = alt;
    }
    for (int i = 0; i < 5; i++) {
        f32 e = Dot(axis, perp);
        if (!(__builtin_fabsf(e) > kPerpEpsilon))
            break;
        perp = Sub(perp, Scale(axis, e));
    }
    perp = SafeNormalized(perp);

    f32 half = (mLength + mLength) * 0.5f;
    f32 sign = d >= 0.0f ? 1.0f : -1.0f;
    Vec end = Add(center, Scale(Scale(axis, sign), half));
    return Add(end, Scale(perp, mRadius));
}
