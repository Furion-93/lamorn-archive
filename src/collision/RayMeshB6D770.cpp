// Ray against a triangle mesh with a bounding volume tree: nodes whose box the ray (clipped to its
// current length) crosses are pushed on a local stack; leaf triangles are tested with Moller-Trumbore
// (or, with the custom flag, by RayTriangleB6DC90). A hit shortens the ray and sets its end point,
// the hit length, the unit normal facing the ray and whether the triangle faced away. Returns 2 on a
// hit, else 0. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"

typedef f32 F4B6D770 __attribute__((ext_vector_type(4), aligned(4)));

struct RayB6D770 {
    AudioVec3 mOrigin;  // 0x00
    AudioVec3 mEnd;     // 0x0C
    AudioVec3 mDelta;   // 0x18
    AudioVec3 mDir;     // 0x24
    f32 mLength;        // 0x30
};

struct BvhNodeB6D770 {
    f32 mMin[3];    // 0x00
    f32 mMax[3];    // 0x0C
    s32 mFirst;     // 0x18
    u16 mCount;     // 0x1C
    u16 mType;      // 0x1E, 0: inner, 1: leaf
};

struct MeshTriB6D770 {
    s32 mVerts[3];  // 0x00
    s16 mMaterial;  // 0x0C
};

struct MaterialB6D770 {
    u64 mA;  // 0x00
    u64 mB;  // 0x08
    u32 mC;  // 0x10
};

struct MeshB6D770 {
    u8 mUnk0[0x10];
    const AudioVec3* mVerts;     // 0x10
    u8 mUnk18[8];
    const MeshTriB6D770* mTris;  // 0x20
    u8 mUnk28[8];
    const BvhNodeB6D770* mNodes; // 0x30
    u8 mUnk38[8];
    const MaterialB6D770* mMats; // 0x40
};

struct TriangleB6D770 {
    AudioVec3 mV[3];           // 0x00
    MaterialB6D770 mMaterial;  // 0x28
};

struct ObjB6DC90;
u32 RayTriangleB6DC90(RayB6D770* ray, AudioVec3* v0, AudioVec3* v1, AudioVec3* v2, AudioVec3* normal, f32* t)
    __asm__("_Z10InitB6DC90P9ObjB6DC90PhS1_S1_S1_S1_");  // 0x7100B6DC90

struct NodeStackB6D770 {
    s32 mCount;
    s32 mItems[512];
};

static inline float32x4_t Recip4(float32x4_t v) {
    float32x4_t e = vrecpeq_f32(v);
    e = vmulq_f32(e, vrecpsq_f32(e, v));
    e = vmulq_f32(e, vrecpsq_f32(e, v));
    return e;
}

