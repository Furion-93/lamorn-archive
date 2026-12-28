// A vector of three random values in [0, 1) from the engine's LCG. Names are guesses.
#include "math/Types.h"
#include "util/Random.h"

static inline f32 RandomUnitInline(u32* seed) {
    u32 r = StepRandom(*seed);
    *seed = r;
    f32 f = (f32)(r & 0xFFFFFFF);
    asm("" : "+w"(f));  // keeps the separate scale multiply (no fixed-point ucvtf)
    return f * 3.7252903e-09f;
}

void RandomVec(u32* seed, Vec3* out) __asm__("_Z15RandomVecA7D544PjP10Vec3A7D544");  // 0x7100A7D544

// m: instruction scheduling of the three LCG steps differs
// 0x7100A7D544
void RandomVec(u32* seed, Vec3* out) {
    f32 x = RandomUnitInline(seed);
    f32 y = RandomUnitInline(seed);
    f32 z = RandomUnitInline(seed);
    out->x = x;
    out->y = y;
    out->z = z;
}
