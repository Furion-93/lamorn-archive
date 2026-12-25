// Shuffles a range of u32 values (Fisher-Yates) with the LCG of RandomLcg.cpp. Names are guesses.
#include "types.h"

s32 RandomRangeI(u32* seed, s32 lo, s32 hi);  // 0x710049BE7C

struct Rng1277E70 {
    u32* mSeed;
};

void ShuffleU32_1277E70(u32* first, u32* last, Rng1277E70* rng);  // 0x7101277E70

// 0x7101277E70
void ShuffleU32_1277E70(u32* first, u32* last, Rng1277E70* rng) {
    if (first == last)
        return;
    u64 off = 4;
    for (u32* it = first + 1; it != last; ++it, off += 4) {
        s32 j = RandomRangeI(rng->mSeed, 0, (s32)(off >> 2));
        u32 t = *it;
        *it = first[j];
        first[j] = t;
    }
}
