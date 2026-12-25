// Whether two indices are linked in the owner's pair matrix (an index is always linked to itself).
// Names are guesses.
#include "types.h"

struct PairBits94FB60 {
    u64 mUnk00;
    u32* mBits;  // 0x8

    bool Test(s32 n, s32 a, s32 b) const;  // 0x710094FB60
};

struct PairOwner51AE58 {
    u8 _00000[0x23688];
    s32 mCount;               // 0x23688
    u8 _2368C[0x236B8 - 0x2368C];
    PairBits94FB60 mLinks;    // 0x236B8

    bool Linked(s32 a, s32 b) const;  // 0x710051AE58
};

// m: the original builds the matrix address in x8 and copies it to x0 (register choice only)
// 0x710051AE58
bool PairOwner51AE58::Linked(s32 a, s32 b) const {
    if (a == b)
        return true;  // cold
    return mLinks.Test(mCount, a, b);
}
