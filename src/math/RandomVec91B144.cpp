// A vector of three random numbers in [0, 1) from a linear congruential generator (state at +0x0,
// the low 28 bits of each step, as Random01 in graph/FloatNode.h). Names are guesses.
#include "math/Types.h"
#include "util/Random.h"

struct Random {
    u32 mSeed;  // 0x00

    Vec3 NextVec3() __asm__("_ZN12Random91B1448NextVec3Ev");  // 0x710091B144
};

// M: registers and scheduling only (the third value's mask comes after the state store in the original)
// 0x710091B144
Vec3 Random::NextVec3() {
    u32 a = StepRandom(mSeed);
    u32 b = StepRandom(a);
    u32 c = StepRandom(b);
    mSeed = c;
    return {RandomUnit(a), RandomUnit(b),
            RandomUnit(c)};
}
