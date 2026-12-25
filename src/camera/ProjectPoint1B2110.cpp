// Projects a world point through a camera into normalised device coordinates: the point relative to the
// camera position goes through the transposed rotation (view = (-right, up, -forward) dots), then a
// projection matrix by mode (0 perspective from the field of view, 1 frustum, 2 orthographic, else
// identity) and the divide by w. A point on the camera plane (perspective and frustum), a w of almost
// 0 or, unless `unclipped`, a point outside [-1, 1] gives (-1, -1, 1). Names are guesses.
// Status M: equiv EQUAL (96 %, the rest is the orthographic case on the camera plane). The original
// keeps the camera-plane check apart from the mode test (no ccmp), threads mode 2 into the
// orthographic case and computes the up component after the switch; registers differ throughout.
#include "types.h"

extern "C" float tanf(float x);

extern const f32 kProjectEps1B2110 __asm__("g_71013BEEAC");  // 1e-5

struct Vec3f1B2110 {
    f32 x, y, z;
};

struct Camera1B2110 {
    u8 mUnk00[0x60];
    f32 mXform[3][4];  // 0x60, rotation columns 0..2 and the position in column 3
    s32 mMode;         // 0x90
    f32 mFov;          // 0x94
    f32 mAspect;       // 0x98
    f32 mRight;        // 0x9C
    f32 mLeft;         // 0xA0
    f32 mBottom;       // 0xA4
    f32 mTop;          // 0xA8
    f32 mNear;         // 0xAC
    f32 mFar;          // 0xB0
};

struct View1B2110 {
    u8 mUnk00[0x10];
    Camera1B2110* mCamera;  // 0x10
};

Vec3f1B2110 ProjectPoint1B2110(View1B2110* view, void* unused, const Vec3f1B2110* p, s32 unclipped);  // 0x71001B2110

// 0x71001B2110
Vec3f1B2110 ProjectPoint1B2110(View1B2110* view, void* unused, const Vec3f1B2110* p, s32 unclipped) { // hot
    Camera1B2110* cam = view->mCamera;
    struct {
        f32 v[3][4];
    } mc = *(const decltype(mc)*)cam->mXform;
    const f32(*m)[4] = mc.v;
    f32 dx = p->x - m[0][3];
    f32 dy = p->y - m[1][3];
    f32 dz = p->z - m[2][3];
    f32 a = m[0][0] * dx + m[1][0] * dy + m[2][0] * dz;
    f32 c = m[0][2] * dx + m[1][2] * dy + m[2][2] * dz;
    s32 mode = cam->mMode;
    if (__builtin_fabsf(c) < kProjectEps1B2110) {
        if (mode != 2)
            return {-1.0f, -1.0f, 1.0f};
    }
    f32 vx = -a;
    f32 vz = -c;
    f32 P[4][4];
    switch (mode) {
    case 0: {
        f32 cot = 1.0f / tanf(cam->mFov * 0.5f);
        f32 n = cam->mNear;
        f32 f = cam->mFar;
        f32 r = 1.0f / (n - f);
        P[0][0] = cot / cam->mAspect; P[0][1] = 0; P[0][2] = 0; P[0][3] = 0;
        P[1][0] = 0; P[1][1] = cot; P[1][2] = 0; P[1][3] = 0;
        P[2][0] = 0; P[2][1] = 0; P[2][2] = f * r; P[2][3] = n * f * r;
        P[3][0] = 0; P[3][1] = 0; P[3][2] = -1.0f; P[3][3] = 0;
        break;
    }
    case 1: {
        f32 rl = 1.0f / (cam->mRight - cam->mLeft);
        f32 tb = 1.0f / (cam->mTop - cam->mBottom);
        f32 n = cam->mNear;
        f32 f = cam->mFar;
        f32 nf = 1.0f / (n - f);
        P[0][0] = rl * (n + n); P[0][1] = 0; P[0][2] = -((cam->mRight + cam->mLeft) * rl); P[0][3] = 0;
        P[1][0] = 0; P[1][1] = (n + n) * tb; P[1][2] = (cam->mTop + cam->mBottom) * tb; P[1][3] = 0;
        P[2][0] = 0; P[2][1] = 0; P[2][2] = f * nf; P[2][3] = n * f * nf;
        P[3][0] = 0; P[3][1] = 0; P[3][2] = -1.0f; P[3][3] = 0;
        break;
    }
    case 2: {
        f32 rl = 1.0f / (cam->mRight - cam->mLeft);
        f32 tb = 1.0f / (cam->mTop - cam->mBottom);
        f32 nf = 1.0f / (cam->mNear - cam->mFar);
        f32 prod2 = (cam->mRight + cam->mLeft) * rl;
        P[0][0] = rl + rl; P[0][1] = 0; P[0][2] = 0; P[0][3] = prod2;
        P[1][0] = 0; P[1][1] = tb + tb; P[1][2] = 0; P[1][3] = -((cam->mTop + cam->mBottom) * tb);
        P[2][0] = 0; P[2][1] = 0; P[2][2] = nf; P[2][3] = cam->mNear * nf;
        P[3][0] = 0; P[3][1] = 0; P[3][2] = 0; P[3][3] = 1.0f;
        break;
    }
    default:
        P[0][0] = 1.0f; P[0][1] = 0; P[0][2] = 0; P[0][3] = 0;
        P[1][0] = 0; P[1][1] = 1.0f; P[1][2] = 0; P[1][3] = 0;
        P[2][0] = 0; P[2][1] = 0; P[2][2] = 1.0f; P[2][3] = 0;
        P[3][0] = 0; P[3][1] = 0; P[3][2] = 0; P[3][3] = 1.0f;
        break;
    }
    f32 vy = m[0][1] * dx + m[1][1] * dy + m[2][1] * dz;
    f32 w = P[3][0] * vx + P[3][1] * vy + P[3][2] * vz + P[3][3];
    if (__builtin_fabsf(w) < kProjectEps1B2110)
        return {-1.0f, -1.0f, 1.0f};  // cold
    f32 x = P[0][0] * vx + P[0][1] * vy + P[0][2] * vz + P[0][3];
    f32 y = P[1][0] * vx + P[1][1] * vy + P[1][2] * vz + P[1][3];
    f32 z = P[2][0] * vx + P[2][1] * vy + P[2][2] * vz + P[2][3];
    f32 inv = 1.0f / w;
    x = inv * x;
    y = inv * y;
    z = inv * z;
    if (!unclipped && (x < -1.0f || x > 1.0f || y < -1.0f || y > 1.0f || z < -1.0f || z >= 1.0f))
        return {-1.0f, -1.0f, 1.0f};
    return {x, y, z};
}
