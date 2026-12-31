#pragma once
// The world's map from 16-byte ids to component handles (util/BucketMap.h); several nodes can have the same id, they
// follow each other. The low half of the id is the hash. In front of the map is the pool of the handles: both together
// are the beginning of EntityWorld::mObjectTable, 0x38 bytes into the world. Names are guesses.
#include "types.h"
#include "util/BucketMap.h"
#include "world/HandlePool.h"

struct GuidKey {
    u64 lo;
    u64 hi;
    bool operator==(const GuidKey& o) const { return lo == o.lo && hi == o.hi; }
    bool operator!=(const GuidKey& o) const { return !(*this == o); }
};

extern const GuidKey kNullGuid;      // 0x71013CE3B0
extern const u32 kInvalidHandle __asm__("kParamDefault");  // 0x71013CE3C0 (world/Entity.h)

struct [[gnu::packed, gnu::aligned(4)]] GuidHandleNode {
    GuidHandleNode* mPrev;
    GuidHandleNode* mNext;  // 0x08
    GuidKey mKey;           // 0x10
    u32 mHandle;            // 0x20
};

struct GuidHandleMap : HandlePool, BucketMap<GuidHandleNode, HandlePool::kCount, 0x8004> {
    // the handle stored for key, kParamDefault (-1) when there is none
    const u32& Find(const GuidKey& key) const {
        if (key != kNullGuid) {
            u64 n = (s64)mBucketCount - 1;
            u64 q = n != 0 ? (u64)(s32)key.lo / n : 0;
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
        u64 b = (u64)(s32)key.lo % n;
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
OFFSET_ASSERT(GuidHandleMap, mEnd, 0x90028);
OFFSET_ASSERT(GuidHandleMap, mBucketCount, 0x4B0048);
OFFSET_ASSERT(GuidHandleMap, mBuckets, 0x4B0050);
