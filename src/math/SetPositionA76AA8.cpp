// Sets the torque on a body. Names are guesses.
#include "math/Abs.h"
#include "physics/Physics.h"

extern const f32 kAngleEpsilon;  // 0x71013BEF94

using phys::MotionState;

// 0x7100A76AA8
void MotionState::SetTorque(const Vec3& torque) {  // hot
    if (Abs(mTorque.x - torque.x) < kAngleEpsilon && Abs(mTorque.y - torque.y) < kAngleEpsilon &&
        Abs(mTorque.z - torque.z) < kAngleEpsilon)
        return;
    mTorque = torque;  // cold
    mChanged |= kTorque;  // cold
}
