// The nearest triangle of a mesh that a ray hits. The boxes of the mesh's tree lead to the triangles; each hit shortens
// the ray to its distance, so that only nearer ones count after it. The normal is turned towards the start of the ray;
// isBackSide tells that it faced away. Moller-Trumbore, or another test when it is asked for. Names are guesses.
#include <arm_neon.h>

#include "physics/CollisionMesh.h"
#include "physics/Raycast.h"

// the same test, but the triangle counts from one side only (a guess)
u32 HitTriangle(Segment* ray, AudioVec3* a, AudioVec3* b, AudioVec3* c, AudioVec3* normal,
                f32* distance) __asm__("_Z10InitB6DC90P9ObjB6DC90PhS1_S1_S1_S1_");  // 0x7100B6DC90

struct NodeStack {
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

u32 CastAgainstMesh(Segment* ray, const CollisionMesh* mesh, bool usesOtherTest, AudioVec3* normal, f32* distance,
                    bool* isBackSide) __asm__("_Z13RayMeshB6D770P9RayB6D770PK10MeshB6D770bP9AudioVec3PfPb");

// M: 0x4FC vs 0x514 bytes; equiv REAL-EQUAL (tools/synth/RayMeshB6D770.py, MP4_EQUIV_INTRET=1)
// 0x7100B6D770
u32 CastAgainstMesh(Segment* ray, const CollisionMesh* mesh, bool usesOtherTest, AudioVec3* normal, f32* distance,
                    bool* isBackSide) {
    u32 result = SegmentHit::kNone;
    *isBackSide = false;
    NodeStack stack;
    stack.mCount = 1;
    stack.mItems[0] = 0;
    do {
        s32 top = --stack.mCount;
        const MeshNode* node = &mesh->mNodes[stack.mItems[top]];
        if (node->mKind == MeshNode::kInner) {
            if (node->mCount == 0)
                continue;
            float32x4_t dir = vld1q_f32(&ray->mDir.x);
            float32x4_t inv = Recip4(dir);
            for (s64 i = node->mFirst; i < node->mFirst + node->mCount; i++) {
                const MeshNode* child = &mesh->mNodes[i];
                float32x4_t org = vld1q_f32(&ray->mStart.x);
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
        } else if (node->mKind == MeshNode::kLeaf) {
            if (node->mCount == 0)
                continue;
            for (s64 i = node->mFirst; i < node->mFirst + node->mCount; i++) {
                const MeshTriangle* source = &mesh->mTriangles[i];
                SurfaceTriangle triangle;
                triangle.mCorners[0] = mesh->mVertices[source->mVertices[0]];
                triangle.mCorners[1] = mesh->mVertices[source->mVertices[1]];
                triangle.mCorners[2] = mesh->mVertices[source->mVertices[2]];
                triangle.mSurface = mesh->mSurfaces[source->mSurface];
                if (usesOtherTest) {
                    if (HitTriangle(ray, &triangle.mCorners[0], &triangle.mCorners[1], &triangle.mCorners[2], normal,
                                    distance) != SegmentHit::kHit)
                        continue;
                } else {
                    AudioVec3 e1 = Sub(triangle.mCorners[1], triangle.mCorners[0]);
                    AudioVec3 e2 = Sub(triangle.mCorners[2], triangle.mCorners[0]);
                    AudioVec3 d = ray->mDir;
                    AudioVec3 p = Cross(d, e2);
                    f32 det = Dot(e1, p);
                    if (det > -0x1.4p-20f && det < 0x1.4p-20f)
                        continue;
                    f32 inv = 1.0f / det;
                    AudioVec3 s = Sub(ray->mStart, triangle.mCorners[0]);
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
                    *distance = h;
                    AudioVec3 n = Cross(e1, e2);
                    *normal = CanNormalize(n) ? NormalizedInline(n) : AudioVec3{0.0f, 0.0f, 0.0f};
                    bool away = Dot(*normal, ray->mDir) > 0.0f;
                    *isBackSide = away;
                    if (away)
                        *normal = {-normal->x, -normal->y, -normal->z};
                    else
                        *normal = {normal->x, normal->y, normal->z};
                }
                result = SegmentHit::kHit;
                f32 len = *distance;
                ray->mLength = len;
                AudioVec3 o = ray->mStart;
                AudioVec3 step = {len * ray->mDir.x, len * ray->mDir.y, len * ray->mDir.z};
                AudioVec3 end = {o.x + step.x, o.y + step.y, o.z + step.z};
                ray->mEnd = end;
                ray->mDelta = Sub(end, o);
            }
        }
    } while (stack.mCount != 0);
    return result;
}
