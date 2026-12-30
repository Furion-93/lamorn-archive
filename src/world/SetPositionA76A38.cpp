// Sets the spin of a body. Names are guesses.
#include "math/Near.h"
#include "physics/Physics.h"

using phys::MotionState;

// m: the first two instructions are swapped (scheduling)
// 0x7100A76A38
void MotionState::SetSpin(const Vec3* spin) {
    if (IsNear(mSpin, *spin, kFloatEpsilon))
        return;
    mSpin = *spin;  // cold
    mChanged |= kSpin;  // cold
}
