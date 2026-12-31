// Which bits of HitHalf::mFlags the conditions of a hit set, see game/HitConditions.h. Names are guesses.
#include "game/HitConditions.h"

[[gnu::always_inline, gnu::nodebug]] static inline const NumberNode* Find(const HitConditionNames* names, s32 name) {
    s64 key = name;
    NumberNode* const* bucket = &names->mBuckets[(u64)key % (u64)(names->mBucketCount - 1)];
    for (const NumberNode* node = bucket[0]; node != bucket[1]; node = node->mNext)
        if (node->mKey == name)
            return node;
    return names->mEnd;
}

// M: the original recomputes the entry address from the index at every use (other loop form)
// 0x7100324D00
u64 CollectHitFlags(const HitConditionNames* names, const HitFlag* flags, u64 count, bool checkNames) {
    u64 mask = 1;
    if (count == 0)
        return mask;
    for (u32 i = 0; i < count; i++) {
        if (checkNames && Find(names, flags[i].mName) == names->mEnd)
            continue;
        u64 bits;
        if (flags[i].mParts && flags[i].mNumParts)
            bits = CollectHitFlags(names, flags[i].mParts, flags[i].mNumParts, false) | (1ull << flags[i].mBit);
        else
            bits = 1ull << flags[i].mBit;
        mask |= bits;
    }
    return mask;
}
