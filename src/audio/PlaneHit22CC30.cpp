// Clamp a target to a radius around a start point (in the xz plane), drop it onto a plane along y
// and transform it by the 3x4 matrix at base + 0x235F0. The result keeps the plane's and the
// owner's ids; a target inside the radius also keeps the given index. Names are guesses.
#include "audio/AudioVec.h"
#include "audio/SoundShape.h"

struct Plane22CC30 {
    u8 mUnk00[0x4C];
    AudioVec3 mNormal;   // 0x4C
    u32 mId;             // 0x58
    u8 mUnk5C[4];
    AudioVec3 mPoint;    // 0x60
};

struct Owner22CC30 {
    u8 mUnk00[0x58];
    u32 mId;             // 0x58
};

struct Mtx22CC30 {
    f32 m[3][4];
};

struct Base22CC30 {
    u8 mUnk00[0x235F0];
    Mtx22CC30 mMtx;      // 0x235F0
};

struct Hit22CC30 {
    AudioVec3 mPos;      // 0x00
    u32 mPlaneId;        // 0x0C
    u32 mOwnerId;        // 0x10
    s32 mIndex;          // 0x14
    bool mInside;        // 0x18
    u8 mUnk19[3];
    bool mValid;         // 0x1C
};

// Mtx34MulPoint (0x710040C238), inlined
static inline AudioVec3 MulPoint22CC30(const Mtx22CC30& m, const AudioVec3& v) {
    float32x4_t r0 = vld1q_f32(m.m[0]);
    float32x4_t r1 = vld1q_f32(m.m[1]);
    float32x4_t r2 = vld1q_f32(m.m[2]);
    float32x4_t r3 = vdupq_n_f32(0.0f);
    float32x4_t t0 = vzip1q_f32(r0, r2);
    float32x4_t t1 = vzip2q_f32(r0, r2);
    float32x4_t t2 = vzip1q_f32(r1, r3);
    float32x4_t t3 = vzip2q_f32(r1, r3);
    float32x4_t c0 = vzip1q_f32(t0, t2);
    float32x4_t c1 = vzip2q_f32(t0, t2);
    float32x4_t c2 = vzip1q_f32(t1, t3);
    float32x4_t c3 = vzip2q_f32(t1, t3);
    float32x2_t xy = vld1_f32(&v.x);
    float32x2_t z = vcreate_f32(*(const u32*)&v.z);
    float32x4_t r = vmulq_lane_f32(c0, xy, 0);
    r = vfmaq_lane_f32(r, c1, xy, 1);
    r = vfmaq_lane_f32(r, c2, z, 0);
    r = vaddq_f32(c3, r);
    AudioVec3 out;
    out.z = vgetq_lane_f32(r, 2);
    out.y = vgetq_lane_f32(r, 1);
    out.x = vgetq_lane_f32(r, 0);
    return out;
}

static inline f32 DropY22CC30(const Plane22CC30* plane, f32 x, f32 y, f32 z) {
    f32 ny = plane->mNormal.y;
    if (__builtin_fabsf(ny) < kMinFrameTime)
        return plane->mPoint.y;
    f32 d = (x - plane->mPoint.x) * plane->mNormal.x + ny * (y - plane->mPoint.y) +
            (z - plane->mPoint.z) * plane->mNormal.z;
    return y - d / ny;
}

Hit22CC30 PlaneHit22CC30(const AudioVec3* from, const AudioVec3* to, f32 radius, const Plane22CC30* plane,
                         s32 index, const Owner22CC30* owner, const Base22CC30* base);  // 0x710022CC30

// M: equiv EQUAL at 100 % / 100 % (165 inputs, no notes)
// 0x710022CC30
Hit22CC30 PlaneHit22CC30(const AudioVec3* from, const AudioVec3* to, f32 radius, const Plane22CC30* plane,
                         s32 index, const Owner22CC30* owner, const Base22CC30* base) {
    f32 dx = to->x - from->x;
    f32 dz = to->z - from->z;
    AudioVec3 p;
    bool inside;
    if (dx * dx + dz * dz > radius * radius) {
        AudioVec3 d = {dx, to->y - from->y, dz};
        AudioVec3 n = {0.0f, 0.0f, 0.0f};
        if (CanNormalize(d))
            n = NormalizedInline(d);
        // the step is scaled first (no fused multiply-add)
        f32 sx = n.x * radius;
        f32 sy = n.y * radius;
        f32 sz = n.z * radius;
        p.x = from->x + sx;
        p.z = from->z + sz;
        p.y = DropY22CC30(plane, p.x, from->y + sy, p.z);
        inside = false;
        index = -1;
    } else {
        p = *to;
        p.y = DropY22CC30(plane, p.x, p.y, p.z);
        inside = true;
    }
    Hit22CC30 r;
    r.mPos = MulPoint22CC30(base->mMtx, p);
    r.mPlaneId = plane->mId;
    r.mOwnerId = owner->mId;
    r.mIndex = index;
    r.mInside = inside;
    r.mValid = true;
    return r;
}
