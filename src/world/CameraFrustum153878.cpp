// Sets up a camera from the object a handle names (the handle of the link at +0x188 or +0x190, else
// the own one at +8): field of view (+0x178 plus the object's +0x394, wrapped to [0, 2pi)), near
// (+0x398) and far (+0x39C) planes, the aspect ratio at +0x98 of the camera; the camera matrix is the
// object's matrix times the local one (Fn_71000A7D0C). The frustum planes and corners are rebuilt
// by Fn_71000ECAA4 and copied to +0x18. Names are guesses.
#include "types.h"

extern const f32 kInvTwoPi153878 __asm__("g_71013BEE04");  // 1 / 2pi
extern const f32 kTwoPi153878 __asm__("g_71013BE478");     // 2pi

extern "C" f32 tanf(f32 x);

struct Matrix153878 {
    f32 m[3][4];
};

struct Frustum153878 {
    s32 mPlaneCount;       // 0x00
    f32 mPlanes[6][4];     // 0x04
    s32 mCornerCount;      // 0x64
    f32 mCorners[8][3];    // 0x68
    u8 mValid;             // 0xC8
};
static_assert(sizeof(Frustum153878) == 0xCC);

struct Object153878 {
    u8 _000[0x38];
    const Matrix153878* mMatrix;  // 0x38
    u8 _040[0x394 - 0x40];
    f32 mFov;   // 0x394
    f32 mNear;  // 0x398
    f32 mFar;   // 0x39C
};

struct World153878 {
    u8 _000000[0x570160];
    struct {
        Object153878* mObject;
        u64 _08;
    } mSlots[0x20000];  // 0x570160
};

struct Link153878 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};

struct Rig153878 {
    u8 _000[8];
    u32 mHandle;  // 0x08
    u8 _00C[0x178 - 0xC];
    f32 mFov;     // 0x178
    u8 _17C[0x188 - 0x17C];
    Link153878* mLinkA;  // 0x188
    Link153878* mLinkB;  // 0x190
};

struct Camera153878 {
    u8 _00[0x60];
    Matrix153878 mMatrix;  // 0x60
    u32 mUnk90;            // 0x90
    f32 mFov;              // 0x94
    f32 mAspect;           // 0x98
    f32 mRight;            // 0x9C
    f32 mLeft;             // 0xA0
    f32 mBottom;           // 0xA4
    f32 mTop;              // 0xA8
    f32 mNear;             // 0xAC
    f32 mFar;              // 0xB0
    u8 mMode;              // 0xB4
};

struct Self153878 {
    u8 _00[8];
    Rig153878* mRig;        // 0x08
    Camera153878* mCamera;  // 0x10
    Frustum153878 mFrustum; // 0x18
};

Matrix153878 LocalMatrix153878(Self153878* self) __asm__("Fn_71000A7D0C");  // 0x71000A7D0C
Frustum153878 BuildFrustum153878(const Matrix153878* m, const f32* rect, u64 mask, f32 near, f32 far)
    __asm__("Fn_71000ECAA4");  // 0x71000ECAA4

void CameraFrustum153878(Self153878* self, World153878* world) __asm__("fn_7100153878");

// 0x7100153878
void CameraFrustum153878(Self153878* self, World153878* world) {
    Matrix153878 local = LocalMatrix153878(self);
    Rig153878* rig = self->mRig;
    Camera153878* cam = self->mCamera;
    f32 fov = rig->mFov;
    const u32* hp;
    if (rig->mLinkA)
        hp = &rig->mLinkA->mHandle;
    else
        hp = rig->mLinkB ? &rig->mLinkB->mHandle : &rig->mHandle;
    f32 aspect = cam->mAspect;
    Object153878* o = world->mSlots[*hp & 0x1FFFF].mObject;
    f32 near = o->mNear;
    fov = fov + o->mFov;
    f32 q = (f32)(s32)(fov * kInvTwoPi153878);
    fov = fov - q * kTwoPi153878;
    if (fov < 0.0f)
        fov = fov + kTwoPi153878;
    f32 far = o->mFar;
    f32 half = fov * 0.5f;
    f32 t = tanf(half);
    const Matrix153878* om = o->mMatrix;
    f32 top = near * t;
    Matrix153878 world_m;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 4; ++j) {
            f32 v = local.m[1][j] * om->m[i][1] + local.m[0][j] * om->m[i][0] + local.m[2][j] * om->m[i][2];
            world_m.m[i][j] = (j == 3 ? om->m[i][3] : 0.0f) + v;
        }
    }
    __builtin_memcpy(&cam->mMatrix, &world_m, sizeof(Matrix153878));
    cam->mBottom = -(near * t);
    cam->mTop = top;
    cam->mUnk90 = 0;
    cam->mFov = fov;
    cam->mAspect = aspect;
    cam->mRight = aspect * top;
    cam->mLeft = -(aspect * top);
    cam->mMode = 3;
    cam->mNear = near;
    cam->mFar = far;
    f32 t2 = tanf(half);
    f32 h = near * t2;
    f32 rect[4] = {-(aspect * h), -(near * t2), aspect * h, h};
    Frustum153878 f = BuildFrustum153878(&world_m, rect, 0xFF, near, far);
    if (&f != &self->mFrustum) {
        s32 n = f.mPlaneCount;
        self->mFrustum.mPlaneCount = n;
        if (n)
            __builtin_memcpy(self->mFrustum.mPlanes, f.mPlanes, (u64)n * 16);
        s32 c = f.mCornerCount;
        self->mFrustum.mCornerCount = c;
        if (c)
            __builtin_memcpy(self->mFrustum.mCorners, f.mCorners, (u64)c * 12);
    }
    self->mFrustum.mValid = f.mValid;
}
