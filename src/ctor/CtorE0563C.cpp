// Sets a dirty-tracked vector (+0x12C, flag bit 12) when it changes: DirtyVec3Owner::SetVecD4
// (math/Mtx34MulVec.cpp) for another member. Names are guesses.
#include "types.h"

struct Vec3f {
    f32 x, y, z;
};

extern const f32 kNearEpsilon;  // 0x71013BEE0C

struct DirtyVecBC {
    u8 _00[8];
    u64 mDirty;            // 0x08
    u8 _10[0x12C - 0x10];
    Vec3f mVec;            // 0x12C
};

void SetVecBC(DirtyVecBC* self, const Vec3f& v) __asm__("Fn_7100E0563C");

// 0x7100E0563C
void SetVecBC(DirtyVecBC* self, const Vec3f& v) {
    if (__builtin_fabsf(self->mVec.x - v.x) < kNearEpsilon) {
        if (__builtin_fabsf(self->mVec.y - v.y) < kNearEpsilon) {  // cold
            if (__builtin_fabsf(self->mVec.z - v.z) < kNearEpsilon)  // cold
                return;  // cold
        }
    }
    self->mVec = v;
    self->mDirty |= 0x400000;
}
