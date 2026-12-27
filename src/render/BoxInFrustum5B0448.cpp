// build-flags: -mllvm -aarch64-select-opt=false
// Whether a box lies completely inside the frustum of the main view. A component whose part is active (its own, or that
// of its owner) takes every box for visible. Called for CoverCombat_ShouldAbandonCoverPoint, among others. Names are
// guesses.
#include "camera/View.h"

struct PartState {
    u8 _00[8];
    bool mIsActive;  // 0x08
};

// 0x7100EC74A8: the state block (+0x48) of a part
PartState* GetPartState(void* part) __asm__("Fn_7100EC74A8");

struct PartOwner {
    u8 _00[0x68];
    u8 mPart[1];  // 0x68
};

struct Component5B0448 {
    u8 _00[0x20];
    PartOwner* mOwner;  // 0x20
    u8 _28[0xB0 - 0x28];
    PartState mState;  // 0xB0
    u8 _B9[0xC4 - 0xB9];
    u32 mUnkC4;  // 0xC4
    u8 _C8[0xF8 - 0xC8];
    u8 mFlags;  // 0xF8
};

// the corner of the box on one side of a plane axis
[[gnu::always_inline]] static inline f32 Pick(f32 n, f32 a, f32 b) {
    return __builtin_unpredictable(n >= 0.0f) ? a : b;
}

enum { kOutside, kInside, kCrossing };

bool IsBoxFullyInView(Component5B0448* self, const void* world,
                      const ViewBox* box) __asm__("_Z18BoxInFrustum5B0448P10View5B0448P11World5B0448PK9Box5B0448");

// M: register choice in the loop and the order of the rare blocks differ. The selects need
// -aarch64-select-opt=false: with it the loop becomes branches (the original was built without that pass?)
// 0x71005B0448
bool IsBoxFullyInView(Component5B0448* self, const void* world, const ViewBox* box) {
    const ViewFrustum* frustum = &MainViewOf(world)->mFrustum;  // hot 100000
    if ((self->mFlags & 0xA) == 0xA) {
        if (self->mUnkC4 == 0) {         // cold
            if (self->mState.mIsActive)  // cold
                goto active;             // cold
            goto test;                   // cold
        }  // cold
    }
    if (self->mOwner) {
        if (GetPartState(self->mOwner->mPart)->mIsActive)  // cold
            goto active;                                   // cold
    }
test: {
    s32 result = kInside;
    f32 maxX = box->mMax.x, minX = box->mMin.x, minY = box->mMin.y, minZ = box->mMin.z;
    f32 maxY = box->mMax.y, maxZ = box->mMax.z;
    u8 mask = frustum->mPlaneMask;
    for (u64 i = 0; i < frustum->mPlaneCount; i++) {
        if (!((mask >> i) & 1))
            continue;
        const ViewPlane& plane = frustum->mPlanes[i];
        f32 x = Pick(plane.x, minX, maxX);
        f32 y = Pick(plane.y, minY, maxY);
        f32 z = Pick(plane.z, minZ, maxZ);
        if (plane.x * x + plane.y * y + plane.z * z >= plane.mDistance) {
            result = kOutside;
            break;
        }
        if (result == kInside) {
            f32 fx = Pick(plane.x, maxX, minX);
            f32 fy = Pick(plane.y, maxY, minY);
            f32 fz = Pick(plane.z, maxZ, minZ);
            result = plane.x * fx + plane.y * fy + plane.z * fz >= plane.mDistance ? kCrossing : kInside;
        } else {
            result = kCrossing;
        }
    }
    return result == kInside;
}
active:
    if (!(self->mFlags & 2))                // cold
        GetPartState(self->mOwner->mPart);  // cold
    return true;                            // cold
}
static_assert(__builtin_offsetof(Component5B0448, mUnkC4) == 0xC4);
static_assert(__builtin_offsetof(Component5B0448, mFlags) == 0xF8);
