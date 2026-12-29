// Shuffles a range of u32 values (Fisher-Yates) with the LCG of RandomLcg.cpp. Names are guesses.
#include "types.h"
#include "util/Random.h"

struct Rng {
    u32* mSeed;
};

void ShuffleU32(u32* first, u32* last, Rng* rng) __asm__("_Z18ShuffleU32_1277E70PjS_P10Rng1277E70");  // 0x7101277E70

// 0x7101277E70
[[gnu::cold]] void ShuffleU32(u32* first, u32* last, Rng* rng) {
    u64 off = 4;
    if (first == last)
        return;
    for (u32* it = first + 1; it != last; ++it, off += 4) {
        asm volatile("" : "+r"(off));
        s32 j = RandomRangeI(rng->mSeed, 0, (s32)(off >> 2));
        u32 t = *it;
        *it = first[j];
        first[j] = t;
    }
}
