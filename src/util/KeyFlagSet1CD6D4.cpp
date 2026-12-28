// Sorted u32 keys with a parallel flag array: do two sets have a flagged key in common? Names are guesses.
#include "types.h"

struct KeyFlagSet {
    bool Overlaps(const KeyFlagSet* o) const __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");  // 0x71001CD6D4

    s32 mCount;  // 0x00
    u8 mUnk04[0xA0 - 0x04];
    u32* mKeys;  // 0xA0
    u8 mUnkA8[0xE8 - 0xA8];
    u8* mFlags;  // 0xE8
    u8 mUnkF0[0xF8 - 0xF0];
    u64 mLayout;   // 0xF8
    u64 mVersion;  // 0x100
};

static inline const u32* LowerBoundU32(const u32* first, const u32* last, u32 k) {
    s64 len = last - first;
    while (len > 0) {
        s64 half = (u64)len >> 1;
        const u32* mid = first + half;
        if (*mid < k) {
            first = mid + 1;
            len -= half + 1;
        } else {
            len = half;
        }
    }
    return first;
}

// M: lower_bound eor form (unreachable with LLVM 19)
// 0x71001CD6D4
bool KeyFlagSet::Overlaps(const KeyFlagSet* o) const {  // hot
    if (o->mLayout == mLayout &&
        o->mVersion == mVersion && mCount == o->mCount) {  // warm 10
        for (s32 i = 0; i < mCount; i++)  // warm 10
            if (o->mFlags[i] && mFlags[i])  // warm 10
                return true;  // warm 10
        return false;  // warm 10
    }
    s32 n = mCount;
    s32 m = o->mCount;
    const u8* flags = mFlags;
    const u32* keys = mKeys;
    const u32* okeys = o->mKeys;
    const u8* oflags = o->mFlags;
    for (s32 i = 0; i < n; i++) {
        if (!flags[i])
            continue;
        u32 k = keys[i];
        const u32* end = okeys + m;
        const u32* it = LowerBoundU32(okeys, end, k);
        if (it != end && oflags && !(k < *it) && oflags[it - okeys])
            return true;
    }
    return false;
}
