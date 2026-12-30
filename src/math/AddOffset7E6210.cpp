// Adds to the torque on a body; compare AddOffset890310.cpp. Names are guesses.
#include "math/Near.h"
#include "physics/Physics.h"

extern const f32 kAngleEpsilon;  // 0x71013BEF94

using phys::MotionState;

// 0x71007E6210
void MotionState::AddTorque(const Vec3* torque) {
    if (IsSmall(*torque, kAngleEpsilon))
        return;
    mTorque.x = torque->x + mTorque.x;
    mTorque.y = torque->y + mTorque.y;
    mTorque.z = torque->z + mTorque.z;
    mChanged |= kTorque;
}
