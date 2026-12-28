// Resets an object's motion state: the six state vectors and two more vectors, each cleared and
// marked as changed when it was not already (nearly) zero. Names are guesses.
#include "math/Types.h"

static inline bool IsNear0(const Vec3& v, f32 eps) {
    return __builtin_fabsf(v.x) < eps && __builtin_fabsf(v.y) < eps && __builtin_fabsf(v.z) < eps;
}

// same type as in src/unk/MotionResets.cpp
struct MotionState {
    u8 mUnk00[8];
    u64 mChanged;  // 0x08
    u8 mUnk10[0x74 - 0x10];
    Vec3 m74;       // 0x74
    Vec3 m80;       // 0x80
    Vec3 mVecs[6];  // 0x8C

    void ResetVectors();  // 0x7100269DB0
};

struct MotionOwner {
    u8 unk00[0x10];
    MotionState mState;  // 0x10

    void ResetMotion() __asm__("_ZN17MotionOwner269CF011ResetMotionEv");  // 0x7100269CF0
};

// 0x7100269CF0
void MotionOwner::ResetMotion() {
    mState.ResetVectors();  // hot
    if (!(__builtin_fabsf(mState.m74.x) < __FLT_EPSILON__ &&
          __builtin_fabsf(mState.m74.y) < __FLT_EPSILON__ &&  // warm 10
          __builtin_fabsf(mState.m74.z) < __FLT_EPSILON__)) {  // warm 1
        __builtin_memset(&mState.m74, 0, sizeof(Vec3));
        mState.mChanged |= 0x40;
    }
    if (!IsNear0(mState.m80, __FLT_EPSILON__)) {
        __builtin_memset(&mState.m80, 0, sizeof(Vec3));  // cold
        mState.mChanged |= 0x80;  // cold
    }
}
