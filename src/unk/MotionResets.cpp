// Clears what acts on a body: six vectors that lie one behind the other, by turns for the velocity and for the spin.
// Those that were not (nearly) zero are marked as changed. Names are guesses.
#include "math/Constants.h"
#include "math/Near.h"
#include "physics/Physics.h"

using phys::MotionState;

extern const f32 kAngleEpsilon;  // 0x71013BEF94

static inline bool IsNear0(const phys::Vec3& v, f32 eps) {
    return IsSmall(v, eps);
}

// M: the original reloads the flags after each clear and keeps the clearing paths inline
// 0x7100269DB0
void MotionState::ClearForces() {
    for (int i = 0; i < 6; i++) {
        Vec3& part = (&mForce)[i];  // mForce, mTorque, mPush, mTurn, mVelocityA, mSpinA
        if (!IsNear0(part, (i & 1) ? kAngleEpsilon : kNearEpsilon)) {
            __builtin_memset(&part, 0, sizeof(Vec3));
            mChanged |= (u64)kForce << i;
        }
    }
}
