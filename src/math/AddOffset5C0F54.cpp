// Adds to one of the parts of a body's velocity; compare AddOffset890310.cpp. Names are guesses.
#include "math/Constants.h"
#include "physics/Physics.h"

using phys::MotionState;

// 0x71005C0F54
void MotionState::AddVelocityA(const Vec3* velocity) {
    if (__builtin_fabsf(velocity->x) < kNearEpsilon &&
        __builtin_fabsf(velocity->y) < kNearEpsilon &&  // cold
        __builtin_fabsf(velocity->z) < kNearEpsilon)  // count 1
        return;  // cold
    mVelocityA.x = velocity->x + mVelocityA.x;
    mVelocityA.y = velocity->y + mVelocityA.y;
    mVelocityA.z = velocity->z + mVelocityA.z;
    mChanged |= kVelocityA;
}
