// Resets an object's motion state: the six state vectors and two more vectors, each cleared and
// marked as changed when it was not already (nearly) zero. Names are guesses.
#include "types.h"

struct MotionVec {
    f32 x, y, z;
};

static inline bool IsNear0(const MotionVec& v, f32 eps) {
    return __builtin_fabsf(v.x) < eps && __builtin_fabsf(v.y) < eps && __builtin_fabsf(v.z) < eps;
}

// same type as in src/unk/MotionResets.cpp
struct MotionState {
    u8 mUnk00[8];
    u64 mChanged;  // 0x08
    u8 mUnk10[0x74 - 0x10];
    MotionVec m74;  // 0x74
    MotionVec m80;  // 0x80
    MotionVec mVecs[6];  // 0x8C

    void ResetVectors();  // 0x7100269DB0
};

struct MotionOwner269CF0 {
    u8 unk00[0x10];
    MotionState mState;  // 0x10

    void ResetMotion();  // 0x7100269CF0
};

// 0x7100269CF0
void MotionOwner269CF0::ResetMotion() {
    mState.ResetVectors();  // hot
    if (__builtin_fabsf(mState.m74.x) < __FLT_EPSILON__) {
        if (__builtin_fabsf(mState.m74.y) < __FLT_EPSILON__) {  // warm 10
            if (__builtin_fabsf(mState.m74.z) < __FLT_EPSILON__)  // warm 1
                goto cleared;  // warm 10
        }
    }
    __builtin_memset(&mState.m74, 0, sizeof(MotionVec));
    mState.mChanged |= 0x40;
cleared:
    if (!IsNear0(mState.m80, __FLT_EPSILON__)) {
        __builtin_memset(&mState.m80, 0, sizeof(MotionVec));  // cold
        mState.mChanged |= 0x80;  // cold
    }
}
