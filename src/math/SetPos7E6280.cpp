// Sets the force on a body. Names are guesses.
#include "math/Near.h"
#include "physics/Physics.h"

using phys::MotionState;

// 0x71007E6280
[[gnu::cold]] void MotionState::SetForce(const Vec3& force) {
    const f32 eps = 0.0001f;
    if (IsNear(mForce.x, force.x, eps))
        if (IsNear(mForce.y, force.y, eps))  // cold
            if (IsNear(mForce.z, force.z, eps))  // cold
                return;  // cold
    mForce = force;
    mChanged |= kForce;
}
