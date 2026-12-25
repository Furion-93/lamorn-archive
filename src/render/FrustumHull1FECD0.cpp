// Builds the hull of the part of a view frustum in front of a plane: the four corners of the near
// rectangle (frustum bounds +0x00..+0x0C at depth +0x10, all scaled by +0x14) go through the view
// matrix and the world matrix; each corner is then pushed away from the eye by twice the camera's depth
// range (+0x20 - +0x1C) and the push is cut where it crosses the plane (normal +0x54, distance +0x60).
// The eight points go to Fn_71001FF424, which builds the result in place. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"

struct FrustumBounds1FECD0 {
    f32 mLeft;    // 0x00
    f32 mBottom;  // 0x04
    f32 mRight;   // 0x08
    f32 mTop;     // 0x0C
    f32 mDepth;   // 0x10
    f32 mScale;   // 0x14
};

struct Plane1FECD0 {
    u8 _00[0x54];
    AudioVec3 mNormal;  // 0x54
    f32 mDistance;      // 0x60
};

struct Camera1FECD0 {
    u8 _00[0x1C];
    f32 mNear;  // 0x1C
    f32 mFar;   // 0x20
};

struct Mtx34_1FECD0 {
    f32 m[3][4];
};

struct Points1FECD0 {
    s32 mCount;
    AudioVec3 mPoints[8];
};

struct Hull1FECD0 {
    u8 _00[0xD0];
};

extern const f32 kParallelDot1FECD0 __asm__("g_71013BEA08");  // 0x71013BEA08, 1e-20

Hull1FECD0 MakeHull1FF424(Points1FECD0* points, u32 mask) __asm__("Fn_71001FF424");

void BuildFrustumHull1FECD0(Hull1FECD0* out, const FrustumBounds1FECD0* bounds, const Plane1FECD0* plane,
                            const Camera1FECD0* cam, const Mtx34_1FECD0* view, const Mtx34_1FECD0* world, f32 eyeX,
                            f32 eyeY, f32 eyeZ) __asm__("fn_71001FECD0");

namespace {

inline AudioVec3 Corner(const Mtx34_1FECD0* view, const Mtx34_1FECD0* world, f32 x, f32 y, f32 z, f32 w) {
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

inline f32 Dot(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

inline AudioVec3 PushToPlane(const AudioVec3& p, const AudioVec3& eye, f32 length, const Plane1FECD0* plane) {
    AudioVec3 d = {p.x - eye.x, p.y - eye.y, p.z - eye.z};
    AudioVec3 dir = {0.0f, 0.0f, 0.0f};
    if (CanNormalize(d))
        dir = NormalizedInline(d);
    AudioVec3 push = {length * dir.x, length * dir.y, length * dir.z};  // not fused into the sum
    AudioVec3 q = {p.x + push.x, p.y + push.y, p.z + push.z};
    AudioVec3 seg = {q.x - p.x, q.y - p.y, q.z - p.z};
    f32 along = Dot(seg, plane->mNormal);
    f32 t = 1.0f;
    if (!(__builtin_fabsf(along) < kParallelDot1FECD0)) {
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
void BuildFrustumHull1FECD0(Hull1FECD0* out, const FrustumBounds1FECD0* bounds, const Plane1FECD0* plane,
                            const Camera1FECD0* cam, const Mtx34_1FECD0* view, const Mtx34_1FECD0* world, f32 eyeX,
                            f32 eyeY, f32 eyeZ) {
    f32 w = bounds->mScale;
    f32 l = bounds->mLeft * w;
    f32 b = bounds->mBottom * w;
    f32 r = bounds->mRight * w;
    f32 t = bounds->mTop * w;
    f32 z = bounds->mDepth * w;
    Points1FECD0 pts;
    pts.mCount = 8;
    pts.mPoints[0] = Corner(view, world, r, t, z, w);
    pts.mPoints[1] = Corner(view, world, r, b, z, w);
    pts.mPoints[2] = Corner(view, world, l, b, z, w);
    pts.mPoints[3] = Corner(view, world, l, t, z, w);
    f32 length = 2.0f * (cam->mFar - cam->mNear);
    AudioVec3 eye = {eyeX, eyeY, eyeZ};
    for (int i = 0; i < 4; i++)
        pts.mPoints[4 + i] = PushToPlane(pts.mPoints[i], eye, length, plane);
    new (out) Hull1FECD0(MakeHull1FF424(&pts, 0xFF));
}
