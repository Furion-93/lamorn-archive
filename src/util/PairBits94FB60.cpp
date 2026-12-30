// Whether two of n things are related, in a table with one bit per pair (PairBits). Names are guesses.
#include "math/MinMax.h"
#include "world/NavMesh.h"

// M: the original halves with cmp + cinc + asr (clang 19 expands a signed / 2 as add lsr #31)
// 0x710094FB60
bool PairBits::Test(s32 n, s32 a, s32 b) const {
    s32 lo = SmallerOf(a, b);
    s32 hi = LargerOf(a, b);
    s32 rest = n - lo;
    u32 bit = hi + (n - 1) * n / 2 + ~lo - (rest - 1) * rest / 2;
    return (mBits[bit >> 5] >> bit) & 1;
}
