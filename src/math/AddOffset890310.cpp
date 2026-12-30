// Adds to the push that a body gets in this step. Names are guesses.
#include "math/Near.h"
#include "physics/Physics.h"

using phys::MotionState;

// 0x7100890310
void MotionState::AddPush(const Vec3* push) {
    if (IsSmall(push->x, kFloatEpsilon) &&
        IsSmall(push->y, kFloatEpsilon) &&  // cold
        IsSmall(push->z, kFloatEpsilon))  // count 1
        return;  // cold
    mPush.x = push->x + mPush.x;
    mPush.y = push->y + mPush.y;
    mPush.z = push->z + mPush.z;
    mChanged |= kPush;
}
