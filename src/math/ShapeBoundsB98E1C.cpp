// World bounds of a shape: the local box (a sphere around a center, or a box from its corner and size)
// grown into an optional box in the result, then moved by the pose (rotation from a quaternion, scale and
// translation, or a full matrix). Names are guesses.
#include "types.h"
#include <arm_neon.h>

struct Vec3B98E1C {
    f32 x, y, z;
};

struct BoxB98E1C {
    Vec3B98E1C mMin;  // 0x00
    Vec3B98E1C mMax;  // 0x0C
};

// a box that may be absent: points at its own storage once set
struct OptBoxB98E1C {
    BoxB98E1C* mBox;     // 0x00
    BoxB98E1C mStorage;  // 0x08
};

struct Mtx34B98E1C {
    f32 m[3][4];
};

struct ShapeB98E1C;
struct PartB98E1C {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void GetRadius(void* ctx, u32 id, f32* out);       // 0x28
    virtual void GetPoint(void* ctx, u32 id, Vec3B98E1C* out);  // 0x30
};

struct ShapeDescB98E1C {
    u8 mPad0[0x150];
    PartB98E1C* mRadius;  // 0x150
    PartB98E1C* mCenter;  // 0x158
    PartB98E1C* mCorner;  // 0x160
    u8 mPad168[0x10];
    u16 mFlags;  // 0x178
};

struct PoseIndicesB98E1C {
    u8 mPad0[0xA8];
    u32 mTranslation;  // 0xA8
    u32 mRotation;     // 0xAC
    u32 mScale;        // 0xB0
};

struct ShapeObjB98E1C {
    u8 mPad0[0x18];
    PoseIndicesB98E1C* mPose;  // 0x18
    u8 mPad20[0xC];
    u32 mId;  // 0x2C
    u8 mPad30[0x8];
    f32* mValues;  // 0x38
    u8 mPad40[0x160];
    ShapeDescB98E1C* mDesc;  // 0x1A0
};

struct CtxB98E1C {
    u8 mPad0[0x8];
    ShapeObjB98E1C* mObj;  // 0x08
};

struct ResultB98E1C {
    u8 mPad0[0x20];
    OptBoxB98E1C mBounds;  // 0x20
};

Mtx34B98E1C Fn_7100091AD8(ShapeObjB98E1C* obj) __asm__("Fn_7100091AD8");

OptBoxB98E1C* ShapeBoundsB98E1C(ResultB98E1C* self, CtxB98E1C* ctx);  // 0x7100B98E1C

[[gnu::always_inline]] static inline float32x4_t Load4(const Vec3B98E1C& v) {
    return vcombine_f32(vld1_f32(&v.x), vcreate_f32(__builtin_bit_cast(u32, v.z)));
}

[[gnu::always_inline]] static inline f32 Sum4(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(s, s), 0);
}

[[gnu::always_inline]] static inline float32x4_t Point4(const Vec3B98E1C& v) {
    return vcombine_f32(vld1_f32(&v.x), vcreate_f32(__builtin_bit_cast(u32, v.z) | 0x3F80000000000000ull));
}

[[gnu::always_inline]] static inline void Transform(BoxB98E1C* b, const float32x4_t* row) {
    float32x4_t pmin = Point4(b->mMin);
    float32x4_t pmax = Point4(b->mMax);
    f32 nmin[3], nmax[3];
    for (int i = 0; i < 3; i++) {
        float32x4_t a = vmulq_f32(row[i], pmin);
        float32x4_t c = vmulq_f32(row[i], pmax);
        nmin[i] = Sum4(vminq_f32(a, c));
        nmax[i] = Sum4(vmaxq_f32(a, c));
    }
    vst1_f32(&b->mMin.x, (vset_lane_f32(nmin[1], vdup_n_f32(nmin[0]), 1)));
    b->mMin.z = nmin[2];
    vst1_f32(&b->mMax.x, (vset_lane_f32(nmax[1], vdup_n_f32(nmax[0]), 1)));
    b->mMax.z = nmax[2];
}

