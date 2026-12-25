// A symmetric relation over n items stored as the bits of a strict upper triangle. Names are guesses.
#include "types.h"

struct PairBits94FB60 {
    u64 mUnk00;
    u32* mBits;  // 0x8

    bool Test(s32 n, s32 a, s32 b) const;  // 0x710094FB60
};

// M: the original halves with cmp + cinc + asr (clang 19 expands a signed / 2 as add lsr #31)
// 0x710094FB60
bool PairBits94FB60::Test(s32 n, s32 a, s32 b) const {
    s32 lo = a < b ? a : b;
    s32 hi = a > b ? a : b;
    s32 rest = n - lo;
    u32 bit = hi + (n - 1) * n / 2 + ~lo - (rest - 1) * rest / 2;
    return (mBits[bit >> 5] >> bit) & 1;
}