static inline AudioVec3 Sub(const AudioVec3& a, const AudioVec3& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
static inline AudioVec3 Cross(const AudioVec3& a, const AudioVec3& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}
static inline f32 Dot(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

u32 RayMeshB6D770(RayB6D770* ray, const MeshB6D770* mesh, bool custom, AudioVec3* normal, f32* t, bool* back);  // 0x7100B6D770

// M: 0x4FC vs 0x514 bytes; equiv REAL-EQUAL (tools/synth/RayMeshB6D770.py, MP4_EQUIV_INTRET=1)
// 0x7100B6D770
u32 RayMeshB6D770(RayB6D770* ray, const MeshB6D770* mesh, bool custom, AudioVec3* normal, f32* t, bool* back) {
    u32 result = 0;
    *back = false;
    NodeStackB6D770 stack;
    stack.mCount = 1;
    stack.mItems[0] = 0;
    do {
        s32 top = --stack.mCount;
        const BvhNodeB6D770* node = &mesh->mNodes[stack.mItems[top]];
        if (node->mType == 0) {
            if (node->mCount == 0)
                continue;
            float32x4_t dir = vld1q_f32(&ray->mDir.x);
            float32x4_t inv = Recip4(dir);
            for (s64 i = node->mFirst; i < node->mFirst + node->mCount; i++) {
                const BvhNodeB6D770* child = &mesh->mNodes[i];
                float32x4_t org = vld1q_f32(&ray->mOrigin.x);
                float32x4_t lo = vld1q_f32(child->mMin);
                float32x4_t hi = vcombine_f32(vld1_f32(child->mMax), vcreate_f32((u64) * (const u32*)&child->mMax[2]));
                lo = vmulq_f32(inv, vsubq_f32(lo, org));
                hi = vmulq_f32(inv, vsubq_f32(hi, org));
                float32x4_t tn = vminq_f32(lo, hi);
                float32x4_t tf = vmaxq_f32(lo, hi);
                float32x4_t tn0 = vsetq_lane_f32(0.0f, tn, 3);
                float32x4_t tf0 = vsetq_lane_f32(vgetq_lane_f32(dir, 3), tf, 3);
                float32x2_t a = vmax_f32(vget_low_f32(tn), vget_high_f32(tn0));
                a = vmax_f32(vrev64_f32(a), a);
                float32x2_t b = vmin_f32(vget_low_f32(tf), vget_high_f32(tf0));
                b = vmin_f32(vrev64_f32(b), b);
                if (vget_lane_u32(vcge_f32(b, a), 0) & 1)
                    stack.mItems[stack.mCount++] = (s32)i;
            }
        } else if (node->mType == 1) {
            if (node->mCount == 0)
                continue;
            for (s64 i = node->mFirst; i < node->mFirst + node->mCount; i++) {
                const MeshTriB6D770* tri = &mesh->mTris[i];
                TriangleB6D770 tr;
                tr.mV[0] = mesh->mVerts[tri->mVerts[0]];
                tr.mV[1] = mesh->mVerts[tri->mVerts[1]];
                tr.mV[2] = mesh->mVerts[tri->mVerts[2]];
                tr.mMaterial = mesh->mMats[tri->mMaterial];
                if (custom) {
                    if (RayTriangleB6DC90(ray, &tr.mV[0], &tr.mV[1], &tr.mV[2], normal, t) != 2)
                        continue;
                } else {
                    AudioVec3 e1 = Sub(tr.mV[1], tr.mV[0]);
                    AudioVec3 e2 = Sub(tr.mV[2], tr.mV[0]);
                    AudioVec3 d = ray->mDir;
                    AudioVec3 p = Cross(d, e2);
                    f32 det = Dot(e1, p);
                    if (det > -0x1.4p-20f && det < 0x1.4p-20f)
                        continue;
                    f32 inv = 1.0f / det;
                    AudioVec3 s = Sub(ray->mOrigin, tr.mV[0]);
                    f32 u = inv * Dot(s, p);
                    if (u < 0.0f || u > 1.0f)
                        continue;
                    AudioVec3 q = Cross(s, e1);
                    f32 v = inv * Dot(d, q);
                    if (v < 0.0f || u + v > 1.0f)
                        continue;
                    f32 h = inv * Dot(e2, q);
                    if (h < 0.0f || h > ray->mLength)
                        continue;
                    *t = h;
                    AudioVec3 n = Cross(e1, e2);
                    *normal = CanNormalize(n) ? NormalizedInline(n) : AudioVec3{0.0f, 0.0f, 0.0f};
                    bool away = Dot(*normal, ray->mDir) > 0.0f;
                    *back = away;
                    if (away)
                        *normal = {-normal->x, -normal->y, -normal->z};
                    else
                        *normal = {normal->x, normal->y, normal->z};
                }
                result = 2;
                f32 len = *t;
                ray->mLength = len;
                AudioVec3 o = ray->mOrigin;
                AudioVec3 step = {len * ray->mDir.x, len * ray->mDir.y, len * ray->mDir.z};
                AudioVec3 end = {o.x + step.x, o.y + step.y, o.z + step.z};
                ray->mEnd = end;
                ray->mDelta = Sub(end, o);
            }
        }
    } while (stack.mCount != 0);
    return result;
}
