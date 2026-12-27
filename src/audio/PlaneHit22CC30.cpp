// The end of a walk through the navigation regions (WalkRegions22B978.cpp): the target, clamped to a radius around the
// start (in the xz plane), dropped onto the region's plane along y and turned into world space. The result keeps the
// ids of the two regions; inside the radius also the given edge. Not sound. Names are guesses.
#include "audio/AudioVec.h"
#include "audio/SoundShape.h"

struct Region {
    u8 mUnk00[0x4C];
    AudioVec3 mNormal;  // 0x4C
    u32 mId;            // 0x58
    u8 mUnk5C[4];
    AudioVec3 mPoint;   // 0x60
};

struct Mtx {
    f32 m[3][4];
};

struct RegionWorld {
    u8 mUnk00[0x235F0];
    Mtx mToWorld;      // 0x235F0
};

struct WalkEnd {
    AudioVec3 mPos;  // 0x00
    u32 mRegionId;   // 0x0C
    u32 mStartId;    // 0x10
    s32 mIndex;      // 0x14
    bool mInside;    // 0x18
    u8 mUnk19[3];
    bool mValid;     // 0x1C
};

// Mtx34MulPoint (0x710040C238), inlined
static inline AudioVec3 MulPoint(const Mtx& m, const AudioVec3& v) {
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

static inline f32 DropY(const Region* region, f32 x, f32 y, f32 z) {
    f32 ny = region->mNormal.y;
    if (__builtin_fabsf(ny) < kMinFrameTime)
        return region->mPoint.y;
    f32 d = (x - region->mPoint.x) * region->mNormal.x + ny * (y - region->mPoint.y) +
            (z - region->mPoint.z) * region->mNormal.z;
    return y - d / ny;
}

WalkEnd MakeWalkEnd(const AudioVec3* from, const AudioVec3* to, f32 radius, const Region* region,
                    s32 index, const Region* start, const RegionWorld* world)
    __asm__("_Z14PlaneHit22CC30PK9AudioVec3S1_fPK11Plane22CC30iPK11Owner22CC30PK10Base22CC30");  // 0x710022CC30

// M: equiv EQUAL at 100 % / 100 % (165 inputs, no notes)
// 0x710022CC30
WalkEnd MakeWalkEnd(const AudioVec3* from, const AudioVec3* to, f32 radius, const Region* region,
                    s32 index, const Region* start, const RegionWorld* world) {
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
        p.y = DropY(region, p.x, from->y + sy, p.z);
        inside = false;
        index = -1;
    } else {
        p = *to;
        p.y = DropY(region, p.x, p.y, p.z);
        inside = true;
    }
    WalkEnd r;
    r.mPos = MulPoint(world->mToWorld, p);
    r.mRegionId = region->mId;
    r.mStartId = start->mId;
    r.mIndex = index;
    r.mInside = inside;
    r.mValid = true;
    return r;
}