// M: block order and registers differ (the original puts the first grow's empty-box branch after the second);
// REAL-EQUAL with tools/synth/ShapeBoundsB98E1C.py. Neither shape bit reads the uninitialized lo / hi, as the
// original does.
// 0x7100B98E1C
OptBoxB98E1C* ShapeBoundsB98E1C(ResultB98E1C* self, CtxB98E1C* ctx) {
    OptBoxB98E1C* out = &self->mBounds;
    out->mBox = nullptr;
    ShapeObjB98E1C* obj = ctx->mObj;
    ShapeDescB98E1C* desc = obj->mDesc;
    Vec3B98E1C center;
    if (desc->mCenter != nullptr) {
        desc->mCenter->GetPoint(ctx, obj->mId, &center);  // cold
    } else {
        center = {0.0f, 0.0f, 0.0f};
    }
    Vec3B98E1C lo;
    Vec3B98E1C hi;
    u16 flags = desc->mFlags;
    if (flags & 0x80) {
        f32 r = 0.0f;
        desc->mRadius->GetRadius(ctx, obj->mId, &r);
        lo = {center.x - r, center.y - r, center.z - r};
        hi = {r + center.x, r + center.y, r + center.z};
    } else if (flags & 0x40) {
        desc->mCorner->GetPoint(ctx, obj->mId, &lo);
        hi = {lo.x + center.x, lo.y + center.y, lo.z + center.z};
    }
    if (BoxB98E1C* e = out->mBox) {
        float32x4_t pv = Load4(lo);
        float32x4_t mn = vminq_f32(vld1q_f32(&e->mMin.x), pv);
        float32x4_t mx = vmaxq_f32(Load4(e->mMax), pv);
        vst1_f32(&e->mMin.x, vget_low_f32(mn));
        e->mMin.z = vgetq_lane_f32(mn, 2);
        vst1_f32(&e->mMax.x, vget_low_f32(mx));
        e->mMax.z = vgetq_lane_f32(mx, 2);
    } else {
        out->mStorage.mMin = lo;
        out->mBox = &out->mStorage;
        out->mStorage.mMax = lo;
    }
    if (BoxB98E1C* e = out->mBox) {
        float32x4_t pv = Load4(hi);
        float32x4_t mn = vminq_f32(vld1q_f32(&e->mMin.x), pv);
        float32x4_t mx = vmaxq_f32(Load4(e->mMax), pv);
        vst1_f32(&e->mMin.x, vget_low_f32(mn));
        e->mMin.z = vgetq_lane_f32(mn, 2);
        vst1_f32(&e->mMax.x, vget_low_f32(mx));
        e->mMax.z = vgetq_lane_f32(mx, 2);
    } else {
        out->mStorage.mMin = hi;
        out->mBox = &out->mStorage;
        out->mStorage.mMax = hi;
    }

    BoxB98E1C* b = &self->mBounds.mStorage;
    if (obj->mDesc->mFlags & 0x100) {
        Mtx34B98E1C m = Fn_7100091AD8(obj);  // cold
        float32x4_t row[3] = {vld1q_f32(m.m[0]), vld1q_f32(m.m[1]), vld1q_f32(m.m[2])};
        Transform(b, row);
    } else {
        PoseIndicesB98E1C* pose = obj->mPose;
        f32* vals = obj->mValues;
        const f32* t = vals + (pose->mTranslation & 0x7FF);
        const f32* q = vals + (pose->mRotation & 0x7FF);
        const f32* s = vals + (pose->mScale & 0x7FF);
        f32 w = q[0], x = q[1], y = q[2], z = q[3];
        f32 x2 = x + x, y2 = y + y, z2 = z + z;
        f32 xy = x2 * y, wx = w * x2, xx = x * x2, xz = x2 * z;
        f32 yy = y * y2, wy = w * y2, wz = w * z2, yz = y2 * z, zz = z * z2;
        f32 sx = s[0], sy = s[1], sz = s[2];
        float32x4_t row[3];
        row[0] = (float32x4_t){sx * (1.0f - yy - zz), sy * (xy - wz), (xz + wy) * sz, t[0]};
        row[1] = (float32x4_t){sx * (xy + wz), sy * (1.0f - xx - zz), (yz - wx) * sz, t[1]};
        row[2] = (float32x4_t){sx * (xz - wy), (wx + yz) * sy, (1.0f - xx - yy) * sz, t[2]};
        Transform(b, row);
    }
    out->mBox = b;
    return out;
}
