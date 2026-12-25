// The rotation of a segment object for one of three modes: 0 the bone's own rotation, 2 the rotation of
// the second bone (+0x1A0), 1 the rotation (Fn_7100152420 with the angle 2 pi around kSegmentBase) that
// turns towards the segment's direction (or away from it unless `toward`). The direction is cached in
// `dir`: the first and last points of the shape (+0x518 count, +0x520 points) scaled and rotated into the
// bone's pose (cached in `start` / `end`), normalized; when the two coincide the bone's Z axis is used.
// Names are guesses.
// Status M: equiv covers 89 % / 91 % with 0 differences and no notes; ~250 lines differ (layout, scheduling).
#include "audio/AudioVec.h"

struct Quat31C78C {
    f32 w, x, y, z;
};

struct Vec3_31C78C {
    f32 x, y, z;
};

struct OptVec3_31C78C {
    f32 x, y, z;
    bool mHas;  // 0x0C
};

struct Bone31C78C {
    u8 _00[0x28];
    u32 mAltRot;  // 0x28
    u8 _2C[0xC];
    u32 mRot;    // 0x38, float index (low 11 bits)
    u32 mTrans;  // 0x3C
    u32 mScale;  // 0x40
};

struct Segment31C78C {
    u8 _00[0x18];
    Bone31C78C* mBone;  // 0x18
    u8 _20[0x18];
    f32* mFloats;       // 0x38
    u8 _40[0x1A0 - 0x40];
    Bone31C78C* mAltBone;  // 0x1A0
    u8 _1A8[0x518 - 0x1A8];
    s32 mPointCount;       // 0x518
    u8 _51C[4];
    Vec3_31C78C* mPoints;  // 0x520
};

extern const f32 kNearlyEqualEps31C78C __asm__("g_71013BEE0C");  // 0x71013BEE0C
extern const u8 kSegmentBase31C78C[] __asm__("g_71013BFD50");    // 0x71013BFD50

Quat31C78C RotationTo152420(const u8* base, const Vec3_31C78C* dir, const f32* angle) __asm__("Fn_7100152420");
Vec3_31C78C QuatAxisZ(const Quat31C78C& q) __asm__("_Z15QuatAxisZ7AA5E4RK5Quat4");
void NormalizedSafe(AudioVec3* out, const AudioVec3* v) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

Quat31C78C SegmentRotation31C78C(Segment31C78C* self, s8 mode, bool toward, OptVec3_31C78C* start,
                                 OptVec3_31C78C* end, OptVec3_31C78C* dir) __asm__("fn_710031C78C");

// q * v * conj(q), written out (graph/FloatNode.h)
static inline Vec3_31C78C Rotate31C78C(const Quat31C78C& q, const Vec3_31C78C& v) {
    f32 d = q.x * v.x + q.y * v.y + q.z * v.z;
    f32 tx = q.w * v.x + q.y * v.z - q.z * v.y;
    f32 ty = q.w * v.y + q.z * v.x - q.x * v.z;
    f32 tz = q.w * v.z + q.x * v.y - q.y * v.x;
    Vec3_31C78C r;
    r.x = q.w * tx + q.x * d - q.z * ty + q.y * tz;
    r.y = q.w * ty + q.y * d - q.x * tz + q.z * tx;
    r.z = q.w * tz + q.z * d - q.y * tx + q.x * ty;
    return r;
}

[[gnu::always_inline]] static inline void PosePoint(OptVec3_31C78C* out, const Vec3_31C78C* p, const Quat31C78C* rot,
                                                     const Vec3_31C78C* trans, const Vec3_31C78C* scale) {
    Vec3_31C78C v = {p->x * scale->x, p->y * scale->y, p->z * scale->z};
    Vec3_31C78C r = Rotate31C78C(*rot, v);
    out->mHas = true;
    out->x = trans->x + r.x;
    out->y = trans->y + r.y;
    out->z = trans->z + r.z;
}

// 0x710031C78C
Quat31C78C SegmentRotation31C78C(Segment31C78C* self, s8 mode, bool toward, OptVec3_31C78C* start,
                                 OptVec3_31C78C* end, OptVec3_31C78C* dir) {
    switch (mode) {
    case 1: {
        if (!dir->mHas) {
            Bone31C78C* bone = self->mBone;
            f32* floats = self->mFloats;
            const Vec3_31C78C* trans = (const Vec3_31C78C*)&floats[bone->mTrans & 0x7FF];
            const Quat31C78C* rot = (const Quat31C78C*)&floats[bone->mRot & 0x7FF];
            const Vec3_31C78C* scale = (const Vec3_31C78C*)&floats[bone->mScale & 0x7FF];
            if (!start->mHas)
                PosePoint(start, &self->mPoints[0], rot, trans, scale);
            if (!end->mHas)
                PosePoint(end, &self->mPoints[self->mPointCount - 1], rot, trans, scale);
            f32 eps = kNearlyEqualEps31C78C;
            if (__builtin_fabsf(end->x - start->x) < eps && __builtin_fabsf(end->y - start->y) < eps &&
                __builtin_fabsf(end->z - start->z) < eps) {
                Vec3_31C78C axis = QuatAxisZ(*rot);
                AudioVec3 a = {axis.x, axis.y, axis.z};
                AudioVec3 n;
                NormalizedSafe(&n, &a);
                dir->x = n.x;
                dir->y = n.y;
                dir->z = n.z;
                if (!dir->mHas)
                    dir->mHas = true;
            } else {
                AudioVec3 d = {end->x - start->x, end->y - start->y, end->z - start->z};
                AudioVec3 n = {0.0f, 0.0f, 0.0f};
                if (CanNormalize(d))
                    n = NormalizedInline(d);
                dir->x = n.x;
                dir->y = n.y;
                dir->z = n.z;
                if (!dir->mHas)
                    dir->mHas = true;
            }
        }
        Vec3_31C78C v;
        if (toward) {
            v.x = dir->x;
            v.y = dir->y;
            v.z = dir->z;
        } else {
            v.x = -dir->x;
            v.y = -dir->y;
            v.z = -dir->z;
        }
        f32 angle = 6.2831855f;
        return RotationTo152420(kSegmentBase31C78C, &v, &angle);
    }
    case 0:
        return *(const Quat31C78C*)&self->mFloats[self->mBone->mRot & 0x7FF];
    case 2:
        return *(const Quat31C78C*)&self->mFloats[self->mAltBone->mAltRot & 0x7FF];
    default:
        return {1.0f, 0.0f, 0.0f, 0.0f};
    }
}
