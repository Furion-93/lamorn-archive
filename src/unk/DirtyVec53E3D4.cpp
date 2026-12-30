// Sets the velocity of a body unless it stays nearly the same. Names are guesses.
#include "math/Near.h"
#include "physics/Physics.h"

using phys::MotionState;

// 0x710053E3D4
void MotionState::SetVelocity(const Vec3& velocity) {
    if (IsNear(mVelocity.x, velocity.x, kFloatEpsilon)) {
        if (IsNear(mVelocity.y, velocity.y, kFloatEpsilon)) {  // cold
            if (IsNear(mVelocity.z, velocity.z, kFloatEpsilon))  // warm 1
                return;
        }
    }
    mVelocity = velocity;
    mChanged |= kVelocity;
}
