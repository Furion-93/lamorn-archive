// Types of Get2BFE58 (src/ctor/Ctor2BFE58.cpp): its helpers live here so that their PGO markers apply.
#pragma once
#include <arm_neon.h>

#include "types.h"

struct Mtx34 {
    f32 m[3][4];
};

struct Vec3f {
    f32 x, y, z;
};

// Mtx34MulPoint (0x710040C238), inlined here
[[gnu::always_inline]] inline Vec3f MulPoint2BFE58(const Mtx34& m, const Vec3f& v) {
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
    Vec3f out;
    out.z = vgetq_lane_f32(r, 2);
    out.y = vgetq_lane_f32(r, 1);
    out.x = vgetq_lane_f32(r, 0);
    return out;
}

struct Item2BFE58 {
    u8 _0[0x235F0];
    Mtx34 mFrame;  // 0x235F0
    u32 mUnk30;
    u32 mId;       // 0x23624
};

struct ItemList2BFE58 {
    s32 mCount;           // 0x00
    Item2BFE58** mItems;  // 0x08
};

struct KeyPoint2BFE58 {
    ItemList2BFE58* mList;  // 0x00
    u32 mId;                // 0x08
    Vec3f mLocal;           // 0x0C
    u8 _18[0x40];

    [[gnu::always_inline]] Vec3f WorldPoint() const {
        Item2BFE58* found = nullptr;
        u32 id = mId;
        if (id != 0xFFFFFFFF) {
            ItemList2BFE58* list = mList;
            Item2BFE58** it = list->mItems;
            Item2BFE58** end = it + list->mCount;
            for (; it != end; ++it) {
                if ((*it)->mId == id) {
                    found = *it;
                    break;
                }
            }
        }
        Vec3f r;
        if (found)
            r = MulPoint2BFE58(found->mFrame, mLocal);
        else
            r = mLocal;
        return r;
    }
};
static_assert(sizeof(KeyPoint2BFE58) == 0x58, "point");

// {?, key point index} pairs, sorted
struct Key2BFE58 {
    s32 mUnk0;
    s32 mPoint;
};

struct Frames2BFE58 {
    u8 _0[0x10];
    s32 mCount;  // 0x10
};

Vec3f PointAtTime2C1E24(const Frames2BFE58* self, s32 time) __asm__("fn_71002C1E24");

struct Path2BFE58 {
    u8 _0[8];
    Frames2BFE58* mFrames;      // 0x08
    u8 _10[8];
    s32 mPointCount;            // 0x18
    u8 _1C[4];
    KeyPoint2BFE58 mPoints[32];  // 0x20
    s32 mKeyCount;              // 0xB20
    u8 _B24[0x5C];
    Key2BFE58* mKeys;           // 0xB80
    u8 _B88[0x18D];
    bool mClosed;               // 0xD15

    [[gnu::always_inline]] Vec3f KeyPointAfter(s32 time) const {
        const Key2BFE58* keys = mKeys;
        for (const Key2BFE58* k = keys; k != keys + mKeyCount;) {
            if (k->mPoint > time)
                return mPoints[k->mPoint].WorldPoint();
            k++;  // cold
        }
        return Vec3f{0.0f, 0.0f, 0.0f};  // cold
    }
};
static_assert(__builtin_offsetof(Path2BFE58, mKeyCount) == 0xB20, "keys");
static_assert(__builtin_offsetof(Path2BFE58, mClosed) == 0xD15, "closed");
