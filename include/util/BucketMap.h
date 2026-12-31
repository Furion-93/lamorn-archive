#pragma once
// A hash table of the engine. All nodes are in one ring list, in the order of their buckets; a bucket is only the
// pointer to its first node, and the first node of the next bucket ends it. That is why there is one more bucket
// pointer than there are buckets. A bucket without nodes points to where they would be. The end of the list is a pair
// of links inside the list itself. Names are guesses.
//
// A node type has mPrev, mNext and the key; nodes are packed, with an alignment of four bytes. Most tables have their
// nodes and buckets inside themselves (BucketMap), some on the heap (HeapBucketMap).
#include "types.h"

template <class Node>
struct BucketList {
    [[gnu::always_inline, gnu::nodebug]] Node* Sentinel() { return (Node*)mSentinel; }

    [[gnu::always_inline, gnu::nodebug]] void Reset() { mFirst = mEnd = mSentinel[0] = mSentinel[1] = Sentinel(); }

    // `at`: the node that follows, or mEnd; node->mNext has to be set to it already
    [[gnu::always_inline, gnu::nodebug]] void LinkBefore(Node* node, Node* at) {
        node->mPrev = at->mPrev;
        if (mFirst == at)
            mFirst = node;
        node->mPrev->mNext = node;
        node->mNext->mPrev = node;
        mCount++;
    }

    Node* mFirst;           // 0x00
    Node* mEnd;             // 0x08, mSentinel
    Node* mSentinel[2];     // 0x10, the links of a node
    alignas(8) s32 mCount;  // 0x20
};

// the memory of one node
template <class Node>
struct [[gnu::packed, gnu::aligned(4)]] BucketSlot {
    BucketSlot* mNextFree;  // null while the slot is in use
    Node mNode;             // 0x08
};

template <class Node, u32 NumSlots>
struct BucketSlots {
    typedef BucketSlot<Node> Slot;

    // a free slot's node; there has to be one
    [[gnu::always_inline, gnu::nodebug]] Node* Take() {
        Slot* slot = mFree;
        mFree = slot->mNextFree;
        slot->mNextFree = nullptr;
        return &slot->mNode;
    }
    // a node comes back; one that is not from here is left alone
    [[gnu::always_inline, gnu::nodebug]] void GiveBack(Node* node) {
        if ((u8*)mSlots <= (u8*)node && (u8*)node < (u8*)mSlots + NumSlots * sizeof(Slot)) {
            Slot* slot = (Slot*)((u8*)node - sizeof(Slot*));
            slot->mNextFree = mFree;
            mFree = slot;
        }
    }

    Slot* mSlots;  // 0x00, those of the BucketMap
    Slot* mFree;   // 0x08
};

template <class NodeType, u32 NumSlots, u32 MaxBuckets>
struct BucketMap : BucketSlots<NodeType, NumSlots>, BucketList<NodeType> {
    typedef NodeType Node;
    typedef BucketSlot<Node> Slot;

    [[gnu::always_inline, gnu::nodebug]] u64 BucketOf(s32 hash) const {
        return (u64)hash % (u64)((s64)mBucketCount - 1);
    }

    // `from` was the first node of `bucket` and maybe of some before it; now `to` is
    [[gnu::always_inline, gnu::nodebug]] void MoveStarts(u64 bucket, Node* from, Node* to) {
        u64 i = bucket + 1;
        do {
            i--;
            if (mBuckets[i] != from)
                break;
            mBuckets[i] = to;
        } while (i != 0);
    }

    alignas(8) Slot mSlotMemory[NumSlots];  // 0x38
    s32 mBucketCount;                       // and one more that ends the last bucket
    Node* mBuckets[MaxBuckets];
};

template <class Node>
struct HeapBucketMap : BucketList<Node> {
    s32 mBucketCount;  // 0x28, and one more that ends the last bucket
    Node** mBuckets;   // 0x30
};

// a node of a set of numbers; the number is its own hash
struct [[gnu::packed, gnu::aligned(4)]] NumberNode {
    NumberNode* mPrev;  // 0x00
    NumberNode* mNext;  // 0x08
    s32 mKey;           // 0x10
};
