// Sorted u32 keys with a parallel flag array: do two sets have a flagged key in common? Names are guesses.
#include "types.h"
#include "util/KeyFlagSet.h"
#include "util/SortedSearch.h"

struct KeyFlagSet : KeyFlags {
    bool Overlaps(const KeyFlagSet* o) const __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");  // 0x71001CD6D4
};

// M: lower_bound eor form (unreachable with LLVM 19)
// 0x71001CD6D4
bool KeyFlagSet::Overlaps(const KeyFlagSet* o) const {  // hot
    if (o->mLayout.a == mLayout.a &&
        o->mLayout.b == mLayout.b && mKeys.mCount == o->mKeys.mCount) {  // warm 10
        for (s32 i = 0; i < mKeys.mCount; i++)  // warm 10
            if (o->mFlags.mData[i] && mFlags.mData[i])  // warm 10
                return true;  // warm 10
        return false;  // warm 10
    }
    s32 n = mKeys.mCount;
    s32 m = o->mKeys.mCount;
    const u8* flags = mFlags.mData;
    const u32* keys = mKeys.mData;
    const u32* okeys = o->mKeys.mData;
    const u8* oflags = o->mFlags.mData;
    for (s32 i = 0; i < n; i++) {
        if (!flags[i])
            continue;
        u32 k = keys[i];
        const u32* end = okeys + m;
        const u32* it = LowerBoundOf(okeys, end - okeys, k);
        if (it != end && oflags && !(k < *it) && oflags[it - okeys])
            return true;
    }
    return false;
}
