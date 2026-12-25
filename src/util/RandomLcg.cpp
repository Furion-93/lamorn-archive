// Range helpers on the engine's LCG (seed * 0x41C64E6D + 0x3039). Names are guesses.
// RandomRangeF and RandomUnit are m: LLVM folds the 2^-28 scale into `ucvtf s, w, #28` (docs/compiler.md).
#include "types.h"

static inline u32 NextRandom(u32* seed) {
    u32 r = *seed * 0x41C64E6D + 0x3039;
    *seed = r;
    return r;
}

f32 RandomRangeF(u32* seed, f32 lo, f32 hi);  // 0x71005D1974
s32 RandomRangeI(u32* seed, s32 lo, s32 hi);  // 0x710049BE7C

// 0x71005D1974
f32 RandomRangeF(u32* seed, f32 lo, f32 hi) {
    f32 r = (f32)(NextRandom(seed) & 0xFFFFFFF) * 3.7252903e-09f;
    return r * (hi - lo) + lo;
}

// [lo, hi] from the high 16 bits
// 0x710049BE7C
s32 RandomRangeI(u32* seed, s32 lo, s32 hi) {
    return (s32)(NextRandom(seed) >> 16) % (hi - lo + 1) + lo;
}

f32 RandomUnit(u32* seed);  // 0x7100842034

// [0, 1) from the low 28 bits (m like RandomRangeF)
// 0x7100842034
f32 RandomUnit(u32* seed) {
    return (f32)(NextRandom(seed) & 0xFFFFFFF) * 3.7252903e-09f;
}
