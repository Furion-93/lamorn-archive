// A vector of three random values in [0, 1) from the engine's LCG. Names are guesses.
#include "types.h"

struct Vec3A7D544 {
    f32 x, y, z;
};

static inline f32 RandomUnitA7D544(u32* seed) {
    u32 r = *seed * 0x41C64E6D + 0x3039;
    *seed = r;
    f32 f = (f32)(r & 0xFFFFFFF);
    asm("" : "+w"(f));  // keeps the separate scale multiply (no fixed-point ucvtf)
    return f * 3.7252903e-09f;
}

void RandomVecA7D544(u32* seed, Vec3A7D544* out);  // 0x7100A7D544

// m: instruction scheduling of the three LCG steps differs
// 0x7100A7D544
void RandomVecA7D544(u32* seed, Vec3A7D544* out) {
    f32 x = RandomUnitA7D544(seed);
    f32 y = RandomUnitA7D544(seed);
    f32 z = RandomUnitA7D544(seed);
    out->x = x;
    out->y = y;
    out->z = z;
}
