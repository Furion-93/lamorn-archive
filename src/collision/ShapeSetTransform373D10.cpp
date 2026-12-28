// Moves a shape made of points (a line or an outline) to a new place. Its points are kept twice: relative to the shape
// and in the world. Nothing happens when its owner would move by less than 0.001. Else the points in the world, the
// place of the owner, everybody who listens to one of the two, and the sphere around the points follow. Callers:
// Init3732DC and three others. Names are guesses.
#include <arm_neon.h>

#include "math/Types.h"
#include "util/FastMath.h"

extern const f32 kFarAway __asm__("g_71013BEC44");  // 0x71013BEC44, 1e12
extern const f32 kFarBelow __asm__("g_71013BE848");  // 0x71013BE848, -1e12
extern const f32 kPoseEpsilon __asm__("g_71013BEF18");  // 0x71013BEF18, 0.001

class Listener;
struct ListenerNode {
    u8 _00[0x10];
    ListenerNode* mNext;  // 0x10
    Listener* mTarget;    // 0x18
    void (Listener::*mFunc)(void*);  // 0x20
};

static inline void Notify(ListenerNode* n, void* arg) {
    while (n) {
        ListenerNode* next = n->mNext;
        (n->mTarget->*n->mFunc)(arg);
        n = next;
    }
}

struct Matrix {
    float32x4_t r[3];
};

struct Placement {
    f32 m[3][4];   // 0x00
    u8 _30[0xC];
    f32 mPos[3];   // 0x3C
};

struct Owner {
    u8 _000[0x38];
    Placement* mPose;  // 0x38
    u8 _040[0x138 - 0x40];
    f32 mLocal[3][4];  // 0x138
    u8 _168[0x178 - 0x168];
    ListenerNode* mListeners;  // 0x178
};

struct PointShape {
    u8 _000[0x20];
    Owner* mOwner;             // 0x20
    u8 _028[0xC8 - 0x28];
    u8 mIsClosed;              // 0xC8, bit 0: point indices wrap
    u8 _0C9[0xD8 - 0xC9];
    Vec3* mLocalPointsB;       // 0xD8
    u8 _0E0[8];
    Vec3* mLocalPointsA;       // 0xE8
    u32 mCountB;               // 0xF0
    Vec3* mPointsB;            // 0xF8
    u32 mCountA;               // 0x100
    Vec3* mPointsA;            // 0x108
    u8 _110[0x174 - 0x110];
    s32 mUnk174;               // 0x174, -1: to be found again (a guess)
    u8 _178[0x1C0 - 0x178];
    f32 mCenter[3];            // 0x1C0
    f32 mRadius;               // 0x1CC
    u8 _1D0[0x220 - 0x1D0];
    ListenerNode* mListeners;  // 0x220
};

static_assert(__builtin_offsetof(PointShape, mPointsA) == 0x108);
static_assert(__builtin_offsetof(PointShape, mListeners) == 0x220);
static_assert(__builtin_offsetof(Owner, mListeners) == 0x178);

void OnPointsMoved(PointShape* self, void* arg) __asm__("Fn_71003742FC");

static inline bool Near(const Placement* p, const float32x4_t* n, f32 eps) {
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

static inline void TransformPoints(const Matrix* m, const Vec3* src, Vec3* dst, u32 count) {
    for (u64 i = 0; i < count; i++) {
        float32x4_t c0 = {vgetq_lane_f32(m->r[0], 0), vgetq_lane_f32(m->r[1], 0), vgetq_lane_f32(m->r[2], 0), 0.0f};
        float32x4_t c1 = {vgetq_lane_f32(m->r[0], 1), vgetq_lane_f32(m->r[1], 1), vgetq_lane_f32(m->r[2], 1), 0.0f};
        float32x4_t c2 = {vgetq_lane_f32(m->r[0], 2), vgetq_lane_f32(m->r[1], 2), vgetq_lane_f32(m->r[2], 2), 0.0f};
        float32x4_t c3 = {vgetq_lane_f32(m->r[0], 3), vgetq_lane_f32(m->r[1], 3), vgetq_lane_f32(m->r[2], 3), 0.0f};
        Vec3 p = src[i];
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

void SetTransform(PointShape* self, void* arg, const Matrix* m) __asm__("Fn_7100373D10");

// 0x7100373D10
void SetTransform(PointShape* self, void* arg, const Matrix* m) {
    Owner* owner = self->mOwner;
    float32x4_t n[3];
    for (int i = 0; i < 3; i++) {
        const f32* l = owner->mLocal[i];
        float32x4_t v = vmulq_n_f32(m->r[0], l[0]);
        v = vfmaq_n_f32(v, m->r[1], l[1]);
        v = vfmaq_n_f32(v, m->r[2], l[2]);
        float32x4_t t = {0.0f, 0.0f, 0.0f, l[3]};
        n[i] = vaddq_f32(t, v);
    }
    if (Near(owner->mPose, n, kPoseEpsilon))
        return;

    TransformPoints(m, self->mLocalPointsA, self->mPointsA, self->mCountA);
    TransformPoints(m, self->mLocalPointsB, self->mPointsB, self->mCountB);

    owner = self->mOwner;
    self->mUnk174 = -1;
    if (!Near(owner->mPose, n, __FLT_EPSILON__)) {
        Placement* p = owner->mPose;
        vst1q_f32(p->m[0], n[0]);
        vst1q_f32(p->m[1], n[1]);
        vst1q_f32(p->m[2], n[2]);
        p = owner->mPose;
        p->mPos[0] = vgetq_lane_f32(n[0], 3);
        p->mPos[1] = vgetq_lane_f32(n[1], 3);
        p->mPos[2] = vgetq_lane_f32(n[2], 3);
        Notify(owner->mListeners, owner);
    }
    OnPointsMoved(self, arg);
    Notify(self->mListeners, arg);

    float32x4_t mn, mx;
    u32 count = self->mCountA;
    if (count == 0) {
        mn = vdupq_n_f32(kFarAway);
        mx = vdupq_n_f32(kFarBelow);
    } else {
        mn = (float32x4_t){1e12f, 1e12f, 1e12f, 0.0f};
        mx = (float32x4_t){-1e12f, -1e12f, kFarBelow, 0.0f};
        Vec3* pts = self->mPointsA;
        bool isClosed = self->mIsClosed & 1;
        for (u32 i = 0; i < count; i++) {
            u32 idx = isClosed ? i % count : (i < count - 1 ? i : count - 1);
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
