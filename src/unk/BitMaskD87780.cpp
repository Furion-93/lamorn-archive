// Tests one bit of a 128-bit mask at +0x08 the way a bit-set "contains all of" helper does: a
// temporary mask with that bit, then (temp & ~mask) == 0. Names are guesses.
#include "types.h"

struct BitMask128 {
    u64 mWords[2];

    void Set(u64 bit) { mWords[bit / 64] |= 1ull << (bit % 64); }
    bool Any() const { return mWords[0] != 0 || mWords[1] != 0; }
    BitMask128 Without(const BitMask128& other) const {
        BitMask128 r;
        for (s32 i = 0; i < 2; i++)
            r.mWords[i] = mWords[i] & ~other.mWords[i];
        return r;
    }
    bool IsSubsetOf(const BitMask128& other) const { return !Without(other).Any(); }
};

struct BitMaskOwner {
    u64 mUnk00;
    BitMask128 mMask;  // 0x08
};

bool HasBit(const BitMaskOwner* owner, s32 bit) __asm__("_Z12HasBitD87780PK18BitMaskOwnerD87780i");  // 0x7100D87780

// m: clang folds the stack release into the ldp of the temporary mask (post-index); the original
// keeps a separate add sp before the ret.
// 0x7100D87780
bool HasBit(const BitMaskOwner* owner, s32 bit) {
    BitMask128 test = {};
    test.Set(bit);
    return test.IsSubsetOf(owner->mMask);
}
