// Collects the bits of a tree of entries into a mask (bit 0 always set); the top level can skip the
// entries whose key is not in the owner's hash set. Names are guesses.
#include "types.h"

struct MaskEntry {
    s32 mKey;              // 0x00
    s32 mBit;              // 0x04
    MaskEntry* mChildren;  // 0x08
    u64 mChildCount;       // 0x10
};

struct KeyHashNode {
    KeyHashNode* mPrev;  // 0x00
    KeyHashNode* mNext;  // 0x08
    s32 mKey;            // 0x10
};

struct MaskOwner {
    u8 unk000[0x18];
    KeyHashNode* mEnd;  // 0x18
    u8 unk020[0xA28];
    s32 mBucketCount;   // 0xA48, buckets + 1 (the last one ends the list)
    u8 unkA4C[4];
    KeyHashNode* mBuckets[1];  // 0xA50

    KeyHashNode* Find(s32 key) {
        s64 k = key;
        KeyHashNode** b = &mBuckets[(u64)k % (u64)(s64)(mBucketCount - 1)];
        for (KeyHashNode* n = b[0]; n != b[1]; n = n->mNext)
            if (n->mKey == key)
                return n;
        return mEnd;
    }
};

u64 BuildEntryMask(MaskOwner* self, const MaskEntry* entries, u64 count, bool checkKeys);  // 0x7100324D00

// M: the original recomputes the entry address from the index at every use (other loop form)
// 0x7100324D00
u64 BuildEntryMask(MaskOwner* self, const MaskEntry* entries, u64 count, bool checkKeys) {
    u64 mask = 1;
    if (count == 0)
        return mask;
    for (u32 i = 0; i < count; i++) {
        if (checkKeys && self->Find(entries[i].mKey) == self->mEnd)
            continue;
        u64 bits;
        if (entries[i].mChildren && entries[i].mChildCount)
            bits = BuildEntryMask(self, entries[i].mChildren, entries[i].mChildCount, false) | (1ull << entries[i].mBit);
        else
            bits = 1ull << entries[i].mBit;
        mask |= bits;
    }
    return mask;
}
