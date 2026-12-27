// The rotation of a particle that has a row of points (kinds of `mode`): 0 its own rotation, 2 the rotation of a second
// source, 1 the rotation that turns it along the row (Fn_7100152420 with the angle 2 pi around kSegmentBase), or
// against it unless `forward`. The direction of the row, from the first to the last point, is kept in `direction`, the
// two points after scale, rotation and position in `start` and `end`. When they are at the same place the z axis of the
// rotation counts. That it is a particle is a guess (it is called next to the particle code), like all names.
// Status M: equiv covers 89 % / 91 % with 0 differences and no notes; ~250 lines differ (layout, scheduling).
#include "audio/AudioVec.h"

struct Rotation {
    f32 w, x, y, z;
};

struct Vec3 {
    f32 x, y, z;
};

struct OptVec3 {
    f32 x, y, z;
    bool mHas;  // 0x0C
};

// where the values of the particle are
struct ValueSlots {
    u8 _00[0x28];
    u32 mSecondRotation;  // 0x28
    u8 _2C[0xC];
    u32 mRotation;  // 0x38, index of a value (low 11 bits)
    u32 mPosition;  // 0x3C
    u32 mScale;     // 0x40
};

struct PointRow {
    u8 _00[0x18];
    ValueSlots* mSlots;  // 0x18
    u8 _20[0x18];
    f32* mValues;  // 0x38
    u8 _40[0x1A0 - 0x40];
    ValueSlots* mSecondSlots;  // 0x1A0
    u8 _1A8[0x518 - 0x1A8];
    s32 mPointCount;  // 0x518
    u8 _51C[4];
    Vec3* mPoints;  // 0x520
};

extern const f32 kSamePlace __asm__("g_71013BEE0C");     // 0x71013BEE0C
extern const u8 kSegmentBase[] __asm__("g_71013BFD50");  // 0x71013BFD50

Rotation RotationTo(const u8* base, const Vec3* direction, const f32* angle) __asm__("Fn_7100152420");
Vec3 QuatAxisZ(const Rotation& q) __asm__("_Z15QuatAxisZ7AA5E4RK5Quat4");
void NormalizedSafe(AudioVec3* out, const AudioVec3* v) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

Rotation GetRotation(PointRow* self, s8 mode, bool forward, OptVec3* start, OptVec3* end,
                     OptVec3* direction) __asm__("fn_710031C78C");

// q * v * conj(q), written out (graph/FloatNode.h)
static inline Vec3 Rotate(const Rotation& q, const Vec3& v) {
    f32 d = q.x * v.x + q.y * v.y + q.z * v.z;
    f32 tx = q.w * v.x + q.y * v.z - q.z * v.y;
    f32 ty = q.w * v.y + q.z * v.x - q.x * v.z;
    f32 tz = q.w * v.z + q.x * v.y - q.y * v.x;
    Vec3 r;
    r.x = q.w * tx + q.x * d - q.z * ty + q.y * tz;
    r.y = q.w * ty + q.y * d - q.x * tz + q.z * tx;
    r.z = q.w * tz + q.z * d - q.y * tx + q.x * ty;
    return r;
}

[[gnu::always_inline]] static inline void PosePoint(OptVec3* out, const Vec3* p, const Rotation* rotation,
                                                    const Vec3* position, const Vec3* scale) {
    Vec3 v = {p->x * scale->x, p->y * scale->y, p->z * scale->z};
    Vec3 r = Rotate(*rotation, v);
    out->mHas = true;
    out->x = position->x + r.x;
    out->y = position->y + r.y;
    out->z = position->z + r.z;
}

// 0x710031C78C
Rotation GetRotation(PointRow* self, s8 mode, bool forward, OptVec3* start, OptVec3* end, OptVec3* direction) {
    switch (mode) {
    case 1: {
        if (!direction->mHas) {
            ValueSlots* slots = self->mSlots;
            f32* values = self->mValues;
            const Vec3* position = (const Vec3*)&values[slots->mPosition & 0x7FF];
            const Rotation* rotation = (const Rotation*)&values[slots->mRotation & 0x7FF];
            const Vec3* scale = (const Vec3*)&values[slots->mScale & 0x7FF];
            if (!start->mHas)
                PosePoint(start, &self->mPoints[0], rotation, position, scale);
            if (!end->mHas)
                PosePoint(end, &self->mPoints[self->mPointCount - 1], rotation, position, scale);
            f32 eps = kSamePlace;
            if (__builtin_fabsf(end->x - start->x) < eps && __builtin_fabsf(end->y - start->y) < eps &&
                __builtin_fabsf(end->z - start->z) < eps) {
                Vec3 axis = QuatAxisZ(*rotation);
                AudioVec3 a = {axis.x, axis.y, axis.z};
                AudioVec3 n;
                NormalizedSafe(&n, &a);
                direction->x = n.x;
                direction->y = n.y;
                direction->z = n.z;
                if (!direction->mHas)
                    direction->mHas = true;
            } else {
                AudioVec3 d = {end->x - start->x, end->y - start->y, end->z - start->z};
                AudioVec3 n = {0.0f, 0.0f, 0.0f};
                if (CanNormalize(d))
                    n = NormalizedInline(d);
                direction->x = n.x;
                direction->y = n.y;
                direction->z = n.z;
                if (!direction->mHas)
                    direction->mHas = true;
            }
        }
        Vec3 v;
        if (forward) {
            v.x = direction->x;
            v.y = direction->y;
            v.z = direction->z;
        } else {
            v.x = -direction->x;
            v.y = -direction->y;
            v.z = -direction->z;
        }
        f32 angle = 6.2831855f;
        return RotationTo(kSegmentBase, &v, &angle);
    }
    case 0:
        return *(const Rotation*)&self->mValues[self->mSlots->mRotation & 0x7FF];
    case 2:
        return *(const Rotation*)&self->mValues[self->mSecondSlots->mSecondRotation & 0x7FF];
    default:
        return {1.0f, 0.0f, 0.0f, 0.0f};
    }
}
