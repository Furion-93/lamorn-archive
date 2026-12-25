// Moves a shape to a new transform: the owner's world matrix becomes its local matrix (owner + 0x138)
// times the given one. Nothing happens when that is within 0.001 of the owner's current pose. Else both
// point sets are transformed by the given matrix, the owner's pose is updated (when it moved by more than
// FLT_EPSILON) and its listeners told, Fn_71003742FC runs, the shape's listeners are told and the
// bounding sphere of the first point set (centre of its box, distance to a corner) is recomputed.
// Callers: Init3732DC and three others. Names are guesses.
#include <arm_neon.h>

#include "util/FastMath.h"

extern const f32 kBigPositive373D10 __asm__("g_71013BEC44");  // 0x71013BEC44, 1e12
extern const f32 kBigNegative373D10 __asm__("g_71013BE848");  // 0x71013BE848, -1e12
extern const f32 kPoseEpsilon373D10 __asm__("g_71013BEF18");  // 0x71013BEF18, 0.001

class Listener373D10;
struct ListenerNode373D10 {
    u8 _00[0x10];
    ListenerNode373D10* mNext;  // 0x10
    Listener373D10* mTarget;    // 0x18
    void (Listener373D10::*mFunc)(void*);  // 0x20
};

static inline void Notify(ListenerNode373D10* n, void* arg) {
    while (n) {
        ListenerNode373D10* next = n->mNext;
        (n->mTarget->*n->mFunc)(arg);
        n = next;
    }
}

struct Mtx373D10 {
    float32x4_t r[3];
};

struct Pose373D10 {
    f32 m[3][4];   // 0x00
    u8 _30[0xC];
    f32 mPos[3];   // 0x3C
};

struct Owner373D10 {
    u8 _000[0x38];
    Pose373D10* mPose;  // 0x38
    u8 _040[0x138 - 0x40];
    f32 mLocal[3][4];  // 0x138
    u8 _168[0x178 - 0x168];
    ListenerNode373D10* mListeners;  // 0x178
};

struct Vec3_373D10 {
    f32 x, y, z;
};

struct Shape373D10 {
    u8 _000[0x20];
    Owner373D10* mOwner;  // 0x20
    u8 _028[0xC8 - 0x28];
    u8 mLooped;  // 0xC8, bit 0: point indices wrap
    u8 _0C9[0xD8 - 0xC9];
    Vec3_373D10* mSrc2;  // 0xD8
    u8 _0E0[8];
    Vec3_373D10* mSrc1;  // 0xE8
    u32 mCount2;         // 0xF0
    Vec3_373D10* mDst2;  // 0xF8
    u32 mCount1;         // 0x100
    Vec3_373D10* mDst1;  // 0x108
    u8 _110[0x174 - 0x110];
    s32 m174;  // 0x174
    u8 _178[0x1C0 - 0x178];
    f32 mCenter[3];  // 0x1C0
    f32 mRadius;     // 0x1CC
    u8 _1D0[0x220 - 0x1D0];
    ListenerNode373D10* mListeners;  // 0x220
};

static_assert(__builtin_offsetof(Shape373D10, mDst1) == 0x108);
static_assert(__builtin_offsetof(Shape373D10, mListeners) == 0x220);
static_assert(__builtin_offsetof(Owner373D10, mListeners) == 0x178);

void UpdateShape3742FC(Shape373D10* self, void* arg) __asm__("Fn_71003742FC");

static inline bool Near(const Pose373D10* p, const float32x4_t* n, f32 eps) {
    for (int i = 0; i < 3; i++) {
        if (!(__builtin_fabsf(p->m[i][0] - vgetq_lane_f32(n[i], 0)) < eps))
            return false;
        if (!(__builtin_fabsf(p->m[i][1] - vgetq_lane_f32(n[i], 1)) < eps))
            return false;
        if (!(__builtin_fabsf(p->m[i][2] - vgetq_lane_f32(n[i], 2)) < eps))
            return false;
        if (!(__builtin_fabsf(p->m[i][3] - vgetq_lane_f32(n[i], 3)) < eps))
            return false;
    }
    return true;
}

