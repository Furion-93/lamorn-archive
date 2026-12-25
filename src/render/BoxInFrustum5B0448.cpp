// build-flags: -mllvm -aarch64-select-opt=false
// Whether a box lies completely inside the view frustum of the world (+0x6F0298): every enabled
// plane (bit i of the mask at +0xE0) must have the box on its inner side. A view whose state reports
// itself active (the own state at +0xB0 when flags 0x0A are set and nothing is pending at +0xC4,
// otherwise the camera's at +0x20 -> +0x68) counts every box as inside. Names are guesses.
#include "types.h"

struct Plane5B0448 {
    f32 nx, ny, nz;  // 0x00
    f32 d;           // 0x0C
};

struct Frustum5B0448 {
    u8 _00[0x18];
    u32 mCount;               // 0x18
    Plane5B0448 mPlanes[12];  // 0x1C
    u8 _DC[4];
    u8 mMask;                 // 0xE0
};

struct World5B0448 {
    u8 _000[0x6F0298];
    Frustum5B0448* mFrustum;  // 0x6F0298
};

struct Box5B0448 {
    f32 minX, minY, minZ;  // 0x00
    f32 maxX, maxY, maxZ;  // 0x0C
};

struct ViewState5B0448 {
    u8 _00[8];
    bool mActive;  // 0x08
};

// 0x7100EC74A8: the state block (+0x48) of a view part
ViewState5B0448* GetViewState5B0448(void* part) __asm__("Fn_7100EC74A8");

struct Camera5B0448 {
    u8 _00[0x68];
    u8 mPart[1];  // 0x68
};

struct View5B0448 {
    u8 _00[0x20];
    Camera5B0448* mCamera;  // 0x20
    u8 _28[0xB0 - 0x28];
    ViewState5B0448 mState;  // 0xB0
    u8 _B9[0xC4 - 0xB9];
    u32 mPending;           // 0xC4
    u8 _C8[0xF8 - 0xC8];
    u8 mFlags;              // 0xF8
};

// the corner of the box on one side of a plane axis
[[gnu::always_inline]] static inline f32 Pick5B0448(f32 n, f32 a, f32 b) {
    return __builtin_unpredictable(n >= 0.0f) ? a : b;
}

enum { kOutside5B0448, kInside5B0448, kIntersects5B0448 };

bool BoxInFrustum5B0448(View5B0448* self, World5B0448* world, const Box5B0448* box);

// M: register choice in the loop and the order of the rare blocks differ. The selects need
// -aarch64-select-opt=false: with it the loop becomes branches (the original was built without that pass?)
// 0x71005B0448
bool BoxInFrustum5B0448(View5B0448* self, World5B0448* world, const Box5B0448* box) {
    Frustum5B0448* f = world->mFrustum;  // hot 100000
    if ((self->mFlags & 0xA) == 0xA) {
        if (self->mPending == 0) {  // cold
            if (self->mState.mActive)  // cold
                goto active;  // cold
            goto test;  // cold
        }  // cold
    }
    if (self->mCamera) {
        if (GetViewState5B0448(self->mCamera->mPart)->mActive)  // cold
            goto active;  // cold
    }
test:
    {
        s32 result = kInside5B0448;
        f32 maxX = box->maxX, minX = box->minX, minY = box->minY, minZ = box->minZ;
        f32 maxY = box->maxY, maxZ = box->maxZ;
        u8 mask = f->mMask;
        for (u64 i = 0; i < f->mCount; i++) {
            if (!((mask >> i) & 1))
                continue;
            const Plane5B0448& p = f->mPlanes[i];
            f32 x = Pick5B0448(p.nx, minX, maxX);
            f32 y = Pick5B0448(p.ny, minY, maxY);
            f32 z = Pick5B0448(p.nz, minZ, maxZ);
            if (p.nx * x + p.ny * y + p.nz * z >= p.d) {
                result = kOutside5B0448;
                break;
            }
            if (result == kInside5B0448) {
                f32 fx = Pick5B0448(p.nx, maxX, minX);
                f32 fy = Pick5B0448(p.ny, maxY, minY);
                f32 fz = Pick5B0448(p.nz, maxZ, minZ);
                result = p.nx * fx + p.ny * fy + p.nz * fz >= p.d ? kIntersects5B0448 : kInside5B0448;
            } else {
                result = kIntersects5B0448;
            }
        }
        return result == kInside5B0448;
    }
active:
    if (!(self->mFlags & 2))  // cold
        GetViewState5B0448(self->mCamera->mPart);  // cold
    return true;  // cold
}
static_assert(__builtin_offsetof(View5B0448, mPending) == 0xC4);
static_assert(__builtin_offsetof(View5B0448, mFlags) == 0xF8);
