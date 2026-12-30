// Stops a body: what acts on it is cleared, and so are its velocity and its spin. Names are guesses.
#include "math/Near.h"
#include "physics/Physics.h"

using phys::MotionState;

// 0x7100269CF0
void phys::Body::Stop() {
    mNow.ClearForces();  // hot
    if (!(__builtin_fabsf(mNow.mVelocity.x) < kFloatEpsilon &&
          __builtin_fabsf(mNow.mVelocity.y) < kFloatEpsilon &&  // warm 10
          __builtin_fabsf(mNow.mVelocity.z) < kFloatEpsilon)) {  // warm 1
        __builtin_memset(&mNow.mVelocity, 0, sizeof(Vec3));
        mNow.mChanged |= MotionState::kVelocity;
    }
    if (!IsSmall(mNow.mSpin, kFloatEpsilon)) {
        __builtin_memset(&mNow.mSpin, 0, sizeof(Vec3));  // cold
        mNow.mChanged |= MotionState::kSpin;  // cold
    }
}
