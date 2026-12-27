// Makes the convex hull of the part of a view that lies in front of a plane, of its eight corners: the four of the near
// rectangle, and those pushed away from the eye by twice the depth of the view, but not past the plane. What the plane
// is (a portal, water?) is not known. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"

struct NearRectangle {
    f32 mLeft;    // 0x00
    f32 mBottom;  // 0x04
    f32 mRight;   // 0x08
    f32 mTop;     // 0x0C
    f32 mDepth;   // 0x10
    f32 mScale;   // 0x14
};

struct CuttingPlane {
    u8 _00[0x54];
    AudioVec3 mNormal;  // 0x54
    f32 mDistance;      // 0x60
};

struct DepthRange {
    u8 _00[0x1C];
    f32 mNear;  // 0x1C
    f32 mFar;   // 0x20
};

struct Matrix34 {
    f32 m[3][4];
};

struct HullPoints {
    s32 mCount;
    AudioVec3 mPoints[8];
};

struct ConvexHull {
    u8 _00[0xD0];
};

extern const f32 kParallel __asm__("g_71013BEA08");  // 0x71013BEA08, 1e-20

ConvexHull MakeConvexHull(HullPoints* points, u32 mask) __asm__("Fn_71001FF424");

void MakeViewHull(ConvexHull* out, const NearRectangle* rectangle, const CuttingPlane* plane, const DepthRange* depths,
                  const Matrix34* view, const Matrix34* world, f32 eyeX, f32 eyeY, f32 eyeZ) __asm__("fn_71001FECD0");

namespace {

inline AudioVec3 Corner(const Matrix34* view, const Matrix34* world, f32 x, f32 y, f32 z, f32 w) {
    f32 vx = x * view->m[0][0] + y * view->m[0][1] + z * view->m[0][2] + w * view->m[0][3];
    f32 vy = x * view->m[1][0] + y * view->m[1][1] + z * view->m[1][2] + w * view->m[1][3];
    f32 vz = x * view->m[2][0] + y * view->m[2][1] + z * view->m[2][2] + w * view->m[2][3];
    // the original fuses y into the product with x: (m1 * y + m0 * x) + m2 * z + m3
    AudioVec3 r;
    r.x = world->m[0][1] * vy + world->m[0][0] * vx + world->m[0][2] * vz + world->m[0][3];
    r.y = world->m[1][1] * vy + world->m[1][0] * vx + world->m[1][2] * vz + world->m[1][3];
    r.z = world->m[2][1] * vy + world->m[2][0] * vx + world->m[2][2] * vz + world->m[2][3];
    return r;
}

inline f32 Dot(const AudioVec3& a, const AudioVec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

inline AudioVec3 PushToPlane(const AudioVec3& p, const AudioVec3& eye, f32 length, const CuttingPlane* plane) {
    AudioVec3 d = {p.x - eye.x, p.y - eye.y, p.z - eye.z};
    AudioVec3 dir = {0.0f, 0.0f, 0.0f};
    if (CanNormalize(d))
        dir = NormalizedInline(d);
    AudioVec3 push = {length * dir.x, length * dir.y, length * dir.z};  // not fused into the sum
    AudioVec3 q = {p.x + push.x, p.y + push.y, p.z + push.z};
    AudioVec3 seg = {q.x - p.x, q.y - p.y, q.z - p.z};
    f32 along = Dot(seg, plane->mNormal);
    f32 t = 1.0f;
    if (!(__builtin_fabsf(along) < kParallel)) {
        t = -(Dot(plane->mNormal, p) - plane->mDistance) / along;
        if (0.0f - t >= 0.0f)
            t = 0.0f;
        if (t - 1.0f >= 0.0f)
            t = 1.0f;
    }
    f32 s = 1.0f - t;
    return {p.x * s + q.x * t, p.y * s + q.y * t, p.z * s + q.z * t};
}

}  // namespace

// M: equiv EQUAL with Fn_71001FF424 executed (--native 0x71001FF424: 100 % covered, 162 inputs; as a
// stub only the first 64 bytes of the points are compared); 18 of 24 mutations caught, the rest are the
// infinity masks and the plane distance loads. 461 differing lines (register allocation, scheduling).
// 0x71001FECD0
void MakeViewHull(ConvexHull* out, const NearRectangle* rectangle, const CuttingPlane* plane, const DepthRange* depths,
                  const Matrix34* view, const Matrix34* world, f32 eyeX, f32 eyeY, f32 eyeZ) {
    f32 scale = rectangle->mScale;
    f32 left = rectangle->mLeft * scale;
    f32 bottom = rectangle->mBottom * scale;
    f32 right = rectangle->mRight * scale;
    f32 top = rectangle->mTop * scale;
    f32 depth = rectangle->mDepth * scale;
    HullPoints points;
    points.mCount = 8;
    points.mPoints[0] = Corner(view, world, right, top, depth, scale);
    points.mPoints[1] = Corner(view, world, right, bottom, depth, scale);
    points.mPoints[2] = Corner(view, world, left, bottom, depth, scale);
    points.mPoints[3] = Corner(view, world, left, top, depth, scale);
    f32 length = 2.0f * (depths->mFar - depths->mNear);
    AudioVec3 eye = {eyeX, eyeY, eyeZ};
    for (int i = 0; i < 4; i++)
        points.mPoints[4 + i] = PushToPlane(points.mPoints[i], eye, length, plane);
    new (out) ConvexHull(MakeConvexHull(&points, 0xFF));
}
