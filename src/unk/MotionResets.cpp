// Clearing six vectors of a motion state (alternating linear and angular, it seems) and marking the
// ones that were not already zero as changed. Names are guesses.
#include "types.h"

extern const f32 kNearEpsilon;   // 0x71013BEE0C, 1e-4
extern const f32 kAngleEpsilon;  // 0x71013BEF94

struct MotionVec {
    f32 x, y, z;
};

static inline bool IsNear0(const MotionVec& v, f32 eps) {
    return __builtin_fabsf(v.x) < eps && __builtin_fabsf(v.y) < eps && __builtin_fabsf(v.z) < eps;
}

struct MotionState {
    u8 mUnk00[8];
    u64 mChanged;      // 0x08
    u8 mUnk10[0x8C - 0x10];
    MotionVec mVecs[6];  // 0x8C

    void ResetVectors();  // 0x7100269DB0
};

// M: the original reloads the flags after each clear and keeps the clearing paths inline
// 0x7100269DB0
void MotionState::ResetVectors() {
    for (int i = 0; i < 6; i++) {
        if (!IsNear0(mVecs[i], (i & 1) ? kAngleEpsilon : kNearEpsilon)) {
            __builtin_memset(&mVecs[i], 0, sizeof(MotionVec));
            mChanged |= 0x100ull << i;
        }
    }
}
