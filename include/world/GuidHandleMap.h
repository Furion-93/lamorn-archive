#pragma once
// The world's map from 16-byte ids to object handles: a bucketed list of nodes (bucket i is the node
// range [buckets[i], buckets[i + 1])), probed with the low word modulo (count - 1). Offsets are from
// the map's base (the world + 0x38 in most users). Names are guesses.
#include "types.h"

struct GuidKey {
    u64 lo;
    u64 hi;
    bool operator==(const GuidKey& o) const { return lo == o.lo && hi == o.hi; }
    bool operator!=(const GuidKey& o) const { return !(*this == o); }
};

extern const GuidKey kNullGuid;      // 0x71013CE3B0
extern const u32 kInvalidHandle __asm__("kParamDefault");  // 0x71013CE3C0 (unk/ParamSet.h)

struct GuidHandleNode {
    GuidHandleNode* mPrev;
    GuidHandleNode* mNext;  // 0x08
    GuidKey mKey;           // 0x10
    u32 mHandle;            // 0x20
};

struct GuidHandleMap {
    u8 unk000000[0x90028];
    GuidHandleNode* mEnd;               // 0x90028
    u8 unk090030[0x4B0048 - 0x90030];
    s32 mBucketCount;                   // 0x4B0048
    u8 unk4B004C[4];
    GuidHandleNode* mBuckets[1];        // 0x4B0050

    // the handle stored for key, kParamDefault (-1) when there is none
    const u32& Find(const GuidKey& key) const {
        if (key != kNullGuid) {
            u64 n = (s64)mBucketCount - 1;
            u64 q = n != 0 ? (u64)(s64)(s32)key.lo / n : 0;
            u64 b = (s64)(s32)key.lo - q * n;
            for (GuidHandleNode* node = mBuckets[b]; node != mBuckets[b + 1]; node = node->mNext) {
                if (node->mKey == key) {
                    if (node != mEnd)
                        return node->mHandle;
                    break;
                }
            }
        }
        return kInvalidHandle;
    }

    // Find without the null-key check, for keys of any layout (lo/hi members): the node, else mEnd
    template <class Key>
    [[gnu::always_inline]] GuidHandleNode* FindNode(const Key& key) const {
        u64 n = (s64)mBucketCount - 1;
        u64 b = (u64)(s64)(s32)key.lo % n;
        for (GuidHandleNode* node = mBuckets[b]; node != mBuckets[b + 1]; node = node->mNext) {
            if (node->mKey.lo == key.lo && node->mKey.hi == key.hi)
                return node;
        }
        return mEnd;
    }

    template <class Key>
    [[gnu::always_inline]] const u32& FindAny(const Key& key) const {
        GuidHandleNode* node = FindNode(key);
        return node == mEnd ? kInvalidHandle : node->mHandle;
    }
};