static inline void TransformPoints(const Mtx373D10* m, const Vec3_373D10* src, Vec3_373D10* dst, u32 count) {
    for (u64 i = 0; i < count; i++) {
        float32x4_t c0 = {vgetq_lane_f32(m->r[0], 0), vgetq_lane_f32(m->r[1], 0), vgetq_lane_f32(m->r[2], 0), 0.0f};
        float32x4_t c1 = {vgetq_lane_f32(m->r[0], 1), vgetq_lane_f32(m->r[1], 1), vgetq_lane_f32(m->r[2], 1), 0.0f};
        float32x4_t c2 = {vgetq_lane_f32(m->r[0], 2), vgetq_lane_f32(m->r[1], 2), vgetq_lane_f32(m->r[2], 2), 0.0f};
        float32x4_t c3 = {vgetq_lane_f32(m->r[0], 3), vgetq_lane_f32(m->r[1], 3), vgetq_lane_f32(m->r[2], 3), 0.0f};
        Vec3_373D10 p = src[i];
        float32x4_t v = vmulq_n_f32(c0, p.x);
        v = vfmaq_n_f32(v, c1, p.y);
        v = vfmaq_n_f32(v, c2, p.z);
        v = vaddq_f32(c3, v);
        dst[i].x = vgetq_lane_f32(v, 0);
        dst[i].y = vgetq_lane_f32(v, 1);
        dst[i].z = vgetq_lane_f32(v, 2);
    }
}

static inline f32 Smaller(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

void SetTransform373D10(Shape373D10* self, void* arg, const Mtx373D10* m) __asm__("Fn_7100373D10");

// 0x7100373D10
void SetTransform373D10(Shape373D10* self, void* arg, const Mtx373D10* m) {
    Owner373D10* owner = self->mOwner;
    float32x4_t n[3];
    for (int i = 0; i < 3; i++) {
        const f32* l = owner->mLocal[i];
        float32x4_t v = vmulq_n_f32(m->r[0], l[0]);
        v = vfmaq_n_f32(v, m->r[1], l[1]);
        v = vfmaq_n_f32(v, m->r[2], l[2]);
        float32x4_t t = {0.0f, 0.0f, 0.0f, l[3]};
        n[i] = vaddq_f32(t, v);
    }
    if (Near(owner->mPose, n, kPoseEpsilon373D10))
        return;

    TransformPoints(m, self->mSrc1, self->mDst1, self->mCount1);
    TransformPoints(m, self->mSrc2, self->mDst2, self->mCount2);

    owner = self->mOwner;
    self->m174 = -1;
    if (!Near(owner->mPose, n, __FLT_EPSILON__)) {
        Pose373D10* p = owner->mPose;
        vst1q_f32(p->m[0], n[0]);
        vst1q_f32(p->m[1], n[1]);
        vst1q_f32(p->m[2], n[2]);
        p = owner->mPose;
        p->mPos[0] = vgetq_lane_f32(n[0], 3);
        p->mPos[1] = vgetq_lane_f32(n[1], 3);
        p->mPos[2] = vgetq_lane_f32(n[2], 3);
        Notify(owner->mListeners, owner);
    }
    UpdateShape3742FC(self, arg);
    Notify(self->mListeners, arg);

    float32x4_t mn, mx;
    u32 count = self->mCount1;
    if (count == 0) {
        mn = vdupq_n_f32(kBigPositive373D10);
        mx = vdupq_n_f32(kBigNegative373D10);
    } else {
        mn = (float32x4_t){1e12f, 1e12f, 1e12f, 0.0f};
        mx = (float32x4_t){-1e12f, -1e12f, kBigNegative373D10, 0.0f};
        Vec3_373D10* pts = self->mDst1;
        bool looped = self->mLooped & 1;
        for (u32 i = 0; i < count; i++) {
            u32 idx = looped ? i % count : (i < count - 1 ? i : count - 1);
            float32x4_t v = {pts[idx].x, pts[idx].y, pts[idx].z, 0.0f};
            mn = vminq_f32(mn, v);
            mx = vmaxq_f32(mx, v);
        }
    }
    f32 minx = vgetq_lane_f32(mn, 0), miny = vgetq_lane_f32(mn, 1), minz = vgetq_lane_f32(mn, 2);
    f32 maxx = vgetq_lane_f32(mx, 0), maxy = vgetq_lane_f32(mx, 1), maxz = vgetq_lane_f32(mx, 2);
    if (Smaller(Smaller(maxx - minx, maxy - miny), maxz - minz) < 0.0f)
        return;
    f32 cx = (maxx + minx) * 0.5f;
    f32 cy = (maxy + miny) * 0.5f;
    f32 cz = (maxz + minz) * 0.5f;
    f32 dx = maxx - cx, dy = maxy - cy, dz = maxz - cz;
    f32 r = FastSqrt(dx * dx + dy * dy + dz * dz);
    self->mCenter[0] = cx;
    self->mCenter[1] = cy;
    self->mCenter[2] = cz;
    self->mRadius = r;
}
