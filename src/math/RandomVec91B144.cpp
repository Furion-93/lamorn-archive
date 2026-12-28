// A vector of three random numbers in [0, 1) from a linear congruential generator (state at +0x0,
// the low 28 bits of each step, as Random01 in graph/FloatNode.h). Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

struct Random91B144 {
    u32 mSeed;  // 0x00

    Vec3 NextVec3() __asm__("_ZN12Random91B1448NextVec3Ev");  // 0x710091B144
};

// M: registers and scheduling only (the third value's mask comes after the state store in the original)
// 0x710091B144
Vec3 Random91B144::NextVec3() {
    u32 a = mSeed * 0x41C64E6D + 0x3039;
    u32 b = a * 0x41C64E6D + 0x3039;
    u32 c = b * 0x41C64E6D + 0x3039;
    mSeed = c;
    return {(f32)(a & 0xFFFFFFF) * 3.7252903e-09f, (f32)(b & 0xFFFFFFF) * 3.7252903e-09f,
            (f32)(c & 0xFFFFFFF) * 3.7252903e-09f};
}
