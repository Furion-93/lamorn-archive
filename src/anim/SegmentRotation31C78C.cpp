// The rotation of a particle that has a row of points (kinds of `mode`): 0 its own rotation, 2 the rotation of a second
// source, 1 the rotation that turns it along the row (Fn_7100152420 with the angle 2 pi around kSegmentBase), or
// against it unless `forward`. The direction of the row, from the first to the last point, is kept in `direction`, the
// two points after scale, rotation and position in `start` and `end`. When they are at the same place the z axis of the
// rotation counts. That it is a particle is a guess (it is called next to the particle code), like all names.
// Status M: equiv covers 89 % / 91 % with 0 differences and no notes; ~250 lines differ (layout, scheduling).
#include "audio/AudioVec.h"
#include "effect/ValuePlace.h"
#include "graph/FloatNode.h"
#include "math/Constants.h"
#include "math/Functions.h"
#include "math/Near.h"
#include "math/Numbers.h"
#include "math/VectorMath.h"
#include "util/OptionalOf.h"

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

extern const u8 kSegmentBase[] __asm__("g_71013BFD50");  // 0x71013BFD50

Quat RotationTo(const u8* base, const Vec3* direction, const f32* angle) __asm__("Fn_7100152420");
void NormalizedSafe(AudioVec3* out, const AudioVec3* v) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

Quat GetRotation(PointRow* self, s8 mode, bool forward, OptionalOf<Vec3>* start, OptionalOf<Vec3>* end,
                 OptionalOf<Vec3>* direction) __asm__("fn_710031C78C");

[[gnu::always_inline]] static inline void PosePoint(OptionalOf<Vec3>* out, const Vec3* p, const Quat* rotation,
                                                    const Vec3* position, const Vec3* scale) {
    Vec3 v = {p->x * scale->x, p->y * scale->y, p->z * scale->z};
    Vec3 r = Rotate(*rotation, v);
    out->mHas = true;
    out->mValue.x = position->x + r.x;
    out->mValue.y = position->y + r.y;
    out->mValue.z = position->z + r.z;
}

// 0x710031C78C
Quat GetRotation(PointRow* self, s8 mode, bool forward, OptionalOf<Vec3>* start, OptionalOf<Vec3>* end,
                 OptionalOf<Vec3>* direction) {
    switch (mode) {
    case 1: {
        if (!direction->mHas) {
            ValueSlots* slots = self->mSlots;
            f32* values = self->mValues;
            const Vec3* position = (const Vec3*)&values[ValueIndexOf(slots->mPosition)];
            const Quat* rotation = (const Quat*)&values[ValueIndexOf(slots->mRotation)];
            const Vec3* scale = (const Vec3*)&values[ValueIndexOf(slots->mScale)];
            if (!start->mHas)
                PosePoint(start, &self->mPoints[0], rotation, position, scale);
            if (!end->mHas)
                PosePoint(end, &self->mPoints[self->mPointCount - 1], rotation, position, scale);
            f32 eps = kNearEpsilon;
            if (IsNear(end->mValue, start->mValue, eps)) {
                Vec3 axis = QuatAxisZ(*rotation);
                AudioVec3 a = axis;
                AudioVec3 n;
                NormalizedSafe(&n, &a);
                direction->mValue.x = n.x;
                direction->mValue.y = n.y;
                direction->mValue.z = n.z;
                if (!direction->mHas)
                    direction->mHas = true;
            } else {
                AudioVec3 d = {end->mValue.x - start->mValue.x, end->mValue.y - start->mValue.y,
                               end->mValue.z - start->mValue.z};
                AudioVec3 n = {0.0f, 0.0f, 0.0f};
                if (CanNormalize(d))
                    n = NormalizedInline(d);
                direction->mValue.x = n.x;
                direction->mValue.y = n.y;
                direction->mValue.z = n.z;
                if (!direction->mHas)
                    direction->mHas = true;
            }
        }
        Vec3 v;
        if (forward) {
            v.x = direction->mValue.x;
            v.y = direction->mValue.y;
            v.z = direction->mValue.z;
        } else {
            v.x = -direction->mValue.x;
            v.y = -direction->mValue.y;
            v.z = -direction->mValue.z;
        }
        f32 angle = numbers::kTwoPi;
        return RotationTo(kSegmentBase, &v, &angle);
    }
    case 0:
        return *(const Quat*)&self->mValues[ValueIndexOf(self->mSlots->mRotation)];
    case 2:
        return *(const Quat*)&self->mValues[ValueIndexOf(self->mSecondSlots->mSecondRotation)];
    default:
        return {1.0f, 0.0f, 0.0f, 0.0f};
    }
}
